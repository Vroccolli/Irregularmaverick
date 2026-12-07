#include "frame_pointer.h"
#include <stdlib.h>

uint32_t mhx_088e699c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_8 = value_3 | 0u;
    const uint32_t arguments_6[4] = { value_8, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_6;
    const mhx_floating_registers floating_in_6 = {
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
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x088058acu, 0x088e69bcu, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    memory->write(memory->context, value_3 + 0x66u, 2u, returned_6.v0 & 0xffffu);
    uint32_t value_10 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_11 = 0u | 0xc000u;
    int take_branch_11 = value_10 != value_11;
    uint32_t value_13 = 0x3eaa0000u;
    if (take_branch_11) {
        uint32_t value_26 = value_13 | 0xaaabu;
        uint32_t value_27 = value_26;
        uint32_t value_28 = 0u | 0x11u;
        uint32_t value_29 = value_3 | 0u;
        memory->write(memory->context, value_3 + 0x44u, 4u, value_27);
        uint32_t value_31 = 0u | 0u;
        uint32_t value_33 = 0u | 0u;
        const uint32_t arguments_31[4] = { value_29, value_28, value_31, value_33 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
            {
                floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
                floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
                floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
                value_27, floating_out_6.fpr[13], floating_out_6.fpr[14], floating_out_6.fpr[15],
                floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_6.condition,
        };
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x0880701cu, 0x088e6a20u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_34 = 0u;
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_34);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_31.fpr[0];
        in->floating.fpr[1] = floating_out_31.fpr[1];
        in->floating.fpr[2] = floating_out_31.fpr[2];
        in->floating.fpr[3] = floating_out_31.fpr[3];
        in->floating.fpr[4] = floating_out_31.fpr[4];
        in->floating.fpr[5] = floating_out_31.fpr[5];
        in->floating.fpr[6] = floating_out_31.fpr[6];
        in->floating.fpr[7] = floating_out_31.fpr[7];
        in->floating.fpr[8] = floating_out_31.fpr[8];
        in->floating.fpr[9] = floating_out_31.fpr[9];
        in->floating.fpr[10] = floating_out_31.fpr[10];
        in->floating.fpr[11] = floating_out_31.fpr[11];
        in->floating.fpr[12] = value_34;
        in->floating.fpr[13] = floating_out_31.fpr[13];
        in->floating.fpr[14] = floating_out_31.fpr[14];
        in->floating.fpr[15] = floating_out_31.fpr[15];
        in->floating.fpr[16] = floating_out_31.fpr[16];
        in->floating.fpr[17] = floating_out_31.fpr[17];
        in->floating.fpr[18] = floating_out_31.fpr[18];
        in->floating.fpr[19] = floating_out_31.fpr[19];
        in->floating.condition = floating_out_31.condition;
        return returned_31.v0;
    }
    uint32_t value_14 = 0xbeaa0000u;
    uint32_t value_15 = value_14 | 0xaaabu;
    uint32_t value_16 = value_15;
    uint32_t value_17 = 0u | 0x10u;
    uint32_t value_18 = value_3 | 0u;
    memory->write(memory->context, value_3 + 0x44u, 4u, value_16);
    uint32_t value_20 = 0u | 0u;
    uint32_t value_22 = 0u | 0u;
    const uint32_t arguments_20[4] = { value_18, value_17, value_20, value_22 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_16, floating_out_6.fpr[13], floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x0880701cu, 0x088e69f4u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_24 = 0u;
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_24);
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
    in->floating.fpr[12] = value_24;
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

uint32_t mhx_088933a4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_5 = gpr[4] == 0u;
    if (take_branch_5) {
        gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
        goto block_12;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (116u), 4u);
    int take_branch_9 = gpr[5] != gpr[6];
    if (take_branch_9) {
        gpr[4] = 0u | 0x3u;
        goto block_17;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    block_12: ;
    int take_branch_12 = gpr[5] == 0u;
    if (take_branch_12) {
        gpr[5] = memory->read(memory->context, gpr[4] + (124u), 4u);
        goto block_22;
    }
    goto block_48;
    block_17: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_22: ;
    int take_branch_22 = gpr[5] == gpr[16];
    if (take_branch_22) {
        memory->write(memory->context, gpr[4] + 0x7cu, 4u, 0u);
        goto block_24;
    }
    block_24: ;
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x08893414u;
    gpr[4] = 0u | 0xc2u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0894d068u, 0x08893414u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    gpr[7] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[16] + (240u);
    gpr[5] = gpr[16] | 0u;
    gpr[6] = 0u | 0x36u;
    gpr[31] = 0x0889342cu;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0894eac0u, 0x0889342cu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[5] = 0x00010000u;
    memory->write(memory->context, gpr[16] + 0x88u, 4u, gpr[2]);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08893440u;
    gpr[5] = gpr[5] + (22u);
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08804544u, 0x08893440u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08893450u;
    gpr[5] = gpr[5] + (110u);
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08804544u, 0x08893450u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    fpr[12] = 0u;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_48: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088841ec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 56u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 60u, 4u, gpr[17]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    int take_branch_6 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_6) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_13;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = 0x41a00000u;
    if (take_branch_8) {
        goto block_74;
    }
    goto block_17;
    block_13: ;
    int take_branch_13 = gpr[4] != 0u;
    if (take_branch_13) {
        goto block_28;
    }
    gpr[5] = 0x41a00000u;
    goto block_74;
    block_17: ;
    gpr[31] = 0x08884238u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x08882b88u, 0x08884238u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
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
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, gpr[2]);
    if (take_branch_20) {
        goto block_24;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0xa0u, 4u, gpr[4]);
    block_24: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_73;
    block_28: ;
    gpr[31] = 0x08884264u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x088040d8u, 0x08884264u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    gpr[9] = gpr[16] + (44u);
    fpr[12] = memory->read(memory->context, gpr[9] + 0x4u, 4u);
    fpr[13] = memory->read(memory->context, gpr[9] + 0x0u, 4u);
    gpr[4] = fpr[12];
    gpr[5] = 0x40800000u;
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    fpr[16] = gpr[5];
    fpr[14] = memory->read(memory->context, sp + 0x24u, 4u);
    gpr[4] = fpr[13];
    fpr[15] = memory->read(memory->context, gpr[9] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    gpr[4] = fpr[15];
    gpr[5] = gpr[16] + (68u);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    gpr[4] = fpr[12];
    fpr[17] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[4]);
    fpr[14] = memory->read(memory->context, sp + 0x30u, 4u);
    gpr[4] = fpr[13];
    gpr[5] = fpr[17];
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[4]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x34u, 4u, gpr[5]);
    gpr[5] = sp + (32u);
    gpr[6] = sp + (44u);
    gpr[17] = 0u | 0x2u;
    memory->write(memory->context, sp + 0x30u, 4u, fpr[14]);
    gpr[4] = gpr[16] | 0u;
    gpr[7] = 0u - 2u;
    gpr[8] = 0u | 0x2u;
    gpr[10] = 0u | 0u;
    gpr[31] = 0x088842f8u;
    gpr[11] = 0u | 0u;
    const uint32_t arguments_65[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_65;
    mhx_floating_registers floating_in_65;
    memcpy(floating_in_65.fpr, fpr, sizeof fpr);
    floating_in_65.condition = condition;
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x0880d2fcu, 0x088842f8u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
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
    int take_branch_67 = gpr[2] != 0u;
    if (take_branch_67) {
        memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
        goto block_89;
    }
    gpr[31] = 0x08884308u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x08882c3cu, 0x08884308u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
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
    int take_branch_71 = gpr[2] != 0u;
    if (take_branch_71) {
        memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
        goto block_82;
    }
    block_73: ;
    gpr[5] = 0x41a00000u;
    block_74: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08884320u;
    fpr[12] = gpr[5];
    const uint32_t arguments_75[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_75;
    mhx_floating_registers floating_in_75;
    memcpy(floating_in_75.fpr, fpr, sizeof fpr);
    floating_in_75.condition = condition;
    mhx_floating_return floating_out_75;
    environment->call(memory->context, 0x088041e8u, 0x08884320u, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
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
    int take_branch_77 = gpr[2] != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_77) {
        goto block_96;
    }
    goto block_97;
    block_82: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_89: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_96: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_97: ;
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08896bec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[17] = memory->read(memory->context, gpr[4] + (112u), 4u);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    int take_branch_5 = gpr[17] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_5) {
        goto block_11;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    int take_branch_9 = gpr[4] != gpr[5];
    gpr[4] = 0u | 0x3u;
    if (take_branch_9) {
        goto block_17;
    }
    block_11: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_12 = gpr[4] == 0u;
    if (take_branch_12) {
        gpr[4] = memory->read(memory->context, gpr[17] + (196u), 4u);
        goto block_23;
    }
    goto block_66;
    block_17: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_23: ;
    gpr[31] = 0x08896c50u;
    gpr[5] = 0u | 0x15u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08963d88u, 0x08896c50u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xc8u;
    gpr[6] = gpr[2] | 0u;
    gpr[31] = 0x08896c64u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08951e9cu, 0x08896c64u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0xc000u;
    int take_branch_32 = gpr[4] != gpr[5];
    gpr[17] = gpr[2] | 0u;
    if (take_branch_32) {
        goto block_38;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (204u), 4u);
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x08896c84u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0895b234u, 0x08896c84u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    block_38: ;
    gpr[7] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[16] + (240u);
    gpr[5] = gpr[16] | 0u;
    gpr[6] = 0u | 0x39u;
    gpr[31] = 0x08896c9cu;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x0894eac0u, 0x08896c9cu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    memory->write(memory->context, gpr[16] + 0x88u, 4u, gpr[2]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x84u, 4u);
    gpr[5] = memory->read(memory->context, gpr[17] + (204u), 4u);
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, fpr[12]);
    gpr[5] = 0x00010000u;
    gpr[31] = 0x08896cbcu;
    gpr[5] = gpr[5] + (22u);
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x08804544u, 0x08896cbcu, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08896cccu;
    gpr[5] = gpr[5] + (110u);
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08804544u, 0x08896cccu, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    fpr[12] = 0u;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[17] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[17] + (124u), 4u);
    int take_branch_63 = gpr[4] != gpr[16];
    if (take_branch_63) {
        goto block_66;
    }
    memory->write(memory->context, gpr[17] + 0x7cu, 4u, 0u);
    block_66: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08841238(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x388u, 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08841260u;
    memory->write(memory->context, gpr[16] + 0x39fu, 1u, gpr[17] & 0xffu);
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    mhx_floating_registers floating_in_8;
    memcpy(floating_in_8.fpr, fpr, sizeof fpr);
    floating_in_8.condition = condition;
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x0883eeecu, 0x08841260u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_11 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_11) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_18;
    }
    int take_branch_13 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_13) {
        goto block_119;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    goto block_23;
    block_18: ;
    int take_branch_18 = gpr[4] != 0u;
    if (take_branch_18) {
        memory->write(memory->context, gpr[16] + 0x3a0u, 1u, gpr[17] & 0xffu);
        goto block_37;
    }
    goto block_119;
    block_23: ;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[31] = 0x088412b4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08840878u, 0x088412b4u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    gpr[31] = 0x088412c0u;
    gpr[5] = 0u | 0xdu;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0883fa20u, 0x088412c0u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[31] = 0x088412c8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x0883e8f8u, 0x088412c8u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    memory->write(memory->context, gpr[16] + 0x3a0u, 1u, gpr[17] & 0xffu);
    block_37: ;
    fpr[12] = 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (876u), 4u);
    gpr[4] = gpr[4] & 0x4000u;
    int take_branch_40 = gpr[4] != 0u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    if (take_branch_40) {
        goto block_51;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (926u), 1u) & 0xffu);
    int take_branch_43 = gpr[4] == 0u;
    gpr[4] = 0u | 0x6u;
    if (take_branch_43) {
        goto block_52;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (872u), 4u);
    gpr[5] = gpr[4] & 0x10u;
    int take_branch_47 = gpr[5] != 0u;
    if (take_branch_47) {
        goto block_60;
    }
    gpr[4] = gpr[4] & 0x40u;
    goto block_86;
    block_51: ;
    gpr[4] = 0u | 0x6u;
    block_52: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3d4u, 1u, gpr[17] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_60: ;
    gpr[31] = 0x08841330u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x0883ec38u, 0x08841330u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    int take_branch_62 = gpr[2] == 0u;
    gpr[4] = 0u | 0xcu;
    if (take_branch_62) {
        goto block_68;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3d4u, 1u, 0u & 0xffu);
    goto block_119;
    block_68: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (992u), 1u) & 0xffu);
    gpr[5] = 0u | 0xdu;
    int take_branch_70 = gpr[4] == gpr[5];
    gpr[4] = 0x3f4c0000u;
    if (take_branch_70) {
        goto block_80;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (232u), 4u);
    gpr[5] = 0u | 0x20u;
    gpr[6] = gpr[5] - gpr[4];
    gpr[6] = gpr[6] & 0xffffu;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08841374u;
    gpr[5] = 0u | 0xdu;
    const uint32_t arguments_77[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_77;
    mhx_floating_registers floating_in_77;
    memcpy(floating_in_77.fpr, fpr, sizeof fpr);
    floating_in_77.condition = condition;
    mhx_floating_return floating_out_77;
    environment->call(memory->context, 0x0883faf4u, 0x08841374u, sp, arguments_77, &floating_in_77, &returned_77, &floating_out_77);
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
    gpr[4] = 0x3f4c0000u;
    block_80: ;
    gpr[4] = gpr[4] | 0xcccdu;
    memory->write(memory->context, gpr[16] + 0x3a0u, 1u, 0u & 0xffu);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x3e4u, 1u, gpr[17] & 0xffu);
    goto block_119;
    block_86: ;
    int take_branch_86 = gpr[4] == 0u;
    if (take_branch_86) {
        goto block_119;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_90 = gpr[4] != 0u;
    gpr[4] = 0u | 0x6u;
    if (take_branch_90) {
        goto block_99;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (992u), 1u) & 0xffu);
    gpr[5] = 0u | 0xeu;
    int take_branch_94 = gpr[4] != gpr[5];
    if (take_branch_94) {
        gpr[4] = memory->read(memory->context, gpr[16] + (232u), 4u);
        goto block_107;
    }
    gpr[4] = 0xbf4c0000u;
    goto block_114;
    block_99: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3d4u, 1u, gpr[17] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_107: ;
    gpr[5] = 0u | 0x20u;
    gpr[6] = gpr[5] - gpr[4];
    gpr[6] = gpr[6] & 0xffffu;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088413fcu;
    gpr[5] = 0u | 0xeu;
    const uint32_t arguments_111[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_111;
    mhx_floating_registers floating_in_111;
    memcpy(floating_in_111.fpr, fpr, sizeof fpr);
    floating_in_111.condition = condition;
    mhx_floating_return floating_out_111;
    environment->call(memory->context, 0x0883faf4u, 0x088413fcu, sp, arguments_111, &floating_in_111, &returned_111, &floating_out_111);
    memcpy(fpr, floating_out_111.fpr, sizeof floating_out_111.fpr);
    condition = floating_out_111.condition;
    gpr[1] = returned_111.at;
    gpr[2] = returned_111.v0;
    gpr[3] = returned_111.v1;
    gpr[4] = returned_111.a0;
    gpr[5] = returned_111.a1;
    gpr[6] = returned_111.a2;
    gpr[7] = returned_111.a3;
    gpr[8] = returned_111.t0;
    gpr[9] = returned_111.t1;
    gpr[10] = returned_111.t2;
    gpr[11] = returned_111.t3;
    gpr[12] = returned_111.t4;
    gpr[13] = returned_111.t5;
    gpr[14] = returned_111.t6;
    gpr[15] = returned_111.t7;
    gpr[24] = returned_111.t8;
    gpr[25] = returned_111.t9;
    gpr[4] = 0xbf4c0000u;
    block_114: ;
    gpr[4] = gpr[4] | 0xcccdu;
    memory->write(memory->context, gpr[16] + 0x3a0u, 1u, 0u & 0xffu);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x3e4u, 1u, gpr[17] & 0xffu);
    block_119: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08901c7c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x08901c90u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088078bcu, 0x08901c90u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_6 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = gpr[2] | 0u;
    if (take_branch_6) {
        goto block_12;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        goto block_86;
    }
    gpr[4] = gpr[16] | 0u;
    goto block_18;
    block_12: ;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_13 = gpr[4] != 0u;
    gpr[4] = gpr[5] & 0x1u;
    if (take_branch_13) {
        goto block_38;
    }
    goto block_86;
    block_18: ;
    gpr[5] = 0u | 0x14u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08901cd4u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    mhx_floating_registers floating_in_20;
    memcpy(floating_in_20.fpr, fpr, sizeof fpr);
    floating_in_20.condition = condition;
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x0880701cu, 0x08901cd4u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_24 = gpr[4] != gpr[5];
    gpr[4] = 0xbfe60000u;
    if (take_branch_24) {
        goto block_31;
    }
    gpr[4] = 0x3fe60000u;
    gpr[4] = gpr[4] | 0x6666u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_34;
    block_31: ;
    gpr[4] = gpr[4] | 0x6666u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_34: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_86;
    block_38: ;
    int take_branch_38 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_38) {
        goto block_43;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08901d28u;
    gpr[5] = gpr[5] + (184u);
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08804544u, 0x08901d28u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    gpr[31] = 0x08901d30u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08804000u, 0x08901d30u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    gpr[31] = 0x08901d38u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x0880e1d0u, 0x08901d38u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x4u;
    int take_branch_49 = gpr[4] == 0u;
    gpr[4] = 0u | 0xau;
    if (take_branch_49) {
        goto block_57;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_86;
    block_57: ;
    gpr[31] = 0x08901d68u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x088058acu, 0x08901d68u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[2] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    int take_branch_62 = gpr[4] == gpr[5];
    gpr[4] = gpr[16] | 0u;
    if (take_branch_62) {
        goto block_86;
    }
    gpr[5] = 0u | 0x16u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08901d8cu;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_66[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_66;
    mhx_floating_registers floating_in_66;
    memcpy(floating_in_66.fpr, fpr, sizeof fpr);
    floating_in_66.condition = condition;
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x0880701cu, 0x08901d8cu, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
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
    gpr[5] = 0u | 0x4000u;
    int take_branch_70 = gpr[4] != gpr[5];
    gpr[4] = 0x3faa0000u;
    if (take_branch_70) {
        goto block_77;
    }
    gpr[4] = 0xbfaa0000u;
    gpr[4] = gpr[4] | 0xaaabu;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_80;
    block_77: ;
    gpr[4] = gpr[4] | 0xaaabu;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_80: ;
    gpr[4] = 0u | 0x2u;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    block_86: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08916360(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0891918cu, 0x08916374u, sp, arguments_3, &returned_3);
    uint32_t value_6 = ((memory->read(memory->context, value_5 + (537u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    uint32_t value_7 = 0u | 0x1u;
    int take_branch_7 = value_6 != value_7;
    uint32_t value_9 = 0u | 0x2u;
    if (take_branch_7) {
        int take_branch_19 = value_6 != value_9;
        uint32_t value_21 = value_5 | 0u;
        if (take_branch_19) {
            uint32_t value_34 = 0u | 0u;
            const uint32_t arguments_32[4] = { value_21, value_34, returned_3.a2, returned_3.a3 };
            mhx_call_registers returned_32;
            environment->call(memory->context, 0x08917530u, 0x089163e8u, sp, arguments_32, &returned_32);
            uint32_t value_35 = value_5 | 0u;
            uint32_t value_37 = 0u | 0x1u;
            const uint32_t arguments_35[4] = { value_35, value_37, returned_32.a2, returned_32.a3 };
            mhx_call_registers returned_35;
            environment->call(memory->context, 0x08917530u, 0x089163f4u, sp, arguments_35, &returned_35);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_35.v0;
        }
        uint32_t value_22 = value_5 | 0u;
        uint32_t value_24 = 0u | 0u;
        const uint32_t arguments_22[4] = { value_22, value_24, returned_3.a2, returned_3.a3 };
        mhx_call_registers returned_22;
        environment->call(memory->context, 0x089169f4u, 0x089163c0u, sp, arguments_22, &returned_22);
        uint32_t value_25 = 0u | 0x5u;
        int take_branch_25 = returned_22.v0 != value_25;
        uint32_t value_27 = value_5 | 0u;
        if (take_branch_25) {
            uint32_t value_34 = 0u | 0u;
            const uint32_t arguments_32[4] = { value_27, value_34, returned_22.a2, returned_22.a3 };
            mhx_call_registers returned_32;
            environment->call(memory->context, 0x08917530u, 0x089163e8u, sp, arguments_32, &returned_32);
            uint32_t value_35 = value_5 | 0u;
            uint32_t value_37 = 0u | 0x1u;
            const uint32_t arguments_35[4] = { value_35, value_37, returned_32.a2, returned_32.a3 };
            mhx_call_registers returned_35;
            environment->call(memory->context, 0x08917530u, 0x089163f4u, sp, arguments_35, &returned_35);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_35.v0;
        }
        uint32_t value_28 = ((memory->read(memory->context, value_5 + (538u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
        uint32_t value_30 = value_5 | 0u;
        const uint32_t arguments_28[4] = { value_30, value_28, returned_22.a2, returned_22.a3 };
        mhx_call_registers returned_28;
        environment->call(memory->context, 0x08916494u, 0x089163d8u, sp, arguments_28, &returned_28);
        memory->write(memory->context, value_5 + 0x219u, 1u, 0u & 0xffu);
        uint32_t value_32 = value_5 | 0u;
        uint32_t value_34 = 0u | 0u;
        const uint32_t arguments_32[4] = { value_32, value_34, returned_28.a2, returned_28.a3 };
        mhx_call_registers returned_32;
        environment->call(memory->context, 0x08917530u, 0x089163e8u, sp, arguments_32, &returned_32);
        uint32_t value_35 = value_5 | 0u;
        uint32_t value_37 = 0u | 0x1u;
        const uint32_t arguments_35[4] = { value_35, value_37, returned_32.a2, returned_32.a3 };
        mhx_call_registers returned_35;
        environment->call(memory->context, 0x08917530u, 0x089163f4u, sp, arguments_35, &returned_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_35.v0;
    }
    uint32_t value_11 = value_5 | 0u;
    const uint32_t arguments_9[4] = { value_11, value_9, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0891724cu, 0x0891638cu, sp, arguments_9, &returned_9);
    int take_branch_11 = returned_9.v0 != 0u;
    uint32_t value_13 = value_5 | 0u;
    if (take_branch_11) {
        uint32_t value_34 = 0u | 0u;
        const uint32_t arguments_32[4] = { value_13, value_34, returned_9.a2, returned_9.a3 };
        mhx_call_registers returned_32;
        environment->call(memory->context, 0x08917530u, 0x089163e8u, sp, arguments_32, &returned_32);
        uint32_t value_35 = value_5 | 0u;
        uint32_t value_37 = 0u | 0x1u;
        const uint32_t arguments_35[4] = { value_35, value_37, returned_32.a2, returned_32.a3 };
        mhx_call_registers returned_35;
        environment->call(memory->context, 0x08917530u, 0x089163f4u, sp, arguments_35, &returned_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_35.v0;
    }
    uint32_t value_14 = ((memory->read(memory->context, value_5 + (538u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    uint32_t value_16 = value_5 | 0u;
    const uint32_t arguments_14[4] = { value_16, value_14, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08917188u, 0x089163a0u, sp, arguments_14, &returned_14);
    uint32_t value_18 = value_5 | 0u;
    uint32_t value_34 = 0u | 0u;
    const uint32_t arguments_32[4] = { value_18, value_34, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x08917530u, 0x089163e8u, sp, arguments_32, &returned_32);
    uint32_t value_35 = value_5 | 0u;
    uint32_t value_37 = 0u | 0x1u;
    const uint32_t arguments_35[4] = { value_35, value_37, returned_32.a2, returned_32.a3 };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x08917530u, 0x089163f4u, sp, arguments_35, &returned_35);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_35.v0;
}

uint32_t mhx_0889fccc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_6 = gpr[5] == 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_6) {
        goto block_15;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        goto block_85;
    }
    int take_branch_10 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_10) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 1u) & 0xffu);
        goto block_21;
    }
    goto block_39;
    block_15: ;
    int take_branch_15 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_15) {
        goto block_50;
    }
    int take_branch_17 = gpr[4] != 0u;
    if (take_branch_17) {
        goto block_59;
    }
    goto block_85;
    block_21: ;
    int take_branch_21 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_21) {
        goto block_33;
    }
    gpr[31] = 0x0889fd30u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x0889d4b0u, 0x0889fd30u, sp, arguments_23, &returned_23);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    if (take_branch_25) {
        goto block_30;
    }
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_85;
    block_30: ;
    gpr[4] = gpr[4] + (2u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_85;
    block_33: ;
    memory->write(memory->context, gpr[16] + 0x72u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0889fd60u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x0889d3d0u, 0x0889fd60u, sp, arguments_35, &returned_35);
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
    goto block_85;
    block_39: ;
    gpr[31] = 0x0889fd70u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    environment->call(memory->context, 0x0889d52cu, 0x0889fd70u, sp, arguments_39, &returned_39);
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
    int take_branch_41 = gpr[2] == 0u;
    if (take_branch_41) {
        goto block_85;
    }
    gpr[31] = 0x0889fd80u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    environment->call(memory->context, 0x0889d4b0u, 0x0889fd80u, sp, arguments_43, &returned_43);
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
    int take_branch_45 = gpr[2] != 0u;
    if (take_branch_45) {
        goto block_85;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_50: ;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x7u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0889fda8u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    environment->call(memory->context, 0x0880701cu, 0x0889fda8u, sp, arguments_53, &returned_53);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_85;
    block_59: ;
    gpr[31] = 0x0889fdc0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    environment->call(memory->context, 0x088078bcu, 0x0889fdc0u, sp, arguments_59, &returned_59);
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
    gpr[4] = gpr[2] & 0x10u;
    int take_branch_62 = gpr[4] == 0u;
    if (take_branch_62) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_79;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (168u), 4u);
    int take_branch_65 = gpr[4] == 0u;
    if (take_branch_65) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_79;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (172u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_69 = gpr[5] != gpr[6];
    gpr[5] = 0u | 0x1u;
    if (take_branch_69) {
        goto block_78;
    }
    memory->write(memory->context, gpr[4] + 0x25u, 1u, gpr[5] & 0xffu);
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0889fdfcu;
    gpr[5] = gpr[5] + (165u);
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    environment->call(memory->context, 0x08804544u, 0x0889fdfcu, sp, arguments_74, &returned_74);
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
    gpr[4] = 0u | 0x3cu;
    memory->write(memory->context, gpr[16] + 0x74u, 1u, gpr[4] & 0xffu);
    block_78: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    block_79: ;
    int take_branch_79 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_79) {
        goto block_85;
    }
    memory->write(memory->context, gpr[16] + 0x72u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0889fe20u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_83[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_83;
    environment->call(memory->context, 0x0889d3d0u, 0x0889fe20u, sp, arguments_83, &returned_83);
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
    block_85: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_088f5434(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x088f5454u;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08922efcu, 0x088f5454u, sp, arguments_6, &returned_6);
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
    gpr[5] = (memory->read(memory->context, gpr[16] + (173u), 1u) & 0xffu);
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000002u;
    int take_branch_10 = gpr[6] == 0u;
    gpr[4] = gpr[2] & 0xfu;
    if (take_branch_10) {
        goto block_18;
    }
    int take_branch_12 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    gpr[2] = 0u | 0x0u;
    if (take_branch_12) {
        goto block_50;
    }
    int take_branch_14 = (gpr[5] ^ 0x80000000u) <= 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000005u;
    if (take_branch_14) {
        goto block_27;
    }
    gpr[2] = 0u | 0x2u;
    goto block_35;
    block_18: ;
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000003u;
    int take_branch_19 = gpr[6] != 0u;
    gpr[2] = 0u | 0x2u;
    if (take_branch_19) {
        goto block_40;
    }
    gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80000004u;
    int take_branch_22 = gpr[5] != 0u;
    gpr[2] = 0u | 0x1u;
    if (take_branch_22) {
        goto block_45;
    }
    gpr[2] = 0u | 0x0u;
    goto block_50;
    block_27: ;
    int take_branch_27 = gpr[5] != 0u;
    gpr[2] = 0u | 0x0u;
    if (take_branch_27) {
        goto block_33;
    }
    gpr[2] = 0u | 0x2u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x8000000au;
    int take_branch_31 = gpr[4] != 0u;
    if (take_branch_31) {
        gpr[2] = 0u | 0x1u;
        goto block_33;
    }
    block_33: ;
    goto block_50;
    block_35: ;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000008u;
    int take_branch_36 = gpr[4] != 0u;
    if (take_branch_36) {
        gpr[2] = 0u | 0x1u;
        goto block_38;
    }
    block_38: ;
    goto block_50;
    block_40: ;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000008u;
    int take_branch_41 = gpr[4] != 0u;
    if (take_branch_41) {
        gpr[2] = 0u | 0x0u;
        goto block_43;
    }
    block_43: ;
    goto block_50;
    block_45: ;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000008u;
    int take_branch_46 = gpr[4] != 0u;
    if (take_branch_46) {
        gpr[2] = 0u | 0x0u;
        goto block_48;
    }
    block_48: ;
    goto block_50;
    block_50: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08839afc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_7 = gpr[5] == 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_7) {
        goto block_16;
    }
    int take_branch_9 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_9) {
        goto block_129;
    }
    int take_branch_11 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_11) {
        goto block_23;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    goto block_36;
    block_16: ;
    int take_branch_16 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_16) {
        goto block_62;
    }
    int take_branch_18 = gpr[4] != 0u;
    if (take_branch_18) {
        fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_102;
    }
    goto block_129;
    block_23: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (1031u), 1u) & 0xffu);
    int take_branch_24 = gpr[5] == 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    if (take_branch_24) {
        goto block_31;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08839b70u;
    gpr[5] = 0u | 0x19u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0883fa20u, 0x08839b70u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    goto block_129;
    block_31: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08839b84u;
    gpr[5] = 0u | 0x18u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0883fa20u, 0x08839b84u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    goto block_129;
    block_36: ;
    int take_branch_36 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_36) {
        goto block_129;
    }
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x41f00000u;
    fpr[12] = gpr[4];
    gpr[6] = 0x41c80000u;
    gpr[4] = gpr[16] + (44u);
    fpr[16] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[5]);
    gpr[4] = fpr[13];
    fpr[15] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[5] = fpr[14];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x18u, 4u, gpr[5]);
    gpr[5] = sp + (16u);
    gpr[4] = 0u | 0x18u;
    gpr[31] = 0x08839becu;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x0894cf58u, 0x08839becu, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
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
    goto block_129;
    block_62: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_70 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_70) {
        goto block_77;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_84;
    block_77: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_84: ;
    int take_branch_84 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_84) {
        goto block_129;
    }
    gpr[5] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x402u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[5] & 0xffu);
    gpr[31] = 0x08839c68u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_89[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_89;
    mhx_floating_registers floating_in_89;
    memcpy(floating_in_89.fpr, fpr, sizeof fpr);
    floating_in_89.condition = condition;
    mhx_floating_return floating_out_89;
    environment->call(memory->context, 0x088052c8u, 0x08839c68u, sp, arguments_89, &floating_in_89, &returned_89, &floating_out_89);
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
    gpr[17] = gpr[2] | 0u;
    int take_branch_92 = gpr[17] == 0u;
    if (take_branch_92) {
        fpr[12] = 0u;
        goto block_100;
    }
    gpr[31] = 0x08839c7cu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_94[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_94;
    mhx_floating_registers floating_in_94;
    memcpy(floating_in_94.fpr, fpr, sizeof fpr);
    floating_in_94.condition = condition;
    mhx_floating_return floating_out_94;
    environment->call(memory->context, 0x088074acu, 0x08839c7cu, sp, arguments_94, &floating_in_94, &returned_94, &floating_out_94);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 19424u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    fpr[12] = 0u;
    block_100: ;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_129;
    block_102: ;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_109 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_109) {
        goto block_117;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_125;
    block_117: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_125: ;
    int take_branch_125 = gpr[4] == 0u;
    gpr[4] = 0u | 0x18u;
    if (take_branch_125) {
        goto block_129;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_129: ;
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b99c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = gpr[4] != 0u;
    if (take_branch_5) {
        goto block_33;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (796u), 1u) & 0xffu);
    int take_branch_8 = gpr[5] == 0u;
    if (take_branch_8) {
        goto block_33;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (798u), 1u) & 0xffu);
    int take_branch_11 = gpr[5] == 0u;
    if (take_branch_11) {
        goto block_33;
    }
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    gpr[31] = 0x088b9a08u;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x08922efcu, 0x088b9a08u, sp, arguments_15, &returned_15);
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
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_18 = gpr[4] != 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_18) {
        goto block_27;
    }
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088b9a24u;
    gpr[5] = gpr[5] + (165u);
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x08804544u, 0x088b9a24u, sp, arguments_22, &returned_22);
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
    gpr[4] = 0u | 0x78u;
    goto block_31;
    block_27: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088b9a3cu;
    gpr[5] = gpr[5] + (166u);
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x08804544u, 0x088b9a3cu, sp, arguments_28, &returned_28);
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
    gpr[4] = 0u | 0x78u;
    block_31: ;
    memory->write(memory->context, gpr[16] + 0x70u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 2u) & 0xffffu);
    block_33: ;
    int take_branch_33 = gpr[4] == 0u;
    gpr[4] = gpr[4] - 1u;
    if (take_branch_33) {
        goto block_52;
    }
    memory->write(memory->context, gpr[16] + 0x70u, 2u, gpr[4] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (112u), 2u) & 0xffffu);
    gpr[5] = gpr[5] & 0x2u;
    int take_branch_38 = gpr[5] == 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    if (take_branch_38) {
        goto block_44;
    }
    gpr[31] = 0x088b9a6cu;
    gpr[5] = 0u | 0x11u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    environment->call(memory->context, 0x08960420u, 0x088b9a6cu, sp, arguments_40, &returned_40);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 2u) & 0xffffu);
    goto block_47;
    block_44: ;
    gpr[31] = 0x088b9a7cu;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    environment->call(memory->context, 0x08960420u, 0x088b9a7cu, sp, arguments_44, &returned_44);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 2u) & 0xffffu);
    block_47: ;
    int take_branch_47 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_47) {
        goto block_53;
    }
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    goto block_54;
    block_52: ;
    gpr[4] = 0u | 0x1u;
    block_53: ;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    block_54: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_088b584c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_45 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_9 = gpr[5] == 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_9) {
        goto block_18;
    }
    int take_branch_11 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_11) {
        goto block_218;
    }
    int take_branch_13 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[17] = 0u | 0x0u;
    if (take_branch_13) {
        goto block_26;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_121;
    block_18: ;
    int take_branch_18 = gpr[5] != 0u;
    if (take_branch_18) {
        gpr[5] = (memory->read(memory->context, gpr[16] + (172u), 1u) & 0xffu);
        goto block_151;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    int take_branch_21 = gpr[4] != 0u;
    if (take_branch_21) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_188;
    }
    goto block_218;
    block_26: ;
    gpr[31] = 0x088b58bcu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08805638u, 0x088b58bcu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    gpr[18] = gpr[2] | 0u;
    int take_branch_29 = gpr[18] == 0u;
    fpr[20] = 0u;
    if (take_branch_29) {
        goto block_54;
    }
    gpr[31] = 0x088b58d0u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0880cd58u, 0x088b58d0u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[18] + 0x320u, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x324u, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x328u, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x32cu, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[18] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[18] + 0x359u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[18] | 0u;
    block_45: ;
    if (++visits_45 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x334u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < 0x00000008u;
    int take_branch_48 = gpr[6] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_48) {
        goto block_45;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 11256u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[18] | 0u;
    block_54: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (172u), 1u) & 0xffu);
    int take_branch_55 = gpr[4] != 0u;
    memory->write(memory->context, gpr[16] + 0x84u, 4u, gpr[17]);
    if (take_branch_55) {
        goto block_85;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_58 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_58) {
        goto block_113;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (8u), 4u);
    int take_branch_62 = gpr[5] != gpr[6];
    gpr[5] = 0x00030000u;
    if (take_branch_62) {
        goto block_113;
    }
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x25u, 1u, gpr[5] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, gpr[4] + 0x26u, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    int take_branch_69 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_69) {
        goto block_113;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, gpr[4] + 0x90u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[5] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    memory->write(memory->context, gpr[5] + 0x94u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    memory->write(memory->context, gpr[4] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    memory->write(memory->context, gpr[5] + 0x74u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x90u, 4u, gpr[4]);
    goto block_112;
    block_85: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    int take_branch_86 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_86) {
        goto block_113;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (8u), 4u);
    int take_branch_90 = gpr[5] != gpr[6];
    gpr[5] = 0x00030000u;
    if (take_branch_90) {
        goto block_113;
    }
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x25u, 1u, gpr[5] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    memory->write(memory->context, gpr[4] + 0x26u, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    int take_branch_97 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_97) {
        goto block_113;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    memory->write(memory->context, gpr[4] + 0x90u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[5] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    memory->write(memory->context, gpr[5] + 0x94u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    memory->write(memory->context, gpr[4] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    memory->write(memory->context, gpr[5] + 0x74u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x90u, 4u, gpr[4]);
    block_112: ;
    gpr[5] = 0x00030000u;
    block_113: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088b5a1cu;
    gpr[5] = gpr[5] + (106u);
    const uint32_t arguments_114[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_114;
    mhx_floating_registers floating_in_114;
    memcpy(floating_in_114.fpr, fpr, sizeof fpr);
    floating_in_114.condition = condition;
    mhx_floating_return floating_out_114;
    environment->call(memory->context, 0x08804544u, 0x088b5a1cu, sp, arguments_114, &floating_in_114, &returned_114, &floating_out_114);
    memcpy(fpr, floating_out_114.fpr, sizeof floating_out_114.fpr);
    condition = floating_out_114.condition;
    gpr[1] = returned_114.at;
    gpr[2] = returned_114.v0;
    gpr[3] = returned_114.v1;
    gpr[4] = returned_114.a0;
    gpr[5] = returned_114.a1;
    gpr[6] = returned_114.a2;
    gpr[7] = returned_114.a3;
    gpr[8] = returned_114.t0;
    gpr[9] = returned_114.t1;
    gpr[10] = returned_114.t2;
    gpr[11] = returned_114.t3;
    gpr[12] = returned_114.t4;
    gpr[13] = returned_114.t5;
    gpr[14] = returned_114.t6;
    gpr[15] = returned_114.t7;
    gpr[24] = returned_114.t8;
    gpr[25] = returned_114.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_218;
    block_121: ;
    gpr[5] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_128 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_128) {
        goto block_136;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x00000079u;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_144;
    block_136: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x00000079u;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    block_144: ;
    int take_branch_144 = gpr[5] == 0u;
    if (take_branch_144) {
        goto block_218;
    }
    fpr[12] = 0u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_218;
    block_151: ;
    int take_branch_151 = gpr[5] != 0u;
    if (take_branch_151) {
        gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
        goto block_170;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_154 = gpr[5] == 0u;
    if (take_branch_154) {
        gpr[4] = gpr[4] + (1u);
        goto block_186;
    }
    gpr[6] = memory->read(memory->context, gpr[5] + (116u), 4u);
    gpr[7] = memory->read(memory->context, gpr[16] + (8u), 4u);
    int take_branch_158 = gpr[6] != gpr[7];
    gpr[4] = gpr[4] + (1u);
    if (take_branch_158) {
        goto block_186;
    }
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[5] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, gpr[5] + 0x26u, 1u, 0u & 0xffu);
    gpr[5] = 0x00030000u;
    gpr[31] = 0x088b5aecu;
    gpr[5] = gpr[5] + (215u);
    const uint32_t arguments_166[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_166;
    mhx_floating_registers floating_in_166;
    memcpy(floating_in_166.fpr, fpr, sizeof fpr);
    floating_in_166.condition = condition;
    mhx_floating_return floating_out_166;
    environment->call(memory->context, 0x08804544u, 0x088b5aecu, sp, arguments_166, &floating_in_166, &returned_166, &floating_out_166);
    memcpy(fpr, floating_out_166.fpr, sizeof floating_out_166.fpr);
    condition = floating_out_166.condition;
    gpr[1] = returned_166.at;
    gpr[2] = returned_166.v0;
    gpr[3] = returned_166.v1;
    gpr[4] = returned_166.a0;
    gpr[5] = returned_166.a1;
    gpr[6] = returned_166.a2;
    gpr[7] = returned_166.a3;
    gpr[8] = returned_166.t0;
    gpr[9] = returned_166.t1;
    gpr[10] = returned_166.t2;
    gpr[11] = returned_166.t3;
    gpr[12] = returned_166.t4;
    gpr[13] = returned_166.t5;
    gpr[14] = returned_166.t6;
    gpr[15] = returned_166.t7;
    gpr[24] = returned_166.t8;
    gpr[25] = returned_166.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    goto block_185;
    block_170: ;
    int take_branch_170 = gpr[5] == 0u;
    if (take_branch_170) {
        gpr[4] = gpr[4] + (1u);
        goto block_186;
    }
    gpr[6] = memory->read(memory->context, gpr[5] + (116u), 4u);
    gpr[7] = memory->read(memory->context, gpr[16] + (8u), 4u);
    int take_branch_174 = gpr[6] != gpr[7];
    gpr[4] = gpr[4] + (1u);
    if (take_branch_174) {
        goto block_186;
    }
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[5] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, gpr[5] + 0x26u, 1u, 0u & 0xffu);
    gpr[5] = 0x00030000u;
    gpr[31] = 0x088b5b2cu;
    gpr[5] = gpr[5] + (215u);
    const uint32_t arguments_182[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_182;
    mhx_floating_registers floating_in_182;
    memcpy(floating_in_182.fpr, fpr, sizeof fpr);
    floating_in_182.condition = condition;
    mhx_floating_return floating_out_182;
    environment->call(memory->context, 0x08804544u, 0x088b5b2cu, sp, arguments_182, &floating_in_182, &returned_182, &floating_out_182);
    memcpy(fpr, floating_out_182.fpr, sizeof floating_out_182.fpr);
    condition = floating_out_182.condition;
    gpr[1] = returned_182.at;
    gpr[2] = returned_182.v0;
    gpr[3] = returned_182.v1;
    gpr[4] = returned_182.a0;
    gpr[5] = returned_182.a1;
    gpr[6] = returned_182.a2;
    gpr[7] = returned_182.a3;
    gpr[8] = returned_182.t0;
    gpr[9] = returned_182.t1;
    gpr[10] = returned_182.t2;
    gpr[11] = returned_182.t3;
    gpr[12] = returned_182.t4;
    gpr[13] = returned_182.t5;
    gpr[14] = returned_182.t6;
    gpr[15] = returned_182.t7;
    gpr[24] = returned_182.t8;
    gpr[25] = returned_182.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    block_185: ;
    gpr[4] = gpr[4] + (1u);
    block_186: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_218;
    block_188: ;
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_195 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_195) {
        goto block_203;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000001fu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_211;
    block_203: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000001fu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_211: ;
    int take_branch_211 = gpr[4] == 0u;
    if (take_branch_211) {
        goto block_218;
    }
    fpr[12] = 0u;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_218: ;
    gpr[31] = 0x088b5bbcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_218[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_218;
    mhx_floating_registers floating_in_218;
    memcpy(floating_in_218.fpr, fpr, sizeof fpr);
    floating_in_218.condition = condition;
    mhx_floating_return floating_out_218;
    environment->call(memory->context, 0x08807100u, 0x088b5bbcu, sp, arguments_218, &floating_in_218, &returned_218, &floating_out_218);
    memcpy(fpr, floating_out_218.fpr, sizeof floating_out_218.fpr);
    condition = floating_out_218.condition;
    gpr[1] = returned_218.at;
    gpr[2] = returned_218.v0;
    gpr[3] = returned_218.v1;
    gpr[4] = returned_218.a0;
    gpr[5] = returned_218.a1;
    gpr[6] = returned_218.a2;
    gpr[7] = returned_218.a3;
    gpr[8] = returned_218.t0;
    gpr[9] = returned_218.t1;
    gpr[10] = returned_218.t2;
    gpr[11] = returned_218.t3;
    gpr[12] = returned_218.t4;
    gpr[13] = returned_218.t5;
    gpr[14] = returned_218.t6;
    gpr[15] = returned_218.t7;
    gpr[24] = returned_218.t8;
    gpr[25] = returned_218.t9;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08901a14(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    memory->write(memory->context, sp + 52u, 4u, gpr[17]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    gpr[31] = 0x08901a2cu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x088078bcu, 0x08901a2cu, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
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
    gpr[4] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (36u), 1u) & 0xffu);
    gpr[5] = 0u | 0x3u;
    int take_branch_10 = gpr[4] == gpr[5];
    gpr[4] = 0u | 0xau;
    if (take_branch_10) {
        goto block_20;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_13 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_13) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_28;
    }
    int take_branch_15 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_15) {
        goto block_132;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (788u), 2u) & 0xffffu);
    goto block_33;
    block_20: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_28: ;
    int take_branch_28 = gpr[4] != 0u;
    if (take_branch_28) {
        fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_74;
    }
    goto block_132;
    block_33: ;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000011u;
    int take_branch_34 = gpr[4] != 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_34) {
        goto block_47;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08901ab8u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x0880701cu, 0x08901ab8u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    goto block_56;
    block_47: ;
    gpr[5] = 0u | 0x1u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08901ae0u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x0880701cu, 0x08901ae0u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    block_56: ;
    gpr[6] = 0x41880000u;
    fpr[14] = 0u;
    fpr[12] = gpr[6];
    gpr[5] = gpr[16] + (332u);
    gpr[6] = 0x41500000u;
    fpr[15] = fpr[14];
    gpr[4] = gpr[16] | 0u;
    fpr[13] = gpr[6];
    fpr[16] = fpr[14];
    fpr[17] = fpr[14];
    gpr[31] = 0x08901b24u;
    fpr[18] = fpr[14];
    const uint32_t arguments_66[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_66;
    mhx_floating_registers floating_in_66;
    memcpy(floating_in_66.fpr, fpr, sizeof fpr);
    floating_in_66.condition = condition;
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x0880da90u, 0x08901b24u, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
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
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08901b34u;
    gpr[5] = gpr[5] + (181u);
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x08804544u, 0x08901b34u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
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
    goto block_132;
    block_74: ;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_81 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_81) {
        goto block_89;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000001fu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_97;
    block_89: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000001fu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_97: ;
    int take_branch_97 = gpr[4] == 0u;
    if (take_branch_97) {
        goto block_132;
    }
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[31] = 0x08901bb8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_103[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_103;
    mhx_floating_registers floating_in_103;
    memcpy(floating_in_103.fpr, fpr, sizeof fpr);
    floating_in_103.condition = condition;
    mhx_floating_return floating_out_103;
    environment->call(memory->context, 0x0890100cu, 0x08901bb8u, sp, arguments_103, &floating_in_103, &returned_103, &floating_out_103);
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
    gpr[4] = gpr[2] | 0u;
    gpr[5] = gpr[4] < 0x00000005u;
    int take_branch_107 = gpr[5] == 0u;
    if (take_branch_107) {
        goto block_132;
    }
    gpr[1] = 0u + (1u);
    int take_branch_110 = gpr[4] == gpr[1];
    gpr[1] = 0u + (2u);
    if (take_branch_110) {
        goto block_121;
    }
    int take_branch_112 = gpr[4] == gpr[1];
    gpr[1] = 0u + (3u);
    if (take_branch_112) {
        goto block_124;
    }
    int take_branch_114 = gpr[4] == gpr[1];
    gpr[1] = 0u + (4u);
    if (take_branch_114) {
        goto block_127;
    }
    int take_branch_116 = gpr[4] == gpr[1];
    if (take_branch_116) {
        goto block_130;
    }
    gpr[4] = 0u | 0x7u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_132;
    block_121: ;
    gpr[4] = 0u | 0x6u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_132;
    block_124: ;
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_132;
    block_127: ;
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_132;
    block_130: ;
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    block_132: ;
    gpr[31] = 0x08901c2cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_132[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_132;
    mhx_floating_registers floating_in_132;
    memcpy(floating_in_132.fpr, fpr, sizeof fpr);
    floating_in_132.condition = condition;
    mhx_floating_return floating_out_132;
    environment->call(memory->context, 0x088058acu, 0x08901c2cu, sp, arguments_132, &floating_in_132, &returned_132, &floating_out_132);
    memcpy(fpr, floating_out_132.fpr, sizeof floating_out_132.fpr);
    condition = floating_out_132.condition;
    gpr[1] = returned_132.at;
    gpr[2] = returned_132.v0;
    gpr[3] = returned_132.v1;
    gpr[4] = returned_132.a0;
    gpr[5] = returned_132.a1;
    gpr[6] = returned_132.a2;
    gpr[7] = returned_132.a3;
    gpr[8] = returned_132.t0;
    gpr[9] = returned_132.t1;
    gpr[10] = returned_132.t2;
    gpr[11] = returned_132.t3;
    gpr[12] = returned_132.t4;
    gpr[13] = returned_132.t5;
    gpr[14] = returned_132.t6;
    gpr[15] = returned_132.t7;
    gpr[24] = returned_132.t8;
    gpr[25] = returned_132.t9;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[2] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    int take_branch_137 = gpr[4] == gpr[5];
    gpr[17] = 0u | 0x1u;
    if (take_branch_137) {
        goto block_149;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x15u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08901c54u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_142[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_142;
    mhx_floating_registers floating_in_142;
    memcpy(floating_in_142.fpr, fpr, sizeof fpr);
    floating_in_142.condition = condition;
    mhx_floating_return floating_out_142;
    environment->call(memory->context, 0x0880701cu, 0x08901c54u, sp, arguments_142, &floating_in_142, &returned_142, &floating_out_142);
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
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[17] & 0xffu);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    block_149: ;
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088f44e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        goto block_12;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        goto block_121;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    goto block_20;
    block_12: ;
    int take_branch_12 = gpr[5] != 0u;
    if (take_branch_12) {
        gpr[5] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_62;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_15 = gpr[4] != 0u;
    if (take_branch_15) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_96;
    }
    goto block_121;
    block_20: ;
    int take_branch_20 = gpr[4] != 0u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    if (take_branch_20) {
        goto block_27;
    }
    gpr[4] = 0x42a00000u;
    fpr[13] = gpr[4];
    gpr[4] = 0x41400000u;
    fpr[12] = gpr[4];
    goto block_31;
    block_27: ;
    gpr[4] = 0x42700000u;
    fpr[13] = gpr[4];
    gpr[4] = 0x42280000u;
    fpr[12] = gpr[4];
    block_31: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[13]));
    gpr[4] = 0x3f000000u;
    gpr[6] = 0x3d990000u;
    gpr[6] = gpr[6] | 0x999au;
    gpr[7] = 0x41a00000u;
    gpr[8] = 0u | 0xc000u;
    fpr[14] = gpr[4];
    fpr[15] = gpr[6];
    fpr[16] = gpr[7];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    fpr[17] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[13]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[15]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[15]) / mhx_float32(fpr[13]));
    int take_branch_45 = gpr[5] == gpr[8];
    if (take_branch_45) {
        fpr[12] = fpr[12] ^ 0x80000000u;
        goto block_47;
    }
    block_47: ;
    gpr[4] = 0xbe190000u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[13]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xcu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088f45ccu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x0880701cu, 0x088f45ccu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_121;
    block_62: ;
    gpr[5] = gpr[5] & 0x2u;
    int take_branch_63 = gpr[5] == 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_63) {
        goto block_88;
    }
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xdu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088f4600u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x0880701cu, 0x088f4600u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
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
    gpr[31] = 0x088f4608u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x088058acu, 0x088f4608u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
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
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[2] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = 0u | 0xf000u;
    gpr[6] = 0u | 0xc000u;
    int take_branch_77 = gpr[5] != gpr[6];
    if (take_branch_77) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
        goto block_79;
    }
    block_79: ;
    gpr[6] = gpr[5] | 0u;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x088f4634u;
    gpr[4] = 0u | 0x1au;
    const uint32_t arguments_82[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_82;
    mhx_floating_registers floating_in_82;
    memcpy(floating_in_82.fpr, fpr, sizeof fpr);
    floating_in_82.condition = condition;
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x0894dd34u, 0x088f4634u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088f4644u;
    gpr[5] = gpr[5] + (120u);
    const uint32_t arguments_86[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_86;
    mhx_floating_registers floating_in_86;
    memcpy(floating_in_86.fpr, fpr, sizeof fpr);
    floating_in_86.condition = condition;
    mhx_floating_return floating_out_86;
    environment->call(memory->context, 0x08804544u, 0x088f4644u, sp, arguments_86, &floating_in_86, &returned_86, &floating_out_86);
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
    block_88: ;
    gpr[31] = 0x088f464cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_88[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_88;
    mhx_floating_registers floating_in_88;
    memcpy(floating_in_88.fpr, fpr, sizeof fpr);
    floating_in_88.condition = condition;
    mhx_floating_return floating_out_88;
    environment->call(memory->context, 0x08804000u, 0x088f464cu, sp, arguments_88, &floating_in_88, &returned_88, &floating_out_88);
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
    gpr[31] = 0x088f4654u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    mhx_floating_registers floating_in_90;
    memcpy(floating_in_90.fpr, fpr, sizeof fpr);
    floating_in_90.condition = condition;
    mhx_floating_return floating_out_90;
    environment->call(memory->context, 0x088040d8u, 0x088f4654u, sp, arguments_90, &floating_in_90, &returned_90, &floating_out_90);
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
    gpr[31] = 0x088f465cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_92[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_92;
    mhx_floating_registers floating_in_92;
    memcpy(floating_in_92.fpr, fpr, sizeof fpr);
    floating_in_92.condition = condition;
    mhx_floating_return floating_out_92;
    environment->call(memory->context, 0x0880e1d0u, 0x088f465cu, sp, arguments_92, &floating_in_92, &returned_92, &floating_out_92);
    memcpy(fpr, floating_out_92.fpr, sizeof floating_out_92.fpr);
    condition = floating_out_92.condition;
    gpr[1] = returned_92.at;
    gpr[2] = returned_92.v0;
    gpr[3] = returned_92.v1;
    gpr[4] = returned_92.a0;
    gpr[5] = returned_92.a1;
    gpr[6] = returned_92.a2;
    gpr[7] = returned_92.a3;
    gpr[8] = returned_92.t0;
    gpr[9] = returned_92.t1;
    gpr[10] = returned_92.t2;
    gpr[11] = returned_92.t3;
    gpr[12] = returned_92.t4;
    gpr[13] = returned_92.t5;
    gpr[14] = returned_92.t6;
    gpr[15] = returned_92.t7;
    gpr[24] = returned_92.t8;
    gpr[25] = returned_92.t9;
    goto block_121;
    block_96: ;
    int take_branch_96 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_96) {
        goto block_101;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    goto block_121;
    block_101: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[13] = gpr[4];
    gpr[6] = 0u | 0xc000u;
    gpr[4] = 0x089f0000u;
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x44180000u;
    fpr[14] = gpr[4];
    int take_branch_110 = gpr[5] != gpr[6];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    if (take_branch_110) {
        goto block_117;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    goto block_121;
    block_117: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    block_121: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088d52ec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_70 = 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[19]);
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    int take_branch_8 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_8) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_15;
    }
    int take_branch_10 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_10) {
        goto block_102;
    }
    gpr[6] = 0x3fc00000u;
    goto block_19;
    block_15: ;
    int take_branch_15 = gpr[4] != 0u;
    if (take_branch_15) {
        goto block_35;
    }
    goto block_102;
    block_19: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[12] = gpr[6];
    gpr[6] = 0u | 0xc000u;
    int take_branch_22 = gpr[5] == gpr[6];
    if (take_branch_22) {
        fpr[12] = fpr[12] ^ 0x80000000u;
        goto block_24;
    }
    block_24: ;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[5] = 0x40000000u;
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    gpr[5] = 0xbe190000u;
    gpr[5] = gpr[5] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_102;
    block_35: ;
    gpr[31] = 0x088d5380u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x08804000u, 0x088d5380u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    gpr[31] = 0x088d5388u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x088040d8u, 0x088d5388u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[17] = 0u | 0x1u;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u - 3u;
    gpr[6] = 0u | 0x1u;
    gpr[7] = 0u - 2u;
    gpr[31] = 0x088d53a4u;
    gpr[8] = 0u | 0x2u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0880cdf8u, 0x088d53a4u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_48 = gpr[4] == 0u;
    gpr[19] = 0u | 0x0u;
    if (take_branch_48) {
        goto block_102;
    }
    gpr[31] = 0x088d53bcu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x08805638u, 0x088d53bcu, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    gpr[18] = gpr[2] | 0u;
    int take_branch_53 = gpr[18] == 0u;
    if (take_branch_53) {
        goto block_79;
    }
    gpr[31] = 0x088d53d0u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x0880cd58u, 0x088d53d0u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    block_70: ;
    if (++visits_70 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_73 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_73) {
        goto block_70;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 9840u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    gpr[19] = gpr[18] | 0u;
    block_79: ;
    int take_branch_79 = gpr[19] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_79) {
        goto block_97;
    }
    memory->write(memory->context, gpr[19] + 0x6bu, 1u, gpr[17] & 0xffu);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[4] ^ 0x8000u;
    memory->write(memory->context, gpr[19] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[5] = 0x00010000u;
    block_97: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088d547cu;
    gpr[5] = gpr[5] + (26u);
    const uint32_t arguments_98[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_98;
    mhx_floating_registers floating_in_98;
    memcpy(floating_in_98.fpr, fpr, sizeof fpr);
    floating_in_98.condition = condition;
    mhx_floating_return floating_out_98;
    environment->call(memory->context, 0x08804544u, 0x088d547cu, sp, arguments_98, &floating_in_98, &returned_98, &floating_out_98);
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
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_102: ;
    gpr[31] = 0x088d548cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_102[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_102;
    mhx_floating_registers floating_in_102;
    memcpy(floating_in_102.fpr, fpr, sizeof fpr);
    floating_in_102.condition = condition;
    mhx_floating_return floating_out_102;
    environment->call(memory->context, 0x088d11c4u, 0x088d548cu, sp, arguments_102, &floating_in_102, &returned_102, &floating_out_102);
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
    int take_branch_104 = gpr[2] == 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    if (take_branch_104) {
        goto block_109;
    }
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_109: ;
    int take_branch_109 = gpr[4] == 0u;
    if (take_branch_109) {
        goto block_117;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_113 = gpr[5] != gpr[6];
    if (take_branch_113) {
        goto block_117;
    }
    gpr[31] = 0x088d54c0u;
    gpr[5] = gpr[16] + (56u);
    const uint32_t arguments_115[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_115;
    mhx_floating_registers floating_in_115;
    memcpy(floating_in_115.fpr, fpr, sizeof fpr);
    floating_in_115.condition = condition;
    mhx_floating_return floating_out_115;
    environment->call(memory->context, 0x0894e650u, 0x088d54c0u, sp, arguments_115, &floating_in_115, &returned_115, &floating_out_115);
    memcpy(fpr, floating_out_115.fpr, sizeof floating_out_115.fpr);
    condition = floating_out_115.condition;
    gpr[1] = returned_115.at;
    gpr[2] = returned_115.v0;
    gpr[3] = returned_115.v1;
    gpr[4] = returned_115.a0;
    gpr[5] = returned_115.a1;
    gpr[6] = returned_115.a2;
    gpr[7] = returned_115.a3;
    gpr[8] = returned_115.t0;
    gpr[9] = returned_115.t1;
    gpr[10] = returned_115.t2;
    gpr[11] = returned_115.t3;
    gpr[12] = returned_115.t4;
    gpr[13] = returned_115.t5;
    gpr[14] = returned_115.t6;
    gpr[15] = returned_115.t7;
    gpr[24] = returned_115.t8;
    gpr[25] = returned_115.t9;
    block_117: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b0400(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_74 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x088b0420u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    mhx_floating_registers floating_in_6;
    memcpy(floating_in_6.fpr, fpr, sizeof fpr);
    floating_in_6.condition = condition;
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x088078bcu, 0x088b0420u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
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
    gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_9 = (gpr[5] ^ 0x80000000u) > 0x80000000u;
    gpr[4] = gpr[2] | 0u;
    if (take_branch_9) {
        goto block_15;
    }
    int take_branch_11 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_11) {
        goto block_112;
    }
    gpr[4] = gpr[16] | 0u;
    goto block_21;
    block_15: ;
    gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80000002u;
    int take_branch_16 = gpr[5] != 0u;
    gpr[4] = gpr[4] & 0x10u;
    if (take_branch_16) {
        goto block_47;
    }
    goto block_112;
    block_21: ;
    gpr[5] = 0u | 0x8u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088b0464u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0880701cu, 0x088b0464u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    gpr[31] = 0x088b0474u;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08922efcu, 0x088b0474u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_30 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_30) {
        goto block_39;
    }
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088b0490u;
    gpr[5] = gpr[5] + (202u);
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08804544u, 0x088b0490u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    goto block_44;
    block_39: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088b04a8u;
    gpr[5] = gpr[5] + (203u);
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08804544u, 0x088b04a8u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    block_44: ;
    memory->write(memory->context, gpr[16] + 0xa8u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_112;
    block_47: ;
    int take_branch_47 = gpr[4] == 0u;
    if (take_branch_47) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_106;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x088b04d0u;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x08963d88u, 0x088b04d0u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    gpr[17] = gpr[2] | 0u;
    gpr[18] = 0u | 0x0u;
    gpr[31] = 0x088b04e0u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08805638u, 0x088b04e0u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    gpr[19] = gpr[2] | 0u;
    int take_branch_57 = gpr[19] == 0u;
    if (take_branch_57) {
        goto block_83;
    }
    gpr[31] = 0x088b04f4u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    mhx_floating_registers floating_in_59;
    memcpy(floating_in_59.fpr, fpr, sizeof fpr);
    floating_in_59.condition = condition;
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x0880cd58u, 0x088b04f4u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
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
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[19] | 0u;
    block_74: ;
    if (++visits_74 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x334u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < 0x00000008u;
    int take_branch_77 = gpr[6] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_77) {
        goto block_74;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 11648u;
    memory->write(memory->context, gpr[19] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[19] | 0u;
    block_83: ;
    int take_branch_83 = gpr[18] == 0u;
    if (take_branch_83) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (168u), 2u) & 0xffffu);
        goto block_103;
    }
    fpr[12] = memory->read(memory->context, gpr[17] + 0x30u, 4u);
    memory->write(memory->context, gpr[18] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x34u, 4u);
    memory->write(memory->context, gpr[18] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x38u, 4u);
    gpr[5] = 0u + (2730u);
    memory->write(memory->context, gpr[18] + 0x34u, 4u, fpr[12]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[18] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (168u), 2u) & 0xffffu);
    gpr[6] = 0u | 0xb555u;
    uint64_t product_96 = (uint64_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_96;
    hi = (uint32_t)(product_96 >> 32);
    gpr[4] = lo;
    gpr[4] = gpr[4] + gpr[6];
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    memory->write(memory->context, gpr[18] + 0x70u, 4u, fpr[12]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (168u), 2u) & 0xffffu);
    block_103: ;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0xa8u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    block_106: ;
    int take_branch_106 = gpr[4] == 0u;
    if (take_branch_106) {
        goto block_112;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_112: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08864a08(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_73 = 0u;
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    memory->write(memory->context, sp + 36u, 4u, gpr[18]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x08864a24u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x088078bcu, 0x08864a24u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[31] = 0x08864a30u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    mhx_floating_registers floating_in_8;
    memcpy(floating_in_8.fpr, fpr, sizeof fpr);
    floating_in_8.condition = condition;
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x0880e1d0u, 0x08864a30u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_12 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_12) {
        goto block_22;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_15 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_15) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_41;
    }
    int take_branch_17 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_17) {
        goto block_128;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_46;
    block_22: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0u | 0x1eu;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x12u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08864a84u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0880701cu, 0x08864a84u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_41: ;
    int take_branch_41 = gpr[4] != 0u;
    if (take_branch_41) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_118;
    }
    goto block_128;
    block_46: ;
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = gpr[17] & 0x10u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    int take_branch_50 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_50) {
        goto block_107;
    }
    gpr[18] = 0u | 0x0u;
    gpr[31] = 0x08864ae4u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x08805638u, 0x08864ae4u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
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
    gpr[17] = gpr[2] | 0u;
    int take_branch_56 = gpr[17] == 0u;
    if (take_branch_56) {
        goto block_82;
    }
    gpr[31] = 0x08864af8u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x0880cd58u, 0x08864af8u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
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
    block_73: ;
    if (++visits_73 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_76 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_76) {
        goto block_73;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 15856u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[17] | 0u;
    block_82: ;
    int take_branch_82 = gpr[18] == 0u;
    memory->write(memory->context, gpr[16] + 0x74u, 4u, gpr[18]);
    if (take_branch_82) {
        goto block_107;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x08864b64u;
    gpr[5] = 0u | 0x9u;
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x08963d88u, 0x08864b64u, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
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
    fpr[12] = memory->read(memory->context, gpr[2] + 0x30u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[2] + 0x34u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    memory->write(memory->context, gpr[4] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[2] + 0x38u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, fpr[12]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    memory->write(memory->context, gpr[5] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    memory->write(memory->context, gpr[4] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    memory->write(memory->context, gpr[5] + 0x78u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, gpr[4]);
    block_107: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_108 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_108) {
        goto block_128;
    }
    gpr[5] = 0u | 0x14u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08864bd0u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_112[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_112;
    mhx_floating_registers floating_in_112;
    memcpy(floating_in_112.fpr, fpr, sizeof fpr);
    floating_in_112.condition = condition;
    mhx_floating_return floating_out_112;
    environment->call(memory->context, 0x0880701cu, 0x08864bd0u, sp, arguments_112, &floating_in_112, &returned_112, &floating_out_112);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_128;
    block_118: ;
    int take_branch_118 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_118) {
        goto block_128;
    }
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08864bf8u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_122[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_122;
    mhx_floating_registers floating_in_122;
    memcpy(floating_in_122.fpr, fpr, sizeof fpr);
    floating_in_122.condition = condition;
    mhx_floating_return floating_out_122;
    environment->call(memory->context, 0x0880701cu, 0x08864bf8u, sp, arguments_122, &floating_in_122, &returned_122, &floating_out_122);
    memcpy(fpr, floating_out_122.fpr, sizeof floating_out_122.fpr);
    condition = floating_out_122.condition;
    gpr[1] = returned_122.at;
    gpr[2] = returned_122.v0;
    gpr[3] = returned_122.v1;
    gpr[4] = returned_122.a0;
    gpr[5] = returned_122.a1;
    gpr[6] = returned_122.a2;
    gpr[7] = returned_122.a3;
    gpr[8] = returned_122.t0;
    gpr[9] = returned_122.t1;
    gpr[10] = returned_122.t2;
    gpr[11] = returned_122.t3;
    gpr[12] = returned_122.t4;
    gpr[13] = returned_122.t5;
    gpr[14] = returned_122.t6;
    gpr[15] = returned_122.t7;
    gpr[24] = returned_122.t8;
    gpr[25] = returned_122.t9;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_128: ;
    gpr[31] = 0x08864c10u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_128[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_128;
    mhx_floating_registers floating_in_128;
    memcpy(floating_in_128.fpr, fpr, sizeof fpr);
    floating_in_128.condition = condition;
    mhx_floating_return floating_out_128;
    environment->call(memory->context, 0x08864280u, 0x08864c10u, sp, arguments_128, &floating_in_128, &returned_128, &floating_out_128);
    memcpy(fpr, floating_out_128.fpr, sizeof floating_out_128.fpr);
    condition = floating_out_128.condition;
    gpr[1] = returned_128.at;
    gpr[2] = returned_128.v0;
    gpr[3] = returned_128.v1;
    gpr[4] = returned_128.a0;
    gpr[5] = returned_128.a1;
    gpr[6] = returned_128.a2;
    gpr[7] = returned_128.a3;
    gpr[8] = returned_128.t0;
    gpr[9] = returned_128.t1;
    gpr[10] = returned_128.t2;
    gpr[11] = returned_128.t3;
    gpr[12] = returned_128.t4;
    gpr[13] = returned_128.t5;
    gpr[14] = returned_128.t6;
    gpr[15] = returned_128.t7;
    gpr[24] = returned_128.t8;
    gpr[25] = returned_128.t9;
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885c818(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0885c82cu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x08804000u, 0x0885c82cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (136u), 2u) & 0xffffu);
    gpr[5] = 0x089f0000u;
    fpr[12] = gpr[4];
    fpr[13] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[4] = 0x43000000u;
    fpr[14] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[5] = fpr[12];
    int take_branch_17 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x88u, 2u, gpr[5] & 0xffffu);
    if (take_branch_17) {
        goto block_23;
    }
    int take_branch_19 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_19) {
        goto block_81;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    goto block_30;
    block_23: ;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_24 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_24) {
        goto block_52;
    }
    int take_branch_26 = gpr[4] != 0u;
    if (take_branch_26) {
        goto block_63;
    }
    goto block_81;
    block_30: ;
    int take_branch_30 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_30) {
        goto block_40;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0885c8acu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0880701cu, 0x0885c8acu, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    gpr[5] = 0x00010000u;
    goto block_45;
    block_40: ;
    gpr[5] = 0u | 0x1cu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0885c8c8u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x0880701cu, 0x0885c8c8u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    gpr[5] = 0x00010000u;
    block_45: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0885c8d8u;
    gpr[5] = gpr[5] + (61u);
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08804544u, 0x0885c8d8u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_81;
    block_52: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_53 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_53) {
        goto block_81;
    }
    gpr[5] = 0u | 0x7u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0885c904u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x0880701cu, 0x0885c904u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_81;
    block_63: ;
    gpr[31] = 0x0885c91cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    mhx_floating_registers floating_in_63;
    memcpy(floating_in_63.fpr, fpr, sizeof fpr);
    floating_in_63.condition = condition;
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x088078bcu, 0x0885c91cu, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_66 = gpr[4] == 0u;
    gpr[4] = gpr[4] & 0x1u;
    if (take_branch_66) {
        goto block_74;
    }
    int take_branch_68 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_68) {
        goto block_75;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0885c940u;
    gpr[5] = gpr[5] + (61u);
    const uint32_t arguments_72[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_72;
    mhx_floating_registers floating_in_72;
    memcpy(floating_in_72.fpr, fpr, sizeof fpr);
    floating_in_72.condition = condition;
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x08804544u, 0x0885c940u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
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
    block_74: ;
    gpr[4] = gpr[16] | 0u;
    block_75: ;
    gpr[31] = 0x0885c94cu;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_75[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_75;
    mhx_floating_registers floating_in_75;
    memcpy(floating_in_75.fpr, fpr, sizeof fpr);
    floating_in_75.condition = condition;
    mhx_floating_return floating_out_75;
    environment->call(memory->context, 0x0885bb24u, 0x0885c94cu, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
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
    int take_branch_77 = gpr[2] != 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_77) {
        goto block_81;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_81: ;
    gpr[31] = 0x0885c964u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_81[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_81;
    mhx_floating_registers floating_in_81;
    memcpy(floating_in_81.fpr, fpr, sizeof fpr);
    floating_in_81.condition = condition;
    mhx_floating_return floating_out_81;
    environment->call(memory->context, 0x0885bef8u, 0x0885c964u, sp, arguments_81, &floating_in_81, &returned_81, &floating_out_81);
    memcpy(fpr, floating_out_81.fpr, sizeof floating_out_81.fpr);
    condition = floating_out_81.condition;
    gpr[1] = returned_81.at;
    gpr[2] = returned_81.v0;
    gpr[3] = returned_81.v1;
    gpr[4] = returned_81.a0;
    gpr[5] = returned_81.a1;
    gpr[6] = returned_81.a2;
    gpr[7] = returned_81.a3;
    gpr[8] = returned_81.t0;
    gpr[9] = returned_81.t1;
    gpr[10] = returned_81.t2;
    gpr[11] = returned_81.t3;
    gpr[12] = returned_81.t4;
    gpr[13] = returned_81.t5;
    gpr[14] = returned_81.t6;
    gpr[15] = returned_81.t7;
    gpr[24] = returned_81.t8;
    gpr[25] = returned_81.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08894f00(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_68 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x08894f20u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    mhx_floating_registers floating_in_6;
    memcpy(floating_in_6.fpr, fpr, sizeof fpr);
    floating_in_6.condition = condition;
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x088078bcu, 0x08894f20u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_9 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = gpr[2] | 0u;
    if (take_branch_9) {
        goto block_15;
    }
    int take_branch_11 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_11) {
        goto block_108;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    goto block_23;
    block_15: ;
    gpr[6] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_16 = gpr[6] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_16) {
        goto block_33;
    }
    int take_branch_18 = gpr[4] != 0u;
    if (take_branch_18) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_104;
    }
    goto block_108;
    block_23: ;
    int take_branch_23 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_23) {
        goto block_108;
    }
    gpr[5] = 0u | 0x9u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08894f74u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0880701cu, 0x08894f74u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_108;
    block_33: ;
    gpr[4] = gpr[5] & 0x10u;
    int take_branch_34 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_34) {
        goto block_93;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08894f9cu;
    gpr[5] = gpr[5] + (62u);
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08804544u, 0x08894f9cu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08894facu;
    gpr[5] = gpr[5] + (27u);
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08804544u, 0x08894facu, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x08894fb8u;
    gpr[5] = 0u | 0x7u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x08963d88u, 0x08894fb8u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    gpr[17] = gpr[2] | 0u;
    gpr[19] = 0u | 0x0u;
    gpr[31] = 0x08894fc8u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08805638u, 0x08894fc8u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    int take_branch_51 = gpr[18] == 0u;
    if (take_branch_51) {
        goto block_77;
    }
    gpr[31] = 0x08894fdcu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x0880cd58u, 0x08894fdcu, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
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
    block_68: ;
    if (++visits_68 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x334u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000008u;
    int take_branch_71 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_71) {
        goto block_68;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 12704u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    gpr[19] = gpr[18] | 0u;
    block_77: ;
    int take_branch_77 = gpr[19] == 0u;
    if (take_branch_77) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_94;
    }
    fpr[12] = memory->read(memory->context, gpr[17] + 0x30u, 4u);
    fpr[13] = 0u;
    memory->write(memory->context, gpr[19] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x34u, 4u);
    memory->write(memory->context, gpr[19] + 0x34u, 4u, fpr[13]);
    memory->write(memory->context, gpr[19] + 0x30u, 4u, fpr[12]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[19] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    memory->write(memory->context, gpr[19] + 0x78u, 4u, gpr[4]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x98u, 4u);
    memory->write(memory->context, gpr[19] + 0x98u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x9cu, 4u);
    memory->write(memory->context, gpr[19] + 0x9cu, 4u, fpr[12]);
    block_93: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    block_94: ;
    int take_branch_94 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_94) {
        goto block_108;
    }
    gpr[5] = 0u | 0x3bu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08895090u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_98[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_98;
    mhx_floating_registers floating_in_98;
    memcpy(floating_in_98.fpr, fpr, sizeof fpr);
    floating_in_98.condition = condition;
    mhx_floating_return floating_out_98;
    environment->call(memory->context, 0x0880701cu, 0x08895090u, sp, arguments_98, &floating_in_98, &returned_98, &floating_out_98);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_108;
    block_104: ;
    int take_branch_104 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_104) {
        goto block_108;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_108: ;
    gpr[31] = 0x088950b8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_108[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_108;
    mhx_floating_registers floating_in_108;
    memcpy(floating_in_108.fpr, fpr, sizeof fpr);
    floating_in_108.condition = condition;
    mhx_floating_return floating_out_108;
    environment->call(memory->context, 0x08893224u, 0x088950b8u, sp, arguments_108, &floating_in_108, &returned_108, &floating_out_108);
    memcpy(fpr, floating_out_108.fpr, sizeof floating_out_108.fpr);
    condition = floating_out_108.condition;
    gpr[1] = returned_108.at;
    gpr[2] = returned_108.v0;
    gpr[3] = returned_108.v1;
    gpr[4] = returned_108.a0;
    gpr[5] = returned_108.a1;
    gpr[6] = returned_108.a2;
    gpr[7] = returned_108.a3;
    gpr[8] = returned_108.t0;
    gpr[9] = returned_108.t1;
    gpr[10] = returned_108.t2;
    gpr[11] = returned_108.t3;
    gpr[12] = returned_108.t4;
    gpr[13] = returned_108.t5;
    gpr[14] = returned_108.t6;
    gpr[15] = returned_108.t7;
    gpr[24] = returned_108.t8;
    gpr[25] = returned_108.t9;
    gpr[31] = 0x088950c0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_110[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_110;
    mhx_floating_registers floating_in_110;
    memcpy(floating_in_110.fpr, fpr, sizeof fpr);
    floating_in_110.condition = condition;
    mhx_floating_return floating_out_110;
    environment->call(memory->context, 0x08807100u, 0x088950c0u, sp, arguments_110, &floating_in_110, &returned_110, &floating_out_110);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0889c704(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (168u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_7 = gpr[4] == 0u;
    if (take_branch_7) {
        gpr[4] = 0u | 0x2u;
        goto block_19;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (172u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_11 = gpr[5] != gpr[6];
    if (take_branch_11) {
        gpr[4] = 0u | 0x2u;
        goto block_19;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (116u), 1u) & 0xffu);
    int take_branch_14 = gpr[5] != 0u;
    if (take_branch_14) {
        gpr[4] = (memory->read(memory->context, gpr[4] + (116u), 1u) & 0xffu);
        goto block_27;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (108u), 1u) & 0xffu);
    goto block_54;
    block_19: ;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_27: ;
    int take_branch_27 = gpr[4] == 0u;
    gpr[4] = 0x000b0000u;
    if (take_branch_27) {
        goto block_40;
    }
    gpr[4] = 0x00020000u;
    gpr[17] = gpr[4] - 31740u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0889c78cu;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x08807a7cu, 0x0889c78cu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0889c798u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x08807b44u, 0x0889c798u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    gpr[4] = gpr[16] | 0u;
    goto block_48;
    block_40: ;
    gpr[17] = gpr[4] - 31740u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0889c7b4u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x08807a7cu, 0x0889c7b4u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0889c7c0u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x08807b44u, 0x0889c7c0u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    gpr[4] = gpr[16] | 0u;
    block_48: ;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0889c7d4u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0880701cu, 0x0889c7d4u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    memory->write(memory->context, gpr[16] + 0x74u, 1u, 0u & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (108u), 1u) & 0xffu);
    block_54: ;
    int take_branch_54 = gpr[4] == 0u;
    if (take_branch_54) {
        goto block_110;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = 0x4f000000u;
    int take_branch_59 = gpr[5] == gpr[4];
    fpr[20] = gpr[6];
    if (take_branch_59) {
        goto block_77;
    }
    gpr[5] = gpr[4] | 0u;
    gpr[6] = 0u | 0x4000u;
    int take_branch_63 = gpr[5] != gpr[6];
    gpr[4] = gpr[16] + (240u);
    if (take_branch_63) {
        goto block_71;
    }
    gpr[6] = gpr[4] | 0u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0889c818u;
    gpr[5] = 0u | 0xcfu;
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x08807c1cu, 0x0889c818u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    goto block_76;
    block_71: ;
    gpr[6] = gpr[4] | 0u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0889c830u;
    gpr[5] = 0u | 0xd1u;
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x08807c1cu, 0x0889c830u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
    memcpy(fpr, floating_out_73.fpr, sizeof floating_out_73.fpr);
    condition = floating_out_73.condition;
    gpr[1] = returned_73.at;
    gpr[2] = returned_73.v0;
    gpr[3] = returned_73.v1;
    gpr[4] = returned_73.a0;
    gpr[5] = returned_73.a1;
    gpr[6] = returned_73.a2;
    gpr[7] = returned_73.a3;
    gpr[8] = returned_73.t0;
    gpr[9] = returned_73.t1;
    gpr[10] = returned_73.t2;
    gpr[11] = returned_73.t3;
    gpr[12] = returned_73.t4;
    gpr[13] = returned_73.t5;
    gpr[14] = returned_73.t6;
    gpr[15] = returned_73.t7;
    gpr[24] = returned_73.t8;
    gpr[25] = returned_73.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    block_76: ;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    block_77: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_83 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_83) {
        goto block_91;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000du;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_99;
    block_91: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000du;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_99: ;
    int take_branch_99 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_99) {
        goto block_106;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0889c8a4u;
    gpr[5] = gpr[5] + (73u);
    const uint32_t arguments_102[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_102;
    mhx_floating_registers floating_in_102;
    memcpy(floating_in_102.fpr, fpr, sizeof fpr);
    floating_in_102.condition = condition;
    mhx_floating_return floating_out_102;
    environment->call(memory->context, 0x08804544u, 0x0889c8a4u, sp, arguments_102, &floating_in_102, &returned_102, &floating_out_102);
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
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_106: ;
    gpr[31] = 0x0889c8b4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_106[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_106;
    mhx_floating_registers floating_in_106;
    memcpy(floating_in_106.fpr, fpr, sizeof fpr);
    floating_in_106.condition = condition;
    mhx_floating_return floating_out_106;
    environment->call(memory->context, 0x08807100u, 0x0889c8b4u, sp, arguments_106, &floating_in_106, &returned_106, &floating_out_106);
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
    gpr[31] = 0x0889c8bcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_108[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_108;
    mhx_floating_registers floating_in_108;
    memcpy(floating_in_108.fpr, fpr, sizeof fpr);
    floating_in_108.condition = condition;
    mhx_floating_return floating_out_108;
    environment->call(memory->context, 0x088073ccu, 0x0889c8bcu, sp, arguments_108, &floating_in_108, &returned_108, &floating_out_108);
    memcpy(fpr, floating_out_108.fpr, sizeof floating_out_108.fpr);
    condition = floating_out_108.condition;
    gpr[1] = returned_108.at;
    gpr[2] = returned_108.v0;
    gpr[3] = returned_108.v1;
    gpr[4] = returned_108.a0;
    gpr[5] = returned_108.a1;
    gpr[6] = returned_108.a2;
    gpr[7] = returned_108.a3;
    gpr[8] = returned_108.t0;
    gpr[9] = returned_108.t1;
    gpr[10] = returned_108.t2;
    gpr[11] = returned_108.t3;
    gpr[12] = returned_108.t4;
    gpr[13] = returned_108.t5;
    gpr[14] = returned_108.t6;
    gpr[15] = returned_108.t7;
    gpr[24] = returned_108.t8;
    gpr[25] = returned_108.t9;
    block_110: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0886ac68(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_88 = 0u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    gpr[31] = 0x0886ac88u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    mhx_floating_registers floating_in_6;
    memcpy(floating_in_6.fpr, fpr, sizeof fpr);
    floating_in_6.condition = condition;
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x088040d8u, 0x0886ac88u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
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
    gpr[31] = 0x0886ac90u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    mhx_floating_registers floating_in_8;
    memcpy(floating_in_8.fpr, fpr, sizeof fpr);
    floating_in_8.condition = condition;
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x0880e1d0u, 0x0886ac90u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_12 = gpr[5] == 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_12) {
        goto block_21;
    }
    int take_branch_14 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_14) {
        goto block_144;
    }
    int take_branch_16 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_16) {
        fpr[20] = 0u;
        goto block_28;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_50;
    block_21: ;
    int take_branch_21 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_21) {
        goto block_121;
    }
    int take_branch_23 = gpr[4] != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_23) {
        goto block_142;
    }
    goto block_144;
    block_28: ;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x0886acecu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x088040d8u, 0x0886acecu, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    gpr[31] = 0x0886acf4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0880e1d0u, 0x0886acf4u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu);
    int take_branch_36 = gpr[4] != 0u;
    if (take_branch_36) {
        memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[20]);
        goto block_44;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (125u), 1u) & 0xffu);
    gpr[31] = 0x0886ad0cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x0886a0d0u, 0x0886ad0cu, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    int take_branch_41 = gpr[2] == 0u;
    gpr[4] = 0xbd190000u;
    if (take_branch_41) {
        goto block_46;
    }
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[20]);
    block_44: ;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[20]);
    goto block_144;
    block_46: ;
    gpr[4] = gpr[4] | 0x999au;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    goto block_144;
    block_50: ;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_57 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_57) {
        goto block_65;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000078u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_73;
    block_65: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000078u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_73: ;
    int take_branch_73 = gpr[4] == 0u;
    gpr[4] = 0x41200000u;
    if (take_branch_73) {
        goto block_101;
    }
    fpr[12] = gpr[4];
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x78u, 4u, fpr[12]);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x0886adacu;
    gpr[4] = 0u | 0u;
    const uint32_t arguments_79[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_79;
    mhx_floating_registers floating_in_79;
    memcpy(floating_in_79.fpr, fpr, sizeof fpr);
    floating_in_79.condition = condition;
    mhx_floating_return floating_out_79;
    environment->call(memory->context, 0x08952de8u, 0x0886adacu, sp, arguments_79, &floating_in_79, &returned_79, &floating_out_79);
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
    gpr[17] = 0x08000000u;
    if (take_branch_85) {
        goto block_96;
    }
    gpr[5] = gpr[18] & 0xffffu;
    block_88: ;
    if (++visits_88 > 32u) abort();
    gpr[31] = 0x0886add0u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_88[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_88;
    mhx_floating_registers floating_in_88;
    memcpy(floating_in_88.fpr, fpr, sizeof fpr);
    floating_in_88.condition = condition;
    mhx_floating_return floating_out_88;
    environment->call(memory->context, 0x08963e5cu, 0x0886add0u, sp, arguments_88, &floating_in_88, &returned_88, &floating_out_88);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x7cu, 1u, gpr[5] & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_101: ;
    gpr[31] = 0x0886ae04u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_101[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_101;
    mhx_floating_registers floating_in_101;
    memcpy(floating_in_101.fpr, fpr, sizeof fpr);
    floating_in_101.condition = condition;
    mhx_floating_return floating_out_101;
    environment->call(memory->context, 0x088040d8u, 0x0886ae04u, sp, arguments_101, &floating_in_101, &returned_101, &floating_out_101);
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
    gpr[31] = 0x0886ae0cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_103[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_103;
    mhx_floating_registers floating_in_103;
    memcpy(floating_in_103.fpr, fpr, sizeof fpr);
    floating_in_103.condition = condition;
    mhx_floating_return floating_out_103;
    environment->call(memory->context, 0x0880e1d0u, 0x0886ae0cu, sp, arguments_103, &floating_in_103, &returned_103, &floating_out_103);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu);
    int take_branch_106 = gpr[4] != 0u;
    if (take_branch_106) {
        fpr[12] = 0u;
        goto block_114;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (125u), 1u) & 0xffu);
    gpr[31] = 0x0886ae24u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_109[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_109;
    mhx_floating_registers floating_in_109;
    memcpy(floating_in_109.fpr, fpr, sizeof fpr);
    floating_in_109.condition = condition;
    mhx_floating_return floating_out_109;
    environment->call(memory->context, 0x0886a0d0u, 0x0886ae24u, sp, arguments_109, &floating_in_109, &returned_109, &floating_out_109);
    memcpy(fpr, floating_out_109.fpr, sizeof floating_out_109.fpr);
    condition = floating_out_109.condition;
    gpr[1] = returned_109.at;
    gpr[2] = returned_109.v0;
    gpr[3] = returned_109.v1;
    gpr[4] = returned_109.a0;
    gpr[5] = returned_109.a1;
    gpr[6] = returned_109.a2;
    gpr[7] = returned_109.a3;
    gpr[8] = returned_109.t0;
    gpr[9] = returned_109.t1;
    gpr[10] = returned_109.t2;
    gpr[11] = returned_109.t3;
    gpr[12] = returned_109.t4;
    gpr[13] = returned_109.t5;
    gpr[14] = returned_109.t6;
    gpr[15] = returned_109.t7;
    gpr[24] = returned_109.t8;
    gpr[25] = returned_109.t9;
    int take_branch_111 = gpr[2] == 0u;
    gpr[4] = 0xbd190000u;
    if (take_branch_111) {
        goto block_117;
    }
    fpr[12] = 0u;
    block_114: ;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    goto block_144;
    block_117: ;
    gpr[4] = gpr[4] | 0x999au;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    goto block_144;
    block_121: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x78u, 4u);
    fpr[20] = 0u;
    gpr[4] = 0x3f000000u;
    fpr[14] = fpr[20];
    fpr[13] = gpr[4];
    gpr[5] = gpr[16] + (708u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    gpr[4] = gpr[16] | 0u;
    fpr[15] = fpr[20];
    fpr[13] = fpr[20];
    gpr[31] = 0x0886ae7cu;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, fpr[12]);
    const uint32_t arguments_131[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_131;
    mhx_floating_registers floating_in_131;
    memcpy(floating_in_131.fpr, fpr, sizeof fpr);
    floating_in_131.condition = condition;
    mhx_floating_return floating_out_131;
    environment->call(memory->context, 0x0880dbc0u, 0x0886ae7cu, sp, arguments_131, &floating_in_131, &returned_131, &floating_out_131);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x78u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_136 = condition == 0u;
    if (take_branch_136) {
        goto block_144;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_144;
    block_142: ;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_144: ;
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088a0930(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_7 = gpr[5] == 0u;
    gpr[5] = 0u | 0xau;
    if (take_branch_7) {
        goto block_16;
    }
    int take_branch_9 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_9) {
        goto block_106;
    }
    int take_branch_11 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[17] = 0x08a20000u;
    if (take_branch_11) {
        goto block_21;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    goto block_72;
    block_16: ;
    int take_branch_16 = gpr[4] == gpr[5];
    if (take_branch_16) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_78;
    }
    goto block_106;
    block_21: ;
    memory->write(memory->context, gpr[16] + 0x73u, 1u, 0u & 0xffu);
    gpr[17] = gpr[17] + (30784u);
    gpr[4] = (memory->read(memory->context, gpr[17] + (18u), 1u) & 0xffu);
    int take_branch_24 = gpr[4] != 0u;
    gpr[4] = 0u | 0x6u;
    if (take_branch_24) {
        goto block_29;
    }
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    goto block_30;
    block_29: ;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    block_30: ;
    gpr[4] = 0u | 0x1u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (854u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    gpr[5] = 0u | 0x300u;
    int take_branch_36 = gpr[4] != gpr[5];
    gpr[4] = gpr[16] | 0u;
    if (take_branch_36) {
        goto block_49;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x1fu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088a09dcu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x0880701cu, 0x088a09dcu, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    gpr[4] = 0x41400000u;
    fpr[12] = gpr[4];
    gpr[4] = 0u | 0xau;
    memory->write(memory->context, gpr[16] + 0x2d0u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_56;
    block_49: ;
    gpr[5] = 0u | 0x1eu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088a0a04u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x0880701cu, 0x088a0a04u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_56: ;
    gpr[31] = 0x088a0a18u;
    gpr[4] = gpr[17] + (56u);
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x08922efcu, 0x088a0a18u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_59 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_59) {
        goto block_67;
    }
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088a0a34u;
    gpr[5] = gpr[5] + (162u);
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    mhx_floating_registers floating_in_63;
    memcpy(floating_in_63.fpr, fpr, sizeof fpr);
    floating_in_63.condition = condition;
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x08804544u, 0x088a0a34u, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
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
    goto block_106;
    block_67: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088a0a48u;
    gpr[5] = gpr[5] + (163u);
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x08804544u, 0x088a0a48u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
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
    goto block_106;
    block_72: ;
    int take_branch_72 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_72) {
        goto block_106;
    }
    gpr[31] = 0x088a0a60u;
    gpr[5] = 0u | 0x8u;
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x0889d3d0u, 0x088a0a60u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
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
    goto block_106;
    block_78: ;
    int take_branch_78 = gpr[4] == 0u;
    gpr[4] = 0x41c00000u;
    if (take_branch_78) {
        goto block_89;
    }
    fpr[12] = 0u;
    fpr[13] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x2d0u, 4u, fpr[13]);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088a0a8cu;
    gpr[5] = 0u | 0x8u;
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x0889d3d0u, 0x088a0a8cu, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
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
    goto block_106;
    block_89: ;
    gpr[31] = 0x088a0a9cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_89[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_89;
    mhx_floating_registers floating_in_89;
    memcpy(floating_in_89.fpr, fpr, sizeof fpr);
    floating_in_89.condition = condition;
    mhx_floating_return floating_out_89;
    environment->call(memory->context, 0x088078bcu, 0x088a0a9cu, sp, arguments_89, &floating_in_89, &returned_89, &floating_out_89);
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
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_92 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_92) {
        goto block_97;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088a0ab4u;
    gpr[5] = gpr[5] + (179u);
    const uint32_t arguments_95[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_95;
    mhx_floating_registers floating_in_95;
    memcpy(floating_in_95.fpr, fpr, sizeof fpr);
    floating_in_95.condition = condition;
    mhx_floating_return floating_out_95;
    environment->call(memory->context, 0x08804544u, 0x088a0ab4u, sp, arguments_95, &floating_in_95, &returned_95, &floating_out_95);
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
    block_97: ;
    gpr[31] = 0x088a0abcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_97[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_97;
    mhx_floating_registers floating_in_97;
    memcpy(floating_in_97.fpr, fpr, sizeof fpr);
    floating_in_97.condition = condition;
    mhx_floating_return floating_out_97;
    environment->call(memory->context, 0x0880e1d0u, 0x088a0abcu, sp, arguments_97, &floating_in_97, &returned_97, &floating_out_97);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x088a0ac8u;
    gpr[5] = 0u | 0x7u;
    const uint32_t arguments_100[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_100;
    mhx_floating_registers floating_in_100;
    memcpy(floating_in_100.fpr, fpr, sizeof fpr);
    floating_in_100.condition = condition;
    mhx_floating_return floating_out_100;
    environment->call(memory->context, 0x08963d88u, 0x088a0ac8u, sp, arguments_100, &floating_in_100, &returned_100, &floating_out_100);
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
    fpr[12] = memory->read(memory->context, gpr[2] + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[12]);
    block_106: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088d3dc0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_49 = 0u;
    uint32_t visits_157 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_7 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_7) {
        goto block_14;
    }
    int take_branch_9 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_9) {
        goto block_211;
    }
    gpr[4] = 0u | 0xau;
    goto block_20;
    block_14: ;
    int take_branch_14 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_14) {
        goto block_89;
    }
    int take_branch_16 = gpr[4] != 0u;
    if (take_branch_16) {
        goto block_180;
    }
    goto block_211;
    block_20: ;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x9u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088d3e28u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880701cu, 0x088d3e28u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    gpr[17] = 0u | 0x0u;
    gpr[31] = 0x088d3e34u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08805638u, 0x088d3e34u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    gpr[18] = gpr[2] | 0u;
    int take_branch_30 = gpr[18] == 0u;
    if (take_branch_30) {
        goto block_56;
    }
    gpr[31] = 0x088d3e48u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880cd58u, 0x088d3e48u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    fpr[12] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[18] + 0x320u, 4u, fpr[12]);
    memory->write(memory->context, gpr[18] + 0x324u, 4u, fpr[12]);
    memory->write(memory->context, gpr[18] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[18] + 0x32cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[18] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[18] + 0x358u, 1u, 0u & 0xffu);
    gpr[17] = 0x089d0000u;
    memory->write(memory->context, gpr[18] + 0x359u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[18] | 0u;
    gpr[17] = gpr[17] - 9680u;
    block_49: ;
    if (++visits_49 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x334u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < 0x00000008u;
    int take_branch_52 = gpr[6] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_52) {
        goto block_49;
    }
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[17]);
    gpr[17] = gpr[18] | 0u;
    block_56: ;
    int take_branch_56 = gpr[17] == 0u;
    memory->write(memory->context, gpr[16] + 0x98u, 4u, gpr[17]);
    if (take_branch_56) {
        goto block_68;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (152u), 4u);
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0xa8u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (152u), 4u);
    gpr[6] = 0u | 0x10u;
    memory->write(memory->context, gpr[5] + 0xacu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    memory->write(memory->context, gpr[4] + 0x70u, 1u, gpr[6] & 0xffu);
    block_68: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[6] = 0u | 0x4u;
    int take_branch_70 = gpr[5] != gpr[6];
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    if (take_branch_70) {
        goto block_83;
    }
    gpr[5] = 0x41200000u;
    fpr[12] = gpr[5];
    gpr[6] = 0x3f800000u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    fpr[12] = gpr[6];
    gpr[6] = 0u | 0xc000u;
    int take_branch_79 = gpr[5] == gpr[6];
    if (take_branch_79) {
        fpr[12] = fpr[12] ^ 0x80000000u;
        goto block_81;
    }
    block_81: ;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_86;
    block_83: ;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_86: ;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_211;
    block_89: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_94 = condition == 0u;
    if (take_branch_94) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
        goto block_99;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[13];
    goto block_103;
    block_99: ;
    gpr[4] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    block_103: ;
    int take_branch_103 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_103) {
        goto block_110;
    }
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    gpr[31] = 0x088d3f78u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    const uint32_t arguments_108[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_108;
    mhx_floating_registers floating_in_108;
    memcpy(floating_in_108.fpr, fpr, sizeof fpr);
    floating_in_108.condition = condition;
    mhx_floating_return floating_out_108;
    environment->call(memory->context, 0x08804000u, 0x088d3f78u, sp, arguments_108, &floating_in_108, &returned_108, &floating_out_108);
    memcpy(fpr, floating_out_108.fpr, sizeof floating_out_108.fpr);
    condition = floating_out_108.condition;
    gpr[1] = returned_108.at;
    gpr[2] = returned_108.v0;
    gpr[3] = returned_108.v1;
    gpr[4] = returned_108.a0;
    gpr[5] = returned_108.a1;
    gpr[6] = returned_108.a2;
    gpr[7] = returned_108.a3;
    gpr[8] = returned_108.t0;
    gpr[9] = returned_108.t1;
    gpr[10] = returned_108.t2;
    gpr[11] = returned_108.t3;
    gpr[12] = returned_108.t4;
    gpr[13] = returned_108.t5;
    gpr[14] = returned_108.t6;
    gpr[15] = returned_108.t7;
    gpr[24] = returned_108.t8;
    gpr[25] = returned_108.t9;
    block_110: ;
    gpr[31] = 0x088d3f80u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_110[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_110;
    mhx_floating_registers floating_in_110;
    memcpy(floating_in_110.fpr, fpr, sizeof fpr);
    floating_in_110.condition = condition;
    mhx_floating_return floating_out_110;
    environment->call(memory->context, 0x088078bcu, 0x088d3f80u, sp, arguments_110, &floating_in_110, &returned_110, &floating_out_110);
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
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_113 = gpr[4] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_113) {
        goto block_118;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088d3f98u;
    gpr[5] = gpr[5] + (135u);
    const uint32_t arguments_116[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_116;
    mhx_floating_registers floating_in_116;
    memcpy(floating_in_116.fpr, fpr, sizeof fpr);
    floating_in_116.condition = condition;
    mhx_floating_return floating_out_116;
    environment->call(memory->context, 0x08804544u, 0x088d3f98u, sp, arguments_116, &floating_in_116, &returned_116, &floating_out_116);
    memcpy(fpr, floating_out_116.fpr, sizeof floating_out_116.fpr);
    condition = floating_out_116.condition;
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_119 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_119) {
        goto block_211;
    }
    gpr[5] = 0u | 0xau;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088d3fb4u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_123[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_123;
    mhx_floating_registers floating_in_123;
    memcpy(floating_in_123.fpr, fpr, sizeof fpr);
    floating_in_123.condition = condition;
    mhx_floating_return floating_out_123;
    environment->call(memory->context, 0x0880701cu, 0x088d3fb4u, sp, arguments_123, &floating_in_123, &returned_123, &floating_out_123);
    memcpy(fpr, floating_out_123.fpr, sizeof floating_out_123.fpr);
    condition = floating_out_123.condition;
    gpr[1] = returned_123.at;
    gpr[2] = returned_123.v0;
    gpr[3] = returned_123.v1;
    gpr[4] = returned_123.a0;
    gpr[5] = returned_123.a1;
    gpr[6] = returned_123.a2;
    gpr[7] = returned_123.a3;
    gpr[8] = returned_123.t0;
    gpr[9] = returned_123.t1;
    gpr[10] = returned_123.t2;
    gpr[11] = returned_123.t3;
    gpr[12] = returned_123.t4;
    gpr[13] = returned_123.t5;
    gpr[14] = returned_123.t6;
    gpr[15] = returned_123.t7;
    gpr[24] = returned_123.t8;
    gpr[25] = returned_123.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    int take_branch_126 = gpr[4] == 0u;
    gpr[17] = 0u | 0x0u;
    if (take_branch_126) {
        goto block_135;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (156u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_130 = gpr[5] != gpr[6];
    gpr[17] = 0u | 0x0u;
    if (take_branch_130) {
        goto block_135;
    }
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    gpr[17] = 0u | 0x0u;
    block_135: ;
    gpr[31] = 0x088d3fe4u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_135[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_135;
    mhx_floating_registers floating_in_135;
    memcpy(floating_in_135.fpr, fpr, sizeof fpr);
    floating_in_135.condition = condition;
    mhx_floating_return floating_out_135;
    environment->call(memory->context, 0x08805638u, 0x088d3fe4u, sp, arguments_135, &floating_in_135, &returned_135, &floating_out_135);
    memcpy(fpr, floating_out_135.fpr, sizeof floating_out_135.fpr);
    condition = floating_out_135.condition;
    gpr[1] = returned_135.at;
    gpr[2] = returned_135.v0;
    gpr[3] = returned_135.v1;
    gpr[4] = returned_135.a0;
    gpr[5] = returned_135.a1;
    gpr[6] = returned_135.a2;
    gpr[7] = returned_135.a3;
    gpr[8] = returned_135.t0;
    gpr[9] = returned_135.t1;
    gpr[10] = returned_135.t2;
    gpr[11] = returned_135.t3;
    gpr[12] = returned_135.t4;
    gpr[13] = returned_135.t5;
    gpr[14] = returned_135.t6;
    gpr[15] = returned_135.t7;
    gpr[24] = returned_135.t8;
    gpr[25] = returned_135.t9;
    gpr[18] = gpr[2] | 0u;
    int take_branch_138 = gpr[18] == 0u;
    if (take_branch_138) {
        goto block_164;
    }
    gpr[31] = 0x088d3ff8u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_140[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_140;
    mhx_floating_registers floating_in_140;
    memcpy(floating_in_140.fpr, fpr, sizeof fpr);
    floating_in_140.condition = condition;
    mhx_floating_return floating_out_140;
    environment->call(memory->context, 0x0880cd58u, 0x088d3ff8u, sp, arguments_140, &floating_in_140, &returned_140, &floating_out_140);
    memcpy(fpr, floating_out_140.fpr, sizeof floating_out_140.fpr);
    condition = floating_out_140.condition;
    gpr[1] = returned_140.at;
    gpr[2] = returned_140.v0;
    gpr[3] = returned_140.v1;
    gpr[4] = returned_140.a0;
    gpr[5] = returned_140.a1;
    gpr[6] = returned_140.a2;
    gpr[7] = returned_140.a3;
    gpr[8] = returned_140.t0;
    gpr[9] = returned_140.t1;
    gpr[10] = returned_140.t2;
    gpr[11] = returned_140.t3;
    gpr[12] = returned_140.t4;
    gpr[13] = returned_140.t5;
    gpr[14] = returned_140.t6;
    gpr[15] = returned_140.t7;
    gpr[24] = returned_140.t8;
    gpr[25] = returned_140.t9;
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
    gpr[17] = 0x089d0000u;
    memory->write(memory->context, gpr[18] + 0x359u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[18] | 0u;
    gpr[17] = gpr[17] - 9680u;
    block_157: ;
    if (++visits_157 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x334u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < 0x00000008u;
    int take_branch_160 = gpr[6] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_160) {
        goto block_157;
    }
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[17]);
    gpr[17] = gpr[18] | 0u;
    block_164: ;
    int take_branch_164 = gpr[17] == 0u;
    memory->write(memory->context, gpr[16] + 0x98u, 4u, gpr[17]);
    if (take_branch_164) {
        goto block_176;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (152u), 4u);
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0xa8u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (152u), 4u);
    gpr[6] = 0u | 0x16u;
    memory->write(memory->context, gpr[5] + 0xacu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    memory->write(memory->context, gpr[4] + 0x70u, 1u, gpr[6] & 0xffu);
    block_176: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_211;
    block_180: ;
    gpr[31] = 0x088d4098u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_180[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_180;
    mhx_floating_registers floating_in_180;
    memcpy(floating_in_180.fpr, fpr, sizeof fpr);
    floating_in_180.condition = condition;
    mhx_floating_return floating_out_180;
    environment->call(memory->context, 0x088078bcu, 0x088d4098u, sp, arguments_180, &floating_in_180, &returned_180, &floating_out_180);
    memcpy(fpr, floating_out_180.fpr, sizeof floating_out_180.fpr);
    condition = floating_out_180.condition;
    gpr[1] = returned_180.at;
    gpr[2] = returned_180.v0;
    gpr[3] = returned_180.v1;
    gpr[4] = returned_180.a0;
    gpr[5] = returned_180.a1;
    gpr[6] = returned_180.a2;
    gpr[7] = returned_180.a3;
    gpr[8] = returned_180.t0;
    gpr[9] = returned_180.t1;
    gpr[10] = returned_180.t2;
    gpr[11] = returned_180.t3;
    gpr[12] = returned_180.t4;
    gpr[13] = returned_180.t5;
    gpr[14] = returned_180.t6;
    gpr[15] = returned_180.t7;
    gpr[24] = returned_180.t8;
    gpr[25] = returned_180.t9;
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_183 = gpr[4] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_183) {
        goto block_188;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088d40b0u;
    gpr[5] = gpr[5] + (135u);
    const uint32_t arguments_186[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_186;
    mhx_floating_registers floating_in_186;
    memcpy(floating_in_186.fpr, fpr, sizeof fpr);
    floating_in_186.condition = condition;
    mhx_floating_return floating_out_186;
    environment->call(memory->context, 0x08804544u, 0x088d40b0u, sp, arguments_186, &floating_in_186, &returned_186, &floating_out_186);
    memcpy(fpr, floating_out_186.fpr, sizeof floating_out_186.fpr);
    condition = floating_out_186.condition;
    gpr[1] = returned_186.at;
    gpr[2] = returned_186.v0;
    gpr[3] = returned_186.v1;
    gpr[4] = returned_186.a0;
    gpr[5] = returned_186.a1;
    gpr[6] = returned_186.a2;
    gpr[7] = returned_186.a3;
    gpr[8] = returned_186.t0;
    gpr[9] = returned_186.t1;
    gpr[10] = returned_186.t2;
    gpr[11] = returned_186.t3;
    gpr[12] = returned_186.t4;
    gpr[13] = returned_186.t5;
    gpr[14] = returned_186.t6;
    gpr[15] = returned_186.t7;
    gpr[24] = returned_186.t8;
    gpr[25] = returned_186.t9;
    block_188: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_189 = gpr[4] == 0u;
    if (take_branch_189) {
        goto block_211;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    int take_branch_192 = gpr[4] == 0u;
    if (take_branch_192) {
        goto block_199;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (156u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_196 = gpr[5] != gpr[6];
    gpr[5] = 0u | 0x2u;
    if (take_branch_196) {
        goto block_199;
    }
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    block_199: ;
    gpr[31] = 0x088d40e4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_199[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_199;
    mhx_floating_registers floating_in_199;
    memcpy(floating_in_199.fpr, fpr, sizeof fpr);
    floating_in_199.condition = condition;
    mhx_floating_return floating_out_199;
    environment->call(memory->context, 0x088d086cu, 0x088d40e4u, sp, arguments_199, &floating_in_199, &returned_199, &floating_out_199);
    memcpy(fpr, floating_out_199.fpr, sizeof floating_out_199.fpr);
    condition = floating_out_199.condition;
    gpr[1] = returned_199.at;
    gpr[2] = returned_199.v0;
    gpr[3] = returned_199.v1;
    gpr[4] = returned_199.a0;
    gpr[5] = returned_199.a1;
    gpr[6] = returned_199.a2;
    gpr[7] = returned_199.a3;
    gpr[8] = returned_199.t0;
    gpr[9] = returned_199.t1;
    gpr[10] = returned_199.t2;
    gpr[11] = returned_199.t3;
    gpr[12] = returned_199.t4;
    gpr[13] = returned_199.t5;
    gpr[14] = returned_199.t6;
    gpr[15] = returned_199.t7;
    gpr[24] = returned_199.t8;
    gpr[25] = returned_199.t9;
    gpr[4] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    int take_branch_204 = gpr[4] != 0u;
    gpr[4] = 0u | 0x7u;
    if (take_branch_204) {
        goto block_209;
    }
    gpr[4] = 0u | 0xbu;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_210;
    block_209: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    block_210: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_211: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08937038(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_27 = 0u;
    uint32_t visits_153 = 0u;
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[5] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = gpr[5] & 0x1u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[24]);
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    memory->write(memory->context, sp + 36u, 4u, gpr[18]);
    memory->write(memory->context, sp + 40u, 4u, gpr[19]);
    memory->write(memory->context, sp + 44u, 4u, gpr[20]);
    memory->write(memory->context, sp + 48u, 4u, gpr[21]);
    memory->write(memory->context, sp + 52u, 4u, gpr[22]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    int take_branch_16 = gpr[5] == 0u;
    gpr[17] = 0x08000000u;
    if (take_branch_16) {
        goto block_84;
    }
    gpr[5] = 0x43800000u;
    fpr[22] = gpr[5];
    gpr[22] = 0u | 0x1u;
    gpr[5] = 0x45800000u;
    gpr[20] = 0u | 0x1u;
    fpr[20] = gpr[5];
    gpr[19] = 0u | 0x4u;
    gpr[21] = 0u | 0xe0u;
    gpr[18] = 0x089f0000u;
    block_27: ;
    if (++visits_27 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[4] + (128u), 4u);
    fpr[12] = memory->read(memory->context, gpr[18] + 0xfffff680u, 4u);
    gpr[4] = gpr[4] + gpr[21];
    int take_branch_30 = gpr[22] == gpr[20];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[22]));
    if (take_branch_30) {
        goto block_34;
    }
    int take_branch_32 = gpr[22] != gpr[19];
    if (take_branch_32) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[20]) - mhx_float32(fpr[12]));
        goto block_42;
    }
    block_34: ;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = gpr[4] | 0u;
    gpr[6] = fpr[12];
    gpr[6] = gpr[6] << 16u;
    gpr[31] = 0x089370d8u;
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x08927dc0u, 0x089370d8u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    goto block_49;
    block_42: ;
    gpr[5] = gpr[4] | 0u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[6] = gpr[6] << 16u;
    gpr[31] = 0x089370f8u;
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08927dc0u, 0x089370f8u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    block_49: ;
    gpr[22] = gpr[22] + (1u);
    gpr[5] = (gpr[22] ^ 0x80000000u) < 0x80000005u;
    int take_branch_51 = gpr[5] != 0u;
    gpr[21] = gpr[21] + (224u);
    if (take_branch_51) {
        goto block_27;
    }
    gpr[5] = 0u | 0x5u;
    gpr[31] = 0x08937118u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08963e5cu, 0x08937118u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x6u;
    gpr[31] = 0x08937128u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x08963e5cu, 0x08937128u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x7u;
    gpr[31] = 0x08937138u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_62[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_62;
    mhx_floating_registers floating_in_62;
    memcpy(floating_in_62.fpr, fpr, sizeof fpr);
    floating_in_62.condition = condition;
    mhx_floating_return floating_out_62;
    environment->call(memory->context, 0x08963e5cu, 0x08937138u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x8u;
    gpr[31] = 0x08937148u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_66[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_66;
    mhx_floating_registers floating_in_66;
    memcpy(floating_in_66.fpr, fpr, sizeof fpr);
    floating_in_66.condition = condition;
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x08963e5cu, 0x08937148u, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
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
    gpr[4] = 0x42340000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x18u, 4u);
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
    block_84: ;
    gpr[5] = 0u | 0x5u;
    gpr[31] = 0x08937194u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x08963ea4u, 0x08937194u, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x6u;
    gpr[31] = 0x089371a4u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_89[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_89;
    mhx_floating_registers floating_in_89;
    memcpy(floating_in_89.fpr, fpr, sizeof fpr);
    floating_in_89.condition = condition;
    mhx_floating_return floating_out_89;
    environment->call(memory->context, 0x08963ea4u, 0x089371a4u, sp, arguments_89, &floating_in_89, &returned_89, &floating_out_89);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x7u;
    gpr[31] = 0x089371b4u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_93[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_93;
    mhx_floating_registers floating_in_93;
    memcpy(floating_in_93.fpr, fpr, sizeof fpr);
    floating_in_93.condition = condition;
    mhx_floating_return floating_out_93;
    environment->call(memory->context, 0x08963ea4u, 0x089371b4u, sp, arguments_93, &floating_in_93, &returned_93, &floating_out_93);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x8u;
    gpr[31] = 0x089371c4u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_97[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_97;
    mhx_floating_registers floating_in_97;
    memcpy(floating_in_97.fpr, fpr, sizeof fpr);
    floating_in_97.condition = condition;
    mhx_floating_return floating_out_97;
    environment->call(memory->context, 0x08963ea4u, 0x089371c4u, sp, arguments_97, &floating_in_97, &returned_97, &floating_out_97);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_100 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_100) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_107;
    }
    int take_branch_102 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_102) {
        goto block_261;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_112;
    block_107: ;
    int take_branch_107 = gpr[4] != 0u;
    gpr[4] = 0x43800000u;
    if (take_branch_107) {
        goto block_142;
    }
    goto block_261;
    block_112: ;
    gpr[5] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_119 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_119) {
        goto block_127;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x0000002du;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_135;
    block_127: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x0000002du;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    block_135: ;
    int take_branch_135 = gpr[5] == 0u;
    if (take_branch_135) {
        goto block_261;
    }
    fpr[12] = 0u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_261;
    block_142: ;
    fpr[20] = gpr[4];
    gpr[21] = 0x089f0000u;
    gpr[4] = 0x45800000u;
    fpr[22] = gpr[4];
    gpr[17] = 0u | 0x1u;
    gpr[4] = 0x4f000000u;
    gpr[19] = 0u | 0x1u;
    fpr[24] = gpr[4];
    gpr[20] = 0u | 0x4u;
    gpr[18] = 0u | 0xe0u;
    fpr[12] = memory->read(memory->context, gpr[21] + 0xfffff680u, 4u);
    block_153: ;
    if (++visits_153 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    gpr[4] = memory->read(memory->context, gpr[4] + (128u), 4u);
    int take_branch_156 = gpr[17] == gpr[19];
    gpr[4] = gpr[4] + gpr[18];
    if (take_branch_156) {
        goto block_160;
    }
    int take_branch_158 = gpr[17] != gpr[20];
    if (take_branch_158) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[22]) - mhx_float32(fpr[12]));
        goto block_168;
    }
    block_160: ;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = gpr[4] | 0u;
    gpr[6] = fpr[12];
    gpr[6] = gpr[6] << 16u;
    gpr[31] = 0x089372d0u;
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    const uint32_t arguments_164[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_164;
    mhx_floating_registers floating_in_164;
    memcpy(floating_in_164.fpr, fpr, sizeof fpr);
    floating_in_164.condition = condition;
    mhx_floating_return floating_out_164;
    environment->call(memory->context, 0x08927dc0u, 0x089372d0u, sp, arguments_164, &floating_in_164, &returned_164, &floating_out_164);
    memcpy(fpr, floating_out_164.fpr, sizeof floating_out_164.fpr);
    condition = floating_out_164.condition;
    gpr[1] = returned_164.at;
    gpr[2] = returned_164.v0;
    gpr[3] = returned_164.v1;
    gpr[4] = returned_164.a0;
    gpr[5] = returned_164.a1;
    gpr[6] = returned_164.a2;
    gpr[7] = returned_164.a3;
    gpr[8] = returned_164.t0;
    gpr[9] = returned_164.t1;
    gpr[10] = returned_164.t2;
    gpr[11] = returned_164.t3;
    gpr[12] = returned_164.t4;
    gpr[13] = returned_164.t5;
    gpr[14] = returned_164.t6;
    gpr[15] = returned_164.t7;
    gpr[24] = returned_164.t8;
    gpr[25] = returned_164.t9;
    fpr[12] = memory->read(memory->context, gpr[21] + 0xfffff680u, 4u);
    goto block_175;
    block_168: ;
    gpr[5] = gpr[4] | 0u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[6] = gpr[6] << 16u;
    gpr[31] = 0x089372f0u;
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    const uint32_t arguments_172[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_172;
    mhx_floating_registers floating_in_172;
    memcpy(floating_in_172.fpr, fpr, sizeof fpr);
    floating_in_172.condition = condition;
    mhx_floating_return floating_out_172;
    environment->call(memory->context, 0x08927dc0u, 0x089372f0u, sp, arguments_172, &floating_in_172, &returned_172, &floating_out_172);
    memcpy(fpr, floating_out_172.fpr, sizeof floating_out_172.fpr);
    condition = floating_out_172.condition;
    gpr[1] = returned_172.at;
    gpr[2] = returned_172.v0;
    gpr[3] = returned_172.v1;
    gpr[4] = returned_172.a0;
    gpr[5] = returned_172.a1;
    gpr[6] = returned_172.a2;
    gpr[7] = returned_172.a3;
    gpr[8] = returned_172.t0;
    gpr[9] = returned_172.t1;
    gpr[10] = returned_172.t2;
    gpr[11] = returned_172.t3;
    gpr[12] = returned_172.t4;
    gpr[13] = returned_172.t5;
    gpr[14] = returned_172.t6;
    gpr[15] = returned_172.t7;
    gpr[24] = returned_172.t8;
    gpr[25] = returned_172.t9;
    fpr[12] = memory->read(memory->context, gpr[21] + 0xfffff680u, 4u);
    block_175: ;
    gpr[17] = gpr[17] + (1u);
    gpr[4] = (gpr[17] ^ 0x80000000u) < 0x80000005u;
    int take_branch_177 = gpr[4] != 0u;
    gpr[18] = gpr[18] + (224u);
    if (take_branch_177) {
        goto block_153;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[24]);
    int take_branch_183 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_183) {
        goto block_191;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_199;
    block_191: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[24]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_199: ;
    int take_branch_199 = gpr[4] == 0u;
    if (take_branch_199) {
        goto block_261;
    }
    fpr[12] = 0u;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[17] = 0u | 0x0u;
    gpr[31] = 0x0893737cu;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_207[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_207;
    mhx_floating_registers floating_in_207;
    memcpy(floating_in_207.fpr, fpr, sizeof fpr);
    floating_in_207.condition = condition;
    mhx_floating_return floating_out_207;
    environment->call(memory->context, 0x088052c8u, 0x0893737cu, sp, arguments_207, &floating_in_207, &returned_207, &floating_out_207);
    memcpy(fpr, floating_out_207.fpr, sizeof floating_out_207.fpr);
    condition = floating_out_207.condition;
    gpr[1] = returned_207.at;
    gpr[2] = returned_207.v0;
    gpr[3] = returned_207.v1;
    gpr[4] = returned_207.a0;
    gpr[5] = returned_207.a1;
    gpr[6] = returned_207.a2;
    gpr[7] = returned_207.a3;
    gpr[8] = returned_207.t0;
    gpr[9] = returned_207.t1;
    gpr[10] = returned_207.t2;
    gpr[11] = returned_207.t3;
    gpr[12] = returned_207.t4;
    gpr[13] = returned_207.t5;
    gpr[14] = returned_207.t6;
    gpr[15] = returned_207.t7;
    gpr[24] = returned_207.t8;
    gpr[25] = returned_207.t9;
    gpr[18] = gpr[2] | 0u;
    int take_branch_210 = gpr[18] == 0u;
    if (take_branch_210) {
        goto block_218;
    }
    gpr[31] = 0x08937390u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_212[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_212;
    mhx_floating_registers floating_in_212;
    memcpy(floating_in_212.fpr, fpr, sizeof fpr);
    floating_in_212.condition = condition;
    mhx_floating_return floating_out_212;
    environment->call(memory->context, 0x088074acu, 0x08937390u, sp, arguments_212, &floating_in_212, &returned_212, &floating_out_212);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 6296u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[18] | 0u;
    block_218: ;
    int take_branch_218 = gpr[17] == 0u;
    memory->write(memory->context, gpr[16] + 0x84u, 4u, gpr[17]);
    if (take_branch_218) {
        goto block_252;
    }
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[17] + 0x68u, 1u, gpr[4] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[5] = 0u | 0x13u;
    memory->write(memory->context, gpr[4] + 0x69u, 1u, gpr[5] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[5] = 0u | 0x4u;
    memory->write(memory->context, gpr[4] + 0x6au, 1u, gpr[5] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[6] = gpr[16] + (44u);
    memory->write(memory->context, gpr[5] + 0x6bu, 1u, gpr[4] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    memory->write(memory->context, gpr[5] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (100u), 2u) & 0xffffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    memory->write(memory->context, gpr[5] + 0x64u, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x88u, 4u, gpr[4]);
    block_252: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (124u), 4u);
    int take_branch_253 = gpr[4] == 0u;
    if (take_branch_253) {
        goto block_261;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (128u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_257 = gpr[5] != gpr[6];
    gpr[5] = 0u | 0x2u;
    if (take_branch_257) {
        goto block_261;
    }
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, 0u);
    block_261: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x18u, 4u);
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

uint32_t mhx_08962210(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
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
        [22] = in->base.saved[6],
        [23] = in->base.saved[7],
        [30] = in->base.saved[8],
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_68 = 0u;
    memory->write(memory->context, sp + 124u, 4u, gpr[22]);
    gpr[22] = gpr[4] | 0u;
    memory->write(memory->context, sp + 100u, 4u, gpr[16]);
    gpr[16] = memory->read(memory->context, gpr[22] + (124u), 4u);
    memory->write(memory->context, sp + 120u, 4u, gpr[21]);
    gpr[21] = memory->read(memory->context, gpr[22] + (120u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[22] + (104u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 128u, 4u, gpr[23]);
    gpr[23] = 0x08a30000u;
    gpr[23] = gpr[23] - 19504u;
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[4]);
    gpr[21] = gpr[21] + (16u);
    gpr[4] = gpr[23] | 0u;
    memory->write(memory->context, sp + 0x60u, 4u, fpr[20]);
    memory->write(memory->context, sp + 104u, 4u, gpr[17]);
    memory->write(memory->context, sp + 108u, 4u, gpr[18]);
    memory->write(memory->context, sp + 112u, 4u, gpr[19]);
    memory->write(memory->context, sp + 116u, 4u, gpr[20]);
    memory->write(memory->context, sp + 132u, 4u, gpr[30]);
    memory->write(memory->context, sp + 136u, 4u, gpr[31]);
    gpr[31] = 0x0896226cu;
    gpr[5] = 0u | 0x18cu;
    const uint32_t arguments_21[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_21;
    mhx_floating_registers floating_in_21;
    memcpy(floating_in_21.fpr, fpr, sizeof fpr);
    floating_in_21.condition = condition;
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08925928u, 0x0896226cu, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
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
    gpr[20] = gpr[2] | 0u;
    gpr[5] = memory->read(memory->context, gpr[22] + (284u), 4u);
    gpr[4] = gpr[20] | 0u;
    gpr[31] = 0x08962280u;
    gpr[6] = 0u | 0x184u;
    const uint32_t arguments_26[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0898c5f4u, 0x08962280u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    gpr[4] = gpr[23] | 0u;
    gpr[31] = 0x0896228cu;
    gpr[5] = 0u | 0x10u;
    const uint32_t arguments_29[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08925928u, 0x0896228cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    gpr[19] = 0xff000000u;
    gpr[4] = gpr[20] & gpr[19];
    gpr[17] = 0x01000000u;
    gpr[4] = gpr[4] >> 8u;
    gpr[18] = 0x10000000u;
    gpr[17] = gpr[17] - 1u;
    memory->write(memory->context, gpr[22] + 0x10cu, 4u, gpr[2]);
    gpr[4] = gpr[4] | gpr[18];
    gpr[6] = gpr[20] & gpr[17];
    gpr[7] = 0x0a000000u;
    memory->write(memory->context, gpr[2] + 0x0u, 4u, gpr[4]);
    gpr[5] = gpr[2] + (4u);
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[5] = gpr[5] + (4u);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[4]);
    memory->write(memory->context, gpr[22] + 0x110u, 4u, gpr[5]);
    gpr[4] = 0x0f000000u;
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = gpr[5] + (4u);
    gpr[5] = 0x0c000000u;
    memory->write(memory->context, sp + 0x34u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[22] + (272u), 4u);
    gpr[5] = 0x089f0000u;
    memory->write(memory->context, sp + 0x30u, 4u, gpr[4]);
    gpr[5] = gpr[5] - 2416u;
    memory->write(memory->context, sp + 0x44u, 4u, gpr[5]);
    gpr[4] = gpr[4] + (4u);
    gpr[5] = 0x08a30000u;
    memory->write(memory->context, sp + 0x40u, 4u, gpr[4]);
    gpr[5] = gpr[5] + (10320u);
    gpr[4] = 0x3f800000u;
    gpr[30] = sp + (16u);
    fpr[20] = gpr[4];
    memory->write(memory->context, sp + 0x48u, 4u, gpr[5]);
    gpr[20] = 0x08000000u;
    block_68: ;
    if (++visits_68 > 32u) abort();
    gpr[4] = (memory->read(memory->context, gpr[16] + (0u), 1u) & 0xffu);
    int take_branch_69 = gpr[4] == 0u;
    if (take_branch_69) {
        gpr[4] = memory->read(memory->context, sp + (60u), 4u);
        goto block_367;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[5] = gpr[4] & gpr[20];
    int take_branch_73 = gpr[5] != 0u;
    if (take_branch_73) {
        gpr[4] = memory->read(memory->context, sp + (60u), 4u);
        goto block_367;
    }
    gpr[5] = memory->read(memory->context, gpr[21] + (28u), 4u);
    gpr[5] = gpr[5] & 0x2000u;
    int take_branch_77 = gpr[5] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_77) {
        goto block_83;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (68u), 2u) & 0xffffu);
    int take_branch_80 = gpr[5] == 0u;
    if (take_branch_80) {
        gpr[4] = memory->read(memory->context, sp + (60u), 4u);
        goto block_367;
    }
    gpr[5] = 0x00010000u;
    block_83: ;
    gpr[5] = gpr[5] + (1921u);
    gpr[5] = gpr[4] & gpr[5];
    int take_branch_85 = gpr[5] == 0u;
    gpr[4] = gpr[4] & 0x4u;
    if (take_branch_85) {
        goto block_333;
    }
    fpr[12] = memory->read(memory->context, gpr[21] + 0x0u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[21] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[21] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    gpr[4] = (memory->read(memory->context, gpr[21] + (25u), 1u) & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[22] + (144u), 4u);
    gpr[4] = gpr[4] << 6u;
    gpr[5] = gpr[5] + gpr[4];
    gpr[4] = gpr[30] | 0u;
    gpr[31] = 0x089623a4u;
    gpr[6] = gpr[30] | 0u;
    const uint32_t arguments_99[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_99;
    mhx_floating_registers floating_in_99;
    memcpy(floating_in_99.fpr, fpr, sizeof fpr);
    floating_in_99.condition = condition;
    mhx_floating_return floating_out_99;
    environment->call(memory->context, 0x08926644u, 0x089623a4u, sp, arguments_99, &floating_in_99, &returned_99, &floating_out_99);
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
    gpr[4] = gpr[30] | 0u;
    gpr[5] = gpr[30] | 0u;
    gpr[31] = 0x089623b4u;
    gpr[6] = 0u | 0x3ffu;
    const uint32_t arguments_103[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_103;
    mhx_floating_registers floating_in_103;
    memcpy(floating_in_103.fpr, fpr, sizeof fpr);
    floating_in_103.condition = condition;
    mhx_floating_return floating_out_103;
    environment->call(memory->context, 0x08928750u, 0x089623b4u, sp, arguments_103, &floating_in_103, &returned_103, &floating_out_103);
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
    gpr[25] = 0xe9000000u;
    gpr[7] = 0xe7000000u;
    gpr[10] = gpr[2] | 0u;
    gpr[25] = gpr[25] - 1u;
    gpr[7] = gpr[7] + (1u);
    gpr[13] = 0x0c000000u;
    gpr[14] = 0x0f000000u;
    gpr[15] = 0xe9000000u;
    int take_branch_113 = (gpr[10] ^ 0x80000000u) < 0x80000000u;
    gpr[24] = 0xe8000000u;
    if (take_branch_113) {
        goto block_366;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[5] = gpr[4] & 0x400u;
    int take_branch_117 = gpr[5] != 0u;
    gpr[5] = gpr[4] & 0x200u;
    if (take_branch_117) {
        goto block_366;
    }
    int take_branch_119 = gpr[5] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_119) {
        goto block_185;
    }
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, gpr[7]);
    gpr[4] = gpr[23] | 0u;
    gpr[31] = 0x08962404u;
    gpr[5] = 0u | 0x28u;
    const uint32_t arguments_123[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_123;
    mhx_floating_registers floating_in_123;
    memcpy(floating_in_123.fpr, fpr, sizeof fpr);
    floating_in_123.condition = condition;
    mhx_floating_return floating_out_123;
    environment->call(memory->context, 0x08925928u, 0x08962404u, sp, arguments_123, &floating_in_123, &returned_123, &floating_out_123);
    memcpy(fpr, floating_out_123.fpr, sizeof floating_out_123.fpr);
    condition = floating_out_123.condition;
    gpr[1] = returned_123.at;
    gpr[2] = returned_123.v0;
    gpr[3] = returned_123.v1;
    gpr[4] = returned_123.a0;
    gpr[5] = returned_123.a1;
    gpr[6] = returned_123.a2;
    gpr[7] = returned_123.a3;
    gpr[8] = returned_123.t0;
    gpr[9] = returned_123.t1;
    gpr[10] = returned_123.t2;
    gpr[11] = returned_123.t3;
    gpr[12] = returned_123.t4;
    gpr[13] = returned_123.t5;
    gpr[14] = returned_123.t6;
    gpr[15] = returned_123.t7;
    gpr[24] = returned_123.t8;
    gpr[25] = returned_123.t9;
    memory->write(memory->context, sp + 0x58u, 4u, gpr[2]);
    gpr[6] = sp + (32u);
    gpr[4] = gpr[22] | 0u;
    gpr[31] = 0x08962418u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_128[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_128;
    mhx_floating_registers floating_in_128;
    memcpy(floating_in_128.fpr, fpr, sizeof fpr);
    floating_in_128.condition = condition;
    mhx_floating_return floating_out_128;
    environment->call(memory->context, 0x08960640u, 0x08962418u, sp, arguments_128, &floating_in_128, &returned_128, &floating_out_128);
    memcpy(fpr, floating_out_128.fpr, sizeof floating_out_128.fpr);
    condition = floating_out_128.condition;
    gpr[1] = returned_128.at;
    gpr[2] = returned_128.v0;
    gpr[3] = returned_128.v1;
    gpr[4] = returned_128.a0;
    gpr[5] = returned_128.a1;
    gpr[6] = returned_128.a2;
    gpr[7] = returned_128.a3;
    gpr[8] = returned_128.t0;
    gpr[9] = returned_128.t1;
    gpr[10] = returned_128.t2;
    gpr[11] = returned_128.t3;
    gpr[12] = returned_128.t4;
    gpr[13] = returned_128.t5;
    gpr[14] = returned_128.t6;
    gpr[15] = returned_128.t7;
    gpr[24] = returned_128.t8;
    gpr[25] = returned_128.t9;
    gpr[25] = 0xe9000000u;
    gpr[4] = gpr[2] | 0u;
    gpr[25] = gpr[25] - 1u;
    gpr[11] = memory->read(memory->context, sp + (88u), 4u);
    gpr[24] = 0xe8000000u;
    gpr[15] = 0xe9000000u;
    gpr[14] = 0x0f000000u;
    int take_branch_137 = gpr[4] == 0u;
    gpr[13] = 0x0c000000u;
    if (take_branch_137) {
        goto block_366;
    }
    gpr[5] = memory->read(memory->context, sp + (56u), 4u);
    gpr[6] = gpr[11] + (4u);
    memory->write(memory->context, gpr[11] + 0x0u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (52u), 4u);
    gpr[7] = gpr[6] + (4u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[5]);
    gpr[6] = 0xe9000000u;
    gpr[5] = gpr[7] + (4u);
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[25]);
    gpr[6] = gpr[6] + (128u);
    gpr[7] = gpr[4] & gpr[19];
    gpr[8] = gpr[5] + (4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[5] = gpr[7] >> 8u;
    gpr[5] = gpr[5] | gpr[18];
    gpr[4] = gpr[4] & gpr[17];
    gpr[6] = gpr[8] + (4u);
    memory->write(memory->context, gpr[8] + 0x0u, 4u, gpr[5]);
    gpr[4] = gpr[4] | gpr[20];
    gpr[5] = gpr[6] + (4u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[4]);
    gpr[4] = gpr[5] & gpr[19];
    gpr[4] = gpr[4] >> 8u;
    gpr[6] = memory->read(memory->context, sp + (32u), 4u);
    gpr[4] = gpr[4] | gpr[18];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[4]);
    gpr[4] = gpr[5] & gpr[17];
    gpr[6] = memory->read(memory->context, sp + (32u), 4u);
    gpr[4] = gpr[4] | gpr[20];
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[24]);
    gpr[4] = gpr[5] + (4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[15]);
    gpr[4] = gpr[4] + (4u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[14]);
    gpr[4] = gpr[4] + (4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[13]);
    gpr[4] = memory->read(memory->context, sp + (68u), 4u);
    gpr[6] = memory->read(memory->context, sp + (32u), 4u);
    gpr[5] = gpr[11] | 0u;
    gpr[31] = 0x089624e8u;
    gpr[7] = 0u | 0x3u;
    const uint32_t arguments_180[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_180;
    mhx_floating_registers floating_in_180;
    memcpy(floating_in_180.fpr, fpr, sizeof fpr);
    floating_in_180.condition = condition;
    mhx_floating_return floating_out_180;
    environment->call(memory->context, 0x0897d80cu, 0x089624e8u, sp, arguments_180, &floating_in_180, &returned_180, &floating_out_180);
    memcpy(fpr, floating_out_180.fpr, sizeof floating_out_180.fpr);
    condition = floating_out_180.condition;
    gpr[1] = returned_180.at;
    gpr[2] = returned_180.v0;
    gpr[3] = returned_180.v1;
    gpr[4] = returned_180.a0;
    gpr[5] = returned_180.a1;
    gpr[6] = returned_180.a2;
    gpr[7] = returned_180.a3;
    gpr[8] = returned_180.t0;
    gpr[9] = returned_180.t1;
    gpr[10] = returned_180.t2;
    gpr[11] = returned_180.t3;
    gpr[12] = returned_180.t4;
    gpr[13] = returned_180.t5;
    gpr[14] = returned_180.t6;
    gpr[15] = returned_180.t7;
    gpr[24] = returned_180.t8;
    gpr[25] = returned_180.t9;
    gpr[4] = memory->read(memory->context, sp + (60u), 4u);
    goto block_367;
    block_185: ;
    gpr[3] = memory->read(memory->context, sp + (52u), 4u);
    gpr[4] = gpr[4] & gpr[5];
    int take_branch_187 = gpr[4] == 0u;
    gpr[12] = memory->read(memory->context, sp + (56u), 4u);
    if (take_branch_187) {
        goto block_296;
    }
    memory->write(memory->context, sp + 0x34u, 4u, gpr[3]);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[12]);
    gpr[4] = 0x21000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x60u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x70u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, gpr[7]);
    gpr[4] = gpr[23] | 0u;
    gpr[31] = 0x0896252cu;
    gpr[5] = 0u | 0x48u;
    const uint32_t arguments_197[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_197;
    mhx_floating_registers floating_in_197;
    memcpy(floating_in_197.fpr, fpr, sizeof fpr);
    floating_in_197.condition = condition;
    mhx_floating_return floating_out_197;
    environment->call(memory->context, 0x08925928u, 0x0896252cu, sp, arguments_197, &floating_in_197, &returned_197, &floating_out_197);
    memcpy(fpr, floating_out_197.fpr, sizeof floating_out_197.fpr);
    condition = floating_out_197.condition;
    gpr[1] = returned_197.at;
    gpr[2] = returned_197.v0;
    gpr[3] = returned_197.v1;
    gpr[4] = returned_197.a0;
    gpr[5] = returned_197.a1;
    gpr[6] = returned_197.a2;
    gpr[7] = returned_197.a3;
    gpr[8] = returned_197.t0;
    gpr[9] = returned_197.t1;
    gpr[10] = returned_197.t2;
    gpr[11] = returned_197.t3;
    gpr[12] = returned_197.t4;
    gpr[13] = returned_197.t5;
    gpr[14] = returned_197.t6;
    gpr[15] = returned_197.t7;
    gpr[24] = returned_197.t8;
    gpr[25] = returned_197.t9;
    memory->write(memory->context, sp + 0x54u, 4u, gpr[2]);
    gpr[4] = gpr[23] | 0u;
    gpr[31] = 0x0896253cu;
    gpr[5] = 0u | 0xcu;
    const uint32_t arguments_201[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_201;
    mhx_floating_registers floating_in_201;
    memcpy(floating_in_201.fpr, fpr, sizeof fpr);
    floating_in_201.condition = condition;
    mhx_floating_return floating_out_201;
    environment->call(memory->context, 0x08925928u, 0x0896253cu, sp, arguments_201, &floating_in_201, &returned_201, &floating_out_201);
    memcpy(fpr, floating_out_201.fpr, sizeof floating_out_201.fpr);
    condition = floating_out_201.condition;
    gpr[1] = returned_201.at;
    gpr[2] = returned_201.v0;
    gpr[3] = returned_201.v1;
    gpr[4] = returned_201.a0;
    gpr[5] = returned_201.a1;
    gpr[6] = returned_201.a2;
    gpr[7] = returned_201.a3;
    gpr[8] = returned_201.t0;
    gpr[9] = returned_201.t1;
    gpr[10] = returned_201.t2;
    gpr[11] = returned_201.t3;
    gpr[12] = returned_201.t4;
    gpr[13] = returned_201.t5;
    gpr[14] = returned_201.t6;
    gpr[15] = returned_201.t7;
    gpr[24] = returned_201.t8;
    gpr[25] = returned_201.t9;
    memory->write(memory->context, sp + 0x50u, 4u, gpr[2]);
    gpr[6] = sp + (36u);
    gpr[4] = gpr[22] | 0u;
    gpr[31] = 0x08962550u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_206[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_206;
    mhx_floating_registers floating_in_206;
    memcpy(floating_in_206.fpr, fpr, sizeof fpr);
    floating_in_206.condition = condition;
    mhx_floating_return floating_out_206;
    environment->call(memory->context, 0x08960640u, 0x08962550u, sp, arguments_206, &floating_in_206, &returned_206, &floating_out_206);
    memcpy(fpr, floating_out_206.fpr, sizeof floating_out_206.fpr);
    condition = floating_out_206.condition;
    gpr[1] = returned_206.at;
    gpr[2] = returned_206.v0;
    gpr[3] = returned_206.v1;
    gpr[4] = returned_206.a0;
    gpr[5] = returned_206.a1;
    gpr[6] = returned_206.a2;
    gpr[7] = returned_206.a3;
    gpr[8] = returned_206.t0;
    gpr[9] = returned_206.t1;
    gpr[10] = returned_206.t2;
    gpr[11] = returned_206.t3;
    gpr[12] = returned_206.t4;
    gpr[13] = returned_206.t5;
    gpr[14] = returned_206.t6;
    gpr[15] = returned_206.t7;
    gpr[24] = returned_206.t8;
    gpr[25] = returned_206.t9;
    gpr[12] = memory->read(memory->context, sp + (56u), 4u);
    gpr[3] = memory->read(memory->context, sp + (52u), 4u);
    gpr[11] = gpr[2] | 0u;
    gpr[4] = memory->read(memory->context, sp + (80u), 4u);
    gpr[25] = 0xe9000000u;
    gpr[25] = gpr[25] - 1u;
    gpr[2] = memory->read(memory->context, sp + (84u), 4u);
    gpr[24] = 0xe8000000u;
    gpr[15] = 0xe9000000u;
    gpr[14] = 0x0f000000u;
    int take_branch_218 = gpr[11] == 0u;
    gpr[13] = 0x0c000000u;
    if (take_branch_218) {
        goto block_366;
    }
    gpr[5] = gpr[11] & gpr[19];
    gpr[5] = gpr[5] >> 8u;
    gpr[5] = gpr[5] | gpr[18];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = gpr[11] & gpr[17];
    gpr[6] = gpr[4] + (4u);
    gpr[5] = gpr[5] | gpr[20];
    gpr[7] = gpr[6] + (4u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[5]);
    gpr[5] = gpr[7] & gpr[19];
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = memory->read(memory->context, sp + (36u), 4u);
    gpr[5] = gpr[5] | gpr[18];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[5]);
    gpr[5] = gpr[7] & gpr[17];
    gpr[6] = memory->read(memory->context, sp + (36u), 4u);
    gpr[5] = gpr[5] | gpr[20];
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[5]);
    gpr[5] = 0x0b000000u;
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[5]);
    memory->write(memory->context, gpr[2] + 0x0u, 4u, gpr[12]);
    gpr[5] = gpr[2] + (4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[3]);
    gpr[5] = gpr[5] + (4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[25]);
    gpr[6] = 0xe9000000u;
    gpr[5] = gpr[5] + (4u);
    gpr[6] = gpr[6] + (127u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = 0xdc810000u;
    gpr[5] = gpr[5] + (4u);
    gpr[6] = gpr[6] - 32767u;
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[7] = 0x1d000000u;
    gpr[5] = gpr[5] + (4u);
    gpr[7] = gpr[7] + (1u);
    gpr[8] = gpr[4] & gpr[19];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[7]);
    gpr[7] = gpr[8] >> 8u;
    gpr[5] = gpr[5] + (4u);
    gpr[7] = gpr[7] | gpr[18];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[7]);
    gpr[4] = gpr[4] & gpr[17];
    gpr[8] = 0x0a000000u;
    gpr[5] = gpr[5] + (4u);
    gpr[4] = gpr[4] | gpr[8];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[5] = gpr[5] + (4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[24]);
    gpr[8] = 0xdc810000u;
    gpr[5] = gpr[5] + (4u);
    gpr[8] = gpr[8] - 32766u;
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[8]);
    gpr[5] = gpr[5] + (4u);
    gpr[8] = 0x1d000000u;
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[8]);
    gpr[5] = gpr[5] + (4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[7]);
    gpr[5] = gpr[5] + (4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = gpr[5] + (4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[15]);
    gpr[4] = gpr[4] + (4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[6]);
    gpr[4] = gpr[4] + (4u);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[14]);
    gpr[4] = gpr[4] + (4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[13]);
    gpr[4] = memory->read(memory->context, sp + (68u), 4u);
    gpr[6] = memory->read(memory->context, sp + (36u), 4u);
    gpr[5] = gpr[2] | 0u;
    gpr[31] = 0x089626a8u;
    gpr[7] = 0u | 0x3u;
    const uint32_t arguments_292[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_292;
    mhx_floating_registers floating_in_292;
    memcpy(floating_in_292.fpr, fpr, sizeof fpr);
    floating_in_292.condition = condition;
    mhx_floating_return floating_out_292;
    environment->call(memory->context, 0x0897d80cu, 0x089626a8u, sp, arguments_292, &floating_in_292, &returned_292, &floating_out_292);
    memcpy(fpr, floating_out_292.fpr, sizeof floating_out_292.fpr);
    condition = floating_out_292.condition;
    gpr[1] = returned_292.at;
    gpr[2] = returned_292.v0;
    gpr[3] = returned_292.v1;
    gpr[4] = returned_292.a0;
    gpr[5] = returned_292.a1;
    gpr[6] = returned_292.a2;
    gpr[7] = returned_292.a3;
    gpr[8] = returned_292.t0;
    gpr[9] = returned_292.t1;
    gpr[10] = returned_292.t2;
    gpr[11] = returned_292.t3;
    gpr[12] = returned_292.t4;
    gpr[13] = returned_292.t5;
    gpr[14] = returned_292.t6;
    gpr[15] = returned_292.t7;
    gpr[24] = returned_292.t8;
    gpr[25] = returned_292.t9;
    gpr[4] = memory->read(memory->context, sp + (60u), 4u);
    goto block_367;
    block_296: ;
    memory->write(memory->context, sp + 0x5cu, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x34u, 4u, gpr[3]);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[12]);
    gpr[4] = gpr[23] | 0u;
    gpr[31] = 0x089626c8u;
    gpr[5] = 0u | 0x10u;
    const uint32_t arguments_300[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_300;
    mhx_floating_registers floating_in_300;
    memcpy(floating_in_300.fpr, fpr, sizeof fpr);
    floating_in_300.condition = condition;
    mhx_floating_return floating_out_300;
    environment->call(memory->context, 0x08925928u, 0x089626c8u, sp, arguments_300, &floating_in_300, &returned_300, &floating_out_300);
    memcpy(fpr, floating_out_300.fpr, sizeof floating_out_300.fpr);
    condition = floating_out_300.condition;
    gpr[1] = returned_300.at;
    gpr[2] = returned_300.v0;
    gpr[3] = returned_300.v1;
    gpr[4] = returned_300.a0;
    gpr[5] = returned_300.a1;
    gpr[6] = returned_300.a2;
    gpr[7] = returned_300.a3;
    gpr[8] = returned_300.t0;
    gpr[9] = returned_300.t1;
    gpr[10] = returned_300.t2;
    gpr[11] = returned_300.t3;
    gpr[12] = returned_300.t4;
    gpr[13] = returned_300.t5;
    gpr[14] = returned_300.t6;
    gpr[15] = returned_300.t7;
    gpr[24] = returned_300.t8;
    gpr[25] = returned_300.t9;
    memory->write(memory->context, sp + 0x4cu, 4u, gpr[2]);
    gpr[6] = sp + (40u);
    gpr[4] = gpr[22] | 0u;
    gpr[31] = 0x089626dcu;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_305[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_305;
    mhx_floating_registers floating_in_305;
    memcpy(floating_in_305.fpr, fpr, sizeof fpr);
    floating_in_305.condition = condition;
    mhx_floating_return floating_out_305;
    environment->call(memory->context, 0x08960640u, 0x089626dcu, sp, arguments_305, &floating_in_305, &returned_305, &floating_out_305);
    memcpy(fpr, floating_out_305.fpr, sizeof floating_out_305.fpr);
    condition = floating_out_305.condition;
    gpr[1] = returned_305.at;
    gpr[2] = returned_305.v0;
    gpr[3] = returned_305.v1;
    gpr[4] = returned_305.a0;
    gpr[5] = returned_305.a1;
    gpr[6] = returned_305.a2;
    gpr[7] = returned_305.a3;
    gpr[8] = returned_305.t0;
    gpr[9] = returned_305.t1;
    gpr[10] = returned_305.t2;
    gpr[11] = returned_305.t3;
    gpr[12] = returned_305.t4;
    gpr[13] = returned_305.t5;
    gpr[14] = returned_305.t6;
    gpr[15] = returned_305.t7;
    gpr[24] = returned_305.t8;
    gpr[25] = returned_305.t9;
    gpr[12] = memory->read(memory->context, sp + (56u), 4u);
    gpr[3] = memory->read(memory->context, sp + (52u), 4u);
    gpr[9] = memory->read(memory->context, sp + (76u), 4u);
    gpr[4] = gpr[2] | 0u;
    int take_branch_311 = gpr[4] == 0u;
    gpr[10] = memory->read(memory->context, sp + (92u), 4u);
    if (take_branch_311) {
        goto block_366;
    }
    memory->write(memory->context, gpr[9] + 0x0u, 4u, gpr[12]);
    gpr[5] = gpr[9] + (4u);
    gpr[6] = gpr[4] & gpr[19];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[3]);
    gpr[6] = gpr[6] >> 8u;
    gpr[5] = gpr[5] + (4u);
    gpr[6] = gpr[6] | gpr[18];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[4] = gpr[4] & gpr[17];
    gpr[5] = gpr[5] + (4u);
    gpr[4] = gpr[4] | gpr[20];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (72u), 4u);
    gpr[6] = memory->read(memory->context, sp + (40u), 4u);
    gpr[5] = gpr[9] | 0u;
    gpr[31] = 0x08962738u;
    gpr[7] = gpr[10] | 0u;
    const uint32_t arguments_328[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_328;
    mhx_floating_registers floating_in_328;
    memcpy(floating_in_328.fpr, fpr, sizeof fpr);
    floating_in_328.condition = condition;
    mhx_floating_return floating_out_328;
    environment->call(memory->context, 0x0895cf00u, 0x08962738u, sp, arguments_328, &floating_in_328, &returned_328, &floating_out_328);
    memcpy(fpr, floating_out_328.fpr, sizeof floating_out_328.fpr);
    condition = floating_out_328.condition;
    gpr[1] = returned_328.at;
    gpr[2] = returned_328.v0;
    gpr[3] = returned_328.v1;
    gpr[4] = returned_328.a0;
    gpr[5] = returned_328.a1;
    gpr[6] = returned_328.a2;
    gpr[7] = returned_328.a3;
    gpr[8] = returned_328.t0;
    gpr[9] = returned_328.t1;
    gpr[10] = returned_328.t2;
    gpr[11] = returned_328.t3;
    gpr[12] = returned_328.t4;
    gpr[13] = returned_328.t5;
    gpr[14] = returned_328.t6;
    gpr[15] = returned_328.t7;
    gpr[24] = returned_328.t8;
    gpr[25] = returned_328.t9;
    gpr[4] = memory->read(memory->context, sp + (60u), 4u);
    goto block_367;
    block_333: ;
    int take_branch_333 = gpr[4] == 0u;
    gpr[4] = 0x1d000000u;
    if (take_branch_333) {
        goto block_340;
    }
    gpr[4] = gpr[4] + (1u);
    gpr[5] = memory->read(memory->context, gpr[16] + (4u), 4u);
    memory->write(memory->context, gpr[16] + 0x60u, 4u, gpr[4]);
    gpr[4] = gpr[5] & 0x4000u;
    goto block_344;
    block_340: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[5] = 0x1d000000u;
    memory->write(memory->context, gpr[16] + 0x60u, 4u, gpr[5]);
    gpr[4] = gpr[4] & 0x4000u;
    block_344: ;
    int take_branch_344 = gpr[4] == 0u;
    gpr[6] = sp + (44u);
    if (take_branch_344) {
        goto block_348;
    }
    gpr[4] = 0u | 0xeu;
    memory->write(memory->context, gpr[16] + 0x2u, 1u, gpr[4] & 0xffu);
    block_348: ;
    gpr[4] = gpr[22] | 0u;
    gpr[31] = 0x0896278cu;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_349[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_349;
    mhx_floating_registers floating_in_349;
    memcpy(floating_in_349.fpr, fpr, sizeof fpr);
    floating_in_349.condition = condition;
    mhx_floating_return floating_out_349;
    environment->call(memory->context, 0x08960640u, 0x0896278cu, sp, arguments_349, &floating_in_349, &returned_349, &floating_out_349);
    memcpy(fpr, floating_out_349.fpr, sizeof floating_out_349.fpr);
    condition = floating_out_349.condition;
    gpr[1] = returned_349.at;
    gpr[2] = returned_349.v0;
    gpr[3] = returned_349.v1;
    gpr[4] = returned_349.a0;
    gpr[5] = returned_349.a1;
    gpr[6] = returned_349.a2;
    gpr[7] = returned_349.a3;
    gpr[8] = returned_349.t0;
    gpr[9] = returned_349.t1;
    gpr[10] = returned_349.t2;
    gpr[11] = returned_349.t3;
    gpr[12] = returned_349.t4;
    gpr[13] = returned_349.t5;
    gpr[14] = returned_349.t6;
    gpr[15] = returned_349.t7;
    gpr[24] = returned_349.t8;
    gpr[25] = returned_349.t9;
    gpr[4] = gpr[2] | 0u;
    int take_branch_352 = gpr[4] == 0u;
    gpr[5] = gpr[4] & gpr[19];
    if (take_branch_352) {
        goto block_366;
    }
    gpr[6] = memory->read(memory->context, sp + (48u), 4u);
    gpr[5] = gpr[5] >> 8u;
    gpr[5] = gpr[5] | gpr[18];
    gpr[7] = memory->read(memory->context, sp + (64u), 4u);
    gpr[4] = gpr[4] & gpr[17];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[5]);
    gpr[4] = gpr[4] | gpr[20];
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (44u), 4u);
    gpr[5] = gpr[4] + (4u);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[5]);
    block_366: ;
    gpr[4] = memory->read(memory->context, sp + (60u), 4u);
    block_367: ;
    gpr[16] = gpr[16] + (240u);
    gpr[4] = gpr[4] - 1u;
    gpr[21] = gpr[21] + (80u);
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[4]);
    gpr[13] = 0x0c000000u;
    int take_branch_372 = gpr[4] != 0u;
    gpr[14] = 0x0f000000u;
    if (take_branch_372) {
        goto block_68;
    }
    gpr[4] = memory->read(memory->context, sp + (48u), 4u);
    gpr[5] = memory->read(memory->context, sp + (64u), 4u);
    memory->write(memory->context, gpr[22] + 0x110u, 4u, gpr[4]);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[14]);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[13]);
    fpr[20] = memory->read(memory->context, sp + 0x60u, 4u);
    (void)memory->read(memory->context, sp + 100u, 4u);
    (void)memory->read(memory->context, sp + 104u, 4u);
    (void)memory->read(memory->context, sp + 108u, 4u);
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

uint32_t mhx_0898c72c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    int take_branch_0 = gpr[6] == 0u;
    if (take_branch_0) {
        goto block_4;
    }
    gpr[8] = gpr[6] - 1u;
    goto block_6;
    block_4: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
    block_6: ;
    if (++visits_6 > 32u) abort();
    gpr[7] = gpr[6] | 0u;
    int take_branch_7 = gpr[7] == 0u;
    gpr[6] = gpr[8] | 0u;
    if (take_branch_7) {
        goto block_21;
    }
    gpr[7] = ((memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[9] = ((memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_11 = gpr[7] != gpr[9];
    if (take_branch_11) {
        gpr[2] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
        goto block_22;
    }
    int take_branch_13 = gpr[8] == 0u;
    if (take_branch_13) {
        gpr[2] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
        goto block_22;
    }
    int take_branch_15 = gpr[7] == 0u;
    if (take_branch_15) {
        gpr[2] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
        goto block_22;
    }
    gpr[4] = gpr[4] + (1u);
    gpr[5] = gpr[5] + (1u);
    gpr[8] = gpr[6] - 1u;
    goto block_6;
    block_21: ;
    gpr[2] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    block_22: ;
    gpr[4] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    gpr[2] = gpr[2] - gpr[4];
    return gpr[2];
}

uint32_t mhx_0883eac0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [19] = in->base.saved[3],
        [20] = in->base.saved[4],
        [21] = in->base.saved[5],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 148u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = 0x41200000u;
    memory->write(memory->context, sp + 0x90u, 4u, fpr[22]);
    fpr[22] = gpr[4];
    memory->write(memory->context, sp + 0x8cu, 4u, fpr[20]);
    fpr[20] = 0u;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[22]));
    memory->write(memory->context, sp + 0x28u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    gpr[4] = 0xc1300000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 156u, 4u, gpr[18]);
    gpr[4] = memory->read(memory->context, gpr[16] + (764u), 4u);
    memory->write(memory->context, sp + 160u, 4u, gpr[19]);
    memory->write(memory->context, sp + 164u, 4u, gpr[20]);
    memory->write(memory->context, sp + 168u, 4u, gpr[21]);
    gpr[21] = sp + (32u);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[12]);
    gpr[20] = sp + (48u);
    gpr[19] = sp + (64u);
    gpr[18] = sp + (80u);
    memory->write(memory->context, sp + 152u, 4u, gpr[17]);
    gpr[17] = sp + (136u);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[20]);
    gpr[5] = gpr[21] | 0u;
    gpr[6] = gpr[20] | 0u;
    gpr[7] = 0u | 0x3u;
    gpr[8] = 0u | 0x2u;
    gpr[9] = gpr[19] | 0u;
    gpr[10] = gpr[18] | 0u;
    memory->write(memory->context, sp + 172u, 4u, gpr[31]);
    gpr[31] = 0x0883eb5cu;
    gpr[11] = gpr[17] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08905a08u, 0x0883eb5cu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    int take_branch_39 = gpr[2] == 0u;
    if (take_branch_39) {
        goto block_82;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[4] = 0x40a00000u;
    fpr[13] = gpr[4];
    fpr[14] = memory->read(memory->context, sp + 0x44u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x38cu, 4u, fpr[14]);
    gpr[4] = 0x3f800000u;
    fpr[14] = gpr[4];
    memory->write(memory->context, sp + 0x28u, 4u, fpr[20]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[14]));
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[22]);
    gpr[4] = memory->read(memory->context, gpr[16] + (764u), 4u);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[20]);
    gpr[5] = gpr[21] | 0u;
    gpr[6] = gpr[20] | 0u;
    gpr[7] = 0u | 0x3u;
    gpr[9] = gpr[19] | 0u;
    gpr[10] = gpr[18] | 0u;
    gpr[11] = gpr[17] | 0u;
    gpr[31] = 0x0883ebc8u;
    gpr[8] = 0x00010000u;
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x08905a08u, 0x0883ebc8u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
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
    int take_branch_66 = gpr[2] == 0u;
    if (take_branch_66) {
        goto block_82;
    }
    fpr[12] = memory->read(memory->context, sp + 0x40u, 4u);
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x388u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x8cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x90u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    (void)memory->read(memory->context, sp + 160u, 4u);
    (void)memory->read(memory->context, sp + 164u, 4u);
    (void)memory->read(memory->context, sp + 168u, 4u);
    (void)memory->read(memory->context, sp + 172u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_82: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x8cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x90u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    (void)memory->read(memory->context, sp + 160u, 4u);
    (void)memory->read(memory->context, sp + 164u, 4u);
    (void)memory->read(memory->context, sp + 168u, 4u);
    (void)memory->read(memory->context, sp + 172u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0883f110(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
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
        [23] = in->base.saved[7],
        [30] = in->base.saved[8],
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_49 = 0u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (105u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x94u, 4u, fpr[20]);
    memory->write(memory->context, sp + 152u, 4u, gpr[16]);
    memory->write(memory->context, sp + 156u, 4u, gpr[17]);
    memory->write(memory->context, sp + 160u, 4u, gpr[18]);
    memory->write(memory->context, sp + 164u, 4u, gpr[19]);
    memory->write(memory->context, sp + 168u, 4u, gpr[20]);
    memory->write(memory->context, sp + 172u, 4u, gpr[21]);
    memory->write(memory->context, sp + 176u, 4u, gpr[22]);
    memory->write(memory->context, sp + 180u, 4u, gpr[23]);
    memory->write(memory->context, sp + 184u, 4u, gpr[30]);
    memory->write(memory->context, sp + 188u, 4u, gpr[31]);
    int take_branch_13 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_13) {
        goto block_69;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (865u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[4] = gpr[4] & 0x8u;
    int take_branch_17 = gpr[4] == 0u;
    if (take_branch_17) {
        goto block_69;
    }
    fpr[20] = memory->read(memory->context, gpr[16] + 0x154u, 4u);
    gpr[4] = 0x40060000u;
    gpr[4] = gpr[4] | 0x6666u;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[12] = gpr[4];
    fpr[14] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[20] = mhx_bits32(mhx_float32(fpr[20]) - mhx_float32(fpr[12]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x158u, 4u);
    fpr[16] = 0u;
    gpr[4] = 0x40a00000u;
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x38u, 4u, fpr[16]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    fpr[12] = gpr[4];
    gpr[30] = 0u | 0x0u;
    gpr[4] = 0x40c00000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[12]));
    gpr[23] = sp + (48u);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[16]);
    gpr[22] = sp + (60u);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[21] = 0u | 0x8000u;
    memory->write(memory->context, sp + 0x40u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x44u, 4u, fpr[16]);
    gpr[20] = sp + (72u);
    gpr[19] = sp + (84u);
    gpr[18] = sp + (140u);
    gpr[17] = sp + (144u);
    block_49: ;
    if (++visits_49 > 32u) abort();
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[23] | 0u;
    gpr[6] = gpr[22] | 0u;
    gpr[7] = 0u - 1u;
    gpr[8] = gpr[21] | 0u;
    gpr[9] = gpr[20] | 0u;
    gpr[10] = gpr[19] | 0u;
    gpr[11] = gpr[18] | 0u;
    gpr[31] = 0x0883f1fcu;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[17]);
    const uint32_t arguments_57[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x0880d45cu, 0x0883f1fcu, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    int take_branch_59 = gpr[2] == 0u;
    if (take_branch_59) {
        fpr[12] = memory->read(memory->context, sp + 0x30u, 4u);
        goto block_64;
    }
    gpr[31] = 0x0883f20cu;
    gpr[4] = memory->read(memory->context, sp + (144u), 4u);
    const uint32_t arguments_61[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x089331dcu, 0x0883f20cu, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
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
    fpr[12] = memory->read(memory->context, sp + 0x30u, 4u);
    block_64: ;
    gpr[30] = gpr[30] + (1u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    gpr[4] = gpr[30] < 0x00000003u;
    int take_branch_67 = gpr[4] != 0u;
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    if (take_branch_67) {
        goto block_49;
    }
    block_69: ;
    fpr[20] = memory->read(memory->context, sp + 0x94u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    (void)memory->read(memory->context, sp + 160u, 4u);
    (void)memory->read(memory->context, sp + 164u, 4u);
    (void)memory->read(memory->context, sp + 168u, 4u);
    (void)memory->read(memory->context, sp + 172u, 4u);
    (void)memory->read(memory->context, sp + 176u, 4u);
    (void)memory->read(memory->context, sp + 180u, 4u);
    (void)memory->read(memory->context, sp + 184u, 4u);
    (void)memory->read(memory->context, sp + 188u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08808994(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    uint32_t visits_25 = 0u;
    gpr[6] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[8] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 40u, 4u, gpr[16]);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[6]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[7]);
    gpr[6] = memory->read(memory->context, gpr[5] + (16u), 4u);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[8]);
    gpr[5] = memory->read(memory->context, gpr[5] + (20u), 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    memory->write(memory->context, sp + 44u, 4u, gpr[17]);
    memory->write(memory->context, sp + 48u, 4u, gpr[18]);
    memory->write(memory->context, sp + 52u, 4u, gpr[19]);
    gpr[19] = 0u | 0x0u;
    gpr[18] = 0u | 0x17u;
    gpr[17] = sp + (16u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    memory->write(memory->context, sp + 56u, 4u, gpr[20]);
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    block_25: ;
    if (++visits_25 > 32u) abort();
    int take_branch_25 = gpr[4] == gpr[18];
    gpr[4] = gpr[16] | 0u;
    if (take_branch_25) {
        goto block_47;
    }
    gpr[31] = 0x08808a08u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x08808a74u, 0x08808a08u, sp, arguments_27, &returned_27);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    if (take_branch_30) {
        goto block_45;
    }
    gpr[5] = gpr[4] | 0u;
    gpr[31] = 0x08808a20u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x08808e54u, 0x08808a20u, sp, arguments_33, &returned_33);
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
    gpr[4] = gpr[2] << 2u;
    gpr[4] = gpr[2] + gpr[4];
    gpr[5] = ((gpr[4] ^ 0x80000000u) >> 3u) - (0x80000000u >> 3u);
    gpr[5] = gpr[5] >> 29u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = memory->read(memory->context, sp + (16u), 4u);
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 3u) - (0x80000000u >> 3u);
    gpr[19] = gpr[19] + gpr[4];
    gpr[4] = gpr[5] + gpr[20];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    block_45: ;
    gpr[4] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    goto block_25;
    block_47: ;
    gpr[2] = gpr[19] & 0xffffu;
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    return gpr[2];
}

uint32_t mhx_08925284(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
    gpr[16] = gpr[6] | 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[6] = (memory->read(memory->context, gpr[16] + (3u), 1u) & 0xffu);
    gpr[18] = gpr[4] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[5] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (2u), 1u) & 0xffu);
    gpr[5] = gpr[6] << 16u;
    gpr[4] = gpr[4] << 8u;
    gpr[6] = (memory->read(memory->context, gpr[16] + (1u), 1u) & 0xffu);
    gpr[4] = gpr[5] + gpr[4];
    gpr[6] = gpr[4] + gpr[6];
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[20] = gpr[7] & 0xffu;
    gpr[19] = gpr[8] & 0xffu;
    gpr[4] = gpr[18] | 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[31] = 0x089252dcu;
    gpr[5] = gpr[20] | 0u;
    const uint32_t arguments_20[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08925354u, 0x089252dcu, sp, arguments_20, &returned_20);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_23 = gpr[4] != 0u;
    if (take_branch_23) {
        memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[17]);
        goto block_34;
    }
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[16] | 0u;
    gpr[6] = gpr[20] | 0u;
    gpr[31] = 0x089252fcu;
    gpr[7] = gpr[19] | 0u;
    const uint32_t arguments_28[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x089254fcu, 0x089252fcu, sp, arguments_28, &returned_28);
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
    int take_branch_31 = gpr[4] == 0u;
    if (take_branch_31) {
        goto block_43;
    }
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[17]);
    block_34: ;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
    block_43: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_0894d068(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x0u, 4u);
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_5 = in->base.base.registers.a2 & 0xffffu;
    uint32_t value_6 = value_2;
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    uint32_t value_8 = value_4;
    memory->write(memory->context, sp + 0x1cu, 4u, value_6);
    uint32_t value_10 = value_7;
    memory->write(memory->context, sp + 0x20u, 4u, value_8);
    memory->write(memory->context, sp + 0x24u, 4u, value_10);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    uint32_t value_16 = sp + (28u);
    const uint32_t arguments_14[4] = { in->base.base.registers.a0, value_16, value_10, in->base.base.registers.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_2, value_4, value_7, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0894cf58u, 0x0894d0a8u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = 0u | 0xc000u;
    int take_branch_17 = value_5 != value_17;
    uint32_t value_19 = returned_14.v0 | 0u;
    if (take_branch_17) {
        uint32_t value_26 = value_19 | 0u;
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        in->floating.fpr[0] = floating_out_14.fpr[0];
        in->floating.fpr[1] = floating_out_14.fpr[1];
        in->floating.fpr[2] = floating_out_14.fpr[2];
        in->floating.fpr[3] = floating_out_14.fpr[3];
        in->floating.fpr[4] = floating_out_14.fpr[4];
        in->floating.fpr[5] = floating_out_14.fpr[5];
        in->floating.fpr[6] = floating_out_14.fpr[6];
        in->floating.fpr[7] = floating_out_14.fpr[7];
        in->floating.fpr[8] = floating_out_14.fpr[8];
        in->floating.fpr[9] = floating_out_14.fpr[9];
        in->floating.fpr[10] = floating_out_14.fpr[10];
        in->floating.fpr[11] = floating_out_14.fpr[11];
        in->floating.fpr[12] = floating_out_14.fpr[12];
        in->floating.fpr[13] = floating_out_14.fpr[13];
        in->floating.fpr[14] = floating_out_14.fpr[14];
        in->floating.fpr[15] = floating_out_14.fpr[15];
        in->floating.fpr[16] = floating_out_14.fpr[16];
        in->floating.fpr[17] = floating_out_14.fpr[17];
        in->floating.fpr[18] = floating_out_14.fpr[18];
        in->floating.fpr[19] = floating_out_14.fpr[19];
        in->floating.condition = floating_out_14.condition;
        return value_26;
    }
    int take_branch_19 = value_19 == 0u;
    if (take_branch_19) {
        uint32_t value_26 = value_19 | 0u;
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        in->floating.fpr[0] = floating_out_14.fpr[0];
        in->floating.fpr[1] = floating_out_14.fpr[1];
        in->floating.fpr[2] = floating_out_14.fpr[2];
        in->floating.fpr[3] = floating_out_14.fpr[3];
        in->floating.fpr[4] = floating_out_14.fpr[4];
        in->floating.fpr[5] = floating_out_14.fpr[5];
        in->floating.fpr[6] = floating_out_14.fpr[6];
        in->floating.fpr[7] = floating_out_14.fpr[7];
        in->floating.fpr[8] = floating_out_14.fpr[8];
        in->floating.fpr[9] = floating_out_14.fpr[9];
        in->floating.fpr[10] = floating_out_14.fpr[10];
        in->floating.fpr[11] = floating_out_14.fpr[11];
        in->floating.fpr[12] = floating_out_14.fpr[12];
        in->floating.fpr[13] = floating_out_14.fpr[13];
        in->floating.fpr[14] = floating_out_14.fpr[14];
        in->floating.fpr[15] = floating_out_14.fpr[15];
        in->floating.fpr[16] = floating_out_14.fpr[16];
        in->floating.fpr[17] = floating_out_14.fpr[17];
        in->floating.fpr[18] = floating_out_14.fpr[18];
        in->floating.fpr[19] = floating_out_14.fpr[19];
        in->floating.condition = floating_out_14.condition;
        return value_26;
    }
    uint32_t value_22 = memory->read(memory->context, value_19 + (204u), 4u);
    uint32_t value_23 = 0u | 0x1u;
    uint32_t value_25 = 0u | 0u;
    const uint32_t arguments_23[4] = { value_22, value_23, value_25, returned_14.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_14.fpr[0], floating_out_14.fpr[1], floating_out_14.fpr[2], floating_out_14.fpr[3],
            floating_out_14.fpr[4], floating_out_14.fpr[5], floating_out_14.fpr[6], floating_out_14.fpr[7],
            floating_out_14.fpr[8], floating_out_14.fpr[9], floating_out_14.fpr[10], floating_out_14.fpr[11],
            floating_out_14.fpr[12], floating_out_14.fpr[13], floating_out_14.fpr[14], floating_out_14.fpr[15],
            floating_out_14.fpr[16], floating_out_14.fpr[17], floating_out_14.fpr[18], floating_out_14.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_14.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0895b234u, 0x0894d0ccu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = value_19 | 0u;
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    in->floating.fpr[0] = floating_out_23.fpr[0];
    in->floating.fpr[1] = floating_out_23.fpr[1];
    in->floating.fpr[2] = floating_out_23.fpr[2];
    in->floating.fpr[3] = floating_out_23.fpr[3];
    in->floating.fpr[4] = floating_out_23.fpr[4];
    in->floating.fpr[5] = floating_out_23.fpr[5];
    in->floating.fpr[6] = floating_out_23.fpr[6];
    in->floating.fpr[7] = floating_out_23.fpr[7];
    in->floating.fpr[8] = floating_out_23.fpr[8];
    in->floating.fpr[9] = floating_out_23.fpr[9];
    in->floating.fpr[10] = floating_out_23.fpr[10];
    in->floating.fpr[11] = floating_out_23.fpr[11];
    in->floating.fpr[12] = floating_out_23.fpr[12];
    in->floating.fpr[13] = floating_out_23.fpr[13];
    in->floating.fpr[14] = floating_out_23.fpr[14];
    in->floating.fpr[15] = floating_out_23.fpr[15];
    in->floating.fpr[16] = floating_out_23.fpr[16];
    in->floating.fpr[17] = floating_out_23.fpr[17];
    in->floating.fpr[18] = floating_out_23.fpr[18];
    in->floating.fpr[19] = floating_out_23.fpr[19];
    in->floating.condition = floating_out_23.condition;
    return value_26;
}

uint32_t mhx_08913d74(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 40u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a3 | 0u;
    uint32_t value_5 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 44u, 4u, in->base.ra);
    uint32_t value_8 = sp + (16u);
    const uint32_t arguments_6[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, value_8 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08913dd4u, 0x08913d94u, sp, arguments_6, &returned_6);
    int take_branch_8 = returned_6.v0 != 0u;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        return returned_6.v0;
    }
    uint32_t value_11 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_12 = sp + (20u);
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_14, value_11, value_12, returned_6.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x089a5380u, 0x08913dacu, sp, arguments_12, &returned_12);
    int take_branch_14 = returned_12.v0 != 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        return returned_12.v0;
    }
    uint32_t value_17 = memory->read(memory->context, sp + (24u), 4u);
    uint32_t value_18 = 0u | 0x0u;
    memory->write(memory->context, value_4 + 0x0u, 4u, value_17);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return value_18;
}

uint32_t mhx_0890ad08(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[22]);
    memory->write(memory->context, sp + 40u, 4u, gpr[16]);
    memory->write(memory->context, sp + 44u, 4u, gpr[17]);
    memory->write(memory->context, sp + 48u, 4u, gpr[18]);
    memory->write(memory->context, sp + 52u, 4u, gpr[19]);
    fpr[20] = fpr[13];
    gpr[16] = gpr[7] | 0u;
    fpr[22] = fpr[12];
    gpr[17] = gpr[6] | 0u;
    gpr[18] = gpr[5] | 0u;
    gpr[19] = gpr[4] | 0u;
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    gpr[31] = 0x0890ad48u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0890a540u, 0x0890ad48u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
    int take_branch_16 = gpr[2] != 0u;
    gpr[4] = gpr[18] | 0u;
    if (take_branch_16) {
        goto block_52;
    }
    fpr[12] = fpr[22];
    gpr[5] = gpr[17] | 0u;
    fpr[13] = fpr[20];
    gpr[31] = 0x0890ad64u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    mhx_floating_registers floating_in_21;
    memcpy(floating_in_21.fpr, fpr, sizeof fpr);
    floating_in_21.condition = condition;
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x0890a540u, 0x0890ad64u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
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
    int take_branch_23 = gpr[2] != 0u;
    gpr[4] = gpr[17] | 0u;
    if (take_branch_23) {
        goto block_42;
    }
    fpr[12] = fpr[22];
    gpr[5] = gpr[19] | 0u;
    fpr[13] = fpr[20];
    gpr[31] = 0x0890ad80u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0890a540u, 0x0890ad80u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
        goto block_62;
    }
    gpr[2] = 0u | 0x1u;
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
    block_42: ;
    gpr[2] = 0u | 0x1u;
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
    block_52: ;
    gpr[2] = 0u | 0x1u;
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
    block_62: ;
    gpr[2] = 0u | 0u;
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

uint32_t mhx_0890b52c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[19]);
    fpr[20] = fpr[12];
    gpr[16] = gpr[7] | 0u;
    gpr[17] = gpr[6] | 0u;
    gpr[18] = gpr[5] | 0u;
    gpr[19] = gpr[4] | 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[31] = 0x0890b564u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0890b1dcu, 0x0890b564u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    int take_branch_14 = gpr[2] != 0u;
    gpr[4] = gpr[18] | 0u;
    if (take_branch_14) {
        goto block_46;
    }
    fpr[12] = fpr[20];
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x0890b57cu;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x0890b1dcu, 0x0890b57cu, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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
    int take_branch_20 = gpr[2] != 0u;
    gpr[4] = gpr[17] | 0u;
    if (take_branch_20) {
        goto block_37;
    }
    fpr[12] = fpr[20];
    gpr[5] = gpr[19] | 0u;
    gpr[31] = 0x0890b594u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0890b1dcu, 0x0890b594u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    int take_branch_26 = gpr[2] == 0u;
    if (take_branch_26) {
        goto block_55;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_37: ;
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_46: ;
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_55: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08924a70(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [22] = in->saved[6],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 44u, 4u, gpr[19]);
    memory->write(memory->context, sp + 56u, 4u, gpr[22]);
    gpr[19] = gpr[5] | 0u;
    gpr[22] = gpr[9] & 0xffu;
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 48u, 4u, gpr[20]);
    memory->write(memory->context, sp + 52u, 4u, gpr[21]);
    gpr[17] = gpr[7] | 0u;
    gpr[18] = gpr[6] | 0u;
    gpr[16] = gpr[8] | 0u;
    gpr[20] = gpr[4] | 0u;
    gpr[21] = gpr[10] & 0xffu;
    gpr[5] = gpr[22] | 0u;
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    gpr[31] = 0x08924abcu;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_17[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08924c08u, 0x08924abcu, sp, arguments_17, &returned_17);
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
    int take_branch_20 = gpr[4] != 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_20) {
        goto block_31;
    }
    gpr[4] = gpr[20] | 0u;
    gpr[5] = gpr[22] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[31] = 0x08924adcu;
    gpr[7] = gpr[21] | 0u;
    const uint32_t arguments_25[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08924f18u, 0x08924adcu, sp, arguments_25, &returned_25);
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
    if (take_branch_28) {
        goto block_50;
    }
    gpr[5] = gpr[4] | 0u;
    block_31: ;
    gpr[7] = gpr[18] & 0xffu;
    gpr[4] = gpr[20] | 0u;
    gpr[6] = gpr[19] | 0u;
    gpr[8] = gpr[17] | 0u;
    gpr[31] = 0x08924b04u;
    gpr[9] = gpr[16] | 0u;
    const uint32_t arguments_35[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x0892503cu, 0x08924b04u, sp, arguments_35, &returned_35);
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
    if (take_branch_37) {
        goto block_50;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    return gpr[2];
    block_50: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    return gpr[2];
}

uint32_t mhx_088bf9b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (127u), 1u) & 0xffu);
    memory->write(memory->context, sp + 32u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_7 = (memory->read(memory->context, value_6 + (108u), 1u) & 0xffu);
    int take_branch_7 = value_7 == 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = memory->read(memory->context, value_6 + (168u), 4u);
    int take_branch_10 = value_10 == 0u;
    if (take_branch_10) {
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_13 = memory->read(memory->context, value_6 + (172u), 4u);
    uint32_t value_14 = memory->read(memory->context, value_10 + (8u), 4u);
    int take_branch_14 = value_13 != value_14;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_17 = (memory->read(memory->context, value_10 + (130u), 1u) & 0xffu);
    int take_branch_17 = value_17 == 0u;
    if (take_branch_17) {
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_21 = value_6 | 0u;
    const uint32_t arguments_19[4] = { value_21, value_13, value_14, in->base.registers.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x088c004cu, 0x088bfa04u, sp, arguments_19, &returned_19);
    uint32_t value_22 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_24 = 0u | 0x5u;
    const uint32_t arguments_22[4] = { value_22, value_24, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x08963d88u, 0x088bfa10u, sp, arguments_22, &returned_22);
    uint32_t value_25 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
    uint32_t value_26 = returned_22.v0 | 0u;
    uint32_t value_27 = value_6 | 0u;
    uint32_t value_28 = 0u | 0x58u;
    uint32_t value_30 = 0u | 0u;
    (void)value_30;
    const uint32_t arguments_28[4] = { value_26, value_27, value_28, value_25 };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x0894eac0u, 0x088bfa28u, sp, arguments_28, &returned_28);
    uint32_t value_31 = returned_28.v0 | 0u;
    int take_branch_31 = value_31 == 0u;
    memory->write(memory->context, value_6 + 0x90u, 4u, returned_28.v0);
    if (take_branch_31) {
        uint32_t value_36 = 0u | 0x1u;
        memory->write(memory->context, value_6 + 0x7fu, 1u, value_36 & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_28.v0;
    }
    uint32_t value_34 = memory->read(memory->context, value_31 + (8u), 4u);
    memory->write(memory->context, value_6 + 0x94u, 4u, value_34);
    uint32_t value_36 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x7fu, 1u, value_36 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_28.v0;
}

uint32_t mhx_088c7498(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (126u), 1u) & 0xffu);
    memory->write(memory->context, sp + 32u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_7 = (memory->read(memory->context, value_6 + (108u), 1u) & 0xffu);
    int take_branch_7 = value_7 == 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = memory->read(memory->context, value_6 + (168u), 4u);
    int take_branch_10 = value_10 == 0u;
    if (take_branch_10) {
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_13 = memory->read(memory->context, value_6 + (172u), 4u);
    uint32_t value_14 = memory->read(memory->context, value_10 + (8u), 4u);
    int take_branch_14 = value_13 != value_14;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_17 = (memory->read(memory->context, value_10 + (131u), 1u) & 0xffu);
    int take_branch_17 = value_17 == 0u;
    if (take_branch_17) {
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_21 = value_6 | 0u;
    const uint32_t arguments_19[4] = { value_21, value_13, value_14, in->base.registers.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x088c7ac4u, 0x088c74ecu, sp, arguments_19, &returned_19);
    uint32_t value_22 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_24 = 0u | 0x5u;
    const uint32_t arguments_22[4] = { value_22, value_24, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x08963d88u, 0x088c74f8u, sp, arguments_22, &returned_22);
    uint32_t value_25 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
    uint32_t value_26 = returned_22.v0 | 0u;
    uint32_t value_27 = value_6 | 0u;
    uint32_t value_28 = 0u | 0x5au;
    uint32_t value_30 = 0u | 0u;
    (void)value_30;
    const uint32_t arguments_28[4] = { value_26, value_27, value_28, value_25 };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x0894eac0u, 0x088c7510u, sp, arguments_28, &returned_28);
    uint32_t value_31 = returned_28.v0 | 0u;
    int take_branch_31 = value_31 == 0u;
    memory->write(memory->context, value_6 + 0xa0u, 4u, returned_28.v0);
    if (take_branch_31) {
        uint32_t value_36 = 0u | 0x1u;
        memory->write(memory->context, value_6 + 0x7eu, 1u, value_36 & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_28.v0;
    }
    uint32_t value_34 = memory->read(memory->context, value_31 + (8u), 4u);
    memory->write(memory->context, value_6 + 0xa4u, 4u, value_34);
    uint32_t value_36 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x7eu, 1u, value_36 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_28.v0;
}

uint32_t mhx_08918108(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[11] = ((gpr[6] ^ 0x80000000u) >> 31u) - (0x80000000u >> 31u);
    gpr[10] = gpr[6] | 0x0u;
    gpr[16] = gpr[5] | 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    int take_branch_7 = gpr[8] == 0u;
    gpr[4] = gpr[7] | 0u;
    if (take_branch_7) {
        goto block_16;
    }
    gpr[8] = gpr[4] | 0u;
    gpr[7] = gpr[11] | 0u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08918140u;
    gpr[6] = gpr[10] | 0u;
    const uint32_t arguments_12[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x089a5328u, 0x08918140u, sp, arguments_12, &returned_12);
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
    gpr[2] = gpr[2] | 0x0u;
    goto block_31;
    block_16: ;
    gpr[8] = gpr[4] | 0u;
    gpr[17] = 0u - 1u;
    gpr[7] = gpr[11] | 0u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08918160u;
    gpr[6] = gpr[10] | 0u;
    const uint32_t arguments_20[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x089a5330u, 0x08918160u, sp, arguments_20, &returned_20);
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
    int take_branch_22 = (gpr[2] ^ 0x80000000u) < 0x80000000u;
    gpr[2] = gpr[17] | 0u;
    if (take_branch_22) {
        goto block_31;
    }
    gpr[17] = 0u - 1u;
    gpr[31] = 0x08918174u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_25[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08917754u, 0x08918174u, sp, arguments_25, &returned_25);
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
    gpr[4] = gpr[2] | 0x0u;
    int take_branch_28 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    if (take_branch_28) {
        gpr[17] = gpr[4] | 0u;
        goto block_30;
    }
    block_30: ;
    gpr[2] = gpr[17] | 0u;
    block_31: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
}

uint32_t mhx_0890ea18(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 256u;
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
        [30] = in->base.saved[8],
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_90 = 0u;
    gpr[11] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[3] = memory->read(memory->context, gpr[6] + (4u), 4u);
    gpr[2] = sp + (32u);
    gpr[12] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, gpr[2] + 0x0u, 4u, gpr[11]);
    gpr[11] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, gpr[2] + 0x4u, 4u, gpr[3]);
    memory->write(memory->context, gpr[2] + 0x8u, 4u, gpr[12]);
    memory->write(memory->context, gpr[2] + 0xcu, 4u, gpr[11]);
    gpr[11] = memory->read(memory->context, gpr[7] + (0u), 4u);
    gpr[3] = memory->read(memory->context, gpr[7] + (4u), 4u);
    gpr[2] = sp + (48u);
    gpr[12] = memory->read(memory->context, gpr[7] + (8u), 4u);
    memory->write(memory->context, gpr[2] + 0x0u, 4u, gpr[11]);
    gpr[11] = memory->read(memory->context, gpr[7] + (12u), 4u);
    memory->write(memory->context, gpr[2] + 0x4u, 4u, gpr[3]);
    memory->write(memory->context, gpr[2] + 0x8u, 4u, gpr[12]);
    memory->write(memory->context, gpr[2] + 0xcu, 4u, gpr[11]);
    gpr[11] = memory->read(memory->context, gpr[8] + (0u), 4u);
    gpr[3] = memory->read(memory->context, gpr[8] + (4u), 4u);
    gpr[2] = sp + (64u);
    gpr[12] = memory->read(memory->context, gpr[8] + (8u), 4u);
    memory->write(memory->context, gpr[2] + 0x0u, 4u, gpr[11]);
    gpr[11] = memory->read(memory->context, gpr[8] + (12u), 4u);
    memory->write(memory->context, gpr[2] + 0x4u, 4u, gpr[3]);
    memory->write(memory->context, gpr[2] + 0x8u, 4u, gpr[12]);
    memory->write(memory->context, gpr[2] + 0xcu, 4u, gpr[11]);
    gpr[11] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[3] = memory->read(memory->context, gpr[6] + (4u), 4u);
    gpr[2] = sp + (80u);
    gpr[12] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, gpr[2] + 0x0u, 4u, gpr[11]);
    gpr[11] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, gpr[2] + 0x4u, 4u, gpr[3]);
    memory->write(memory->context, gpr[2] + 0x8u, 4u, gpr[12]);
    memory->write(memory->context, gpr[2] + 0xcu, 4u, gpr[11]);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[15] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    fpr[16] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[17] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    fpr[18] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[19] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    memory->write(memory->context, sp + 0x60u, 4u, fpr[13]);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    fpr[14] = memory->read(memory->context, gpr[4] + 0xcu, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[18]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[19]) + mhx_float32(fpr[14]));
    memory->write(memory->context, sp + 0x64u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x68u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x6cu, 4u, fpr[14]);
    memory->write(memory->context, sp + 0xa0u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0xa4u, 4u, gpr[6]);
    gpr[11] = 0xbf800000u;
    memory->write(memory->context, sp + 0xacu, 4u, gpr[7]);
    memory->write(memory->context, sp + 0xb8u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0xc0u, 4u, fpr[26]);
    memory->write(memory->context, sp + 204u, 4u, gpr[16]);
    fpr[26] = 0u;
    gpr[16] = sp | 0u;
    fpr[22] = gpr[11];
    memory->write(memory->context, sp + 0xa8u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0xb4u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0xbcu, 4u, fpr[24]);
    memory->write(memory->context, sp + 0xc4u, 4u, fpr[28]);
    memory->write(memory->context, sp + 0xc8u, 4u, fpr[30]);
    memory->write(memory->context, sp + 208u, 4u, gpr[17]);
    memory->write(memory->context, sp + 212u, 4u, gpr[18]);
    memory->write(memory->context, sp + 216u, 4u, gpr[19]);
    memory->write(memory->context, sp + 220u, 4u, gpr[20]);
    memory->write(memory->context, sp + 224u, 4u, gpr[21]);
    memory->write(memory->context, sp + 228u, 4u, gpr[22]);
    memory->write(memory->context, sp + 232u, 4u, gpr[23]);
    memory->write(memory->context, sp + 236u, 4u, gpr[30]);
    fpr[24] = fpr[22];
    gpr[19] = 0u | 0x0u;
    fpr[28] = fpr[26];
    fpr[30] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[12]));
    gpr[30] = sp + (96u);
    fpr[20] = fpr[12];
    gpr[23] = sp + (112u);
    gpr[22] = sp + (116u);
    gpr[18] = gpr[16] + (32u);
    gpr[17] = gpr[16] + (48u);
    gpr[21] = gpr[4] | 0u;
    gpr[20] = gpr[10] | 0u;
    memory->write(memory->context, sp + 0xb0u, 4u, gpr[9]);
    memory->write(memory->context, sp + 240u, 4u, gpr[31]);
    block_90: ;
    if (++visits_90 > 32u) abort();
    gpr[4] = gpr[21] | 0u;
    gpr[5] = gpr[30] | 0u;
    gpr[6] = gpr[18] | 0u;
    gpr[7] = gpr[17] | 0u;
    gpr[8] = gpr[23] | 0u;
    gpr[31] = 0x0890eb9cu;
    gpr[9] = gpr[22] | 0u;
    const uint32_t arguments_95[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_95;
    mhx_floating_registers floating_in_95;
    memcpy(floating_in_95.fpr, fpr, sizeof fpr);
    floating_in_95.condition = condition;
    mhx_floating_return floating_out_95;
    environment->call(memory->context, 0x0890bfacu, 0x0890eb9cu, sp, arguments_95, &floating_in_95, &returned_95, &floating_out_95);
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
    fpr[12] = fpr[0];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[30]);
    int take_branch_100 = condition == 0u;
    if (take_branch_100) {
        gpr[19] = gpr[19] + (1u);
        goto block_133;
    }
    condition = mhx_float32(fpr[24]) == mhx_float32(fpr[22]);
    int take_branch_104 = condition != 0u;
    if (take_branch_104) {
        fpr[13] = memory->read(memory->context, gpr[16] + 0x20u, 4u);
        goto block_111;
    }
    condition = mhx_float32(fpr[24]) <= mhx_float32(fpr[12]);
    int take_branch_108 = condition != 0u;
    if (take_branch_108) {
        gpr[19] = gpr[19] + (1u);
        goto block_133;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x20u, 4u);
    block_111: ;
    fpr[14] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[15] = memory->read(memory->context, sp + 0x74u, 4u);
    fpr[24] = fpr[12];
    fpr[16] = memory->read(memory->context, gpr[16] + 0x24u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    fpr[17] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    fpr[18] = memory->read(memory->context, gpr[16] + 0x28u, 4u);
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[16]));
    fpr[19] = memory->read(memory->context, gpr[16] + 0x38u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[14]));
    fpr[28] = memory->read(memory->context, sp + 0x70u, 4u);
    fpr[19] = mhx_bits32(mhx_float32(fpr[19]) - mhx_float32(fpr[18]));
    memory->write(memory->context, sp + 0x9cu, 4u, fpr[26]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[17]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[19]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 0x90u, 4u, fpr[13]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[18]) + mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x94u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x98u, 4u, fpr[13]);
    gpr[19] = gpr[19] + (1u);
    block_133: ;
    gpr[16] = gpr[16] + (16u);
    gpr[18] = gpr[18] + (16u);
    gpr[4] = (gpr[19] ^ 0x80000000u) < 0x80000003u;
    int take_branch_136 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (16u);
    if (take_branch_136) {
        goto block_90;
    }
    condition = mhx_float32(fpr[24]) == mhx_float32(fpr[22]);
    int take_branch_140 = condition == 0u;
    if (take_branch_140) {
        gpr[4] = memory->read(memory->context, sp + (160u), 4u);
        goto block_251;
    }
    gpr[5] = memory->read(memory->context, sp + (160u), 4u);
    gpr[16] = memory->read(memory->context, sp + (164u), 4u);
    gpr[18] = memory->read(memory->context, sp + (172u), 4u);
    gpr[17] = memory->read(memory->context, sp + (168u), 4u);
    gpr[19] = memory->read(memory->context, sp + (176u), 4u);
    gpr[4] = gpr[21] | 0u;
    gpr[6] = gpr[16] | 0u;
    gpr[7] = gpr[18] | 0u;
    gpr[8] = gpr[17] | 0u;
    gpr[9] = gpr[19] | 0u;
    gpr[10] = gpr[20] | 0u;
    gpr[31] = 0x0890ec84u;
    gpr[11] = 0u | 0u;
    const uint32_t arguments_153[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_153;
    mhx_floating_registers floating_in_153;
    memcpy(floating_in_153.fpr, fpr, sizeof fpr);
    floating_in_153.condition = condition;
    mhx_floating_return floating_out_153;
    environment->call(memory->context, 0x089096f0u, 0x0890ec84u, sp, arguments_153, &floating_in_153, &returned_153, &floating_out_153);
    memcpy(fpr, floating_out_153.fpr, sizeof floating_out_153.fpr);
    condition = floating_out_153.condition;
    gpr[1] = returned_153.at;
    gpr[2] = returned_153.v0;
    gpr[3] = returned_153.v1;
    gpr[4] = returned_153.a0;
    gpr[5] = returned_153.a1;
    gpr[6] = returned_153.a2;
    gpr[7] = returned_153.a3;
    gpr[8] = returned_153.t0;
    gpr[9] = returned_153.t1;
    gpr[10] = returned_153.t2;
    gpr[11] = returned_153.t3;
    gpr[12] = returned_153.t4;
    gpr[13] = returned_153.t5;
    gpr[14] = returned_153.t6;
    gpr[15] = returned_153.t7;
    gpr[24] = returned_153.t8;
    gpr[25] = returned_153.t9;
    int take_branch_155 = gpr[2] != 0u;
    gpr[4] = gpr[21] | 0u;
    if (take_branch_155) {
        goto block_213;
    }
    fpr[12] = fpr[20];
    gpr[5] = gpr[16] | 0u;
    gpr[6] = gpr[18] | 0u;
    gpr[7] = gpr[17] | 0u;
    gpr[8] = gpr[19] | 0u;
    gpr[31] = 0x0890eca8u;
    gpr[9] = gpr[20] | 0u;
    const uint32_t arguments_162[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_162;
    mhx_floating_registers floating_in_162;
    memcpy(floating_in_162.fpr, fpr, sizeof fpr);
    floating_in_162.condition = condition;
    mhx_floating_return floating_out_162;
    environment->call(memory->context, 0x0890a20cu, 0x0890eca8u, sp, arguments_162, &floating_in_162, &returned_162, &floating_out_162);
    memcpy(fpr, floating_out_162.fpr, sizeof floating_out_162.fpr);
    condition = floating_out_162.condition;
    gpr[1] = returned_162.at;
    gpr[2] = returned_162.v0;
    gpr[3] = returned_162.v1;
    gpr[4] = returned_162.a0;
    gpr[5] = returned_162.a1;
    gpr[6] = returned_162.a2;
    gpr[7] = returned_162.a3;
    gpr[8] = returned_162.t0;
    gpr[9] = returned_162.t1;
    gpr[10] = returned_162.t2;
    gpr[11] = returned_162.t3;
    gpr[12] = returned_162.t4;
    gpr[13] = returned_162.t5;
    gpr[14] = returned_162.t6;
    gpr[15] = returned_162.t7;
    gpr[24] = returned_162.t8;
    gpr[25] = returned_162.t9;
    int take_branch_164 = gpr[2] != 0u;
    gpr[4] = gpr[30] | 0u;
    if (take_branch_164) {
        goto block_194;
    }
    fpr[12] = fpr[20];
    gpr[5] = gpr[16] | 0u;
    gpr[6] = gpr[18] | 0u;
    gpr[7] = gpr[17] | 0u;
    gpr[8] = gpr[19] | 0u;
    gpr[31] = 0x0890ecccu;
    gpr[9] = gpr[20] | 0u;
    const uint32_t arguments_171[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_171;
    mhx_floating_registers floating_in_171;
    memcpy(floating_in_171.fpr, fpr, sizeof fpr);
    floating_in_171.condition = condition;
    mhx_floating_return floating_out_171;
    environment->call(memory->context, 0x0890a20cu, 0x0890ecccu, sp, arguments_171, &floating_in_171, &returned_171, &floating_out_171);
    memcpy(fpr, floating_out_171.fpr, sizeof floating_out_171.fpr);
    condition = floating_out_171.condition;
    gpr[1] = returned_171.at;
    gpr[2] = returned_171.v0;
    gpr[3] = returned_171.v1;
    gpr[4] = returned_171.a0;
    gpr[5] = returned_171.a1;
    gpr[6] = returned_171.a2;
    gpr[7] = returned_171.a3;
    gpr[8] = returned_171.t0;
    gpr[9] = returned_171.t1;
    gpr[10] = returned_171.t2;
    gpr[11] = returned_171.t3;
    gpr[12] = returned_171.t4;
    gpr[13] = returned_171.t5;
    gpr[14] = returned_171.t6;
    gpr[15] = returned_171.t7;
    gpr[24] = returned_171.t8;
    gpr[25] = returned_171.t9;
    int take_branch_173 = gpr[2] == 0u;
    if (take_branch_173) {
        goto block_232;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0xb4u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xb8u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0xbcu, 4u);
    fpr[26] = memory->read(memory->context, sp + 0xc0u, 4u);
    fpr[28] = memory->read(memory->context, sp + 0xc4u, 4u);
    fpr[30] = memory->read(memory->context, sp + 0xc8u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    (void)memory->read(memory->context, sp + 240u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_194: ;
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0xb4u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xb8u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0xbcu, 4u);
    fpr[26] = memory->read(memory->context, sp + 0xc0u, 4u);
    fpr[28] = memory->read(memory->context, sp + 0xc4u, 4u);
    fpr[30] = memory->read(memory->context, sp + 0xc8u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    (void)memory->read(memory->context, sp + 240u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_213: ;
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0xb4u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xb8u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0xbcu, 4u);
    fpr[26] = memory->read(memory->context, sp + 0xc0u, 4u);
    fpr[28] = memory->read(memory->context, sp + 0xc4u, 4u);
    fpr[30] = memory->read(memory->context, sp + 0xc8u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    (void)memory->read(memory->context, sp + 240u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_232: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0xb4u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xb8u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0xbcu, 4u);
    fpr[26] = memory->read(memory->context, sp + 0xc0u, 4u);
    fpr[28] = memory->read(memory->context, sp + 0xc4u, 4u);
    fpr[30] = memory->read(memory->context, sp + 0xc8u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    (void)memory->read(memory->context, sp + 240u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_251: ;
    fpr[12] = memory->read(memory->context, gpr[21] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[28]) * mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[21] + 0x4u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[28]) * mhx_float32(fpr[14]));
    fpr[16] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[17] = memory->read(memory->context, gpr[21] + 0x8u, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[28]) * mhx_float32(fpr[16]));
    fpr[18] = memory->read(memory->context, sp + 0x90u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[19] = memory->read(memory->context, sp + 0x94u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[14]));
    fpr[0] = memory->read(memory->context, sp + 0x98u, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x80u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 0x84u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x8cu, 4u, fpr[26]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[19]) - mhx_float32(fpr[14]));
    memory->write(memory->context, sp + 0x88u, 4u, fpr[16]);
    fpr[15] = mhx_bits32(mhx_float32(fpr[0]) - mhx_float32(fpr[16]));
    fpr[17] = memory->read(memory->context, sp + 0x9cu, 4u);
    memory->write(memory->context, gpr[20] + 0x0u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[26]));
    memory->write(memory->context, gpr[20] + 0x4u, 4u, fpr[13]);
    memory->write(memory->context, gpr[20] + 0x8u, 4u, fpr[15]);
    gpr[4] = gpr[20] | 0u;
    gpr[5] = gpr[20] | 0u;
    gpr[31] = 0x0890ee80u;
    memory->write(memory->context, gpr[20] + 0xcu, 4u, fpr[12]);
    const uint32_t arguments_280[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_280;
    mhx_floating_registers floating_in_280;
    memcpy(floating_in_280.fpr, fpr, sizeof fpr);
    floating_in_280.condition = condition;
    mhx_floating_return floating_out_280;
    environment->call(memory->context, 0x089260d0u, 0x0890ee80u, sp, arguments_280, &floating_in_280, &returned_280, &floating_out_280);
    memcpy(fpr, floating_out_280.fpr, sizeof floating_out_280.fpr);
    condition = floating_out_280.condition;
    gpr[1] = returned_280.at;
    gpr[2] = returned_280.v0;
    gpr[3] = returned_280.v1;
    gpr[4] = returned_280.a0;
    gpr[5] = returned_280.a1;
    gpr[6] = returned_280.a2;
    gpr[7] = returned_280.a3;
    gpr[8] = returned_280.t0;
    gpr[9] = returned_280.t1;
    gpr[10] = returned_280.t2;
    gpr[11] = returned_280.t3;
    gpr[12] = returned_280.t4;
    gpr[13] = returned_280.t5;
    gpr[14] = returned_280.t6;
    gpr[15] = returned_280.t7;
    gpr[24] = returned_280.t8;
    gpr[25] = returned_280.t9;
    fpr[12] = memory->read(memory->context, gpr[20] + 0x0u, 4u);
    fpr[13] = mhx_bits32(sqrtf(mhx_float32(fpr[24])));
    fpr[14] = memory->read(memory->context, gpr[20] + 0x4u, 4u);
    fpr[15] = memory->read(memory->context, gpr[20] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[13]));
    fpr[16] = memory->read(memory->context, gpr[20] + 0xcu, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[13]));
    fpr[17] = memory->read(memory->context, sp + 0x80u, 4u);
    fpr[18] = memory->read(memory->context, sp + 0x84u, 4u);
    memory->write(memory->context, gpr[20] + 0x0u, 4u, fpr[12]);
    memory->write(memory->context, gpr[20] + 0x4u, 4u, fpr[14]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[17]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[20] + 0x8u, 4u, fpr[15]);
    fpr[19] = memory->read(memory->context, sp + 0x88u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[18]));
    gpr[4] = 0x3f800000u;
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[20] + 0xcu, 4u, fpr[13]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[19]));
    memory->write(memory->context, gpr[20] + 0x0u, 4u, fpr[12]);
    memory->write(memory->context, gpr[20] + 0x4u, 4u, fpr[14]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[20] + 0x8u, 4u, fpr[13]);
    memory->write(memory->context, gpr[20] + 0xcu, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0xb4u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xb8u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0xbcu, 4u);
    fpr[26] = memory->read(memory->context, sp + 0xc0u, 4u);
    fpr[28] = memory->read(memory->context, sp + 0xc4u, 4u);
    fpr[30] = memory->read(memory->context, sp + 0xc8u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    (void)memory->read(memory->context, sp + 240u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0890e518(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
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
        [22] = in->base.saved[6],
        [23] = in->base.saved[7],
        [30] = in->base.saved[8],
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_89 = 0u;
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
    gpr[10] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, gpr[11] + 0x4u, 4u, gpr[2]);
    memory->write(memory->context, gpr[11] + 0x8u, 4u, gpr[3]);
    memory->write(memory->context, gpr[11] + 0xcu, 4u, gpr[10]);
    gpr[10] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[2] = memory->read(memory->context, gpr[6] + (4u), 4u);
    gpr[11] = sp + (64u);
    gpr[3] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, gpr[11] + 0x0u, 4u, gpr[10]);
    gpr[10] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, gpr[11] + 0x4u, 4u, gpr[2]);
    memory->write(memory->context, gpr[11] + 0x8u, 4u, gpr[3]);
    memory->write(memory->context, gpr[11] + 0xcu, 4u, gpr[10]);
    gpr[10] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[2] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[11] = sp + (80u);
    gpr[3] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[11] + 0x0u, 4u, gpr[10]);
    gpr[10] = memory->read(memory->context, gpr[4] + (12u), 4u);
    memory->write(memory->context, gpr[11] + 0x4u, 4u, gpr[2]);
    memory->write(memory->context, gpr[11] + 0x8u, 4u, gpr[3]);
    memory->write(memory->context, gpr[11] + 0xcu, 4u, gpr[10]);
    fpr[13] = memory->read(memory->context, gpr[8] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[7] + 0x0u, 4u);
    fpr[15] = memory->read(memory->context, gpr[8] + 0x4u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    fpr[16] = memory->read(memory->context, gpr[7] + 0x4u, 4u);
    fpr[17] = memory->read(memory->context, gpr[8] + 0x8u, 4u);
    fpr[18] = memory->read(memory->context, gpr[7] + 0x8u, 4u);
    fpr[19] = memory->read(memory->context, gpr[8] + 0xcu, 4u);
    memory->write(memory->context, sp + 0x60u, 4u, fpr[13]);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    fpr[14] = memory->read(memory->context, gpr[7] + 0xcu, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[18]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[19]) + mhx_float32(fpr[14]));
    memory->write(memory->context, sp + 0x64u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x68u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x6cu, 4u, fpr[14]);
    memory->write(memory->context, sp + 0xa4u, 4u, gpr[4]);
    gpr[10] = 0xbf800000u;
    memory->write(memory->context, sp + 0xacu, 4u, gpr[5]);
    memory->write(memory->context, sp + 0xb4u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0xbcu, 4u, fpr[26]);
    memory->write(memory->context, sp + 200u, 4u, gpr[16]);
    fpr[26] = 0u;
    gpr[16] = sp | 0u;
    fpr[22] = gpr[10];
    memory->write(memory->context, sp + 0xa8u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0xb0u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0xb8u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0xc0u, 4u, fpr[28]);
    memory->write(memory->context, sp + 0xc4u, 4u, fpr[30]);
    memory->write(memory->context, sp + 204u, 4u, gpr[17]);
    memory->write(memory->context, sp + 208u, 4u, gpr[18]);
    memory->write(memory->context, sp + 212u, 4u, gpr[19]);
    memory->write(memory->context, sp + 216u, 4u, gpr[20]);
    memory->write(memory->context, sp + 220u, 4u, gpr[21]);
    memory->write(memory->context, sp + 224u, 4u, gpr[22]);
    memory->write(memory->context, sp + 228u, 4u, gpr[23]);
    memory->write(memory->context, sp + 232u, 4u, gpr[30]);
    fpr[24] = fpr[22];
    gpr[19] = 0u | 0x0u;
    fpr[28] = fpr[26];
    fpr[30] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[12]));
    gpr[30] = sp + (96u);
    fpr[20] = fpr[12];
    gpr[23] = sp + (112u);
    gpr[22] = sp + (116u);
    gpr[18] = gpr[16] + (32u);
    gpr[17] = gpr[16] + (48u);
    gpr[21] = gpr[7] | 0u;
    gpr[20] = gpr[9] | 0u;
    memory->write(memory->context, sp + 0xa0u, 4u, gpr[8]);
    memory->write(memory->context, sp + 236u, 4u, gpr[31]);
    block_89: ;
    if (++visits_89 > 32u) abort();
    gpr[4] = gpr[21] | 0u;
    gpr[5] = gpr[30] | 0u;
    gpr[6] = gpr[18] | 0u;
    gpr[7] = gpr[17] | 0u;
    gpr[8] = gpr[23] | 0u;
    gpr[31] = 0x0890e698u;
    gpr[9] = gpr[22] | 0u;
    const uint32_t arguments_94[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_94;
    mhx_floating_registers floating_in_94;
    memcpy(floating_in_94.fpr, fpr, sizeof fpr);
    floating_in_94.condition = condition;
    mhx_floating_return floating_out_94;
    environment->call(memory->context, 0x0890bfacu, 0x0890e698u, sp, arguments_94, &floating_in_94, &returned_94, &floating_out_94);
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
    fpr[12] = fpr[0];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[30]);
    int take_branch_99 = condition == 0u;
    if (take_branch_99) {
        gpr[19] = gpr[19] + (1u);
        goto block_132;
    }
    condition = mhx_float32(fpr[24]) == mhx_float32(fpr[22]);
    int take_branch_103 = condition != 0u;
    if (take_branch_103) {
        fpr[13] = memory->read(memory->context, gpr[16] + 0x20u, 4u);
        goto block_110;
    }
    condition = mhx_float32(fpr[24]) <= mhx_float32(fpr[12]);
    int take_branch_107 = condition != 0u;
    if (take_branch_107) {
        gpr[19] = gpr[19] + (1u);
        goto block_132;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x20u, 4u);
    block_110: ;
    fpr[14] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[15] = memory->read(memory->context, sp + 0x74u, 4u);
    fpr[24] = fpr[12];
    fpr[16] = memory->read(memory->context, gpr[16] + 0x24u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    fpr[17] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    fpr[18] = memory->read(memory->context, gpr[16] + 0x28u, 4u);
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[16]));
    fpr[19] = memory->read(memory->context, gpr[16] + 0x38u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[14]));
    fpr[28] = memory->read(memory->context, sp + 0x70u, 4u);
    fpr[19] = mhx_bits32(mhx_float32(fpr[19]) - mhx_float32(fpr[18]));
    memory->write(memory->context, sp + 0x9cu, 4u, fpr[26]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[17]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[19]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 0x90u, 4u, fpr[13]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[18]) + mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x94u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x98u, 4u, fpr[13]);
    gpr[19] = gpr[19] + (1u);
    block_132: ;
    gpr[16] = gpr[16] + (16u);
    gpr[18] = gpr[18] + (16u);
    gpr[4] = (gpr[19] ^ 0x80000000u) < 0x80000003u;
    int take_branch_135 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (16u);
    if (take_branch_135) {
        goto block_89;
    }
    condition = mhx_float32(fpr[24]) == mhx_float32(fpr[22]);
    int take_branch_139 = condition == 0u;
    if (take_branch_139) {
        gpr[4] = memory->read(memory->context, sp + (160u), 4u);
        goto block_245;
    }
    gpr[16] = memory->read(memory->context, sp + (164u), 4u);
    gpr[18] = memory->read(memory->context, sp + (172u), 4u);
    gpr[17] = memory->read(memory->context, sp + (168u), 4u);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[7] = gpr[21] | 0u;
    gpr[8] = gpr[30] | 0u;
    gpr[31] = 0x0890e774u;
    gpr[9] = gpr[20] | 0u;
    const uint32_t arguments_149[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_149;
    mhx_floating_registers floating_in_149;
    memcpy(floating_in_149.fpr, fpr, sizeof fpr);
    floating_in_149.condition = condition;
    mhx_floating_return floating_out_149;
    environment->call(memory->context, 0x0890961cu, 0x0890e774u, sp, arguments_149, &floating_in_149, &returned_149, &floating_out_149);
    memcpy(fpr, floating_out_149.fpr, sizeof floating_out_149.fpr);
    condition = floating_out_149.condition;
    gpr[1] = returned_149.at;
    gpr[2] = returned_149.v0;
    gpr[3] = returned_149.v1;
    gpr[4] = returned_149.a0;
    gpr[5] = returned_149.a1;
    gpr[6] = returned_149.a2;
    gpr[7] = returned_149.a3;
    gpr[8] = returned_149.t0;
    gpr[9] = returned_149.t1;
    gpr[10] = returned_149.t2;
    gpr[11] = returned_149.t3;
    gpr[12] = returned_149.t4;
    gpr[13] = returned_149.t5;
    gpr[14] = returned_149.t6;
    gpr[15] = returned_149.t7;
    gpr[24] = returned_149.t8;
    gpr[25] = returned_149.t9;
    int take_branch_151 = gpr[2] != 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_151) {
        goto block_207;
    }
    fpr[12] = fpr[20];
    gpr[5] = gpr[18] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[7] = gpr[21] | 0u;
    gpr[31] = 0x0890e794u;
    gpr[8] = gpr[20] | 0u;
    const uint32_t arguments_157[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_157;
    mhx_floating_registers floating_in_157;
    memcpy(floating_in_157.fpr, fpr, sizeof fpr);
    floating_in_157.condition = condition;
    mhx_floating_return floating_out_157;
    environment->call(memory->context, 0x0890a17cu, 0x0890e794u, sp, arguments_157, &floating_in_157, &returned_157, &floating_out_157);
    memcpy(fpr, floating_out_157.fpr, sizeof floating_out_157.fpr);
    condition = floating_out_157.condition;
    gpr[1] = returned_157.at;
    gpr[2] = returned_157.v0;
    gpr[3] = returned_157.v1;
    gpr[4] = returned_157.a0;
    gpr[5] = returned_157.a1;
    gpr[6] = returned_157.a2;
    gpr[7] = returned_157.a3;
    gpr[8] = returned_157.t0;
    gpr[9] = returned_157.t1;
    gpr[10] = returned_157.t2;
    gpr[11] = returned_157.t3;
    gpr[12] = returned_157.t4;
    gpr[13] = returned_157.t5;
    gpr[14] = returned_157.t6;
    gpr[15] = returned_157.t7;
    gpr[24] = returned_157.t8;
    gpr[25] = returned_157.t9;
    int take_branch_159 = gpr[2] != 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_159) {
        goto block_188;
    }
    fpr[12] = fpr[20];
    gpr[5] = gpr[18] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[7] = gpr[30] | 0u;
    gpr[31] = 0x0890e7b4u;
    gpr[8] = gpr[20] | 0u;
    const uint32_t arguments_165[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_165;
    mhx_floating_registers floating_in_165;
    memcpy(floating_in_165.fpr, fpr, sizeof fpr);
    floating_in_165.condition = condition;
    mhx_floating_return floating_out_165;
    environment->call(memory->context, 0x0890a17cu, 0x0890e7b4u, sp, arguments_165, &floating_in_165, &returned_165, &floating_out_165);
    memcpy(fpr, floating_out_165.fpr, sizeof floating_out_165.fpr);
    condition = floating_out_165.condition;
    gpr[1] = returned_165.at;
    gpr[2] = returned_165.v0;
    gpr[3] = returned_165.v1;
    gpr[4] = returned_165.a0;
    gpr[5] = returned_165.a1;
    gpr[6] = returned_165.a2;
    gpr[7] = returned_165.a3;
    gpr[8] = returned_165.t0;
    gpr[9] = returned_165.t1;
    gpr[10] = returned_165.t2;
    gpr[11] = returned_165.t3;
    gpr[12] = returned_165.t4;
    gpr[13] = returned_165.t5;
    gpr[14] = returned_165.t6;
    gpr[15] = returned_165.t7;
    gpr[24] = returned_165.t8;
    gpr[25] = returned_165.t9;
    int take_branch_167 = gpr[2] == 0u;
    if (take_branch_167) {
        goto block_226;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0xb0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xb4u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0xb8u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0xbcu, 4u);
    fpr[28] = memory->read(memory->context, sp + 0xc0u, 4u);
    fpr[30] = memory->read(memory->context, sp + 0xc4u, 4u);
    (void)memory->read(memory->context, sp + 200u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_188: ;
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0xb0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xb4u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0xb8u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0xbcu, 4u);
    fpr[28] = memory->read(memory->context, sp + 0xc0u, 4u);
    fpr[30] = memory->read(memory->context, sp + 0xc4u, 4u);
    (void)memory->read(memory->context, sp + 200u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_207: ;
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0xb0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xb4u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0xb8u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0xbcu, 4u);
    fpr[28] = memory->read(memory->context, sp + 0xc0u, 4u);
    fpr[30] = memory->read(memory->context, sp + 0xc4u, 4u);
    (void)memory->read(memory->context, sp + 200u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_226: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0xb0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xb4u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0xb8u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0xbcu, 4u);
    fpr[28] = memory->read(memory->context, sp + 0xc0u, 4u);
    fpr[30] = memory->read(memory->context, sp + 0xc4u, 4u);
    (void)memory->read(memory->context, sp + 200u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_245: ;
    fpr[12] = memory->read(memory->context, gpr[21] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[28]) * mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[21] + 0x4u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[28]) * mhx_float32(fpr[14]));
    fpr[16] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[17] = memory->read(memory->context, gpr[21] + 0x8u, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[28]) * mhx_float32(fpr[16]));
    fpr[18] = memory->read(memory->context, sp + 0x90u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[19] = memory->read(memory->context, sp + 0x94u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[14]));
    fpr[0] = memory->read(memory->context, sp + 0x98u, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x80u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[18]) - mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 0x84u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x8cu, 4u, fpr[26]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[19]) - mhx_float32(fpr[14]));
    memory->write(memory->context, sp + 0x88u, 4u, fpr[16]);
    fpr[15] = mhx_bits32(mhx_float32(fpr[0]) - mhx_float32(fpr[16]));
    fpr[17] = memory->read(memory->context, sp + 0x9cu, 4u);
    memory->write(memory->context, gpr[20] + 0x0u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[26]));
    memory->write(memory->context, gpr[20] + 0x4u, 4u, fpr[13]);
    memory->write(memory->context, gpr[20] + 0x8u, 4u, fpr[15]);
    gpr[4] = gpr[20] | 0u;
    gpr[5] = gpr[20] | 0u;
    gpr[31] = 0x0890e968u;
    memory->write(memory->context, gpr[20] + 0xcu, 4u, fpr[12]);
    const uint32_t arguments_274[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_274;
    mhx_floating_registers floating_in_274;
    memcpy(floating_in_274.fpr, fpr, sizeof fpr);
    floating_in_274.condition = condition;
    mhx_floating_return floating_out_274;
    environment->call(memory->context, 0x089260d0u, 0x0890e968u, sp, arguments_274, &floating_in_274, &returned_274, &floating_out_274);
    memcpy(fpr, floating_out_274.fpr, sizeof floating_out_274.fpr);
    condition = floating_out_274.condition;
    gpr[1] = returned_274.at;
    gpr[2] = returned_274.v0;
    gpr[3] = returned_274.v1;
    gpr[4] = returned_274.a0;
    gpr[5] = returned_274.a1;
    gpr[6] = returned_274.a2;
    gpr[7] = returned_274.a3;
    gpr[8] = returned_274.t0;
    gpr[9] = returned_274.t1;
    gpr[10] = returned_274.t2;
    gpr[11] = returned_274.t3;
    gpr[12] = returned_274.t4;
    gpr[13] = returned_274.t5;
    gpr[14] = returned_274.t6;
    gpr[15] = returned_274.t7;
    gpr[24] = returned_274.t8;
    gpr[25] = returned_274.t9;
    fpr[12] = memory->read(memory->context, gpr[20] + 0x0u, 4u);
    fpr[13] = mhx_bits32(sqrtf(mhx_float32(fpr[24])));
    fpr[14] = memory->read(memory->context, gpr[20] + 0x4u, 4u);
    fpr[15] = memory->read(memory->context, gpr[20] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[13]));
    fpr[16] = memory->read(memory->context, gpr[20] + 0xcu, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[13]));
    fpr[17] = memory->read(memory->context, sp + 0x80u, 4u);
    fpr[18] = memory->read(memory->context, sp + 0x84u, 4u);
    memory->write(memory->context, gpr[20] + 0x0u, 4u, fpr[12]);
    memory->write(memory->context, gpr[20] + 0x4u, 4u, fpr[14]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[17]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[20] + 0x8u, 4u, fpr[15]);
    fpr[19] = memory->read(memory->context, sp + 0x88u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[18]));
    gpr[4] = 0x3f800000u;
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[20] + 0xcu, 4u, fpr[13]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[19]));
    memory->write(memory->context, gpr[20] + 0x0u, 4u, fpr[12]);
    memory->write(memory->context, gpr[20] + 0x4u, 4u, fpr[14]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[20] + 0x8u, 4u, fpr[13]);
    memory->write(memory->context, gpr[20] + 0xcu, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0xb0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xb4u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0xb8u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0xbcu, 4u);
    fpr[28] = memory->read(memory->context, sp + 0xc0u, 4u);
    fpr[30] = memory->read(memory->context, sp + 0xc4u, 4u);
    (void)memory->read(memory->context, sp + 200u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08856b44(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[17] = 0u | 0x45u;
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
    gpr[31] = 0x08856c0cu;
    gpr[8] = gpr[8] + (1u);
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0880d45cu, 0x08856c0cu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[31] = 0x08856c8cu;
    gpr[8] = 0x20010000u;
    const uint32_t arguments_80[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_80;
    mhx_floating_registers floating_in_80;
    memcpy(floating_in_80.fpr, fpr, sizeof fpr);
    floating_in_80.condition = condition;
    mhx_floating_return floating_out_80;
    environment->call(memory->context, 0x0880d45cu, 0x08856c8cu, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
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
    gpr[17] = 0u | 0x45u;
    memory->write(memory->context, sp + 0x34u, 4u, fpr[12]);
    block_89: ;
    gpr[4] = 0u | 0x6u;
    gpr[31] = 0x08856cb4u;
    gpr[5] = 0u | 0x45u;
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    mhx_floating_registers floating_in_90;
    memcpy(floating_in_90.fpr, fpr, sizeof fpr);
    floating_in_90.condition = condition;
    mhx_floating_return floating_out_90;
    environment->call(memory->context, 0x0880689cu, 0x08856cb4u, sp, arguments_90, &floating_in_90, &returned_90, &floating_out_90);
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
    gpr[31] = 0x08856cccu;
    gpr[4] = gpr[2] + gpr[5];
    const uint32_t arguments_96[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_96;
    mhx_floating_registers floating_in_96;
    memcpy(floating_in_96.fpr, fpr, sizeof fpr);
    floating_in_96.condition = condition;
    mhx_floating_return floating_out_96;
    environment->call(memory->context, target_96, 0x08856cccu, sp, arguments_96, &floating_in_96, &returned_96, &floating_out_96);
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
    gpr[31] = 0x08856d2cu;
    gpr[5] = gpr[5] + (108u);
    const uint32_t arguments_120[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_120;
    mhx_floating_registers floating_in_120;
    memcpy(floating_in_120.fpr, fpr, sizeof fpr);
    floating_in_120.condition = condition;
    mhx_floating_return floating_out_120;
    environment->call(memory->context, 0x08804544u, 0x08856d2cu, sp, arguments_120, &floating_in_120, &returned_120, &floating_out_120);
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

uint32_t mhx_08818348(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_10 = 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[5] | 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x08818368u;
    gpr[4] = gpr[4] + (2000u);
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    mhx_floating_registers floating_in_6;
    memcpy(floating_in_6.fpr, fpr, sizeof fpr);
    floating_in_6.condition = condition;
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x08804354u, 0x08818368u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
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
    gpr[18] = gpr[2] | 0u;
    gpr[17] = sp + (16u);
    block_10: ;
    if (++visits_10 > 32u) abort();
    gpr[31] = 0x08818378u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x08804354u, 0x08818378u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    int take_branch_12 = gpr[2] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_12) {
        goto block_64;
    }
    gpr[31] = 0x08818388u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08837de4u, 0x08818388u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
    int take_branch_16 = gpr[2] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_16) {
        goto block_23;
    }
    gpr[5] = gpr[18] | 0u;
    gpr[31] = 0x0881839cu;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880bf68u, 0x0881839cu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    int take_branch_21 = gpr[2] != 0u;
    if (take_branch_21) {
        fpr[12] = memory->read(memory->context, sp + 0x14u, 4u);
        goto block_27;
    }
    block_23: ;
    gpr[31] = 0x088183acu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08804354u, 0x088183acu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    gpr[18] = gpr[2] | 0u;
    goto block_10;
    block_27: ;
    fpr[13] = memory->read(memory->context, sp + 0x18u, 4u);
    gpr[4] = gpr[16] + (776u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, sp + 0x1cu, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    fpr[15] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[16] = memory->read(memory->context, sp + 0x18u, 4u);
    gpr[4] = gpr[18] + (776u);
    gpr[5] = fpr[15];
    fpr[12] = memory->read(memory->context, sp + 0x1cu, 4u);
    gpr[6] = fpr[16];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[12];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    gpr[4] = gpr[16] + (44u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = gpr[18] + (800u);
    gpr[6] = fpr[13];
    fpr[15] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[15];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[6]);
    gpr[2] = gpr[18] | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_64: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0890fc14(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_21 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0890fc2cu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x089a53d0u, 0x0890fc2cu, sp, arguments_4, &returned_4);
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
    gpr[17] = gpr[2] | 0u;
    gpr[4] = gpr[17] < 0x00000005u;
    int take_branch_8 = gpr[4] == 0u;
    if (take_branch_8) {
        memory->write(memory->context, gpr[16] + 0x8u, 4u, gpr[17]);
        goto block_21;
    }
    int take_branch_10 = gpr[17] == 0u;
    gpr[1] = 0u + (2u);
    if (take_branch_10) {
        goto block_46;
    }
    int take_branch_12 = gpr[17] == gpr[1];
    gpr[1] = 0u + (3u);
    if (take_branch_12) {
        goto block_27;
    }
    int take_branch_14 = gpr[17] == gpr[1];
    gpr[1] = 0u + (4u);
    if (take_branch_14) {
        goto block_35;
    }
    int take_branch_16 = gpr[17] == gpr[1];
    if (take_branch_16) {
        goto block_44;
    }
    gpr[31] = 0x0890fc64u;
    gpr[4] = 0u | 0x3e8u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x089a51d0u, 0x0890fc64u, sp, arguments_18, &returned_18);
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
    memory->write(memory->context, gpr[16] + 0x8u, 4u, gpr[17]);
    block_21: ;
    if (++visits_21 > 32u) abort();
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_27: ;
    gpr[31] = 0x0890fc88u;
    gpr[4] = 0u | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x089a50e8u, 0x0890fc88u, sp, arguments_27, &returned_27);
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
    gpr[31] = 0x0890fc90u;
    gpr[4] = 0u | 0x1u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x089a53c8u, 0x0890fc90u, sp, arguments_29, &returned_29);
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
        memory->write(memory->context, gpr[16] + 0x8u, 4u, gpr[17]);
        goto block_21;
    }
    goto block_39;
    block_35: ;
    gpr[31] = 0x0890fca8u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x089a53c0u, 0x0890fca8u, sp, arguments_35, &returned_35);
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
    if (take_branch_37) {
        memory->write(memory->context, gpr[16] + 0x8u, 4u, gpr[17]);
        goto block_21;
    }
    block_39: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_44: ;
    memory->write(memory->context, gpr[16] + 0x8u, 4u, gpr[17]);
    goto block_21;
    block_46: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = 0u | 0x4u;
    int take_branch_48 = gpr[4] == gpr[5];
    gpr[5] = 0u | 0x3u;
    if (take_branch_48) {
        goto block_52;
    }
    int take_branch_50 = gpr[4] != gpr[5];
    if (take_branch_50) {
        memory->write(memory->context, gpr[16] + 0x8u, 4u, gpr[17]);
        goto block_21;
    }
    block_52: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (12u), 4u);
    gpr[2] = 0u | 0u;
    gpr[5] = memory->read(memory->context, gpr[4] + (48u), 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[4] + (576u), 4u);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_08910344(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_21 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x0891035cu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x089a53b0u, 0x0891035cu, sp, arguments_4, &returned_4);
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
    gpr[17] = gpr[2] | 0u;
    gpr[4] = gpr[17] < 0x00000005u;
    int take_branch_8 = gpr[4] == 0u;
    if (take_branch_8) {
        memory->write(memory->context, gpr[16] + 0x1cu, 4u, gpr[17]);
        goto block_21;
    }
    int take_branch_10 = gpr[17] == 0u;
    gpr[1] = 0u + (2u);
    if (take_branch_10) {
        goto block_46;
    }
    int take_branch_12 = gpr[17] == gpr[1];
    gpr[1] = 0u + (3u);
    if (take_branch_12) {
        goto block_27;
    }
    int take_branch_14 = gpr[17] == gpr[1];
    gpr[1] = 0u + (4u);
    if (take_branch_14) {
        goto block_35;
    }
    int take_branch_16 = gpr[17] == gpr[1];
    if (take_branch_16) {
        goto block_44;
    }
    gpr[31] = 0x08910394u;
    gpr[4] = 0u | 0x3e8u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x089a51d0u, 0x08910394u, sp, arguments_18, &returned_18);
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
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, gpr[17]);
    block_21: ;
    if (++visits_21 > 32u) abort();
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_27: ;
    gpr[31] = 0x089103b8u;
    gpr[4] = 0u | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x089a50e8u, 0x089103b8u, sp, arguments_27, &returned_27);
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
    gpr[31] = 0x089103c0u;
    gpr[4] = 0u | 0x1u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x089a53a8u, 0x089103c0u, sp, arguments_29, &returned_29);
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
        memory->write(memory->context, gpr[16] + 0x1cu, 4u, gpr[17]);
        goto block_21;
    }
    goto block_39;
    block_35: ;
    gpr[31] = 0x089103d8u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x089a53a0u, 0x089103d8u, sp, arguments_35, &returned_35);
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
    if (take_branch_37) {
        memory->write(memory->context, gpr[16] + 0x1cu, 4u, gpr[17]);
        goto block_21;
    }
    block_39: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_44: ;
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, gpr[17]);
    goto block_21;
    block_46: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (28u), 4u);
    gpr[5] = 0u | 0x4u;
    int take_branch_48 = gpr[4] == gpr[5];
    gpr[5] = 0u | 0x3u;
    if (take_branch_48) {
        goto block_52;
    }
    int take_branch_50 = gpr[4] != gpr[5];
    if (take_branch_50) {
        memory->write(memory->context, gpr[16] + 0x1cu, 4u, gpr[17]);
        goto block_21;
    }
    block_52: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (76u), 4u);
    gpr[2] = 0u | 0u;
    gpr[5] = memory->read(memory->context, gpr[4] + (1484u), 4u);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[4] + (28u), 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_088cdfcc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_27;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_7) {
        goto block_39;
    }
    gpr[31] = 0x088cdff8u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x0880786cu, 0x088cdff8u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[4] = 0xbd750000u;
    gpr[4] = gpr[4] | 0xc28fu;
    fpr[12] = gpr[4];
    gpr[4] = 0xbca30000u;
    gpr[4] = gpr[4] | 0xd70au;
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = 0x3da30000u;
    gpr[4] = gpr[4] | 0xd70au;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x58u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    goto block_39;
    block_27: ;
    int take_branch_27 = gpr[4] == 0u;
    if (take_branch_27) {
        goto block_39;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (96u), 2u) & 0xffffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[5] + (512u);
    memory->write(memory->context, gpr[16] + 0x60u, 2u, gpr[5] & 0xffffu);
    gpr[5] = 0x42200000u;
    gpr[31] = 0x088ce05cu;
    fpr[12] = gpr[5];
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x088041e8u, 0x088ce05cu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[4] = 0u | 0x3u;
    if (take_branch_36) {
        goto block_39;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_39: ;
    gpr[31] = 0x088ce070u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x088041b4u, 0x088ce070u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    gpr[31] = 0x088ce078u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08804060u, 0x088ce078u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    gpr[31] = 0x088ce080u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08807100u, 0x088ce080u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089139b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_6 = memory->read(memory->context, value_3 + (0u), 4u);
    uint32_t value_7 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_10 = value_6 | 0u;
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089139a8u, 0x089139d8u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_7 | 0u;
    uint32_t value_13 = value_3 | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08912fa8u, 0x089139e4u, sp, arguments_11, &returned_11);
    memory->write(memory->context, value_6 + 0x24u, 4u, returned_11.v0);
    uint32_t value_15 = value_7 | 0u;
    uint32_t value_17 = value_6 | 0u;
    const uint32_t arguments_15[4] = { value_15, value_17, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x089139a0u, 0x089139f4u, sp, arguments_15, &returned_15);
    int take_branch_17 = (returned_15.v0 ^ 0x80000000u) <= 0x80000000u;
    uint32_t value_19 = value_7 | 0u;
    if (take_branch_17) {
        uint32_t value_34 = memory->read(memory->context, value_7 + (132u), 4u);
        uint32_t value_35 = value_34 + (1u);
        memory->write(memory->context, value_7 + 0x84u, 4u, value_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_15.v0;
    }
    uint32_t value_21 = value_6 | 0u;
    const uint32_t arguments_19[4] = { value_19, value_21, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x089139a8u, 0x08913a04u, sp, arguments_19, &returned_19);
    uint32_t value_22 = 0u | 0x3u;
    int take_branch_22 = returned_19.v0 == value_22;
    uint32_t value_24 = value_7 | 0u;
    if (take_branch_22) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_19.v0;
    }
    uint32_t value_26 = value_6 | 0u;
    const uint32_t arguments_24[4] = { value_24, value_26, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x08913494u, 0x08913a18u, sp, arguments_24, &returned_24);
    uint32_t value_27 = memory->read(memory->context, value_6 + (28u), 4u);
    uint32_t value_28 = value_27 - 1u;
    memory->write(memory->context, value_6 + 0x1cu, 4u, value_28);
    uint32_t value_30 = memory->read(memory->context, value_7 + (128u), 4u);
    uint32_t value_31 = value_30 + (1u);
    memory->write(memory->context, value_7 + 0x80u, 4u, value_31);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_24.v0;
}

uint32_t mhx_08917188(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = in->base.registers.a1 | 0u;
    const uint32_t arguments_5[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0891724cu, 0x089171a4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = (returned_5.v0 ^ 0x80000000u) < 0x80000010u;
    int take_branch_8 = value_8 == 0u;
    uint32_t value_10 = value_3 | 0u;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_5.v0;
    }
    uint32_t value_12 = 0u | 0u;
    const uint32_t arguments_10[4] = { value_10, value_12, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x089169f4u, 0x089171b8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = value_7 << 2u;
    uint32_t value_14 = memory->read(memory->context, value_3 + (548u), 4u);
    uint32_t value_15 = value_3 + value_13;
    uint32_t value_16 = memory->read(memory->context, value_15 + (556u), 4u);
    uint32_t value_17 = 0u | 0x3u;
    int take_branch_17 = returned_10.v0 == value_17;
    uint32_t value_19 = memory->read(memory->context, value_15 + (1068u), 4u);
    if (take_branch_17) {
        uint32_t value_29 = value_16 | 0u;
        uint32_t value_30 = value_14 | 0u;
        uint32_t value_31 = value_29 | 0u;
        uint32_t value_33 = value_19 | 0u;
        const uint32_t arguments_31[4] = { value_30, value_31, value_33, returned_10.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x0892056cu, 0x0891720cu, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_31.v0;
    }
    uint32_t value_20 = value_16 | 0u;
    uint32_t value_21 = value_14 | 0u;
    uint32_t value_22 = value_20 | 0u;
    uint32_t value_24 = value_19 | 0u;
    const uint32_t arguments_22[4] = { value_21, value_22, value_24, returned_10.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0892056cu, 0x089171e8u, sp, arguments_22, &returned_22);
    uint32_t value_26 = memory->read(memory->context, value_3 + (548u), 4u);
    const uint32_t arguments_24[4] = { value_26, returned_22.a1, returned_22.a2, returned_22.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x08920654u, 0x089171f0u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_24.v0;
}

uint32_t mhx_08920654(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 0x10u, 4u, 0u);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 28u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 32u, 4u, in->base.ra);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    const uint32_t arguments_6[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x089200f8u, 0x08920674u, sp, arguments_6, &returned_6);
    const uint32_t arguments_8[4] = { returned_6.a0, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x0891f984u, 0x0892067cu, sp, arguments_8, &returned_8);
    uint32_t value_11 = sp + (16u);
    uint32_t value_13 = value_4 | 0u;
    const uint32_t arguments_11[4] = { value_13, value_11, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x089204d4u, 0x08920688u, sp, arguments_11, &returned_11);
    uint32_t value_14 = returned_11.v0 | 0u;
    uint32_t value_15 = 0u | 0x1u;
    int take_branch_15 = value_14 != value_15;
    if (take_branch_15) {
        const uint32_t arguments_28[4] = { value_15, returned_11.a1, returned_11.a2, returned_11.a3 };
        mhx_call_registers returned_28;
        environment->call(memory->context, 0x0891f9acu, 0x089206ccu, sp, arguments_28, &returned_28);
        uint32_t value_31 = value_14 | 0u;
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        return value_31;
    }
    uint32_t value_18 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_19 = memory->read(memory->context, sp + (20u), 4u);
    uint32_t value_21 = value_4 | 0u;
    const uint32_t arguments_19[4] = { value_21, value_18, value_19, returned_11.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x0891ffb0u, 0x089206a8u, sp, arguments_19, &returned_19);
    uint32_t value_22 = 0u | 0x2u;
    memory->write(memory->context, value_4 + 0x2cu, 4u, value_22);
    memory->write(memory->context, value_4 + 0xcu, 4u, 0u);
    memory->write(memory->context, value_4 + 0x10u, 4u, 0u);
    int take_branch_25 = (returned_19.v0 ^ 0x80000000u) >= 0x80000000u;
    memory->write(memory->context, value_4 + 0x14u, 4u, 0u);
    if (take_branch_25) {
        const uint32_t arguments_28[4] = { value_22, returned_19.a1, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_28;
        environment->call(memory->context, 0x0891f9acu, 0x089206ccu, sp, arguments_28, &returned_28);
        uint32_t value_31 = value_14 | 0u;
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        return value_31;
    }
    uint32_t value_28 = 0u | 0x0u;
    const uint32_t arguments_28[4] = { value_22, returned_19.a1, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x0891f9acu, 0x089206ccu, sp, arguments_28, &returned_28);
    uint32_t value_31 = value_28 | 0u;
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return value_31;
}
