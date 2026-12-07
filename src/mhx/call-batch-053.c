#include "cop1_call.h"

uint32_t mhx_08871c00(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    uint32_t value_6 = value_5 | 0u;
    memory->write(memory->context, sp + 60u, 4u, in->base.base.ra);
    uint32_t value_9 = value_4 | 0u;
    const uint32_t arguments_7[4] = { value_6, value_9, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_7;
    const mhx_floating_registers floating_in_7 = {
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
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08805928u, 0x08871c24u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_11 = 0u | 0u;
    uint32_t value_13 = value_5 | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, value_10, returned_7.a3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            floating_out_7.fpr[12], floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
            floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x08952de8u, 0x08871c34u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = sp + (28u);
    uint32_t value_15 = value_14 | 0u;
    uint32_t value_17 = value_4 | 0u;
    const uint32_t arguments_15[4] = { value_15, value_17, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            floating_out_11.fpr[12], floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
            floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08805928u, 0x08871c44u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_18 = 0x3f000000u;
    uint32_t value_19 = value_14 | 0u;
    uint32_t value_20 = value_18;
    uint32_t value_22 = 0u | 0x5u;
    const uint32_t arguments_20[4] = { value_19, value_22, value_18, returned_15.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            floating_out_15.fpr[0], floating_out_15.fpr[1], floating_out_15.fpr[2], floating_out_15.fpr[3],
            floating_out_15.fpr[4], floating_out_15.fpr[5], floating_out_15.fpr[6], floating_out_15.fpr[7],
            floating_out_15.fpr[8], floating_out_15.fpr[9], floating_out_15.fpr[10], floating_out_15.fpr[11],
            value_20, floating_out_15.fpr[13], floating_out_15.fpr[14], floating_out_15.fpr[15],
            floating_out_15.fpr[16], floating_out_15.fpr[17], floating_out_15.fpr[18], floating_out_15.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_15.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08952f40u, 0x08871c58u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = sp + (40u);
    uint32_t value_24 = value_23 | 0u;
    uint32_t value_26 = value_4 | 0u;
    const uint32_t arguments_24[4] = { value_24, value_26, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
            floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
            floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
            floating_out_20.fpr[12], floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
            floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_20.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08805928u, 0x08871c68u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = value_23 | 0u;
    uint32_t value_28 = 0u | 0x3u;
    uint32_t value_30 = 0u | 0x3u;
    const uint32_t arguments_28[4] = { value_27, value_30, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            floating_out_24.fpr[12], floating_out_24.fpr[13], floating_out_24.fpr[14], floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08946f10u, 0x08871c78u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_28 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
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
    in->floating.fpr[12] = floating_out_28.fpr[12];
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

uint32_t mhx_08874908(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    uint32_t value_6 = value_5 | 0u;
    memory->write(memory->context, sp + 60u, 4u, in->base.base.ra);
    uint32_t value_9 = value_4 | 0u;
    const uint32_t arguments_7[4] = { value_6, value_9, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_7;
    const mhx_floating_registers floating_in_7 = {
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
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08805928u, 0x0887492cu, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_11 = 0u | 0u;
    uint32_t value_13 = value_5 | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, value_10, returned_7.a3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            floating_out_7.fpr[12], floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
            floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x08952de8u, 0x0887493cu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = sp + (28u);
    uint32_t value_15 = value_14 | 0u;
    uint32_t value_17 = value_4 | 0u;
    const uint32_t arguments_15[4] = { value_15, value_17, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            floating_out_11.fpr[12], floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
            floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08805928u, 0x0887494cu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_18 = 0x3f000000u;
    uint32_t value_19 = value_14 | 0u;
    uint32_t value_20 = value_18;
    uint32_t value_22 = 0u | 0x5u;
    const uint32_t arguments_20[4] = { value_19, value_22, value_18, returned_15.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            floating_out_15.fpr[0], floating_out_15.fpr[1], floating_out_15.fpr[2], floating_out_15.fpr[3],
            floating_out_15.fpr[4], floating_out_15.fpr[5], floating_out_15.fpr[6], floating_out_15.fpr[7],
            floating_out_15.fpr[8], floating_out_15.fpr[9], floating_out_15.fpr[10], floating_out_15.fpr[11],
            value_20, floating_out_15.fpr[13], floating_out_15.fpr[14], floating_out_15.fpr[15],
            floating_out_15.fpr[16], floating_out_15.fpr[17], floating_out_15.fpr[18], floating_out_15.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_15.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08952f40u, 0x08874960u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = sp + (40u);
    uint32_t value_24 = value_23 | 0u;
    uint32_t value_26 = value_4 | 0u;
    const uint32_t arguments_24[4] = { value_24, value_26, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
            floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
            floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
            floating_out_20.fpr[12], floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
            floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_20.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08805928u, 0x08874970u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = value_23 | 0u;
    uint32_t value_28 = 0u | 0x3u;
    uint32_t value_30 = 0u | 0x3u;
    const uint32_t arguments_28[4] = { value_27, value_30, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            floating_out_24.fpr[12], floating_out_24.fpr[13], floating_out_24.fpr[14], floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08946f10u, 0x08874980u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_28 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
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
    in->floating.fpr[12] = floating_out_28.fpr[12];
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

uint32_t mhx_08875528(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    uint32_t value_6 = value_5 | 0u;
    memory->write(memory->context, sp + 60u, 4u, in->base.base.ra);
    uint32_t value_9 = value_4 | 0u;
    const uint32_t arguments_7[4] = { value_6, value_9, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_7;
    const mhx_floating_registers floating_in_7 = {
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
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08805928u, 0x0887554cu, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_11 = 0u | 0u;
    uint32_t value_13 = value_5 | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, value_10, returned_7.a3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            floating_out_7.fpr[12], floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
            floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x08952de8u, 0x0887555cu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = sp + (28u);
    uint32_t value_15 = value_14 | 0u;
    uint32_t value_17 = value_4 | 0u;
    const uint32_t arguments_15[4] = { value_15, value_17, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            floating_out_11.fpr[12], floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
            floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08805928u, 0x0887556cu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_18 = 0x3f000000u;
    uint32_t value_19 = value_14 | 0u;
    uint32_t value_20 = value_18;
    uint32_t value_22 = 0u | 0x5u;
    const uint32_t arguments_20[4] = { value_19, value_22, value_18, returned_15.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            floating_out_15.fpr[0], floating_out_15.fpr[1], floating_out_15.fpr[2], floating_out_15.fpr[3],
            floating_out_15.fpr[4], floating_out_15.fpr[5], floating_out_15.fpr[6], floating_out_15.fpr[7],
            floating_out_15.fpr[8], floating_out_15.fpr[9], floating_out_15.fpr[10], floating_out_15.fpr[11],
            value_20, floating_out_15.fpr[13], floating_out_15.fpr[14], floating_out_15.fpr[15],
            floating_out_15.fpr[16], floating_out_15.fpr[17], floating_out_15.fpr[18], floating_out_15.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_15.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08952f40u, 0x08875580u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = sp + (40u);
    uint32_t value_24 = value_23 | 0u;
    uint32_t value_26 = value_4 | 0u;
    const uint32_t arguments_24[4] = { value_24, value_26, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
            floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
            floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
            floating_out_20.fpr[12], floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
            floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_20.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08805928u, 0x08875590u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = value_23 | 0u;
    uint32_t value_28 = 0u | 0x3u;
    uint32_t value_30 = 0u | 0x3u;
    const uint32_t arguments_28[4] = { value_27, value_30, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            floating_out_24.fpr[12], floating_out_24.fpr[13], floating_out_24.fpr[14], floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08946f10u, 0x088755a0u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_28 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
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
    in->floating.fpr[12] = floating_out_28.fpr[12];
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

uint32_t mhx_088422fc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x08842310u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    const mhx_floating_registers floating_in_5 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            floating_out_3.fpr[12], floating_out_3.fpr[13], floating_out_3.fpr[14], floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_3.condition,
    };
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08804020u, 0x08842318u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = memory->read(memory->context, value_5 + 0x2cu, 4u);
    uint32_t value_9 = memory->read(memory->context, value_5 + 0x30u, 4u);
    memory->write(memory->context, value_5 + 0x120u, 4u, value_8);
    uint32_t value_11 = memory->read(memory->context, value_5 + 0x34u, 4u);
    memory->write(memory->context, value_5 + 0x124u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x128u, 4u, value_11);
    uint32_t value_15 = value_5 | 0u;
    const uint32_t arguments_13[4] = { value_15, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
        {
            floating_out_5.fpr[0], floating_out_5.fpr[1], floating_out_5.fpr[2], floating_out_5.fpr[3],
            floating_out_5.fpr[4], floating_out_5.fpr[5], floating_out_5.fpr[6], floating_out_5.fpr[7],
            floating_out_5.fpr[8], floating_out_5.fpr[9], floating_out_5.fpr[10], floating_out_5.fpr[11],
            value_11, value_9, floating_out_5.fpr[14], floating_out_5.fpr[15],
            floating_out_5.fpr[16], floating_out_5.fpr[17], floating_out_5.fpr[18], floating_out_5.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_5.condition,
    };
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x088073ccu, 0x08842338u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_17 = value_5 | 0u;
    const uint32_t arguments_15[4] = { value_17, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            floating_out_13.fpr[12], floating_out_13.fpr[13], floating_out_13.fpr[14], floating_out_13.fpr[15],
            floating_out_13.fpr[16], floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880bd48u, 0x08842340u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    int take_branch_17 = returned_15.v0 == 0u;
    uint32_t value_19 = 0u | 0x5u;
    if (take_branch_17) {
        uint32_t value_22 = value_5 | 0u;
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
        environment->call(memory->context, 0x088044dcu, 0x08842354u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
        uint32_t value_23 = value_5 | 0u;
        uint32_t value_25 = floating_out_20.fpr[0];
        const uint32_t arguments_23[4] = { value_23, returned_20.a1, returned_20.a2, returned_20.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
                floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
                floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
                value_25, floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
                floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_20.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, 0x088041e8u, 0x08842360u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        int take_branch_25 = returned_23.v0 == 0u;
        uint32_t value_27 = 0u | 0x5u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
            return returned_23.v0;
        }
        memory->write(memory->context, value_5 + 0x24u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        return returned_23.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_19 & 0xffu);
    uint32_t value_22 = value_5 | 0u;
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
    environment->call(memory->context, 0x088044dcu, 0x08842354u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = value_5 | 0u;
    uint32_t value_25 = floating_out_20.fpr[0];
    const uint32_t arguments_23[4] = { value_23, returned_20.a1, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
            floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
            floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
            value_25, floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
            floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_20.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x088041e8u, 0x08842360u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    int take_branch_25 = returned_23.v0 == 0u;
    uint32_t value_27 = 0u | 0x5u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        return returned_23.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_27 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    return returned_23.v0;
}

uint32_t mhx_08849794(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x088497a8u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    const mhx_floating_registers floating_in_5 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            floating_out_3.fpr[12], floating_out_3.fpr[13], floating_out_3.fpr[14], floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_3.condition,
    };
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08804020u, 0x088497b0u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = memory->read(memory->context, value_5 + 0x2cu, 4u);
    uint32_t value_9 = memory->read(memory->context, value_5 + 0x30u, 4u);
    memory->write(memory->context, value_5 + 0x120u, 4u, value_8);
    uint32_t value_11 = memory->read(memory->context, value_5 + 0x34u, 4u);
    memory->write(memory->context, value_5 + 0x124u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x128u, 4u, value_11);
    uint32_t value_15 = value_5 | 0u;
    const uint32_t arguments_13[4] = { value_15, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
        {
            floating_out_5.fpr[0], floating_out_5.fpr[1], floating_out_5.fpr[2], floating_out_5.fpr[3],
            floating_out_5.fpr[4], floating_out_5.fpr[5], floating_out_5.fpr[6], floating_out_5.fpr[7],
            floating_out_5.fpr[8], floating_out_5.fpr[9], floating_out_5.fpr[10], floating_out_5.fpr[11],
            value_11, value_9, floating_out_5.fpr[14], floating_out_5.fpr[15],
            floating_out_5.fpr[16], floating_out_5.fpr[17], floating_out_5.fpr[18], floating_out_5.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_5.condition,
    };
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x088073ccu, 0x088497d0u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_17 = value_5 | 0u;
    const uint32_t arguments_15[4] = { value_17, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            floating_out_13.fpr[12], floating_out_13.fpr[13], floating_out_13.fpr[14], floating_out_13.fpr[15],
            floating_out_13.fpr[16], floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880bd48u, 0x088497d8u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    int take_branch_17 = returned_15.v0 == 0u;
    uint32_t value_19 = 0u | 0x5u;
    if (take_branch_17) {
        uint32_t value_22 = value_5 | 0u;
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
        environment->call(memory->context, 0x088044dcu, 0x088497ecu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
        uint32_t value_23 = value_5 | 0u;
        uint32_t value_25 = floating_out_20.fpr[0];
        const uint32_t arguments_23[4] = { value_23, returned_20.a1, returned_20.a2, returned_20.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
                floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
                floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
                value_25, floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
                floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_20.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, 0x088041e8u, 0x088497f8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        int take_branch_25 = returned_23.v0 == 0u;
        uint32_t value_27 = 0u | 0x5u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
            return returned_23.v0;
        }
        memory->write(memory->context, value_5 + 0x24u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        return returned_23.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_19 & 0xffu);
    uint32_t value_22 = value_5 | 0u;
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
    environment->call(memory->context, 0x088044dcu, 0x088497ecu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = value_5 | 0u;
    uint32_t value_25 = floating_out_20.fpr[0];
    const uint32_t arguments_23[4] = { value_23, returned_20.a1, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
            floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
            floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
            value_25, floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
            floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_20.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x088041e8u, 0x088497f8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    int take_branch_25 = returned_23.v0 == 0u;
    uint32_t value_27 = 0u | 0x5u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        return returned_23.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_27 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    return returned_23.v0;
}

uint32_t mhx_08851de4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x08851df8u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    const mhx_floating_registers floating_in_5 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            floating_out_3.fpr[12], floating_out_3.fpr[13], floating_out_3.fpr[14], floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_3.condition,
    };
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08804020u, 0x08851e00u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = memory->read(memory->context, value_5 + 0x2cu, 4u);
    uint32_t value_9 = memory->read(memory->context, value_5 + 0x30u, 4u);
    memory->write(memory->context, value_5 + 0x120u, 4u, value_8);
    uint32_t value_11 = memory->read(memory->context, value_5 + 0x34u, 4u);
    memory->write(memory->context, value_5 + 0x124u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x128u, 4u, value_11);
    uint32_t value_15 = value_5 | 0u;
    const uint32_t arguments_13[4] = { value_15, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
        {
            floating_out_5.fpr[0], floating_out_5.fpr[1], floating_out_5.fpr[2], floating_out_5.fpr[3],
            floating_out_5.fpr[4], floating_out_5.fpr[5], floating_out_5.fpr[6], floating_out_5.fpr[7],
            floating_out_5.fpr[8], floating_out_5.fpr[9], floating_out_5.fpr[10], floating_out_5.fpr[11],
            value_11, value_9, floating_out_5.fpr[14], floating_out_5.fpr[15],
            floating_out_5.fpr[16], floating_out_5.fpr[17], floating_out_5.fpr[18], floating_out_5.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_5.condition,
    };
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x088073ccu, 0x08851e20u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_17 = value_5 | 0u;
    const uint32_t arguments_15[4] = { value_17, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            floating_out_13.fpr[12], floating_out_13.fpr[13], floating_out_13.fpr[14], floating_out_13.fpr[15],
            floating_out_13.fpr[16], floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880bd48u, 0x08851e28u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    int take_branch_17 = returned_15.v0 == 0u;
    uint32_t value_19 = 0u | 0x5u;
    if (take_branch_17) {
        uint32_t value_22 = value_5 | 0u;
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
        environment->call(memory->context, 0x088044dcu, 0x08851e3cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
        uint32_t value_23 = value_5 | 0u;
        uint32_t value_25 = floating_out_20.fpr[0];
        const uint32_t arguments_23[4] = { value_23, returned_20.a1, returned_20.a2, returned_20.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
                floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
                floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
                value_25, floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
                floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_20.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, 0x088041e8u, 0x08851e48u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        int take_branch_25 = returned_23.v0 == 0u;
        uint32_t value_27 = 0u | 0x5u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
            return returned_23.v0;
        }
        memory->write(memory->context, value_5 + 0x24u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        return returned_23.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_19 & 0xffu);
    uint32_t value_22 = value_5 | 0u;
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
    environment->call(memory->context, 0x088044dcu, 0x08851e3cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = value_5 | 0u;
    uint32_t value_25 = floating_out_20.fpr[0];
    const uint32_t arguments_23[4] = { value_23, returned_20.a1, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
            floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
            floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
            value_25, floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
            floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_20.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x088041e8u, 0x08851e48u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    int take_branch_25 = returned_23.v0 == 0u;
    uint32_t value_27 = 0u | 0x5u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        return returned_23.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_27 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    return returned_23.v0;
}

uint32_t mhx_088520e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x088520f8u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    const mhx_floating_registers floating_in_5 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            floating_out_3.fpr[12], floating_out_3.fpr[13], floating_out_3.fpr[14], floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_3.condition,
    };
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08804020u, 0x08852100u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = memory->read(memory->context, value_5 + 0x2cu, 4u);
    uint32_t value_9 = memory->read(memory->context, value_5 + 0x30u, 4u);
    memory->write(memory->context, value_5 + 0x120u, 4u, value_8);
    uint32_t value_11 = memory->read(memory->context, value_5 + 0x34u, 4u);
    memory->write(memory->context, value_5 + 0x124u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x128u, 4u, value_11);
    uint32_t value_15 = value_5 | 0u;
    const uint32_t arguments_13[4] = { value_15, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
        {
            floating_out_5.fpr[0], floating_out_5.fpr[1], floating_out_5.fpr[2], floating_out_5.fpr[3],
            floating_out_5.fpr[4], floating_out_5.fpr[5], floating_out_5.fpr[6], floating_out_5.fpr[7],
            floating_out_5.fpr[8], floating_out_5.fpr[9], floating_out_5.fpr[10], floating_out_5.fpr[11],
            value_11, value_9, floating_out_5.fpr[14], floating_out_5.fpr[15],
            floating_out_5.fpr[16], floating_out_5.fpr[17], floating_out_5.fpr[18], floating_out_5.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_5.condition,
    };
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x088073ccu, 0x08852120u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_17 = value_5 | 0u;
    const uint32_t arguments_15[4] = { value_17, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            floating_out_13.fpr[12], floating_out_13.fpr[13], floating_out_13.fpr[14], floating_out_13.fpr[15],
            floating_out_13.fpr[16], floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880bd48u, 0x08852128u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    int take_branch_17 = returned_15.v0 == 0u;
    uint32_t value_19 = 0u | 0x5u;
    if (take_branch_17) {
        uint32_t value_22 = value_5 | 0u;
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
        environment->call(memory->context, 0x088044dcu, 0x0885213cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
        uint32_t value_23 = value_5 | 0u;
        uint32_t value_25 = floating_out_20.fpr[0];
        const uint32_t arguments_23[4] = { value_23, returned_20.a1, returned_20.a2, returned_20.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
                floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
                floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
                value_25, floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
                floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_20.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, 0x088041e8u, 0x08852148u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        int take_branch_25 = returned_23.v0 == 0u;
        uint32_t value_27 = 0u | 0x5u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
            return returned_23.v0;
        }
        memory->write(memory->context, value_5 + 0x24u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        return returned_23.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_19 & 0xffu);
    uint32_t value_22 = value_5 | 0u;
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
    environment->call(memory->context, 0x088044dcu, 0x0885213cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = value_5 | 0u;
    uint32_t value_25 = floating_out_20.fpr[0];
    const uint32_t arguments_23[4] = { value_23, returned_20.a1, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
            floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
            floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
            value_25, floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
            floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_20.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x088041e8u, 0x08852148u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    int take_branch_25 = returned_23.v0 == 0u;
    uint32_t value_27 = 0u | 0x5u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        return returned_23.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_27 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    return returned_23.v0;
}

uint32_t mhx_088529c4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x088529d8u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    const mhx_floating_registers floating_in_5 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            floating_out_3.fpr[12], floating_out_3.fpr[13], floating_out_3.fpr[14], floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_3.condition,
    };
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08804020u, 0x088529e0u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = memory->read(memory->context, value_5 + 0x2cu, 4u);
    uint32_t value_9 = memory->read(memory->context, value_5 + 0x30u, 4u);
    memory->write(memory->context, value_5 + 0x120u, 4u, value_8);
    uint32_t value_11 = memory->read(memory->context, value_5 + 0x34u, 4u);
    memory->write(memory->context, value_5 + 0x124u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x128u, 4u, value_11);
    uint32_t value_15 = value_5 | 0u;
    const uint32_t arguments_13[4] = { value_15, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
        {
            floating_out_5.fpr[0], floating_out_5.fpr[1], floating_out_5.fpr[2], floating_out_5.fpr[3],
            floating_out_5.fpr[4], floating_out_5.fpr[5], floating_out_5.fpr[6], floating_out_5.fpr[7],
            floating_out_5.fpr[8], floating_out_5.fpr[9], floating_out_5.fpr[10], floating_out_5.fpr[11],
            value_11, value_9, floating_out_5.fpr[14], floating_out_5.fpr[15],
            floating_out_5.fpr[16], floating_out_5.fpr[17], floating_out_5.fpr[18], floating_out_5.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_5.condition,
    };
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x088073ccu, 0x08852a00u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_17 = value_5 | 0u;
    const uint32_t arguments_15[4] = { value_17, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            floating_out_13.fpr[12], floating_out_13.fpr[13], floating_out_13.fpr[14], floating_out_13.fpr[15],
            floating_out_13.fpr[16], floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880bd48u, 0x08852a08u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    int take_branch_17 = returned_15.v0 == 0u;
    uint32_t value_19 = 0u | 0x5u;
    if (take_branch_17) {
        uint32_t value_22 = value_5 | 0u;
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
        environment->call(memory->context, 0x088044dcu, 0x08852a1cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
        uint32_t value_23 = value_5 | 0u;
        uint32_t value_25 = floating_out_20.fpr[0];
        const uint32_t arguments_23[4] = { value_23, returned_20.a1, returned_20.a2, returned_20.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
                floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
                floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
                value_25, floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
                floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_20.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, 0x088041e8u, 0x08852a28u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        int take_branch_25 = returned_23.v0 == 0u;
        uint32_t value_27 = 0u | 0x5u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
            return returned_23.v0;
        }
        memory->write(memory->context, value_5 + 0x24u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        return returned_23.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_19 & 0xffu);
    uint32_t value_22 = value_5 | 0u;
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
    environment->call(memory->context, 0x088044dcu, 0x08852a1cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = value_5 | 0u;
    uint32_t value_25 = floating_out_20.fpr[0];
    const uint32_t arguments_23[4] = { value_23, returned_20.a1, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
            floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
            floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
            value_25, floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
            floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_20.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x088041e8u, 0x08852a28u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    int take_branch_25 = returned_23.v0 == 0u;
    uint32_t value_27 = 0u | 0x5u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        return returned_23.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_27 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    return returned_23.v0;
}

uint32_t mhx_08937878(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x3u;
    uint32_t value_5 = 0u | 0x13u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[4]);
    uint32_t value_8 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[3]);
    uint32_t value_11 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_11 & 0xffu);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 64u, 4u, in->base.saved[5]);
    memory->write(memory->context, sp + 68u, 4u, in->base.base.ra);
    uint32_t value_19 = value_3 | 0u;
    const uint32_t arguments_17[4] = { value_19, value_5, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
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
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x088058dcu, 0x089378c4u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = 0x40d00000u;
    uint32_t value_21 = returned_17.v0 | 0u;
    uint32_t value_22 = value_20;
    uint32_t value_23 = value_3 + (68u);
    uint32_t value_25 = value_21 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_20, returned_17.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_17.fpr[0], floating_out_17.fpr[1], floating_out_17.fpr[2], floating_out_17.fpr[3],
            floating_out_17.fpr[4], floating_out_17.fpr[5], floating_out_17.fpr[6], floating_out_17.fpr[7],
            floating_out_17.fpr[8], floating_out_17.fpr[9], floating_out_17.fpr[10], floating_out_17.fpr[11],
            value_22, floating_out_17.fpr[13], floating_out_17.fpr[14], floating_out_17.fpr[15],
            floating_out_17.fpr[16], floating_out_17.fpr[17], floating_out_17.fpr[18], floating_out_17.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_17.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08926514u, 0x089378dcu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = 0u | 0xc000u;
    uint32_t value_27 = value_21 + value_26;
    uint32_t value_28 = value_3 + (240u);
    uint32_t value_29 = value_27 & 0xffffu;
    uint32_t value_31 = value_28 | 0u;
    const uint32_t arguments_29[4] = { value_31, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x089267d8u, 0x089378f4u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_33 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_32);
    uint32_t value_35 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_33);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_35);
    uint32_t value_38 = value_3 | 0u;
    uint32_t value_39 = 0u | 0x11au;
    uint32_t value_41 = value_28 | 0u;
    const uint32_t arguments_39[4] = { value_38, value_39, value_41, returned_29.a3 };
    mhx_call_registers returned_39;
    const mhx_floating_registers floating_in_39 = {
        {
            floating_out_29.fpr[0], floating_out_29.fpr[1], floating_out_29.fpr[2], floating_out_29.fpr[3],
            floating_out_29.fpr[4], floating_out_29.fpr[5], floating_out_29.fpr[6], floating_out_29.fpr[7],
            floating_out_29.fpr[8], floating_out_29.fpr[9], floating_out_29.fpr[10], floating_out_29.fpr[11],
            value_35, value_33, floating_out_29.fpr[14], floating_out_29.fpr[15],
            floating_out_29.fpr[16], floating_out_29.fpr[17], floating_out_29.fpr[18], floating_out_29.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_29.condition,
    };
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x08807928u, 0x0893791cu, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_42 = memory->read(memory->context, value_3 + (204u), 4u);
    int take_branch_42 = value_42 == 0u;
    if (take_branch_42) {
        uint32_t value_60 = value_3 | 0u;
        const uint32_t arguments_58[4] = { value_60, returned_39.a1, returned_39.a2, returned_39.a3 };
        mhx_call_registers returned_58;
        const mhx_floating_registers floating_in_58 = {
            {
                floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
                floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
                floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
                floating_out_39.fpr[12], floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
                floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_39.condition,
        };
        mhx_floating_return floating_out_58;
        environment->call(memory->context, 0x088073ccu, 0x08937968u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
        uint32_t value_61 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_62 = sp + (32u);
        uint32_t value_63 = value_61 | 0x1u;
        memory->write(memory->context, value_3 + 0x2c4u, 2u, value_63 & 0xffffu);
        uint32_t value_65 = 0x41900000u;
        uint32_t value_66 = value_21 | 0u;
        uint32_t value_67 = value_65;
        uint32_t value_69 = value_62 | 0u;
        const uint32_t arguments_67[4] = { value_66, value_69, value_65, returned_58.a3 };
        mhx_call_registers returned_67;
        const mhx_floating_registers floating_in_67 = {
            {
                floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
                floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
                floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
                value_67, floating_out_58.fpr[13], floating_out_58.fpr[14], floating_out_58.fpr[15],
                floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_58.condition,
        };
        mhx_floating_return floating_out_67;
        environment->call(memory->context, 0x08926514u, 0x0893798cu, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
        uint32_t value_70 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_71 = memory->read(memory->context, sp + 0x24u, 4u);
        uint32_t value_72 = memory->read(memory->context, sp + 0x28u, 4u);
        uint32_t value_73 = value_70 ^ 0x80000000u;
        uint32_t value_74 = 0x40000000u;
        uint32_t value_75 = value_71 ^ 0x80000000u;
        uint32_t value_76 = value_3 + (708u);
        uint32_t value_77 = value_72 ^ 0x80000000u;
        uint32_t value_78 = value_3 | 0u;
        uint32_t value_79 = value_74;
        uint32_t value_81 = value_62 | 0u;
        const uint32_t arguments_79[4] = { value_78, value_76, value_81, value_74 };
        mhx_call_registers returned_79;
        const mhx_floating_registers floating_in_79 = {
            {
                floating_out_67.fpr[0], floating_out_67.fpr[1], floating_out_67.fpr[2], floating_out_67.fpr[3],
                floating_out_67.fpr[4], floating_out_67.fpr[5], floating_out_67.fpr[6], floating_out_67.fpr[7],
                floating_out_67.fpr[8], floating_out_67.fpr[9], floating_out_67.fpr[10], floating_out_67.fpr[11],
                value_79, value_73, value_75, value_77,
                floating_out_67.fpr[16], floating_out_67.fpr[17], floating_out_67.fpr[18], floating_out_67.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_67.condition,
        };
        mhx_floating_return floating_out_79;
        environment->call(memory->context, 0x0880dc3cu, 0x089379bcu, sp, arguments_79, &floating_in_79, &returned_79, &floating_out_79);
        uint32_t value_82 = 0u | 0xffu;
        memory->write(memory->context, value_3 + 0x314u, 2u, value_82 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31du, 1u, value_11 & 0xffu);
        uint32_t value_85 = 0u | 0x15u;
        memory->write(memory->context, value_3 + 0x316u, 2u, value_8 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_85 & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_11 & 0xffu);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        (void)memory->read(memory->context, sp + 68u, 4u);
        in->floating.fpr[0] = floating_out_79.fpr[0];
        in->floating.fpr[1] = floating_out_79.fpr[1];
        in->floating.fpr[2] = floating_out_79.fpr[2];
        in->floating.fpr[3] = floating_out_79.fpr[3];
        in->floating.fpr[4] = floating_out_79.fpr[4];
        in->floating.fpr[5] = floating_out_79.fpr[5];
        in->floating.fpr[6] = floating_out_79.fpr[6];
        in->floating.fpr[7] = floating_out_79.fpr[7];
        in->floating.fpr[8] = floating_out_79.fpr[8];
        in->floating.fpr[9] = floating_out_79.fpr[9];
        in->floating.fpr[10] = floating_out_79.fpr[10];
        in->floating.fpr[11] = floating_out_79.fpr[11];
        in->floating.fpr[12] = floating_out_79.fpr[12];
        in->floating.fpr[13] = floating_out_79.fpr[13];
        in->floating.fpr[14] = floating_out_79.fpr[14];
        in->floating.fpr[15] = floating_out_79.fpr[15];
        in->floating.fpr[16] = floating_out_79.fpr[16];
        in->floating.fpr[17] = floating_out_79.fpr[17];
        in->floating.fpr[18] = floating_out_79.fpr[18];
        in->floating.fpr[19] = floating_out_79.fpr[19];
        in->floating.condition = floating_out_79.condition;
        return returned_79.v0;
    }
    uint32_t value_45 = value_29;
    uint32_t value_46 = 0x40490000u;
    uint32_t value_47 = mhx_bits32((float)mhx_signed_word(value_45));
    uint32_t value_48 = value_46 | 0xfdbu;
    uint32_t value_49 = value_48;
    uint32_t value_50 = 0x38000000u;
    uint32_t value_51 = value_50;
    uint32_t value_52 = mhx_bits32(mhx_float32(value_47) * mhx_float32(value_49));
    uint32_t value_53 = 0x43340000u;
    uint32_t value_54 = value_53;
    uint32_t value_55 = mhx_bits32(mhx_float32(value_52) * mhx_float32(value_51));
    uint32_t value_56 = mhx_bits32(mhx_float32(value_55) * mhx_float32(value_54));
    uint32_t value_57 = mhx_bits32(mhx_float32(value_56) / mhx_float32(value_49));
    memory->write(memory->context, value_42 + 0x1cu, 4u, value_57);
    uint32_t value_60 = value_3 | 0u;
    const uint32_t arguments_58[4] = { value_60, value_53, returned_39.a2, returned_39.a3 };
    mhx_call_registers returned_58;
    const mhx_floating_registers floating_in_58 = {
        {
            floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
            floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
            floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
            value_57, value_49, value_51, value_54,
            floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_39.condition,
    };
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x088073ccu, 0x08937968u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    uint32_t value_61 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_62 = sp + (32u);
    uint32_t value_63 = value_61 | 0x1u;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_63 & 0xffffu);
    uint32_t value_65 = 0x41900000u;
    uint32_t value_66 = value_21 | 0u;
    uint32_t value_67 = value_65;
    uint32_t value_69 = value_62 | 0u;
    const uint32_t arguments_67[4] = { value_66, value_69, value_65, returned_58.a3 };
    mhx_call_registers returned_67;
    const mhx_floating_registers floating_in_67 = {
        {
            floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
            floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
            floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
            value_67, floating_out_58.fpr[13], floating_out_58.fpr[14], floating_out_58.fpr[15],
            floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_58.condition,
    };
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x08926514u, 0x0893798cu, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
    uint32_t value_70 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_71 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_72 = memory->read(memory->context, sp + 0x28u, 4u);
    uint32_t value_73 = value_70 ^ 0x80000000u;
    uint32_t value_74 = 0x40000000u;
    uint32_t value_75 = value_71 ^ 0x80000000u;
    uint32_t value_76 = value_3 + (708u);
    uint32_t value_77 = value_72 ^ 0x80000000u;
    uint32_t value_78 = value_3 | 0u;
    uint32_t value_79 = value_74;
    uint32_t value_81 = value_62 | 0u;
    const uint32_t arguments_79[4] = { value_78, value_76, value_81, value_74 };
    mhx_call_registers returned_79;
    const mhx_floating_registers floating_in_79 = {
        {
            floating_out_67.fpr[0], floating_out_67.fpr[1], floating_out_67.fpr[2], floating_out_67.fpr[3],
            floating_out_67.fpr[4], floating_out_67.fpr[5], floating_out_67.fpr[6], floating_out_67.fpr[7],
            floating_out_67.fpr[8], floating_out_67.fpr[9], floating_out_67.fpr[10], floating_out_67.fpr[11],
            value_79, value_73, value_75, value_77,
            floating_out_67.fpr[16], floating_out_67.fpr[17], floating_out_67.fpr[18], floating_out_67.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_67.condition,
    };
    mhx_floating_return floating_out_79;
    environment->call(memory->context, 0x0880dc3cu, 0x089379bcu, sp, arguments_79, &floating_in_79, &returned_79, &floating_out_79);
    uint32_t value_82 = 0u | 0xffu;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_82 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_11 & 0xffu);
    uint32_t value_85 = 0u | 0x15u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_8 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_85 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_11 & 0xffu);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    in->floating.fpr[0] = floating_out_79.fpr[0];
    in->floating.fpr[1] = floating_out_79.fpr[1];
    in->floating.fpr[2] = floating_out_79.fpr[2];
    in->floating.fpr[3] = floating_out_79.fpr[3];
    in->floating.fpr[4] = floating_out_79.fpr[4];
    in->floating.fpr[5] = floating_out_79.fpr[5];
    in->floating.fpr[6] = floating_out_79.fpr[6];
    in->floating.fpr[7] = floating_out_79.fpr[7];
    in->floating.fpr[8] = floating_out_79.fpr[8];
    in->floating.fpr[9] = floating_out_79.fpr[9];
    in->floating.fpr[10] = floating_out_79.fpr[10];
    in->floating.fpr[11] = floating_out_79.fpr[11];
    in->floating.fpr[12] = floating_out_79.fpr[12];
    in->floating.fpr[13] = floating_out_79.fpr[13];
    in->floating.fpr[14] = floating_out_79.fpr[14];
    in->floating.fpr[15] = floating_out_79.fpr[15];
    in->floating.fpr[16] = floating_out_79.fpr[16];
    in->floating.fpr[17] = floating_out_79.fpr[17];
    in->floating.fpr[18] = floating_out_79.fpr[18];
    in->floating.fpr[19] = floating_out_79.fpr[19];
    in->floating.condition = floating_out_79.condition;
    return returned_79.v0;
}

uint32_t mhx_088de6e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u - 2u;
    uint32_t value_6 = value_4 & value_5;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    uint32_t value_8 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = 0u - 5u;
    uint32_t value_10 = value_8 & value_9;
    uint32_t value_11 = 0u | 0x48u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_10 & 0xffffu);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    uint32_t value_14 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_11 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_14 & 0xffu);
    uint32_t value_17 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    uint32_t value_19 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_17 & 0xffu);
    uint32_t value_21 = 0u | 0x93u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_19 & 0xffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_21 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_14 & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 0x28u, 4u, in->floating.fpr[24]);
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_30 = value_3 | 0u;
    const uint32_t arguments_28[4] = { value_30, value_19, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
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
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08806918u, 0x088de75cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_32 = value_3 | 0u;
    const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
            floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
            floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
            floating_out_28.fpr[12], floating_out_28.fpr[13], floating_out_28.fpr[14], floating_out_28.fpr[15],
            floating_out_28.fpr[16], floating_out_28.fpr[17], floating_out_28.fpr[18], floating_out_28.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08806dd4u, 0x088de764u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    uint32_t value_34 = value_3 | 0u;
    const uint32_t arguments_32[4] = { value_34, returned_30.a1, returned_30.a2, returned_30.a3 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
        {
            floating_out_30.fpr[0], floating_out_30.fpr[1], floating_out_30.fpr[2], floating_out_30.fpr[3],
            floating_out_30.fpr[4], floating_out_30.fpr[5], floating_out_30.fpr[6], floating_out_30.fpr[7],
            floating_out_30.fpr[8], floating_out_30.fpr[9], floating_out_30.fpr[10], floating_out_30.fpr[11],
            floating_out_30.fpr[12], floating_out_30.fpr[13], floating_out_30.fpr[14], floating_out_30.fpr[15],
            floating_out_30.fpr[16], floating_out_30.fpr[17], floating_out_30.fpr[18], floating_out_30.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_30.condition,
    };
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x088dc630u, 0x088de76cu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    uint32_t value_36 = value_3 | 0u;
    const uint32_t arguments_34[4] = { value_36, returned_32.a1, returned_32.a2, returned_32.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            floating_out_32.fpr[0], floating_out_32.fpr[1], floating_out_32.fpr[2], floating_out_32.fpr[3],
            floating_out_32.fpr[4], floating_out_32.fpr[5], floating_out_32.fpr[6], floating_out_32.fpr[7],
            floating_out_32.fpr[8], floating_out_32.fpr[9], floating_out_32.fpr[10], floating_out_32.fpr[11],
            floating_out_32.fpr[12], floating_out_32.fpr[13], floating_out_32.fpr[14], floating_out_32.fpr[15],
            floating_out_32.fpr[16], floating_out_32.fpr[17], floating_out_32.fpr[18], floating_out_32.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_32.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08807100u, 0x088de774u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_37 = 0x41280000u;
    uint32_t value_38 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_39 = value_37;
    uint32_t value_40 = 0x41100000u;
    uint32_t value_41 = 0u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_14 & 0xffu);
    uint32_t value_43 = value_40;
    uint32_t value_44 = value_38 | 0x1u;
    uint32_t value_45 = value_41;
    uint32_t value_46 = value_41;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_44 & 0xffffu);
    uint32_t value_48 = value_39;
    uint32_t value_49 = value_3 + (708u);
    uint32_t value_50 = value_43;
    uint32_t value_52 = value_3 | 0u;
    const uint32_t arguments_50[4] = { value_52, value_49, value_40, returned_34.a3 };
    mhx_call_registers returned_50;
    const mhx_floating_registers floating_in_50 = {
        {
            floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
            floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
            floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
            value_48, value_45, value_46, value_50,
            floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
            value_41, in->floating.fpr[21], value_39, in->floating.fpr[23],
            value_43, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_34.condition,
    };
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0880dbc0u, 0x088de7b4u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    uint32_t value_53 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_54 = value_53 | 0x1u;
    uint32_t value_55 = value_39;
    uint32_t value_56 = value_3 + (332u);
    uint32_t value_57 = value_41;
    uint32_t value_58 = value_41;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_54 & 0xffffu);
    uint32_t value_60 = value_43;
    uint32_t value_62 = value_3 | 0u;
    const uint32_t arguments_60[4] = { value_62, value_56, returned_50.a2, returned_50.a3 };
    mhx_call_registers returned_60;
    const mhx_floating_registers floating_in_60 = {
        {
            floating_out_50.fpr[0], floating_out_50.fpr[1], floating_out_50.fpr[2], floating_out_50.fpr[3],
            floating_out_50.fpr[4], floating_out_50.fpr[5], floating_out_50.fpr[6], floating_out_50.fpr[7],
            floating_out_50.fpr[8], floating_out_50.fpr[9], floating_out_50.fpr[10], floating_out_50.fpr[11],
            value_55, value_57, value_58, value_60,
            floating_out_50.fpr[16], floating_out_50.fpr[17], floating_out_50.fpr[18], floating_out_50.fpr[19],
            value_41, in->floating.fpr[21], value_39, in->floating.fpr[23],
            value_43, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_50.condition,
    };
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x0880da5cu, 0x088de7dcu, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
    uint32_t value_63 = 0u | 0xc000u;
    memory->write(memory->context, value_3 + 0x66u, 2u, value_63 & 0xffffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_14 & 0xffu);
    uint32_t value_66 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x78u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_66 & 0xffffu);
    memory->write(memory->context, value_3 + 0x7cu, 4u, 0u);
    uint32_t value_70 = value_3 + (240u);
    uint32_t value_72 = 0u | 0x3u;
    const uint32_t arguments_70[4] = { value_72, value_70, returned_60.a2, returned_60.a3 };
    mhx_call_registers returned_70;
    const mhx_floating_registers floating_in_70 = {
        {
            floating_out_60.fpr[0], floating_out_60.fpr[1], floating_out_60.fpr[2], floating_out_60.fpr[3],
            floating_out_60.fpr[4], floating_out_60.fpr[5], floating_out_60.fpr[6], floating_out_60.fpr[7],
            floating_out_60.fpr[8], floating_out_60.fpr[9], floating_out_60.fpr[10], floating_out_60.fpr[11],
            floating_out_60.fpr[12], floating_out_60.fpr[13], floating_out_60.fpr[14], floating_out_60.fpr[15],
            floating_out_60.fpr[16], floating_out_60.fpr[17], floating_out_60.fpr[18], floating_out_60.fpr[19],
            value_41, in->floating.fpr[21], value_39, in->floating.fpr[23],
            value_43, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_60.condition,
    };
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x089451d0u, 0x088de804u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
    memory->write(memory->context, value_3 + 0x7cu, 4u, returned_70.v0);
    memory->write(memory->context, value_3 + 0x84u, 2u, 0u & 0xffffu);
    uint32_t value_75 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_76 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_77 = memory->read(memory->context, sp + 0x28u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    in->floating.fpr[0] = floating_out_70.fpr[0];
    in->floating.fpr[1] = floating_out_70.fpr[1];
    in->floating.fpr[2] = floating_out_70.fpr[2];
    in->floating.fpr[3] = floating_out_70.fpr[3];
    in->floating.fpr[4] = floating_out_70.fpr[4];
    in->floating.fpr[5] = floating_out_70.fpr[5];
    in->floating.fpr[6] = floating_out_70.fpr[6];
    in->floating.fpr[7] = floating_out_70.fpr[7];
    in->floating.fpr[8] = floating_out_70.fpr[8];
    in->floating.fpr[9] = floating_out_70.fpr[9];
    in->floating.fpr[10] = floating_out_70.fpr[10];
    in->floating.fpr[11] = floating_out_70.fpr[11];
    in->floating.fpr[12] = floating_out_70.fpr[12];
    in->floating.fpr[13] = floating_out_70.fpr[13];
    in->floating.fpr[14] = floating_out_70.fpr[14];
    in->floating.fpr[15] = floating_out_70.fpr[15];
    in->floating.fpr[16] = floating_out_70.fpr[16];
    in->floating.fpr[17] = floating_out_70.fpr[17];
    in->floating.fpr[18] = floating_out_70.fpr[18];
    in->floating.fpr[19] = floating_out_70.fpr[19];
    in->floating.fpr[20] = value_75;
    in->floating.fpr[22] = value_76;
    in->floating.fpr[24] = value_77;
    in->floating.condition = floating_out_70.condition;
    return returned_70.v0;
}

uint32_t mhx_088ea54c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0x96u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    uint32_t value_12 = 0u | 0xbu;
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_12 & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 0x28u, 4u, in->floating.fpr[24]);
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_20 = value_3 | 0u;
    const uint32_t arguments_18[4] = { value_20, value_5, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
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
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08806918u, 0x088ea59cu, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    uint32_t value_22 = value_3 | 0u;
    const uint32_t arguments_20[4] = { value_22, returned_18.a1, returned_18.a2, returned_18.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            floating_out_18.fpr[0], floating_out_18.fpr[1], floating_out_18.fpr[2], floating_out_18.fpr[3],
            floating_out_18.fpr[4], floating_out_18.fpr[5], floating_out_18.fpr[6], floating_out_18.fpr[7],
            floating_out_18.fpr[8], floating_out_18.fpr[9], floating_out_18.fpr[10], floating_out_18.fpr[11],
            floating_out_18.fpr[12], floating_out_18.fpr[13], floating_out_18.fpr[14], floating_out_18.fpr[15],
            floating_out_18.fpr[16], floating_out_18.fpr[17], floating_out_18.fpr[18], floating_out_18.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_18.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08806dd4u, 0x088ea5a4u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
    uint32_t value_26 = value_3 | 0u;
    const uint32_t arguments_24[4] = { value_26, returned_20.a1, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
            floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
            floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
            floating_out_20.fpr[12], floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
            floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_20.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x088e7bccu, 0x088ea5b4u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_28 = value_3 | 0u;
    const uint32_t arguments_26[4] = { value_28, returned_24.a1, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            floating_out_24.fpr[12], floating_out_24.fpr[13], floating_out_24.fpr[14], floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08807100u, 0x088ea5bcu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = memory->read(memory->context, value_3 + 0x44u, 4u);
    uint32_t value_30 = 0u;
    uint32_t value_31 = mhx_float32(value_29) < mhx_float32(value_30);
    int take_branch_32 = value_31 != 0u;
    uint32_t value_34 = 0u | 0xc000u;
    if (take_branch_32) {
        memory->write(memory->context, value_3 + 0x66u, 2u, value_34 & 0xffffu);
        uint32_t value_39 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_40 = 0u - 2u;
        uint32_t value_41 = value_39 & value_40;
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_41 & 0xffffu);
        uint32_t value_43 = value_30;
        memory->write(memory->context, value_3 + 0x14u, 4u, value_30);
        uint32_t value_45 = value_30;
        memory->write(memory->context, value_3 + 0x70u, 4u, 0u);
        uint32_t value_47 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_48 = 0x40a00000u;
        uint32_t value_49 = value_48;
        uint32_t value_50 = value_47 | 0x4u;
        uint32_t value_51 = 0x40900000u;
        uint32_t value_52 = value_49;
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_50 & 0xffffu);
        uint32_t value_54 = value_51;
        uint32_t value_55 = value_3 + (332u);
        uint32_t value_56 = value_54;
        uint32_t value_58 = value_3 | 0u;
        const uint32_t arguments_56[4] = { value_58, value_55, value_51, returned_26.a3 };
        mhx_call_registers returned_56;
        const mhx_floating_registers floating_in_56 = {
            {
                floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
                floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
                floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
                value_52, value_43, value_56, value_45,
                floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
                value_30, in->floating.fpr[21], value_49, in->floating.fpr[23],
                value_54, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_31,
        };
        mhx_floating_return floating_out_56;
        environment->call(memory->context, 0x0880da5cu, 0x088ea634u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
        uint32_t value_59 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_60 = value_49;
        uint32_t value_61 = value_3 + (708u);
        uint32_t value_62 = value_30;
        uint32_t value_63 = value_59 | 0x1u;
        uint32_t value_64 = value_54;
        memory->write(memory->context, value_3 + 0x2c4u, 2u, value_63 & 0xffffu);
        uint32_t value_66 = value_30;
        uint32_t value_68 = value_3 | 0u;
        const uint32_t arguments_66[4] = { value_68, value_61, returned_56.a2, returned_56.a3 };
        mhx_call_registers returned_66;
        const mhx_floating_registers floating_in_66 = {
            {
                floating_out_56.fpr[0], floating_out_56.fpr[1], floating_out_56.fpr[2], floating_out_56.fpr[3],
                floating_out_56.fpr[4], floating_out_56.fpr[5], floating_out_56.fpr[6], floating_out_56.fpr[7],
                floating_out_56.fpr[8], floating_out_56.fpr[9], floating_out_56.fpr[10], floating_out_56.fpr[11],
                value_60, value_62, value_64, value_66,
                floating_out_56.fpr[16], floating_out_56.fpr[17], floating_out_56.fpr[18], floating_out_56.fpr[19],
                value_30, in->floating.fpr[21], value_49, in->floating.fpr[23],
                value_54, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_56.condition,
        };
        mhx_floating_return floating_out_66;
        environment->call(memory->context, 0x0880dbc0u, 0x088ea65cu, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
        uint32_t value_69 = 0x00010000u;
        memory->write(memory->context, value_3 + 0x31du, 1u, value_8 & 0xffu);
        uint32_t value_71 = value_3 + (44u);
        uint32_t value_72 = value_3 | 0u;
        uint32_t value_74 = value_69 + (22u);
        const uint32_t arguments_72[4] = { value_72, value_74, value_71, returned_66.a3 };
        mhx_call_registers returned_72;
        const mhx_floating_registers floating_in_72 = {
            {
                floating_out_66.fpr[0], floating_out_66.fpr[1], floating_out_66.fpr[2], floating_out_66.fpr[3],
                floating_out_66.fpr[4], floating_out_66.fpr[5], floating_out_66.fpr[6], floating_out_66.fpr[7],
                floating_out_66.fpr[8], floating_out_66.fpr[9], floating_out_66.fpr[10], floating_out_66.fpr[11],
                floating_out_66.fpr[12], floating_out_66.fpr[13], floating_out_66.fpr[14], floating_out_66.fpr[15],
                floating_out_66.fpr[16], floating_out_66.fpr[17], floating_out_66.fpr[18], floating_out_66.fpr[19],
                value_30, in->floating.fpr[21], value_49, in->floating.fpr[23],
                value_54, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_66.condition,
        };
        mhx_floating_return floating_out_72;
        environment->call(memory->context, 0x0880462cu, 0x088ea674u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
        uint32_t value_75 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_76 = memory->read(memory->context, sp + 0x24u, 4u);
        uint32_t value_77 = memory->read(memory->context, sp + 0x28u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        in->floating.fpr[0] = floating_out_72.fpr[0];
        in->floating.fpr[1] = floating_out_72.fpr[1];
        in->floating.fpr[2] = floating_out_72.fpr[2];
        in->floating.fpr[3] = floating_out_72.fpr[3];
        in->floating.fpr[4] = floating_out_72.fpr[4];
        in->floating.fpr[5] = floating_out_72.fpr[5];
        in->floating.fpr[6] = floating_out_72.fpr[6];
        in->floating.fpr[7] = floating_out_72.fpr[7];
        in->floating.fpr[8] = floating_out_72.fpr[8];
        in->floating.fpr[9] = floating_out_72.fpr[9];
        in->floating.fpr[10] = floating_out_72.fpr[10];
        in->floating.fpr[11] = floating_out_72.fpr[11];
        in->floating.fpr[12] = floating_out_72.fpr[12];
        in->floating.fpr[13] = floating_out_72.fpr[13];
        in->floating.fpr[14] = floating_out_72.fpr[14];
        in->floating.fpr[15] = floating_out_72.fpr[15];
        in->floating.fpr[16] = floating_out_72.fpr[16];
        in->floating.fpr[17] = floating_out_72.fpr[17];
        in->floating.fpr[18] = floating_out_72.fpr[18];
        in->floating.fpr[19] = floating_out_72.fpr[19];
        in->floating.fpr[20] = value_75;
        in->floating.fpr[22] = value_76;
        in->floating.fpr[24] = value_77;
        in->floating.condition = floating_out_72.condition;
        return returned_72.v0;
    }
    uint32_t value_35 = 0u | 0x4000u;
    memory->write(memory->context, value_3 + 0x66u, 2u, value_35 & 0xffffu);
    uint32_t value_39 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_40 = 0u - 2u;
    uint32_t value_41 = value_39 & value_40;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_41 & 0xffffu);
    uint32_t value_43 = value_30;
    memory->write(memory->context, value_3 + 0x14u, 4u, value_30);
    uint32_t value_45 = value_30;
    memory->write(memory->context, value_3 + 0x70u, 4u, 0u);
    uint32_t value_47 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_48 = 0x40a00000u;
    uint32_t value_49 = value_48;
    uint32_t value_50 = value_47 | 0x4u;
    uint32_t value_51 = 0x40900000u;
    uint32_t value_52 = value_49;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_50 & 0xffffu);
    uint32_t value_54 = value_51;
    uint32_t value_55 = value_3 + (332u);
    uint32_t value_56 = value_54;
    uint32_t value_58 = value_3 | 0u;
    const uint32_t arguments_56[4] = { value_58, value_55, value_51, returned_26.a3 };
    mhx_call_registers returned_56;
    const mhx_floating_registers floating_in_56 = {
        {
            floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
            floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
            floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
            value_52, value_43, value_56, value_45,
            floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
            value_30, in->floating.fpr[21], value_49, in->floating.fpr[23],
            value_54, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_31,
    };
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x0880da5cu, 0x088ea634u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
    uint32_t value_59 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_60 = value_49;
    uint32_t value_61 = value_3 + (708u);
    uint32_t value_62 = value_30;
    uint32_t value_63 = value_59 | 0x1u;
    uint32_t value_64 = value_54;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_63 & 0xffffu);
    uint32_t value_66 = value_30;
    uint32_t value_68 = value_3 | 0u;
    const uint32_t arguments_66[4] = { value_68, value_61, returned_56.a2, returned_56.a3 };
    mhx_call_registers returned_66;
    const mhx_floating_registers floating_in_66 = {
        {
            floating_out_56.fpr[0], floating_out_56.fpr[1], floating_out_56.fpr[2], floating_out_56.fpr[3],
            floating_out_56.fpr[4], floating_out_56.fpr[5], floating_out_56.fpr[6], floating_out_56.fpr[7],
            floating_out_56.fpr[8], floating_out_56.fpr[9], floating_out_56.fpr[10], floating_out_56.fpr[11],
            value_60, value_62, value_64, value_66,
            floating_out_56.fpr[16], floating_out_56.fpr[17], floating_out_56.fpr[18], floating_out_56.fpr[19],
            value_30, in->floating.fpr[21], value_49, in->floating.fpr[23],
            value_54, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_56.condition,
    };
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x0880dbc0u, 0x088ea65cu, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
    uint32_t value_69 = 0x00010000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_8 & 0xffu);
    uint32_t value_71 = value_3 + (44u);
    uint32_t value_72 = value_3 | 0u;
    uint32_t value_74 = value_69 + (22u);
    const uint32_t arguments_72[4] = { value_72, value_74, value_71, returned_66.a3 };
    mhx_call_registers returned_72;
    const mhx_floating_registers floating_in_72 = {
        {
            floating_out_66.fpr[0], floating_out_66.fpr[1], floating_out_66.fpr[2], floating_out_66.fpr[3],
            floating_out_66.fpr[4], floating_out_66.fpr[5], floating_out_66.fpr[6], floating_out_66.fpr[7],
            floating_out_66.fpr[8], floating_out_66.fpr[9], floating_out_66.fpr[10], floating_out_66.fpr[11],
            floating_out_66.fpr[12], floating_out_66.fpr[13], floating_out_66.fpr[14], floating_out_66.fpr[15],
            floating_out_66.fpr[16], floating_out_66.fpr[17], floating_out_66.fpr[18], floating_out_66.fpr[19],
            value_30, in->floating.fpr[21], value_49, in->floating.fpr[23],
            value_54, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_66.condition,
    };
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x0880462cu, 0x088ea674u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
    uint32_t value_75 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_76 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_77 = memory->read(memory->context, sp + 0x28u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    in->floating.fpr[0] = floating_out_72.fpr[0];
    in->floating.fpr[1] = floating_out_72.fpr[1];
    in->floating.fpr[2] = floating_out_72.fpr[2];
    in->floating.fpr[3] = floating_out_72.fpr[3];
    in->floating.fpr[4] = floating_out_72.fpr[4];
    in->floating.fpr[5] = floating_out_72.fpr[5];
    in->floating.fpr[6] = floating_out_72.fpr[6];
    in->floating.fpr[7] = floating_out_72.fpr[7];
    in->floating.fpr[8] = floating_out_72.fpr[8];
    in->floating.fpr[9] = floating_out_72.fpr[9];
    in->floating.fpr[10] = floating_out_72.fpr[10];
    in->floating.fpr[11] = floating_out_72.fpr[11];
    in->floating.fpr[12] = floating_out_72.fpr[12];
    in->floating.fpr[13] = floating_out_72.fpr[13];
    in->floating.fpr[14] = floating_out_72.fpr[14];
    in->floating.fpr[15] = floating_out_72.fpr[15];
    in->floating.fpr[16] = floating_out_72.fpr[16];
    in->floating.fpr[17] = floating_out_72.fpr[17];
    in->floating.fpr[18] = floating_out_72.fpr[18];
    in->floating.fpr[19] = floating_out_72.fpr[19];
    in->floating.fpr[20] = value_75;
    in->floating.fpr[22] = value_76;
    in->floating.fpr[24] = value_77;
    in->floating.condition = floating_out_72.condition;
    return returned_72.v0;
}

uint32_t mhx_088b1cf0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = value_4 | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u | 0x89u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_8 & 0xffu);
    uint32_t value_11 = 0u | 0x7u;
    uint32_t value_12 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_11 & 0xffu);
    uint32_t value_14 = 0u - 2u;
    uint32_t value_15 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = value_12 & value_14;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_16 & 0xffffu);
    uint32_t value_18 = value_15 & value_14;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_18 & 0xffffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_23 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_23 & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_28 = value_3 | 0u;
    const uint32_t arguments_26[4] = { value_28, value_16, value_15, in->base.base.registers.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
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
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08806918u, 0x088b1d60u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_30 = value_3 | 0u;
    const uint32_t arguments_28[4] = { value_30, returned_26.a1, returned_26.a2, returned_26.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
            floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
            floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
            floating_out_26.fpr[12], floating_out_26.fpr[13], floating_out_26.fpr[14], floating_out_26.fpr[15],
            floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_26.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08806dd4u, 0x088b1d68u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = value_3 | 0u;
    uint32_t value_32 = 0u | 0x7u;
    uint32_t value_33 = 0u | 0x1u;
    uint32_t value_35 = 0u | 0u;
    const uint32_t arguments_33[4] = { value_31, value_32, value_33, value_35 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
            floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
            floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
            floating_out_28.fpr[12], floating_out_28.fpr[13], floating_out_28.fpr[14], floating_out_28.fpr[15],
            floating_out_28.fpr[16], floating_out_28.fpr[17], floating_out_28.fpr[18], floating_out_28.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0880701cu, 0x088b1d7cu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_37 = value_3 | 0u;
    const uint32_t arguments_35[4] = { value_37, returned_33.a1, returned_33.a2, returned_33.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
        {
            floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
            floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
            floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
            floating_out_33.fpr[12], floating_out_33.fpr[13], floating_out_33.fpr[14], floating_out_33.fpr[15],
            floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_33.condition,
    };
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x08807100u, 0x088b1d84u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_23 & 0xffu);
    uint32_t value_40 = value_3 + (240u);
    const uint32_t arguments_38[4] = { value_40, returned_35.a1, returned_35.a2, returned_35.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
        {
            floating_out_35.fpr[0], floating_out_35.fpr[1], floating_out_35.fpr[2], floating_out_35.fpr[3],
            floating_out_35.fpr[4], floating_out_35.fpr[5], floating_out_35.fpr[6], floating_out_35.fpr[7],
            floating_out_35.fpr[8], floating_out_35.fpr[9], floating_out_35.fpr[10], floating_out_35.fpr[11],
            floating_out_35.fpr[12], floating_out_35.fpr[13], floating_out_35.fpr[14], floating_out_35.fpr[15],
            floating_out_35.fpr[16], floating_out_35.fpr[17], floating_out_35.fpr[18], floating_out_35.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_35.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x089267d8u, 0x088b1d90u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    uint32_t value_41 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_42 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_41);
    uint32_t value_44 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_42);
    uint32_t value_46 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_44);
    uint32_t value_49 = 0u | 0u;
    const uint32_t arguments_47[4] = { value_46, value_49, returned_38.a2, returned_38.a3 };
    mhx_call_registers returned_47;
    const mhx_floating_registers floating_in_47 = {
        {
            floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
            floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
            floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
            value_44, value_42, floating_out_38.fpr[14], floating_out_38.fpr[15],
            floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_38.condition,
    };
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x08963d88u, 0x088b1db4u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
    uint32_t value_50 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_51 = returned_47.v0 | 0u;
    uint32_t value_52 = value_3 | 0u;
    uint32_t value_53 = 0u | 0x4eu;
    uint32_t value_55 = 0u | 0u;
    (void)value_55;
    const uint32_t arguments_53[4] = { value_51, value_52, value_53, value_50 };
    mhx_call_registers returned_53;
    const mhx_floating_registers floating_in_53 = {
        {
            floating_out_47.fpr[0], floating_out_47.fpr[1], floating_out_47.fpr[2], floating_out_47.fpr[3],
            floating_out_47.fpr[4], floating_out_47.fpr[5], floating_out_47.fpr[6], floating_out_47.fpr[7],
            floating_out_47.fpr[8], floating_out_47.fpr[9], floating_out_47.fpr[10], floating_out_47.fpr[11],
            floating_out_47.fpr[12], floating_out_47.fpr[13], floating_out_47.fpr[14], floating_out_47.fpr[15],
            floating_out_47.fpr[16], floating_out_47.fpr[17], floating_out_47.fpr[18], floating_out_47.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_47.condition,
    };
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x0894eac0u, 0x088b1dccu, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
    uint32_t value_56 = returned_53.v0 | 0u;
    int take_branch_56 = value_56 == 0u;
    memory->write(memory->context, value_3 + 0x78u, 4u, returned_53.v0);
    if (take_branch_56) {
        memory->write(memory->context, value_3 + 0x62u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_23 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        in->floating.fpr[0] = floating_out_53.fpr[0];
        in->floating.fpr[1] = floating_out_53.fpr[1];
        in->floating.fpr[2] = floating_out_53.fpr[2];
        in->floating.fpr[3] = floating_out_53.fpr[3];
        in->floating.fpr[4] = floating_out_53.fpr[4];
        in->floating.fpr[5] = floating_out_53.fpr[5];
        in->floating.fpr[6] = floating_out_53.fpr[6];
        in->floating.fpr[7] = floating_out_53.fpr[7];
        in->floating.fpr[8] = floating_out_53.fpr[8];
        in->floating.fpr[9] = floating_out_53.fpr[9];
        in->floating.fpr[10] = floating_out_53.fpr[10];
        in->floating.fpr[11] = floating_out_53.fpr[11];
        in->floating.fpr[12] = floating_out_53.fpr[12];
        in->floating.fpr[13] = floating_out_53.fpr[13];
        in->floating.fpr[14] = floating_out_53.fpr[14];
        in->floating.fpr[15] = floating_out_53.fpr[15];
        in->floating.fpr[16] = floating_out_53.fpr[16];
        in->floating.fpr[17] = floating_out_53.fpr[17];
        in->floating.fpr[18] = floating_out_53.fpr[18];
        in->floating.fpr[19] = floating_out_53.fpr[19];
        in->floating.condition = floating_out_53.condition;
        return returned_53.v0;
    }
    uint32_t value_59 = memory->read(memory->context, value_56 + (8u), 4u);
    memory->write(memory->context, value_3 + 0x7cu, 4u, value_59);
    memory->write(memory->context, value_3 + 0x62u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_23 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    in->floating.fpr[0] = floating_out_53.fpr[0];
    in->floating.fpr[1] = floating_out_53.fpr[1];
    in->floating.fpr[2] = floating_out_53.fpr[2];
    in->floating.fpr[3] = floating_out_53.fpr[3];
    in->floating.fpr[4] = floating_out_53.fpr[4];
    in->floating.fpr[5] = floating_out_53.fpr[5];
    in->floating.fpr[6] = floating_out_53.fpr[6];
    in->floating.fpr[7] = floating_out_53.fpr[7];
    in->floating.fpr[8] = floating_out_53.fpr[8];
    in->floating.fpr[9] = floating_out_53.fpr[9];
    in->floating.fpr[10] = floating_out_53.fpr[10];
    in->floating.fpr[11] = floating_out_53.fpr[11];
    in->floating.fpr[12] = floating_out_53.fpr[12];
    in->floating.fpr[13] = floating_out_53.fpr[13];
    in->floating.fpr[14] = floating_out_53.fpr[14];
    in->floating.fpr[15] = floating_out_53.fpr[15];
    in->floating.fpr[16] = floating_out_53.fpr[16];
    in->floating.fpr[17] = floating_out_53.fpr[17];
    in->floating.fpr[18] = floating_out_53.fpr[18];
    in->floating.fpr[19] = floating_out_53.fpr[19];
    in->floating.condition = floating_out_53.condition;
    return returned_53.v0;
}

uint32_t mhx_08928464(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 144u;
    memory->write(memory->context, sp + 112u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a1 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + 0x0u, 4u);
    uint32_t value_5 = memory->read(memory->context, in->base.base.registers.a2 + 0x0u, 4u);
    uint32_t value_6 = memory->read(memory->context, value_3 + 0x4u, 4u);
    uint32_t value_7 = mhx_bits32(mhx_float32(value_4) - mhx_float32(value_5));
    uint32_t value_8 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    uint32_t value_9 = memory->read(memory->context, value_3 + 0x8u, 4u);
    uint32_t value_10 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    uint32_t value_11 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_8));
    memory->write(memory->context, sp + 0x60u, 4u, value_7);
    uint32_t value_13 = mhx_bits32(mhx_float32(value_9) - mhx_float32(value_10));
    uint32_t value_14 = memory->read(memory->context, value_3 + 0xcu, 4u);
    uint32_t value_15 = memory->read(memory->context, in->base.base.registers.a2 + 0xcu, 4u);
    memory->write(memory->context, sp + 120u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 124u, 4u, in->base.saved[3]);
    memory->write(memory->context, sp + 0x64u, 4u, value_11);
    uint32_t value_19 = in->base.base.registers.a0 | 0u;
    uint32_t value_20 = sp + (16u);
    memory->write(memory->context, sp + 116u, 4u, in->base.saved[1]);
    uint32_t value_22 = mhx_bits32(mhx_float32(value_14) - mhx_float32(value_15));
    memory->write(memory->context, sp + 0x68u, 4u, value_13);
    uint32_t value_24 = in->base.base.registers.a3 | 0u;
    uint32_t value_25 = value_20 | 0u;
    memory->write(memory->context, sp + 128u, 4u, in->base.saved[4]);
    memory->write(memory->context, sp + 132u, 4u, in->base.saved[5]);
    memory->write(memory->context, sp + 136u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x6cu, 4u, value_22);
    const uint32_t arguments_28[4] = { value_25, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, value_13, value_11, value_8,
            value_9, value_10, value_15, in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x089267d8u, 0x089284dcu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = sp + (80u);
    uint32_t value_32 = sp + (96u);
    uint32_t value_33 = value_31 | 0u;
    uint32_t value_34 = value_24 | 0u;
    uint32_t value_36 = value_32 | 0u;
    const uint32_t arguments_34[4] = { value_33, value_34, value_36, returned_28.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
            floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
            floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
            floating_out_28.fpr[12], floating_out_28.fpr[13], floating_out_28.fpr[14], floating_out_28.fpr[15],
            floating_out_28.fpr[16], floating_out_28.fpr[17], floating_out_28.fpr[18], floating_out_28.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x089264f8u, 0x089284f4u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_37 = value_20 | 0u;
    uint32_t value_39 = value_31 | 0u;
    const uint32_t arguments_37[4] = { value_37, value_39, returned_34.a2, returned_34.a3 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
            floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
            floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
            floating_out_34.fpr[12], floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
            floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_34.condition,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0892617cu, 0x08928500u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    uint32_t value_40 = sp + (48u);
    uint32_t value_41 = value_40 | 0u;
    uint32_t value_43 = value_32 | 0u;
    const uint32_t arguments_41[4] = { value_41, value_43, returned_37.a2, returned_37.a3 };
    mhx_call_registers returned_41;
    const mhx_floating_registers floating_in_41 = {
        {
            floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
            floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
            floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
            floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
            floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_37.condition,
    };
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x0892617cu, 0x08928510u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    uint32_t value_44 = sp + (32u);
    uint32_t value_45 = value_40 | 0u;
    uint32_t value_47 = value_20 | 0u;
    const uint32_t arguments_45[4] = { value_44, value_45, value_47, returned_41.a3 };
    mhx_call_registers returned_45;
    const mhx_floating_registers floating_in_45 = {
        {
            floating_out_41.fpr[0], floating_out_41.fpr[1], floating_out_41.fpr[2], floating_out_41.fpr[3],
            floating_out_41.fpr[4], floating_out_41.fpr[5], floating_out_41.fpr[6], floating_out_41.fpr[7],
            floating_out_41.fpr[8], floating_out_41.fpr[9], floating_out_41.fpr[10], floating_out_41.fpr[11],
            floating_out_41.fpr[12], floating_out_41.fpr[13], floating_out_41.fpr[14], floating_out_41.fpr[15],
            floating_out_41.fpr[16], floating_out_41.fpr[17], floating_out_41.fpr[18], floating_out_41.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_41.condition,
    };
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x089264f8u, 0x08928520u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
    uint32_t value_48 = value_20 | 0u;
    uint32_t value_49 = value_20 | 0u;
    uint32_t value_51 = value_3 | 0u;
    const uint32_t arguments_49[4] = { value_48, value_49, value_51, returned_45.a3 };
    mhx_call_registers returned_49;
    const mhx_floating_registers floating_in_49 = {
        {
            floating_out_45.fpr[0], floating_out_45.fpr[1], floating_out_45.fpr[2], floating_out_45.fpr[3],
            floating_out_45.fpr[4], floating_out_45.fpr[5], floating_out_45.fpr[6], floating_out_45.fpr[7],
            floating_out_45.fpr[8], floating_out_45.fpr[9], floating_out_45.fpr[10], floating_out_45.fpr[11],
            floating_out_45.fpr[12], floating_out_45.fpr[13], floating_out_45.fpr[14], floating_out_45.fpr[15],
            floating_out_45.fpr[16], floating_out_45.fpr[17], floating_out_45.fpr[18], floating_out_45.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_45.condition,
    };
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x08926a88u, 0x08928530u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
    uint32_t value_52 = value_19 | 0u;
    uint32_t value_54 = value_20 | 0u;
    const uint32_t arguments_52[4] = { value_52, value_54, returned_49.a2, returned_49.a3 };
    mhx_call_registers returned_52;
    const mhx_floating_registers floating_in_52 = {
        {
            floating_out_49.fpr[0], floating_out_49.fpr[1], floating_out_49.fpr[2], floating_out_49.fpr[3],
            floating_out_49.fpr[4], floating_out_49.fpr[5], floating_out_49.fpr[6], floating_out_49.fpr[7],
            floating_out_49.fpr[8], floating_out_49.fpr[9], floating_out_49.fpr[10], floating_out_49.fpr[11],
            floating_out_49.fpr[12], floating_out_49.fpr[13], floating_out_49.fpr[14], floating_out_49.fpr[15],
            floating_out_49.fpr[16], floating_out_49.fpr[17], floating_out_49.fpr[18], floating_out_49.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_49.condition,
    };
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x08926920u, 0x0892853cu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    (void)memory->read(memory->context, sp + 124u, 4u);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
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

uint32_t mhx_0894aabc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x14u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    uint32_t value_8 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_6[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08804060u, 0x0894aadcu, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_10 = value_8 | 0u;
    const uint32_t arguments_8[4] = { value_10, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_8;
    const mhx_floating_registers floating_in_8 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            floating_out_6.fpr[12], floating_out_6.fpr[13], floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x088041b4u, 0x0894aae4u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = 0x41a00000u;
    uint32_t value_12 = value_8 | 0u;
    uint32_t value_14 = value_11;
    const uint32_t arguments_12[4] = { value_12, value_11, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
        {
            floating_out_8.fpr[0], floating_out_8.fpr[1], floating_out_8.fpr[2], floating_out_8.fpr[3],
            floating_out_8.fpr[4], floating_out_8.fpr[5], floating_out_8.fpr[6], floating_out_8.fpr[7],
            floating_out_8.fpr[8], floating_out_8.fpr[9], floating_out_8.fpr[10], floating_out_8.fpr[11],
            value_14, floating_out_8.fpr[13], floating_out_8.fpr[14], floating_out_8.fpr[15],
            floating_out_8.fpr[16], floating_out_8.fpr[17], floating_out_8.fpr[18], floating_out_8.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_8.condition,
    };
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x088041e8u, 0x0894aaf4u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    int take_branch_14 = returned_12.v0 == 0u;
    uint32_t value_16 = value_8 + (240u);
    if (take_branch_14) {
        uint32_t value_20 = value_16 | 0u;
        const uint32_t arguments_18[4] = { value_20, returned_12.a1, returned_12.a2, returned_12.a3 };
        mhx_call_registers returned_18;
        const mhx_floating_registers floating_in_18 = {
            {
                floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
                floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
                floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
                floating_out_12.fpr[12], floating_out_12.fpr[13], floating_out_12.fpr[14], floating_out_12.fpr[15],
                floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_12.condition,
        };
        mhx_floating_return floating_out_18;
        environment->call(memory->context, 0x089267d8u, 0x0894ab0cu, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
        uint32_t value_21 = memory->read(memory->context, value_8 + 0x70u, 4u);
        uint32_t value_22 = 0x41700000u;
        uint32_t value_23 = value_22;
        uint32_t value_24 = mhx_bits32(mhx_float32(value_21) + mhx_float32(value_23));
        uint32_t value_25 = 0x40490000u;
        uint32_t value_26 = value_25 | 0xfdbu;
        uint32_t value_27 = value_26;
        uint32_t value_28 = value_16 | 0u;
        uint32_t value_29 = 0x3bb60000u;
        uint32_t value_30 = mhx_bits32(mhx_float32(value_24) * mhx_float32(value_27));
        uint32_t value_31 = value_29 | 0xb61u;
        memory->write(memory->context, value_8 + 0x70u, 4u, value_24);
        uint32_t value_33 = value_31;
        uint32_t value_34 = value_16 | 0u;
        uint32_t value_36 = mhx_bits32(mhx_float32(value_30) * mhx_float32(value_33));
        const uint32_t arguments_34[4] = { value_34, value_28, returned_18.a2, returned_18.a3 };
        mhx_call_registers returned_34;
        const mhx_floating_registers floating_in_34 = {
            {
                floating_out_18.fpr[0], floating_out_18.fpr[1], floating_out_18.fpr[2], floating_out_18.fpr[3],
                floating_out_18.fpr[4], floating_out_18.fpr[5], floating_out_18.fpr[6], floating_out_18.fpr[7],
                floating_out_18.fpr[8], floating_out_18.fpr[9], floating_out_18.fpr[10], floating_out_18.fpr[11],
                value_36, value_23, value_30, floating_out_18.fpr[15],
                floating_out_18.fpr[16], floating_out_18.fpr[17], floating_out_18.fpr[18], floating_out_18.fpr[19],
                value_27, in->floating.fpr[21], value_33, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_18.condition,
        };
        mhx_floating_return floating_out_34;
        environment->call(memory->context, 0x08927d18u, 0x0894ab4cu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
        uint32_t value_37 = memory->read(memory->context, value_8 + 0x70u, 4u);
        uint32_t value_38 = value_16 | 0u;
        uint32_t value_39 = mhx_bits32(mhx_float32(value_37) * mhx_float32(value_27));
        uint32_t value_40 = value_16 | 0u;
        uint32_t value_42 = mhx_bits32(mhx_float32(value_39) * mhx_float32(value_33));
        const uint32_t arguments_40[4] = { value_38, value_40, returned_34.a2, returned_34.a3 };
        mhx_call_registers returned_40;
        const mhx_floating_registers floating_in_40 = {
            {
                floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
                floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
                floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
                value_42, floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
                floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
                value_27, in->floating.fpr[21], value_33, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_34.condition,
        };
        mhx_floating_return floating_out_40;
        environment->call(memory->context, 0x08927c78u, 0x0894ab64u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
        uint32_t value_43 = memory->read(memory->context, value_8 + 0x2cu, 4u);
        uint32_t value_44 = memory->read(memory->context, value_8 + 0x30u, 4u);
        memory->write(memory->context, value_8 + 0x120u, 4u, value_43);
        uint32_t value_46 = memory->read(memory->context, value_8 + 0x34u, 4u);
        memory->write(memory->context, value_8 + 0x124u, 4u, value_44);
        memory->write(memory->context, value_8 + 0x128u, 4u, value_46);
        uint32_t value_50 = value_8 | 0u;
        const uint32_t arguments_48[4] = { value_50, returned_40.a1, returned_40.a2, returned_40.a3 };
        mhx_call_registers returned_48;
        const mhx_floating_registers floating_in_48 = {
            {
                floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
                floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
                floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
                value_46, value_44, floating_out_40.fpr[14], floating_out_40.fpr[15],
                floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
                value_27, in->floating.fpr[21], value_33, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_40.condition,
        };
        mhx_floating_return floating_out_48;
        environment->call(memory->context, 0x08807364u, 0x0894ab84u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
        uint32_t value_51 = memory->read(memory->context, sp + 0x10u, 4u);
        uint32_t value_52 = memory->read(memory->context, sp + 0x14u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        in->floating.fpr[0] = floating_out_48.fpr[0];
        in->floating.fpr[1] = floating_out_48.fpr[1];
        in->floating.fpr[2] = floating_out_48.fpr[2];
        in->floating.fpr[3] = floating_out_48.fpr[3];
        in->floating.fpr[4] = floating_out_48.fpr[4];
        in->floating.fpr[5] = floating_out_48.fpr[5];
        in->floating.fpr[6] = floating_out_48.fpr[6];
        in->floating.fpr[7] = floating_out_48.fpr[7];
        in->floating.fpr[8] = floating_out_48.fpr[8];
        in->floating.fpr[9] = floating_out_48.fpr[9];
        in->floating.fpr[10] = floating_out_48.fpr[10];
        in->floating.fpr[11] = floating_out_48.fpr[11];
        in->floating.fpr[12] = floating_out_48.fpr[12];
        in->floating.fpr[13] = floating_out_48.fpr[13];
        in->floating.fpr[14] = floating_out_48.fpr[14];
        in->floating.fpr[15] = floating_out_48.fpr[15];
        in->floating.fpr[16] = floating_out_48.fpr[16];
        in->floating.fpr[17] = floating_out_48.fpr[17];
        in->floating.fpr[18] = floating_out_48.fpr[18];
        in->floating.fpr[19] = floating_out_48.fpr[19];
        in->floating.fpr[20] = value_51;
        in->floating.fpr[22] = value_52;
        in->floating.condition = floating_out_48.condition;
        return returned_48.v0;
    }
    uint32_t value_17 = 0u | 0x3u;
    memory->write(memory->context, value_8 + 0x24u, 1u, value_17 & 0xffu);
    uint32_t value_20 = value_16 | 0u;
    const uint32_t arguments_18[4] = { value_20, returned_12.a1, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
        {
            floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
            floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
            floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
            floating_out_12.fpr[12], floating_out_12.fpr[13], floating_out_12.fpr[14], floating_out_12.fpr[15],
            floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_12.condition,
    };
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x089267d8u, 0x0894ab0cu, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    uint32_t value_21 = memory->read(memory->context, value_8 + 0x70u, 4u);
    uint32_t value_22 = 0x41700000u;
    uint32_t value_23 = value_22;
    uint32_t value_24 = mhx_bits32(mhx_float32(value_21) + mhx_float32(value_23));
    uint32_t value_25 = 0x40490000u;
    uint32_t value_26 = value_25 | 0xfdbu;
    uint32_t value_27 = value_26;
    uint32_t value_28 = value_16 | 0u;
    uint32_t value_29 = 0x3bb60000u;
    uint32_t value_30 = mhx_bits32(mhx_float32(value_24) * mhx_float32(value_27));
    uint32_t value_31 = value_29 | 0xb61u;
    memory->write(memory->context, value_8 + 0x70u, 4u, value_24);
    uint32_t value_33 = value_31;
    uint32_t value_34 = value_16 | 0u;
    uint32_t value_36 = mhx_bits32(mhx_float32(value_30) * mhx_float32(value_33));
    const uint32_t arguments_34[4] = { value_34, value_28, returned_18.a2, returned_18.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            floating_out_18.fpr[0], floating_out_18.fpr[1], floating_out_18.fpr[2], floating_out_18.fpr[3],
            floating_out_18.fpr[4], floating_out_18.fpr[5], floating_out_18.fpr[6], floating_out_18.fpr[7],
            floating_out_18.fpr[8], floating_out_18.fpr[9], floating_out_18.fpr[10], floating_out_18.fpr[11],
            value_36, value_23, value_30, floating_out_18.fpr[15],
            floating_out_18.fpr[16], floating_out_18.fpr[17], floating_out_18.fpr[18], floating_out_18.fpr[19],
            value_27, in->floating.fpr[21], value_33, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_18.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08927d18u, 0x0894ab4cu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_37 = memory->read(memory->context, value_8 + 0x70u, 4u);
    uint32_t value_38 = value_16 | 0u;
    uint32_t value_39 = mhx_bits32(mhx_float32(value_37) * mhx_float32(value_27));
    uint32_t value_40 = value_16 | 0u;
    uint32_t value_42 = mhx_bits32(mhx_float32(value_39) * mhx_float32(value_33));
    const uint32_t arguments_40[4] = { value_38, value_40, returned_34.a2, returned_34.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
            floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
            floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
            value_42, floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
            floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
            value_27, in->floating.fpr[21], value_33, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_34.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08927c78u, 0x0894ab64u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_43 = memory->read(memory->context, value_8 + 0x2cu, 4u);
    uint32_t value_44 = memory->read(memory->context, value_8 + 0x30u, 4u);
    memory->write(memory->context, value_8 + 0x120u, 4u, value_43);
    uint32_t value_46 = memory->read(memory->context, value_8 + 0x34u, 4u);
    memory->write(memory->context, value_8 + 0x124u, 4u, value_44);
    memory->write(memory->context, value_8 + 0x128u, 4u, value_46);
    uint32_t value_50 = value_8 | 0u;
    const uint32_t arguments_48[4] = { value_50, returned_40.a1, returned_40.a2, returned_40.a3 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
        {
            floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
            floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
            floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
            value_46, value_44, floating_out_40.fpr[14], floating_out_40.fpr[15],
            floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
            value_27, in->floating.fpr[21], value_33, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_40.condition,
    };
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08807364u, 0x0894ab84u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    uint32_t value_51 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_52 = memory->read(memory->context, sp + 0x14u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    in->floating.fpr[0] = floating_out_48.fpr[0];
    in->floating.fpr[1] = floating_out_48.fpr[1];
    in->floating.fpr[2] = floating_out_48.fpr[2];
    in->floating.fpr[3] = floating_out_48.fpr[3];
    in->floating.fpr[4] = floating_out_48.fpr[4];
    in->floating.fpr[5] = floating_out_48.fpr[5];
    in->floating.fpr[6] = floating_out_48.fpr[6];
    in->floating.fpr[7] = floating_out_48.fpr[7];
    in->floating.fpr[8] = floating_out_48.fpr[8];
    in->floating.fpr[9] = floating_out_48.fpr[9];
    in->floating.fpr[10] = floating_out_48.fpr[10];
    in->floating.fpr[11] = floating_out_48.fpr[11];
    in->floating.fpr[12] = floating_out_48.fpr[12];
    in->floating.fpr[13] = floating_out_48.fpr[13];
    in->floating.fpr[14] = floating_out_48.fpr[14];
    in->floating.fpr[15] = floating_out_48.fpr[15];
    in->floating.fpr[16] = floating_out_48.fpr[16];
    in->floating.fpr[17] = floating_out_48.fpr[17];
    in->floating.fpr[18] = floating_out_48.fpr[18];
    in->floating.fpr[19] = floating_out_48.fpr[19];
    in->floating.fpr[20] = value_51;
    in->floating.fpr[22] = value_52;
    in->floating.condition = floating_out_48.condition;
    return returned_48.v0;
}

uint32_t mhx_0887e3d4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + (112u), 4u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 60u, 4u, in->base.base.ra);
    int take_branch_6 = value_2 != 0u;
    uint32_t value_8 = in->base.base.registers.a0 | 0u;
    if (take_branch_6) {
        uint32_t value_33 = sp + (40u);
        memory->write(memory->context, value_8 + 0x6cu, 1u, 0u & 0xffu);
        uint32_t value_35 = value_33 | 0u;
        uint32_t value_37 = value_8 | 0u;
        const uint32_t arguments_35[4] = { value_35, value_37, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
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
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x08805928u, 0x0887e468u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        uint32_t value_38 = (memory->read(memory->context, value_8 + (102u), 2u) & 0xffffu);
        uint32_t value_39 = 0u | 0u;
        uint32_t value_41 = value_33 | 0u;
        const uint32_t arguments_39[4] = { value_39, value_41, value_38, returned_35.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
            {
                floating_out_35.fpr[0], floating_out_35.fpr[1], floating_out_35.fpr[2], floating_out_35.fpr[3],
                floating_out_35.fpr[4], floating_out_35.fpr[5], floating_out_35.fpr[6], floating_out_35.fpr[7],
                floating_out_35.fpr[8], floating_out_35.fpr[9], floating_out_35.fpr[10], floating_out_35.fpr[11],
                floating_out_35.fpr[12], floating_out_35.fpr[13], floating_out_35.fpr[14], floating_out_35.fpr[15],
                floating_out_35.fpr[16], floating_out_35.fpr[17], floating_out_35.fpr[18], floating_out_35.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_35.condition,
        };
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x08952de8u, 0x0887e478u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = 0u | 0x3u;
        memory->write(memory->context, value_8 + 0x24u, 1u, value_42 & 0xffu);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        in->floating.fpr[0] = floating_out_39.fpr[0];
        in->floating.fpr[1] = floating_out_39.fpr[1];
        in->floating.fpr[2] = floating_out_39.fpr[2];
        in->floating.fpr[3] = floating_out_39.fpr[3];
        in->floating.fpr[4] = floating_out_39.fpr[4];
        in->floating.fpr[5] = floating_out_39.fpr[5];
        in->floating.fpr[6] = floating_out_39.fpr[6];
        in->floating.fpr[7] = floating_out_39.fpr[7];
        in->floating.fpr[8] = floating_out_39.fpr[8];
        in->floating.fpr[9] = floating_out_39.fpr[9];
        in->floating.fpr[10] = floating_out_39.fpr[10];
        in->floating.fpr[11] = floating_out_39.fpr[11];
        in->floating.fpr[12] = floating_out_39.fpr[12];
        in->floating.fpr[13] = floating_out_39.fpr[13];
        in->floating.fpr[14] = floating_out_39.fpr[14];
        in->floating.fpr[15] = floating_out_39.fpr[15];
        in->floating.fpr[16] = floating_out_39.fpr[16];
        in->floating.fpr[17] = floating_out_39.fpr[17];
        in->floating.fpr[18] = floating_out_39.fpr[18];
        in->floating.fpr[19] = floating_out_39.fpr[19];
        in->floating.condition = floating_out_39.condition;
        return returned_39.v0;
    }
    uint32_t value_9 = 0xc2040000u;
    memory->write(memory->context, value_8 + 0x6cu, 1u, 0u & 0xffu);
    uint32_t value_11 = value_9;
    uint32_t value_12 = sp + (16u);
    memory->write(memory->context, value_8 + 0x328u, 4u, value_11);
    uint32_t value_14 = value_12 | 0u;
    uint32_t value_16 = value_8 | 0u;
    const uint32_t arguments_14[4] = { value_14, value_16, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_11, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08805928u, 0x0887e414u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = 0u | 0x8au;
    uint32_t value_19 = value_12 | 0u;
    const uint32_t arguments_17[4] = { value_17, value_19, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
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
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0894cf58u, 0x0887e420u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = sp + (28u);
    uint32_t value_21 = value_20 | 0u;
    uint32_t value_23 = value_8 | 0u;
    const uint32_t arguments_21[4] = { value_21, value_23, returned_17.a2, returned_17.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
        {
            floating_out_17.fpr[0], floating_out_17.fpr[1], floating_out_17.fpr[2], floating_out_17.fpr[3],
            floating_out_17.fpr[4], floating_out_17.fpr[5], floating_out_17.fpr[6], floating_out_17.fpr[7],
            floating_out_17.fpr[8], floating_out_17.fpr[9], floating_out_17.fpr[10], floating_out_17.fpr[11],
            floating_out_17.fpr[12], floating_out_17.fpr[13], floating_out_17.fpr[14], floating_out_17.fpr[15],
            floating_out_17.fpr[16], floating_out_17.fpr[17], floating_out_17.fpr[18], floating_out_17.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_17.condition,
    };
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08805928u, 0x0887e430u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = 0u | 0x89u;
    uint32_t value_26 = value_20 | 0u;
    const uint32_t arguments_24[4] = { value_24, value_26, returned_21.a2, returned_21.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            floating_out_21.fpr[0], floating_out_21.fpr[1], floating_out_21.fpr[2], floating_out_21.fpr[3],
            floating_out_21.fpr[4], floating_out_21.fpr[5], floating_out_21.fpr[6], floating_out_21.fpr[7],
            floating_out_21.fpr[8], floating_out_21.fpr[9], floating_out_21.fpr[10], floating_out_21.fpr[11],
            floating_out_21.fpr[12], floating_out_21.fpr[13], floating_out_21.fpr[14], floating_out_21.fpr[15],
            floating_out_21.fpr[16], floating_out_21.fpr[17], floating_out_21.fpr[18], floating_out_21.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_21.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0894cf58u, 0x0887e43cu, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0x00010000u;
    uint32_t value_28 = value_8 | 0u;
    uint32_t value_30 = value_27 + (120u);
    const uint32_t arguments_28[4] = { value_28, value_30, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            floating_out_24.fpr[12], floating_out_24.fpr[13], floating_out_24.fpr[14], floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08804544u, 0x0887e44cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_32 = 0u | 0x3u;
    memory->write(memory->context, value_8 + 0x24u, 1u, value_32 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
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
    in->floating.fpr[12] = floating_out_28.fpr[12];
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

uint32_t mhx_08867780(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    uint32_t value_6 = value_5 | 0u;
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 64u, 4u, in->base.base.ra);
    uint32_t value_10 = value_4 | 0u;
    const uint32_t arguments_8[4] = { value_6, value_10, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_8;
    const mhx_floating_registers floating_in_8 = {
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
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x08805928u, 0x088677a8u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_12 = 0u | 0x1u;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_12, value_14, value_11, returned_8.a3 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
        {
            floating_out_8.fpr[0], floating_out_8.fpr[1], floating_out_8.fpr[2], floating_out_8.fpr[3],
            floating_out_8.fpr[4], floating_out_8.fpr[5], floating_out_8.fpr[6], floating_out_8.fpr[7],
            floating_out_8.fpr[8], floating_out_8.fpr[9], floating_out_8.fpr[10], floating_out_8.fpr[11],
            floating_out_8.fpr[12], floating_out_8.fpr[13], floating_out_8.fpr[14], floating_out_8.fpr[15],
            floating_out_8.fpr[16], floating_out_8.fpr[17], floating_out_8.fpr[18], floating_out_8.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_8.condition,
    };
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x08952de8u, 0x088677b8u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0x00010000u;
    uint32_t value_16 = value_4 | 0u;
    uint32_t value_18 = value_15 + (32u);
    const uint32_t arguments_16[4] = { value_16, value_18, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
        {
            floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
            floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
            floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
            floating_out_12.fpr[12], floating_out_12.fpr[13], floating_out_12.fpr[14], floating_out_12.fpr[15],
            floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_12.condition,
    };
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x08804544u, 0x088677c8u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = sp + (28u);
    uint32_t value_20 = value_19 | 0u;
    uint32_t value_22 = value_4 | 0u;
    const uint32_t arguments_20[4] = { value_20, value_22, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
            floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
            floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
            floating_out_16.fpr[12], floating_out_16.fpr[13], floating_out_16.fpr[14], floating_out_16.fpr[15],
            floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_16.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08805928u, 0x088677d8u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = value_19 | 0u;
    uint32_t value_24 = 0u | 0x3u;
    uint32_t value_26 = 0u | 0x3u;
    const uint32_t arguments_24[4] = { value_23, value_26, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
            floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
            floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
            floating_out_20.fpr[12], floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
            floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_20.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08946f10u, 0x088677e8u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = sp + (40u);
    uint32_t value_28 = value_27 | 0u;
    uint32_t value_30 = value_4 | 0u;
    const uint32_t arguments_28[4] = { value_28, value_30, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            floating_out_24.fpr[12], floating_out_24.fpr[13], floating_out_24.fpr[14], floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08805928u, 0x088677f8u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = 0x3f330000u;
    uint32_t value_32 = value_31 | 0x3333u;
    uint32_t value_33 = value_32;
    uint32_t value_34 = 0u | 0xau;
    uint32_t value_36 = value_27 | 0u;
    const uint32_t arguments_34[4] = { value_36, value_34, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
            floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
            floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
            value_33, floating_out_28.fpr[13], floating_out_28.fpr[14], floating_out_28.fpr[15],
            floating_out_28.fpr[16], floating_out_28.fpr[17], floating_out_28.fpr[18], floating_out_28.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08952f40u, 0x08867810u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x20u, 4u, 0u);
    memory->write(memory->context, value_4 + 0x7cu, 4u, 0u);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_24 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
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

uint32_t mhx_08865400(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    uint32_t value_6 = value_5 | 0u;
    memory->write(memory->context, sp + 60u, 4u, in->base.base.ra);
    uint32_t value_9 = value_4 | 0u;
    const uint32_t arguments_7[4] = { value_6, value_9, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_7;
    const mhx_floating_registers floating_in_7 = {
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
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08805928u, 0x08865424u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_11 = 0u | 0x1u;
    uint32_t value_13 = value_5 | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, value_10, returned_7.a3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            floating_out_7.fpr[12], floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
            floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x08952de8u, 0x08865434u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = sp + (28u);
    uint32_t value_15 = value_14 | 0u;
    uint32_t value_17 = value_4 | 0u;
    const uint32_t arguments_15[4] = { value_15, value_17, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            floating_out_11.fpr[12], floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
            floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08805928u, 0x08865444u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_18 = 0x3f000000u;
    uint32_t value_19 = value_14 | 0u;
    uint32_t value_20 = value_18;
    uint32_t value_22 = 0u | 0x5u;
    const uint32_t arguments_20[4] = { value_19, value_22, value_18, returned_15.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            floating_out_15.fpr[0], floating_out_15.fpr[1], floating_out_15.fpr[2], floating_out_15.fpr[3],
            floating_out_15.fpr[4], floating_out_15.fpr[5], floating_out_15.fpr[6], floating_out_15.fpr[7],
            floating_out_15.fpr[8], floating_out_15.fpr[9], floating_out_15.fpr[10], floating_out_15.fpr[11],
            value_20, floating_out_15.fpr[13], floating_out_15.fpr[14], floating_out_15.fpr[15],
            floating_out_15.fpr[16], floating_out_15.fpr[17], floating_out_15.fpr[18], floating_out_15.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_15.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08952f40u, 0x08865458u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = sp + (40u);
    uint32_t value_24 = value_23 | 0u;
    uint32_t value_26 = value_4 | 0u;
    const uint32_t arguments_24[4] = { value_24, value_26, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
            floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
            floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
            floating_out_20.fpr[12], floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
            floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_20.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08805928u, 0x08865468u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = value_23 | 0u;
    uint32_t value_29 = 0u | 0x3u;
    const uint32_t arguments_27[4] = { value_27, value_29, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            floating_out_24.fpr[12], floating_out_24.fpr[13], floating_out_24.fpr[14], floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08946f10u, 0x08865474u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = (memory->read(memory->context, value_4 + (107u), 1u) & 0xffu);
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_32 = value_30 & 0x1u;
    int take_branch_32 = value_32 == 0u;
    memory->write(memory->context, value_4 + 0x20u, 4u, 0u);
    if (take_branch_32) {
        uint32_t value_37 = 0u | 0x3u;
        memory->write(memory->context, value_4 + 0x24u, 1u, value_37 & 0xffu);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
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
    uint32_t value_36 = value_4 | 0u;
    const uint32_t arguments_34[4] = { value_36, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            floating_out_27.fpr[12], floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x089585e0u, 0x08865490u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_37 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_37 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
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

uint32_t mhx_08854aa0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 96u;
    memory->write(memory->context, sp + 64u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 68u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, sp + 72u, 4u, in->base.saved[2]);
    uint32_t value_7 = sp + (44u);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 0x38u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x3cu, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 76u, 4u, in->base.saved[3]);
    memory->write(memory->context, sp + 80u, 4u, in->base.base.ra);
    uint32_t value_14 = value_7 | 0u;
    const uint32_t arguments_12[4] = { in->base.base.registers.a0, value_14, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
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
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x08854974u, 0x08854ad8u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = value_4 + (240u);
    uint32_t value_16 = floating_out_12.fpr[0];
    uint32_t value_18 = value_15 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_12.a1, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
        {
            floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
            floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
            floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
            floating_out_12.fpr[12], floating_out_12.fpr[13], floating_out_12.fpr[14], floating_out_12.fpr[15],
            floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
            value_16, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_12.condition,
    };
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x089267d8u, 0x08854ae8u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = value_4 | 0u;
    uint32_t value_20 = 0u | 0x70u;
    uint32_t value_22 = value_15 | 0u;
    const uint32_t arguments_20[4] = { value_19, value_20, value_22, returned_16.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
            floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
            floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
            floating_out_16.fpr[12], floating_out_16.fpr[13], floating_out_16.fpr[14], floating_out_16.fpr[15],
            floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
            value_16, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_16.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08807928u, 0x08854af8u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = memory->read(memory->context, value_4 + (204u), 4u);
    memory->write(memory->context, value_23 + 0x20u, 4u, value_5);
    uint32_t value_25 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_26 = value_25;
    uint32_t value_27 = mhx_bits32((float)mhx_signed_word(value_26));
    uint32_t value_28 = 0x40490000u;
    uint32_t value_29 = value_28 | 0xfdbu;
    uint32_t value_30 = value_29;
    uint32_t value_31 = mhx_bits32(mhx_float32(value_27) * mhx_float32(value_30));
    uint32_t value_32 = 0x38000000u;
    uint32_t value_33 = value_32;
    uint32_t value_34 = mhx_bits32(mhx_float32(value_31) * mhx_float32(value_33));
    uint32_t value_35 = 0x43340000u;
    uint32_t value_36 = value_35;
    uint32_t value_37 = mhx_bits32(mhx_float32(value_34) * mhx_float32(value_36));
    uint32_t value_38 = mhx_bits32(mhx_float32(value_37) / mhx_float32(value_30));
    uint32_t value_39 = memory->read(memory->context, value_4 + (204u), 4u);
    uint32_t value_40 = 0x41200000u;
    uint32_t value_41 = value_7 | 0u;
    uint32_t value_42 = value_40;
    uint32_t value_43 = mhx_bits32(mhx_float32(value_16) / mhx_float32(value_42));
    uint32_t value_44 = 0u | 0x78u;
    memory->write(memory->context, value_39 + 0x1cu, 4u, value_38);
    uint32_t value_46 = memory->read(memory->context, value_4 + (204u), 4u);
    memory->write(memory->context, value_46 + 0x4u, 4u, value_43);
    const uint32_t arguments_46[4] = { value_44, value_41, value_46, returned_20.a3 };
    mhx_call_registers returned_46;
    const mhx_floating_registers floating_in_46 = {
        {
            floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
            floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
            floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
            value_38, value_30, value_33, value_36,
            value_43, floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
            value_16, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_20.condition,
    };
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x0894cf58u, 0x08854b60u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    memory->write(memory->context, value_4 + 0xacu, 4u, returned_46.v0);
    uint32_t value_50 = memory->read(memory->context, returned_46.v0 + (8u), 4u);
    uint32_t value_51 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    memory->write(memory->context, value_4 + 0xa8u, 4u, value_50);
    uint32_t value_53 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, value_4 + 0x120u, 4u, value_51);
    memory->write(memory->context, value_4 + 0x124u, 4u, value_53);
    uint32_t value_56 = 0u;
    memory->write(memory->context, value_4 + 0x128u, 4u, value_56);
    memory->write(memory->context, value_4 + 0x6cu, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    uint32_t value_61 = 0u | 0x2eu;
    uint32_t value_62 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_4 + 0x31cu, 1u, value_61 & 0xffu);
    uint32_t value_64 = value_16;
    uint32_t value_65 = value_62 | 0u;
    uint32_t value_66 = sp + (32u);
    memory->write(memory->context, value_4 + 0x10u, 4u, value_56);
    uint32_t value_69 = value_66 | 0u;
    const uint32_t arguments_67[4] = { value_65, value_69, returned_46.a2, returned_46.a3 };
    mhx_call_registers returned_67;
    const mhx_floating_registers floating_in_67 = {
        {
            floating_out_46.fpr[0], floating_out_46.fpr[1], floating_out_46.fpr[2], floating_out_46.fpr[3],
            floating_out_46.fpr[4], floating_out_46.fpr[5], floating_out_46.fpr[6], floating_out_46.fpr[7],
            floating_out_46.fpr[8], floating_out_46.fpr[9], floating_out_46.fpr[10], floating_out_46.fpr[11],
            value_64, floating_out_46.fpr[13], value_53, floating_out_46.fpr[15],
            floating_out_46.fpr[16], floating_out_46.fpr[17], floating_out_46.fpr[18], floating_out_46.fpr[19],
            value_16, in->floating.fpr[21], value_56, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_46.condition,
    };
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x08926514u, 0x08854bb4u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
    uint32_t value_70 = ((memory->read(memory->context, value_4 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_71 = value_70 | 0x1u;
    uint32_t value_72 = 0x40000000u;
    memory->write(memory->context, value_4 + 0x2c4u, 2u, value_71 & 0xffffu);
    uint32_t value_74 = value_56;
    uint32_t value_75 = value_56;
    uint32_t value_76 = value_4 + (708u);
    uint32_t value_77 = value_56;
    uint32_t value_78 = value_4 | 0u;
    uint32_t value_79 = value_72;
    uint32_t value_81 = value_66 | 0u;
    const uint32_t arguments_79[4] = { value_78, value_76, value_81, value_72 };
    mhx_call_registers returned_79;
    const mhx_floating_registers floating_in_79 = {
        {
            floating_out_67.fpr[0], floating_out_67.fpr[1], floating_out_67.fpr[2], floating_out_67.fpr[3],
            floating_out_67.fpr[4], floating_out_67.fpr[5], floating_out_67.fpr[6], floating_out_67.fpr[7],
            floating_out_67.fpr[8], floating_out_67.fpr[9], floating_out_67.fpr[10], floating_out_67.fpr[11],
            value_79, value_74, value_75, value_77,
            floating_out_67.fpr[16], floating_out_67.fpr[17], floating_out_67.fpr[18], floating_out_67.fpr[19],
            value_16, in->floating.fpr[21], value_56, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_67.condition,
    };
    mhx_floating_return floating_out_79;
    environment->call(memory->context, 0x0880dc3cu, 0x08854be4u, sp, arguments_79, &floating_in_79, &returned_79, &floating_out_79);
    uint32_t value_82 = 0x00020000u;
    uint32_t value_83 = value_4 | 0u;
    uint32_t value_85 = value_82 + (78u);
    const uint32_t arguments_83[4] = { value_83, value_85, returned_79.a2, returned_79.a3 };
    mhx_call_registers returned_83;
    const mhx_floating_registers floating_in_83 = {
        {
            floating_out_79.fpr[0], floating_out_79.fpr[1], floating_out_79.fpr[2], floating_out_79.fpr[3],
            floating_out_79.fpr[4], floating_out_79.fpr[5], floating_out_79.fpr[6], floating_out_79.fpr[7],
            floating_out_79.fpr[8], floating_out_79.fpr[9], floating_out_79.fpr[10], floating_out_79.fpr[11],
            floating_out_79.fpr[12], floating_out_79.fpr[13], floating_out_79.fpr[14], floating_out_79.fpr[15],
            floating_out_79.fpr[16], floating_out_79.fpr[17], floating_out_79.fpr[18], floating_out_79.fpr[19],
            value_16, in->floating.fpr[21], value_56, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_79.condition,
    };
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x08804544u, 0x08854bf4u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
    uint32_t value_87 = value_4 | 0u;
    const uint32_t arguments_85[4] = { value_87, returned_83.a1, returned_83.a2, returned_83.a3 };
    mhx_call_registers returned_85;
    const mhx_floating_registers floating_in_85 = {
        {
            floating_out_83.fpr[0], floating_out_83.fpr[1], floating_out_83.fpr[2], floating_out_83.fpr[3],
            floating_out_83.fpr[4], floating_out_83.fpr[5], floating_out_83.fpr[6], floating_out_83.fpr[7],
            floating_out_83.fpr[8], floating_out_83.fpr[9], floating_out_83.fpr[10], floating_out_83.fpr[11],
            floating_out_83.fpr[12], floating_out_83.fpr[13], floating_out_83.fpr[14], floating_out_83.fpr[15],
            floating_out_83.fpr[16], floating_out_83.fpr[17], floating_out_83.fpr[18], floating_out_83.fpr[19],
            value_16, in->floating.fpr[21], value_56, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_83.condition,
    };
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x0885477cu, 0x08854bfcu, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
    uint32_t value_88 = memory->read(memory->context, sp + 0x38u, 4u);
    uint32_t value_89 = memory->read(memory->context, sp + 0x3cu, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    in->floating.fpr[0] = floating_out_85.fpr[0];
    in->floating.fpr[1] = floating_out_85.fpr[1];
    in->floating.fpr[2] = floating_out_85.fpr[2];
    in->floating.fpr[3] = floating_out_85.fpr[3];
    in->floating.fpr[4] = floating_out_85.fpr[4];
    in->floating.fpr[5] = floating_out_85.fpr[5];
    in->floating.fpr[6] = floating_out_85.fpr[6];
    in->floating.fpr[7] = floating_out_85.fpr[7];
    in->floating.fpr[8] = floating_out_85.fpr[8];
    in->floating.fpr[9] = floating_out_85.fpr[9];
    in->floating.fpr[10] = floating_out_85.fpr[10];
    in->floating.fpr[11] = floating_out_85.fpr[11];
    in->floating.fpr[12] = floating_out_85.fpr[12];
    in->floating.fpr[13] = floating_out_85.fpr[13];
    in->floating.fpr[14] = floating_out_85.fpr[14];
    in->floating.fpr[15] = floating_out_85.fpr[15];
    in->floating.fpr[16] = floating_out_85.fpr[16];
    in->floating.fpr[17] = floating_out_85.fpr[17];
    in->floating.fpr[18] = floating_out_85.fpr[18];
    in->floating.fpr[19] = floating_out_85.fpr[19];
    in->floating.fpr[20] = value_88;
    in->floating.fpr[22] = value_89;
    in->floating.condition = floating_out_85.condition;
    return returned_85.v0;
}

uint32_t mhx_08817d64(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x0881815cu, 0x08817d78u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    const mhx_floating_registers floating_in_5 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            floating_out_3.fpr[12], floating_out_3.fpr[13], floating_out_3.fpr[14], floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_3.condition,
    };
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x088177c0u, 0x08817d80u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_9 = value_5 | 0u;
    const uint32_t arguments_7[4] = { value_9, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_7;
    const mhx_floating_registers floating_in_7 = {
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
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x088178acu, 0x08817d88u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_11 = value_5 | 0u;
    const uint32_t arguments_9[4] = { value_11, returned_7.a1, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            floating_out_7.fpr[12], floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
            floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x088179a4u, 0x08817d90u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_13 = value_5 | 0u;
    const uint32_t arguments_11[4] = { value_13, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
        {
            floating_out_9.fpr[0], floating_out_9.fpr[1], floating_out_9.fpr[2], floating_out_9.fpr[3],
            floating_out_9.fpr[4], floating_out_9.fpr[5], floating_out_9.fpr[6], floating_out_9.fpr[7],
            floating_out_9.fpr[8], floating_out_9.fpr[9], floating_out_9.fpr[10], floating_out_9.fpr[11],
            floating_out_9.fpr[12], floating_out_9.fpr[13], floating_out_9.fpr[14], floating_out_9.fpr[15],
            floating_out_9.fpr[16], floating_out_9.fpr[17], floating_out_9.fpr[18], floating_out_9.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_9.condition,
    };
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x08817aa4u, 0x08817d98u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_15 = value_5 | 0u;
    const uint32_t arguments_13[4] = { value_15, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            floating_out_11.fpr[12], floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
            floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08817ba8u, 0x08817da0u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_17 = value_5 | 0u;
    const uint32_t arguments_15[4] = { value_17, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            floating_out_13.fpr[12], floating_out_13.fpr[13], floating_out_13.fpr[14], floating_out_13.fpr[15],
            floating_out_13.fpr[16], floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x088184b8u, 0x08817da8u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_19 = value_5 | 0u;
    const uint32_t arguments_17[4] = { value_19, returned_15.a1, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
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
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0881877cu, 0x08817db0u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = 0x00030000u;
    uint32_t value_21 = value_5 + value_20;
    uint32_t value_22 = 0x00030000u;
    memory->write(memory->context, value_21 + 0x47c0u, 4u, 0u);
    uint32_t value_24 = value_5 + value_22;
    uint32_t value_25 = 0x00030000u;
    memory->write(memory->context, value_24 + 0x47c4u, 4u, 0u);
    uint32_t value_27 = value_5 + value_25;
    uint32_t value_28 = 0x00030000u;
    memory->write(memory->context, value_27 + 0x47c8u, 4u, 0u);
    uint32_t value_30 = value_5 + value_28;
    uint32_t value_31 = 0x00030000u;
    memory->write(memory->context, value_30 + 0x47ccu, 4u, 0u);
    uint32_t value_33 = value_5 + value_31;
    memory->write(memory->context, value_33 + 0x47d0u, 4u, 0u);
    uint32_t value_35 = 0x00030000u;
    uint32_t value_36 = 0x3f800000u;
    uint32_t value_37 = value_5 + value_35;
    uint32_t value_38 = value_36;
    uint32_t value_39 = 0x00030000u;
    memory->write(memory->context, value_37 + 0x48d8u, 4u, value_38);
    uint32_t value_41 = value_5 + value_39;
    uint32_t value_42 = 0x00030000u;
    memory->write(memory->context, value_41 + 0x48dcu, 4u, value_38);
    uint32_t value_44 = value_5 + value_42;
    uint32_t value_45 = 0x00030000u;
    memory->write(memory->context, value_44 + 0x48e0u, 4u, 0u);
    uint32_t value_47 = value_5 + value_45;
    uint32_t value_48 = 0x00030000u;
    memory->write(memory->context, value_47 + 0x48e4u, 4u, 0u);
    uint32_t value_50 = value_5 + value_48;
    uint32_t value_51 = 0x00030000u;
    memory->write(memory->context, value_50 + 0x48e8u, 4u, 0u);
    uint32_t value_53 = value_5 + value_51;
    uint32_t value_54 = 0x00030000u;
    memory->write(memory->context, value_53 + 0x48f0u, 1u, 0u & 0xffu);
    uint32_t value_56 = value_5 + value_54;
    uint32_t value_57 = 0x00030000u;
    memory->write(memory->context, value_56 + 0x48f1u, 1u, 0u & 0xffu);
    uint32_t value_59 = value_5 + value_57;
    uint32_t value_60 = 0x00030000u;
    memory->write(memory->context, value_59 + 0x48f2u, 1u, 0u & 0xffu);
    uint32_t value_62 = value_5 + value_60;
    memory->write(memory->context, value_62 + 0x48ecu, 4u, 0u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_17.fpr[0];
    in->floating.fpr[1] = floating_out_17.fpr[1];
    in->floating.fpr[2] = floating_out_17.fpr[2];
    in->floating.fpr[3] = floating_out_17.fpr[3];
    in->floating.fpr[4] = floating_out_17.fpr[4];
    in->floating.fpr[5] = floating_out_17.fpr[5];
    in->floating.fpr[6] = floating_out_17.fpr[6];
    in->floating.fpr[7] = floating_out_17.fpr[7];
    in->floating.fpr[8] = floating_out_17.fpr[8];
    in->floating.fpr[9] = floating_out_17.fpr[9];
    in->floating.fpr[10] = floating_out_17.fpr[10];
    in->floating.fpr[11] = floating_out_17.fpr[11];
    in->floating.fpr[12] = value_38;
    in->floating.fpr[13] = floating_out_17.fpr[13];
    in->floating.fpr[14] = floating_out_17.fpr[14];
    in->floating.fpr[15] = floating_out_17.fpr[15];
    in->floating.fpr[16] = floating_out_17.fpr[16];
    in->floating.fpr[17] = floating_out_17.fpr[17];
    in->floating.fpr[18] = floating_out_17.fpr[18];
    in->floating.fpr[19] = floating_out_17.fpr[19];
    in->floating.condition = floating_out_17.condition;
    return returned_17.v0;
}

uint32_t mhx_0885e8d8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x4u;
    memory->write(memory->context, value_4 + 0x68u, 1u, value_5 & 0xffu);
    uint32_t value_7 = 0u | 0x5u;
    uint32_t value_8 = ((memory->read(memory->context, value_4 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = 0u | 0x14u;
    memory->write(memory->context, value_4 + 0x69u, 1u, value_7 & 0xffu);
    memory->write(memory->context, value_4 + 0x6au, 1u, value_9 & 0xffu);
    uint32_t value_12 = 0u - 2u;
    memory->write(memory->context, value_4 + 0x6cu, 1u, 0u & 0xffu);
    uint32_t value_14 = value_8 & value_12;
    uint32_t value_15 = ((memory->read(memory->context, value_4 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = 0x41200000u;
    memory->write(memory->context, value_4 + 0x14cu, 2u, value_14 & 0xffffu);
    uint32_t value_18 = value_16;
    uint32_t value_19 = 0u;
    uint32_t value_20 = value_15 | 0x1u;
    uint32_t value_21 = 0x41c00000u;
    uint32_t value_22 = value_19;
    uint32_t value_23 = value_19;
    memory->write(memory->context, value_4 + 0x2c4u, 2u, value_20 & 0xffffu);
    uint32_t value_25 = value_19;
    uint32_t value_26 = value_4 + (708u);
    uint32_t value_27 = value_21;
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_30 = value_4 | 0u;
    const uint32_t arguments_28[4] = { value_30, value_26, value_21, in->base.base.registers.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_18, value_27, value_19, value_22,
            value_23, value_25, in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0880dbfcu, 0x0885e950u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = 0u | 0x20u;
    memory->write(memory->context, value_4 + 0x314u, 2u, value_31 & 0xffffu);
    uint32_t value_33 = (memory->read(memory->context, value_4 + (788u), 2u) & 0xffffu);
    memory->write(memory->context, value_4 + 0x70u, 2u, value_33 & 0xffffu);
    uint32_t value_35 = 0u | 0x1u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_37 = 0x08a20000u;
    memory->write(memory->context, value_4 + 0x31cu, 1u, value_35 & 0xffu);
    uint32_t value_39 = value_37 + (30784u);
    uint32_t value_40 = (memory->read(memory->context, value_39 + (18u), 1u) & 0xffu);
    int take_branch_40 = value_40 != 0u;
    uint32_t value_42 = memory->read(memory->context, value_4 + (172u), 4u);
    if (take_branch_40) {
        uint32_t value_45 = 0u | 0x6u;
        memory->write(memory->context, value_4 + 0x316u, 2u, value_45 & 0xffffu);
        int take_branch_46 = value_42 == 0u;
        if (take_branch_46) {
            memory->write(memory->context, value_4 + 0x24u, 1u, value_35 & 0xffu);
            memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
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
            in->floating.fpr[12] = floating_out_28.fpr[12];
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
        uint32_t value_49 = memory->read(memory->context, value_4 + (168u), 4u);
        uint32_t value_50 = memory->read(memory->context, value_42 + (8u), 4u);
        int take_branch_50 = value_49 != value_50;
        uint32_t value_52 = value_42 + (44u);
        if (take_branch_50) {
            memory->write(memory->context, value_4 + 0x24u, 1u, value_35 & 0xffu);
            memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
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
            in->floating.fpr[12] = floating_out_28.fpr[12];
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
        uint32_t value_53 = memory->read(memory->context, value_52 + 0x0u, 4u);
        uint32_t value_54 = memory->read(memory->context, value_52 + 0x4u, 4u);
        uint32_t value_55 = value_4 + (44u);
        uint32_t value_56 = value_53;
        uint32_t value_57 = memory->read(memory->context, value_52 + 0x8u, 4u);
        uint32_t value_58 = value_54;
        memory->write(memory->context, value_55 + 0x0u, 4u, value_56);
        uint32_t value_60 = value_57;
        memory->write(memory->context, value_55 + 0x4u, 4u, value_58);
        memory->write(memory->context, value_55 + 0x8u, 4u, value_60);
        memory->write(memory->context, value_4 + 0x24u, 1u, value_35 & 0xffu);
        memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
        in->floating.fpr[12] = value_53;
        in->floating.fpr[13] = value_54;
        in->floating.fpr[14] = value_57;
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
    }
    memory->write(memory->context, value_4 + 0x316u, 2u, value_5 & 0xffffu);
    int take_branch_46 = value_42 == 0u;
    if (take_branch_46) {
        memory->write(memory->context, value_4 + 0x24u, 1u, value_35 & 0xffu);
        memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
        in->floating.fpr[12] = floating_out_28.fpr[12];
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
    uint32_t value_49 = memory->read(memory->context, value_4 + (168u), 4u);
    uint32_t value_50 = memory->read(memory->context, value_42 + (8u), 4u);
    int take_branch_50 = value_49 != value_50;
    uint32_t value_52 = value_42 + (44u);
    if (take_branch_50) {
        memory->write(memory->context, value_4 + 0x24u, 1u, value_35 & 0xffu);
        memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
        in->floating.fpr[12] = floating_out_28.fpr[12];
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
    uint32_t value_53 = memory->read(memory->context, value_52 + 0x0u, 4u);
    uint32_t value_54 = memory->read(memory->context, value_52 + 0x4u, 4u);
    uint32_t value_55 = value_4 + (44u);
    uint32_t value_56 = value_53;
    uint32_t value_57 = memory->read(memory->context, value_52 + 0x8u, 4u);
    uint32_t value_58 = value_54;
    memory->write(memory->context, value_55 + 0x0u, 4u, value_56);
    uint32_t value_60 = value_57;
    memory->write(memory->context, value_55 + 0x4u, 4u, value_58);
    memory->write(memory->context, value_55 + 0x8u, 4u, value_60);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_35 & 0xffu);
    memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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
    in->floating.fpr[12] = value_53;
    in->floating.fpr[13] = value_54;
    in->floating.fpr[14] = value_57;
    in->floating.fpr[15] = floating_out_28.fpr[15];
    in->floating.fpr[16] = floating_out_28.fpr[16];
    in->floating.fpr[17] = floating_out_28.fpr[17];
    in->floating.fpr[18] = floating_out_28.fpr[18];
    in->floating.fpr[19] = floating_out_28.fpr[19];
    in->floating.condition = floating_out_28.condition;
    return returned_28.v0;
}

uint32_t mhx_088e9bb8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    memory->write(memory->context, value_4 + 0x26u, 1u, value_5 & 0xffu);
    const uint32_t arguments_6[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x088058acu, 0x088e9bd8u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, value_4 + 0x30u, 4u);
    uint32_t value_10 = 0x3f000000u;
    uint32_t value_11 = value_10;
    uint32_t value_12 = mhx_bits32(mhx_float32(value_9) + mhx_float32(value_11));
    memory->write(memory->context, value_4 + 0x66u, 2u, returned_6.v0 & 0xffffu);
    memory->write(memory->context, value_4 + 0x27u, 1u, 0u & 0xffu);
    uint32_t value_15 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_16 = 0x08a20000u;
    memory->write(memory->context, value_4 + 0x30u, 4u, value_12);
    uint32_t value_18 = memory->read(memory->context, value_16 + (31232u), 4u);
    uint32_t value_19 = memory->read(memory->context, value_18 + 0x30u, 4u);
    uint32_t value_20 = 0x40000000u;
    uint32_t value_21 = value_20;
    uint32_t value_22 = memory->read(memory->context, value_18 + 0x2cu, 4u);
    uint32_t value_23 = mhx_float32(value_12) < mhx_float32(value_19);
    int take_branch_24 = value_23 == 0u;
    uint32_t value_26 = mhx_bits32(mhx_float32(value_22) - mhx_float32(value_15));
    if (take_branch_24) {
        uint32_t value_44 = 0x42b40000u;
        uint32_t value_45 = value_44;
        uint32_t value_46 = mhx_bits32(mhx_float32(value_45) * mhx_float32(value_11));
        uint32_t value_47 = 0x420c0000u;
        uint32_t value_48 = value_47;
        memory->write(memory->context, value_4 + 0x48u, 4u, value_21);
        uint32_t value_50 = mhx_bits32(mhx_float32(value_26) / mhx_float32(value_45));
        memory->write(memory->context, value_4 + 0xa4u, 4u, 0u);
        uint32_t value_52 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_46));
        uint32_t value_53 = mhx_bits32(mhx_float32(value_48) - mhx_float32(value_52));
        uint32_t value_54 = mhx_bits32(mhx_float32(value_46) * mhx_float32(value_46));
        uint32_t value_55 = mhx_bits32(mhx_float32(value_53) * mhx_float32(value_21));
        uint32_t value_56 = mhx_bits32(mhx_float32(value_55) / mhx_float32(value_54));
        memory->write(memory->context, value_4 + 0x44u, 4u, value_50);
        memory->write(memory->context, value_4 + 0x54u, 4u, value_55);
        memory->write(memory->context, value_4 + 0x54u, 4u, value_56);
        memory->write(memory->context, value_4 + 0x98u, 4u, 0u);
        memory->write(memory->context, value_4 + 0xa0u, 4u, 0u);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        in->floating.fpr[0] = floating_out_6.fpr[0];
        in->floating.fpr[1] = floating_out_6.fpr[1];
        in->floating.fpr[2] = floating_out_6.fpr[2];
        in->floating.fpr[3] = floating_out_6.fpr[3];
        in->floating.fpr[4] = floating_out_6.fpr[4];
        in->floating.fpr[5] = floating_out_6.fpr[5];
        in->floating.fpr[6] = floating_out_6.fpr[6];
        in->floating.fpr[7] = floating_out_6.fpr[7];
        in->floating.fpr[8] = floating_out_6.fpr[8];
        in->floating.fpr[9] = floating_out_6.fpr[9];
        in->floating.fpr[10] = floating_out_6.fpr[10];
        in->floating.fpr[11] = floating_out_6.fpr[11];
        in->floating.fpr[12] = value_55;
        in->floating.fpr[13] = value_50;
        in->floating.fpr[14] = value_56;
        in->floating.fpr[15] = value_45;
        in->floating.fpr[16] = value_53;
        in->floating.fpr[17] = value_52;
        in->floating.fpr[18] = floating_out_6.fpr[18];
        in->floating.fpr[19] = floating_out_6.fpr[19];
        in->floating.condition = value_23;
        return returned_6.v0;
    }
    uint32_t value_27 = 0x42340000u;
    uint32_t value_28 = value_27;
    uint32_t value_29 = mhx_bits32(mhx_float32(value_26) / mhx_float32(value_28));
    memory->write(memory->context, value_4 + 0x48u, 4u, value_21);
    uint32_t value_31 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_28));
    memory->write(memory->context, value_4 + 0x44u, 4u, value_29);
    uint32_t value_33 = memory->read(memory->context, value_16 + (31232u), 4u);
    uint32_t value_34 = mhx_bits32(mhx_float32(value_28) * mhx_float32(value_28));
    uint32_t value_35 = memory->read(memory->context, value_33 + 0x30u, 4u);
    uint32_t value_36 = mhx_bits32(mhx_float32(value_35) - mhx_float32(value_12));
    uint32_t value_37 = mhx_bits32(mhx_float32(value_36) - mhx_float32(value_31));
    memory->write(memory->context, value_4 + 0xa4u, 4u, value_5);
    uint32_t value_39 = mhx_bits32(mhx_float32(value_37) * mhx_float32(value_21));
    uint32_t value_40 = mhx_bits32(mhx_float32(value_39) / mhx_float32(value_34));
    memory->write(memory->context, value_4 + 0x54u, 4u, value_39);
    memory->write(memory->context, value_4 + 0x54u, 4u, value_40);
    memory->write(memory->context, value_4 + 0x98u, 4u, 0u);
    memory->write(memory->context, value_4 + 0xa0u, 4u, 0u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    in->floating.fpr[0] = floating_out_6.fpr[0];
    in->floating.fpr[1] = floating_out_6.fpr[1];
    in->floating.fpr[2] = floating_out_6.fpr[2];
    in->floating.fpr[3] = floating_out_6.fpr[3];
    in->floating.fpr[4] = floating_out_6.fpr[4];
    in->floating.fpr[5] = floating_out_6.fpr[5];
    in->floating.fpr[6] = floating_out_6.fpr[6];
    in->floating.fpr[7] = floating_out_6.fpr[7];
    in->floating.fpr[8] = floating_out_6.fpr[8];
    in->floating.fpr[9] = floating_out_6.fpr[9];
    in->floating.fpr[10] = floating_out_6.fpr[10];
    in->floating.fpr[11] = floating_out_6.fpr[11];
    in->floating.fpr[12] = value_39;
    in->floating.fpr[13] = value_37;
    in->floating.fpr[14] = value_40;
    in->floating.fpr[15] = value_12;
    in->floating.fpr[16] = value_31;
    in->floating.fpr[17] = value_22;
    in->floating.fpr[18] = floating_out_6.fpr[18];
    in->floating.fpr[19] = floating_out_6.fpr[19];
    in->floating.condition = value_23;
    return returned_6.v0;
}

uint32_t mhx_088dade4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0u | 0x4u;
    uint32_t value_3 = 0u | 0x92u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x68u, 1u, value_2 & 0xffu);
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x69u, 1u, value_3 & 0xffu);
    uint32_t value_7 = 0u | 0x3u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x6au, 1u, value_5 & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x314u, 2u, value_7 & 0xffffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x31du, 1u, value_5 & 0xffu);
    uint32_t value_11 = 0x08a20000u;
    uint32_t value_12 = (memory->read(memory->context, in->base.base.registers.a0 + (107u), 1u) & 0xffu);
    uint32_t value_13 = value_11 + (30784u);
    uint32_t value_14 = 0xbecc0000u;
    uint32_t value_15 = (memory->read(memory->context, value_13 + (18u), 1u) & 0xffu);
    uint32_t value_16 = value_14 | 0xcccdu;
    uint32_t value_17 = 0u | 0x4u;
    uint32_t value_18 = value_16;
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_19 = value_15 == 0u;
    if (take_branch_19) {
        uint32_t value_21 = 0u | 0x2u;
        memory->write(memory->context, in->base.base.registers.a0 + 0x316u, 2u, value_21 & 0xffffu);
        uint32_t value_23 = memory->read(memory->context, in->base.base.registers.a0 + (112u), 4u);
        memory->write(memory->context, in->base.base.registers.a0 + 0x31cu, 1u, value_5 & 0xffu);
        uint32_t value_25 = 0u;
        uint32_t value_26 = memory->read(memory->context, value_23 + 0x2cu, 4u);
        memory->write(memory->context, in->base.base.registers.a0 + 0x2cu, 4u, value_26);
        uint32_t value_28 = memory->read(memory->context, value_23 + 0x30u, 4u);
        memory->write(memory->context, in->base.base.registers.a0 + 0x30u, 4u, value_28);
        uint32_t value_30 = memory->read(memory->context, value_23 + 0x34u, 4u);
        memory->write(memory->context, in->base.base.registers.a0 + 0x44u, 4u, value_25);
        memory->write(memory->context, in->base.base.registers.a0 + 0x34u, 4u, value_30);
        memory->write(memory->context, in->base.base.registers.a0 + 0x48u, 4u, value_25);
        memory->write(memory->context, in->base.base.registers.a0 + 0x4cu, 4u, value_25);
        uint32_t value_35 = ((memory->read(memory->context, in->base.base.registers.a0 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        memory->write(memory->context, in->base.base.registers.a0 + 0x50u, 4u, value_25);
        memory->write(memory->context, in->base.base.registers.a0 + 0x54u, 4u, value_25);
        memory->write(memory->context, in->base.base.registers.a0 + 0x58u, 4u, value_25);
        memory->write(memory->context, in->base.base.registers.a0 + 0x24u, 1u, value_5 & 0xffu);
        uint32_t value_40 = value_35 | 0x1u;
        int take_branch_40 = value_12 != 0u;
        memory->write(memory->context, in->base.base.registers.a0 + 0x2c4u, 2u, value_40 & 0xffffu);
        if (take_branch_40) {
            uint32_t value_48 = 0x41800000u;
            uint32_t value_49 = 0u | 0x1u;
            int take_branch_49 = value_12 != value_49;
            uint32_t value_51 = value_48;
            if (take_branch_49) {
                memory->write(memory->context, in->base.base.registers.a0 + 0x74u, 4u, value_51);
                memory->write(memory->context, in->base.base.registers.a0 + 0x48u, 4u, value_18);
                memory->write(memory->context, in->base.base.registers.a0 + 0xadu, 1u, 0u & 0xffu);
                const uint32_t arguments_56[4] = { in->base.base.registers.a0, value_12, value_49, value_48 };
                mhx_call_registers returned_56;
                const mhx_floating_registers floating_in_56 = {
                    {
                        in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                        in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                        in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                        value_51, value_18, value_25, in->floating.fpr[15],
                        in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                        in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                        in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                        in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                    },
                    in->floating.condition,
                };
                mhx_floating_return floating_out_56;
                environment->call(memory->context, 0x088daed8u, 0x088daeccu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
                (void)memory->read(memory->context, sp + 16u, 4u);
                in->floating.fpr[0] = floating_out_56.fpr[0];
                in->floating.fpr[1] = floating_out_56.fpr[1];
                in->floating.fpr[2] = floating_out_56.fpr[2];
                in->floating.fpr[3] = floating_out_56.fpr[3];
                in->floating.fpr[4] = floating_out_56.fpr[4];
                in->floating.fpr[5] = floating_out_56.fpr[5];
                in->floating.fpr[6] = floating_out_56.fpr[6];
                in->floating.fpr[7] = floating_out_56.fpr[7];
                in->floating.fpr[8] = floating_out_56.fpr[8];
                in->floating.fpr[9] = floating_out_56.fpr[9];
                in->floating.fpr[10] = floating_out_56.fpr[10];
                in->floating.fpr[11] = floating_out_56.fpr[11];
                in->floating.fpr[12] = floating_out_56.fpr[12];
                in->floating.fpr[13] = floating_out_56.fpr[13];
                in->floating.fpr[14] = floating_out_56.fpr[14];
                in->floating.fpr[15] = floating_out_56.fpr[15];
                in->floating.fpr[16] = floating_out_56.fpr[16];
                in->floating.fpr[17] = floating_out_56.fpr[17];
                in->floating.fpr[18] = floating_out_56.fpr[18];
                in->floating.fpr[19] = floating_out_56.fpr[19];
                in->floating.condition = floating_out_56.condition;
                return returned_56.v0;
            }
            memory->write(memory->context, in->base.base.registers.a0 + 0x74u, 4u, value_51);
            memory->write(memory->context, in->base.base.registers.a0 + 0x44u, 4u, value_18);
            memory->write(memory->context, in->base.base.registers.a0 + 0xadu, 1u, 0u & 0xffu);
            const uint32_t arguments_56[4] = { in->base.base.registers.a0, value_12, value_49, value_48 };
            mhx_call_registers returned_56;
            const mhx_floating_registers floating_in_56 = {
                {
                    in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                    in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                    in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                    value_51, value_18, value_25, in->floating.fpr[15],
                    in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                in->floating.condition,
            };
            mhx_floating_return floating_out_56;
            environment->call(memory->context, 0x088daed8u, 0x088daeccu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
            (void)memory->read(memory->context, sp + 16u, 4u);
            in->floating.fpr[0] = floating_out_56.fpr[0];
            in->floating.fpr[1] = floating_out_56.fpr[1];
            in->floating.fpr[2] = floating_out_56.fpr[2];
            in->floating.fpr[3] = floating_out_56.fpr[3];
            in->floating.fpr[4] = floating_out_56.fpr[4];
            in->floating.fpr[5] = floating_out_56.fpr[5];
            in->floating.fpr[6] = floating_out_56.fpr[6];
            in->floating.fpr[7] = floating_out_56.fpr[7];
            in->floating.fpr[8] = floating_out_56.fpr[8];
            in->floating.fpr[9] = floating_out_56.fpr[9];
            in->floating.fpr[10] = floating_out_56.fpr[10];
            in->floating.fpr[11] = floating_out_56.fpr[11];
            in->floating.fpr[12] = floating_out_56.fpr[12];
            in->floating.fpr[13] = floating_out_56.fpr[13];
            in->floating.fpr[14] = floating_out_56.fpr[14];
            in->floating.fpr[15] = floating_out_56.fpr[15];
            in->floating.fpr[16] = floating_out_56.fpr[16];
            in->floating.fpr[17] = floating_out_56.fpr[17];
            in->floating.fpr[18] = floating_out_56.fpr[18];
            in->floating.fpr[19] = floating_out_56.fpr[19];
            in->floating.condition = floating_out_56.condition;
            return returned_56.v0;
        }
        uint32_t value_43 = 0xc1800000u;
        uint32_t value_44 = value_43;
        memory->write(memory->context, in->base.base.registers.a0 + 0x44u, 4u, value_18);
        memory->write(memory->context, in->base.base.registers.a0 + 0x74u, 4u, value_44);
        memory->write(memory->context, in->base.base.registers.a0 + 0xadu, 1u, 0u & 0xffu);
        const uint32_t arguments_56[4] = { in->base.base.registers.a0, value_43, value_40, value_5 };
        mhx_call_registers returned_56;
        const mhx_floating_registers floating_in_56 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_44, value_18, value_25, in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_56;
        environment->call(memory->context, 0x088daed8u, 0x088daeccu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[0] = floating_out_56.fpr[0];
        in->floating.fpr[1] = floating_out_56.fpr[1];
        in->floating.fpr[2] = floating_out_56.fpr[2];
        in->floating.fpr[3] = floating_out_56.fpr[3];
        in->floating.fpr[4] = floating_out_56.fpr[4];
        in->floating.fpr[5] = floating_out_56.fpr[5];
        in->floating.fpr[6] = floating_out_56.fpr[6];
        in->floating.fpr[7] = floating_out_56.fpr[7];
        in->floating.fpr[8] = floating_out_56.fpr[8];
        in->floating.fpr[9] = floating_out_56.fpr[9];
        in->floating.fpr[10] = floating_out_56.fpr[10];
        in->floating.fpr[11] = floating_out_56.fpr[11];
        in->floating.fpr[12] = floating_out_56.fpr[12];
        in->floating.fpr[13] = floating_out_56.fpr[13];
        in->floating.fpr[14] = floating_out_56.fpr[14];
        in->floating.fpr[15] = floating_out_56.fpr[15];
        in->floating.fpr[16] = floating_out_56.fpr[16];
        in->floating.fpr[17] = floating_out_56.fpr[17];
        in->floating.fpr[18] = floating_out_56.fpr[18];
        in->floating.fpr[19] = floating_out_56.fpr[19];
        in->floating.condition = floating_out_56.condition;
        return returned_56.v0;
    }
    memory->write(memory->context, in->base.base.registers.a0 + 0x316u, 2u, value_17 & 0xffffu);
    uint32_t value_23 = memory->read(memory->context, in->base.base.registers.a0 + (112u), 4u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x31cu, 1u, value_5 & 0xffu);
    uint32_t value_25 = 0u;
    uint32_t value_26 = memory->read(memory->context, value_23 + 0x2cu, 4u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x2cu, 4u, value_26);
    uint32_t value_28 = memory->read(memory->context, value_23 + 0x30u, 4u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x30u, 4u, value_28);
    uint32_t value_30 = memory->read(memory->context, value_23 + 0x34u, 4u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x44u, 4u, value_25);
    memory->write(memory->context, in->base.base.registers.a0 + 0x34u, 4u, value_30);
    memory->write(memory->context, in->base.base.registers.a0 + 0x48u, 4u, value_25);
    memory->write(memory->context, in->base.base.registers.a0 + 0x4cu, 4u, value_25);
    uint32_t value_35 = ((memory->read(memory->context, in->base.base.registers.a0 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x50u, 4u, value_25);
    memory->write(memory->context, in->base.base.registers.a0 + 0x54u, 4u, value_25);
    memory->write(memory->context, in->base.base.registers.a0 + 0x58u, 4u, value_25);
    memory->write(memory->context, in->base.base.registers.a0 + 0x24u, 1u, value_5 & 0xffu);
    uint32_t value_40 = value_35 | 0x1u;
    int take_branch_40 = value_12 != 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x2c4u, 2u, value_40 & 0xffffu);
    if (take_branch_40) {
        uint32_t value_48 = 0x41800000u;
        uint32_t value_49 = 0u | 0x1u;
        int take_branch_49 = value_12 != value_49;
        uint32_t value_51 = value_48;
        if (take_branch_49) {
            memory->write(memory->context, in->base.base.registers.a0 + 0x74u, 4u, value_51);
            memory->write(memory->context, in->base.base.registers.a0 + 0x48u, 4u, value_18);
            memory->write(memory->context, in->base.base.registers.a0 + 0xadu, 1u, 0u & 0xffu);
            const uint32_t arguments_56[4] = { in->base.base.registers.a0, value_12, value_49, value_48 };
            mhx_call_registers returned_56;
            const mhx_floating_registers floating_in_56 = {
                {
                    in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                    in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                    in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                    value_51, value_18, value_25, in->floating.fpr[15],
                    in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                in->floating.condition,
            };
            mhx_floating_return floating_out_56;
            environment->call(memory->context, 0x088daed8u, 0x088daeccu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
            (void)memory->read(memory->context, sp + 16u, 4u);
            in->floating.fpr[0] = floating_out_56.fpr[0];
            in->floating.fpr[1] = floating_out_56.fpr[1];
            in->floating.fpr[2] = floating_out_56.fpr[2];
            in->floating.fpr[3] = floating_out_56.fpr[3];
            in->floating.fpr[4] = floating_out_56.fpr[4];
            in->floating.fpr[5] = floating_out_56.fpr[5];
            in->floating.fpr[6] = floating_out_56.fpr[6];
            in->floating.fpr[7] = floating_out_56.fpr[7];
            in->floating.fpr[8] = floating_out_56.fpr[8];
            in->floating.fpr[9] = floating_out_56.fpr[9];
            in->floating.fpr[10] = floating_out_56.fpr[10];
            in->floating.fpr[11] = floating_out_56.fpr[11];
            in->floating.fpr[12] = floating_out_56.fpr[12];
            in->floating.fpr[13] = floating_out_56.fpr[13];
            in->floating.fpr[14] = floating_out_56.fpr[14];
            in->floating.fpr[15] = floating_out_56.fpr[15];
            in->floating.fpr[16] = floating_out_56.fpr[16];
            in->floating.fpr[17] = floating_out_56.fpr[17];
            in->floating.fpr[18] = floating_out_56.fpr[18];
            in->floating.fpr[19] = floating_out_56.fpr[19];
            in->floating.condition = floating_out_56.condition;
            return returned_56.v0;
        }
        memory->write(memory->context, in->base.base.registers.a0 + 0x74u, 4u, value_51);
        memory->write(memory->context, in->base.base.registers.a0 + 0x44u, 4u, value_18);
        memory->write(memory->context, in->base.base.registers.a0 + 0xadu, 1u, 0u & 0xffu);
        const uint32_t arguments_56[4] = { in->base.base.registers.a0, value_12, value_49, value_48 };
        mhx_call_registers returned_56;
        const mhx_floating_registers floating_in_56 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_51, value_18, value_25, in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_56;
        environment->call(memory->context, 0x088daed8u, 0x088daeccu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[0] = floating_out_56.fpr[0];
        in->floating.fpr[1] = floating_out_56.fpr[1];
        in->floating.fpr[2] = floating_out_56.fpr[2];
        in->floating.fpr[3] = floating_out_56.fpr[3];
        in->floating.fpr[4] = floating_out_56.fpr[4];
        in->floating.fpr[5] = floating_out_56.fpr[5];
        in->floating.fpr[6] = floating_out_56.fpr[6];
        in->floating.fpr[7] = floating_out_56.fpr[7];
        in->floating.fpr[8] = floating_out_56.fpr[8];
        in->floating.fpr[9] = floating_out_56.fpr[9];
        in->floating.fpr[10] = floating_out_56.fpr[10];
        in->floating.fpr[11] = floating_out_56.fpr[11];
        in->floating.fpr[12] = floating_out_56.fpr[12];
        in->floating.fpr[13] = floating_out_56.fpr[13];
        in->floating.fpr[14] = floating_out_56.fpr[14];
        in->floating.fpr[15] = floating_out_56.fpr[15];
        in->floating.fpr[16] = floating_out_56.fpr[16];
        in->floating.fpr[17] = floating_out_56.fpr[17];
        in->floating.fpr[18] = floating_out_56.fpr[18];
        in->floating.fpr[19] = floating_out_56.fpr[19];
        in->floating.condition = floating_out_56.condition;
        return returned_56.v0;
    }
    uint32_t value_43 = 0xc1800000u;
    uint32_t value_44 = value_43;
    memory->write(memory->context, in->base.base.registers.a0 + 0x44u, 4u, value_18);
    memory->write(memory->context, in->base.base.registers.a0 + 0x74u, 4u, value_44);
    memory->write(memory->context, in->base.base.registers.a0 + 0xadu, 1u, 0u & 0xffu);
    const uint32_t arguments_56[4] = { in->base.base.registers.a0, value_43, value_40, value_5 };
    mhx_call_registers returned_56;
    const mhx_floating_registers floating_in_56 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_44, value_18, value_25, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x088daed8u, 0x088daeccu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_56.fpr[0];
    in->floating.fpr[1] = floating_out_56.fpr[1];
    in->floating.fpr[2] = floating_out_56.fpr[2];
    in->floating.fpr[3] = floating_out_56.fpr[3];
    in->floating.fpr[4] = floating_out_56.fpr[4];
    in->floating.fpr[5] = floating_out_56.fpr[5];
    in->floating.fpr[6] = floating_out_56.fpr[6];
    in->floating.fpr[7] = floating_out_56.fpr[7];
    in->floating.fpr[8] = floating_out_56.fpr[8];
    in->floating.fpr[9] = floating_out_56.fpr[9];
    in->floating.fpr[10] = floating_out_56.fpr[10];
    in->floating.fpr[11] = floating_out_56.fpr[11];
    in->floating.fpr[12] = floating_out_56.fpr[12];
    in->floating.fpr[13] = floating_out_56.fpr[13];
    in->floating.fpr[14] = floating_out_56.fpr[14];
    in->floating.fpr[15] = floating_out_56.fpr[15];
    in->floating.fpr[16] = floating_out_56.fpr[16];
    in->floating.fpr[17] = floating_out_56.fpr[17];
    in->floating.fpr[18] = floating_out_56.fpr[18];
    in->floating.fpr[19] = floating_out_56.fpr[19];
    in->floating.condition = floating_out_56.condition;
    return returned_56.v0;
}

uint32_t mhx_088603ec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0u | 0x6u;
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_6 & 0xffu);
    uint32_t value_10 = 0u - 2u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_8 & 0xffu);
    uint32_t value_12 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_7 & value_10;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_13 & 0xffffu);
    uint32_t value_15 = value_12 | 0x1u;
    uint32_t value_16 = 0x40a00000u;
    uint32_t value_17 = value_16;
    uint32_t value_18 = 0u;
    uint32_t value_19 = 0x41a00000u;
    uint32_t value_20 = value_18;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_15 & 0xffffu);
    uint32_t value_22 = value_18;
    uint32_t value_23 = value_3 + (708u);
    uint32_t value_24 = value_18;
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    uint32_t value_26 = value_19;
    uint32_t value_28 = value_3 | 0u;
    const uint32_t arguments_26[4] = { value_28, value_23, value_19, in->base.base.registers.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_17, value_26, value_18, value_20,
            value_22, value_24, in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0880dbfcu, 0x0886045cu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_29 & 0xffffu);
    uint32_t value_31 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_29 & 0xffu);
    uint32_t value_33 = value_31 + (30784u);
    uint32_t value_34 = (memory->read(memory->context, value_33 + (18u), 1u) & 0xffu);
    int take_branch_34 = value_34 != 0u;
    uint32_t value_36 = 0u | 0x5u;
    if (take_branch_34) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_36 & 0xffffu);
        uint32_t value_41 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, 0u & 0xffu);
        uint32_t value_43 = memory->read(memory->context, value_3 + (128u), 4u);
        memory->write(memory->context, value_3 + 0x62u, 2u, value_41 & 0xffffu);
        uint32_t value_45 = value_43 + (44u);
        uint32_t value_46 = memory->read(memory->context, value_45 + 0x0u, 4u);
        uint32_t value_47 = memory->read(memory->context, value_45 + 0x4u, 4u);
        uint32_t value_48 = value_3 + (44u);
        uint32_t value_49 = value_46;
        uint32_t value_50 = memory->read(memory->context, value_45 + 0x8u, 4u);
        uint32_t value_51 = value_47;
        memory->write(memory->context, value_48 + 0x0u, 4u, value_49);
        uint32_t value_53 = value_50;
        memory->write(memory->context, value_48 + 0x4u, 4u, value_51);
        memory->write(memory->context, value_48 + 0x8u, 4u, value_53);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_29 & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        in->floating.fpr[0] = floating_out_26.fpr[0];
        in->floating.fpr[1] = floating_out_26.fpr[1];
        in->floating.fpr[2] = floating_out_26.fpr[2];
        in->floating.fpr[3] = floating_out_26.fpr[3];
        in->floating.fpr[4] = floating_out_26.fpr[4];
        in->floating.fpr[5] = floating_out_26.fpr[5];
        in->floating.fpr[6] = floating_out_26.fpr[6];
        in->floating.fpr[7] = floating_out_26.fpr[7];
        in->floating.fpr[8] = floating_out_26.fpr[8];
        in->floating.fpr[9] = floating_out_26.fpr[9];
        in->floating.fpr[10] = floating_out_26.fpr[10];
        in->floating.fpr[11] = floating_out_26.fpr[11];
        in->floating.fpr[12] = value_46;
        in->floating.fpr[13] = value_47;
        in->floating.fpr[14] = value_50;
        in->floating.fpr[15] = floating_out_26.fpr[15];
        in->floating.fpr[16] = floating_out_26.fpr[16];
        in->floating.fpr[17] = floating_out_26.fpr[17];
        in->floating.fpr[18] = floating_out_26.fpr[18];
        in->floating.fpr[19] = floating_out_26.fpr[19];
        in->floating.condition = floating_out_26.condition;
        return returned_26.v0;
    }
    uint32_t value_37 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_37 & 0xffffu);
    uint32_t value_41 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, 0u & 0xffu);
    uint32_t value_43 = memory->read(memory->context, value_3 + (128u), 4u);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_41 & 0xffffu);
    uint32_t value_45 = value_43 + (44u);
    uint32_t value_46 = memory->read(memory->context, value_45 + 0x0u, 4u);
    uint32_t value_47 = memory->read(memory->context, value_45 + 0x4u, 4u);
    uint32_t value_48 = value_3 + (44u);
    uint32_t value_49 = value_46;
    uint32_t value_50 = memory->read(memory->context, value_45 + 0x8u, 4u);
    uint32_t value_51 = value_47;
    memory->write(memory->context, value_48 + 0x0u, 4u, value_49);
    uint32_t value_53 = value_50;
    memory->write(memory->context, value_48 + 0x4u, 4u, value_51);
    memory->write(memory->context, value_48 + 0x8u, 4u, value_53);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_29 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    in->floating.fpr[0] = floating_out_26.fpr[0];
    in->floating.fpr[1] = floating_out_26.fpr[1];
    in->floating.fpr[2] = floating_out_26.fpr[2];
    in->floating.fpr[3] = floating_out_26.fpr[3];
    in->floating.fpr[4] = floating_out_26.fpr[4];
    in->floating.fpr[5] = floating_out_26.fpr[5];
    in->floating.fpr[6] = floating_out_26.fpr[6];
    in->floating.fpr[7] = floating_out_26.fpr[7];
    in->floating.fpr[8] = floating_out_26.fpr[8];
    in->floating.fpr[9] = floating_out_26.fpr[9];
    in->floating.fpr[10] = floating_out_26.fpr[10];
    in->floating.fpr[11] = floating_out_26.fpr[11];
    in->floating.fpr[12] = value_46;
    in->floating.fpr[13] = value_47;
    in->floating.fpr[14] = value_50;
    in->floating.fpr[15] = floating_out_26.fpr[15];
    in->floating.fpr[16] = floating_out_26.fpr[16];
    in->floating.fpr[17] = floating_out_26.fpr[17];
    in->floating.fpr[18] = floating_out_26.fpr[18];
    in->floating.fpr[19] = floating_out_26.fpr[19];
    in->floating.condition = floating_out_26.condition;
    return returned_26.v0;
}

uint32_t mhx_0887c2f4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    uint32_t value_6 = 0u - 2u;
    uint32_t value_7 = 0u | 0x4u;
    uint32_t value_8 = value_4 & value_6;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_7 & 0xffu);
    uint32_t value_10 = 0u | 0x24u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_8 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_10 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, 0u & 0xffu);
    uint32_t value_14 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = value_14 | 0x4u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_16 & 0xffffu);
    uint32_t value_18 = value_15 & value_6;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_18 & 0xffffu);
    uint32_t value_20 = 0u;
    uint32_t value_21 = 0xbf800000u;
    uint32_t value_22 = value_21;
    memory->write(memory->context, sp + 0x24u, 4u, value_20);
    memory->write(memory->context, sp + 0x20u, 4u, value_22);
    uint32_t value_25 = 0x40800000u;
    uint32_t value_26 = value_25;
    uint32_t value_27 = 0xc0d00000u;
    uint32_t value_28 = value_27;
    uint32_t value_29 = 0x40e00000u;
    memory->write(memory->context, sp + 0x28u, 4u, value_20);
    uint32_t value_31 = value_29;
    uint32_t value_32 = value_3 + (708u);
    uint32_t value_33 = sp + (32u);
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_36 = value_3 | 0u;
    const uint32_t arguments_34[4] = { value_36, value_32, value_33, value_29 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_26, value_28, value_31, value_20,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x0880dc3cu, 0x0887c384u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_37 = 0x08a20000u;
    uint32_t value_38 = value_37 + (30784u);
    uint32_t value_39 = (memory->read(memory->context, value_38 + (18u), 1u) & 0xffu);
    int take_branch_39 = value_39 == 0u;
    uint32_t value_41 = 0u | 0x2u;
    if (take_branch_39) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_41 & 0xffffu);
        uint32_t value_45 = 0u | 0xffu;
        uint32_t value_46 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x314u, 2u, value_45 & 0xffffu);
        uint32_t value_48 = 0u | 0x15u;
        memory->write(memory->context, value_3 + 0x31du, 1u, value_46 & 0xffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_48 & 0xffu);
        memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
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
    memory->write(memory->context, value_3 + 0x316u, 2u, value_7 & 0xffffu);
    uint32_t value_45 = 0u | 0xffu;
    uint32_t value_46 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_45 & 0xffffu);
    uint32_t value_48 = 0u | 0x15u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_46 & 0xffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_48 & 0xffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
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

uint32_t mhx_08934948(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08806918u, 0x0893495cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (107u), 1u) & 0xffu);
    uint32_t value_7 = value_6 + value_6;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = 0x089c0000u;
    uint32_t value_10 = 0u | 0x1u;
    uint32_t value_11 = value_8 << 2u;
    uint32_t value_12 = value_9 - 21096u;
    memory->write(memory->context, value_5 + 0x6cu, 1u, value_10 & 0xffu);
    uint32_t value_14 = value_11 + value_12;
    uint32_t value_15 = memory->read(memory->context, value_14 + 0x0u, 4u);
    uint32_t value_16 = memory->read(memory->context, value_14 + 0x4u, 4u);
    uint32_t value_17 = value_5 + (44u);
    uint32_t value_18 = value_15;
    uint32_t value_19 = memory->read(memory->context, value_14 + 0x8u, 4u);
    uint32_t value_20 = value_16;
    memory->write(memory->context, value_17 + 0x0u, 4u, value_18);
    uint32_t value_22 = value_19;
    memory->write(memory->context, value_17 + 0x4u, 4u, value_20);
    memory->write(memory->context, value_17 + 0x8u, 4u, value_22);
    uint32_t value_25 = (memory->read(memory->context, value_5 + (107u), 1u) & 0xffu);
    uint32_t value_26 = 0x089c0000u;
    uint32_t value_27 = value_25 << 2u;
    uint32_t value_28 = value_26 - 21048u;
    uint32_t value_29 = value_27 + value_28;
    uint32_t value_30 = memory->read(memory->context, value_29 + 0x0u, 4u);
    uint32_t value_31 = 0x089c0000u;
    uint32_t value_32 = value_31 - 21032u;
    memory->write(memory->context, value_5 + 0x54u, 4u, value_30);
    uint32_t value_34 = value_27 + value_32;
    uint32_t value_35 = memory->read(memory->context, value_34 + 0x0u, 4u);
    uint32_t value_36 = value_25 + value_25;
    uint32_t value_37 = value_25 + value_36;
    uint32_t value_38 = 0x089c0000u;
    uint32_t value_39 = value_37 + value_37;
    uint32_t value_40 = value_38 - 21016u;
    memory->write(memory->context, value_5 + 0x5cu, 4u, value_35);
    uint32_t value_42 = value_39 + value_40;
    uint32_t value_43 = ((memory->read(memory->context, value_42 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_5 + 0x70u, 2u, value_43 & 0xffffu);
    uint32_t value_45 = ((memory->read(memory->context, value_42 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_46 = 0x43700000u;
    memory->write(memory->context, value_5 + 0x72u, 2u, value_45 & 0xffffu);
    uint32_t value_48 = value_46;
    uint32_t value_49 = ((memory->read(memory->context, value_42 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_5 + 0x10u, 4u, value_48);
    memory->write(memory->context, value_5 + 0x74u, 2u, value_49 & 0xffffu);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_10 & 0xffu);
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
    in->floating.fpr[12] = value_48;
    in->floating.fpr[13] = value_16;
    in->floating.fpr[14] = value_19;
    in->floating.fpr[15] = floating_out_3.fpr[15];
    in->floating.fpr[16] = floating_out_3.fpr[16];
    in->floating.fpr[17] = floating_out_3.fpr[17];
    in->floating.fpr[18] = floating_out_3.fpr[18];
    in->floating.fpr[19] = floating_out_3.fpr[19];
    in->floating.condition = floating_out_3.condition;
    return returned_3.v0;
}

uint32_t mhx_0887cf00(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_6 = 0u - 2u;
    uint32_t value_7 = 0u | 0x4u;
    uint32_t value_8 = value_4 & value_6;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_7 & 0xffu);
    uint32_t value_10 = 0u | 0x25u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_8 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_10 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, 0u & 0xffu);
    uint32_t value_14 = 0x3f990000u;
    uint32_t value_15 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = value_14 | 0x999au;
    uint32_t value_17 = value_16;
    uint32_t value_18 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = value_15 | 0x4u;
    uint32_t value_20 = 0x41000000u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_19 & 0xffffu);
    uint32_t value_22 = value_20;
    uint32_t value_23 = 0u;
    uint32_t value_24 = value_18 | 0x1u;
    uint32_t value_25 = 0xbf000000u;
    uint32_t value_26 = value_23;
    uint32_t value_27 = value_23;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_24 & 0xffffu);
    uint32_t value_29 = value_3 + (708u);
    uint32_t value_30 = value_25;
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_33 = value_3 | 0u;
    const uint32_t arguments_31[4] = { value_33, value_29, value_25, in->base.base.registers.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, value_17, value_30, value_23,
            value_26, value_27, in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0880dbfcu, 0x0887cf84u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = 0x08a20000u;
    uint32_t value_35 = value_34 + (30784u);
    uint32_t value_36 = (memory->read(memory->context, value_35 + (18u), 1u) & 0xffu);
    int take_branch_36 = value_36 == 0u;
    uint32_t value_38 = 0u | 0x6u;
    if (take_branch_36) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_38 & 0xffffu);
        uint32_t value_42 = 0u | 0xffu;
        uint32_t value_43 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x314u, 2u, value_42 & 0xffffu);
        uint32_t value_45 = 0u | 0x15u;
        memory->write(memory->context, value_3 + 0x31du, 1u, value_43 & 0xffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_45 & 0xffu);
        memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_43 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
        in->floating.fpr[12] = floating_out_31.fpr[12];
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
    memory->write(memory->context, value_3 + 0x316u, 2u, value_7 & 0xffffu);
    uint32_t value_42 = 0u | 0xffu;
    uint32_t value_43 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_42 & 0xffffu);
    uint32_t value_45 = 0u | 0x15u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_43 & 0xffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_45 & 0xffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_43 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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
    in->floating.fpr[12] = floating_out_31.fpr[12];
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

uint32_t mhx_08823950(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (1u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_7 = memory->read(memory->context, value_6 + (192u), 4u);
    uint32_t value_8 = value_7 + (1u);
    uint32_t value_9 = (value_8 ^ 0x80000000u) < 0x80000007u;
    int take_branch_9 = value_9 == 0u;
    memory->write(memory->context, value_6 + 0xc0u, 4u, value_8);
    if (take_branch_9) {
        uint32_t value_34 = 0x08a30000u;
        uint32_t value_36 = value_34 + (9056u);
        const uint32_t arguments_34[4] = { value_36, value_9, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x08921ad8u, 0x088239e0u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
        int take_branch_36 = returned_34.v0 != 0u;
        uint32_t value_38 = 0u | 0x2u;
        if (take_branch_36) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
        memory->write(memory->context, value_6 + 0x0u, 1u, value_38 & 0xffu);
        memory->write(memory->context, value_6 + 0x1u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    uint32_t value_12 = value_8 + value_8;
    uint32_t value_13 = value_8 + value_12;
    uint32_t value_14 = value_8 - value_13;
    uint32_t value_15 = value_13 << 4u;
    uint32_t value_16 = value_14 - value_15;
    uint32_t value_17 = value_16;
    uint32_t value_18 = 0x43960000u;
    uint32_t value_19 = mhx_bits32((float)mhx_signed_word(value_17));
    uint32_t value_20 = value_8 << 4u;
    uint32_t value_21 = value_8 + value_20;
    uint32_t value_22 = value_18;
    uint32_t value_23 = value_20 + value_21;
    uint32_t value_24 = value_23 + value_21;
    uint32_t value_25 = mhx_bits32(mhx_float32(value_19) + mhx_float32(value_22));
    uint32_t value_26 = value_24;
    uint32_t value_27 = mhx_bits32((float)mhx_signed_word(value_26));
    uint32_t value_28 = 0xc3960000u;
    uint32_t value_29 = value_28;
    memory->write(memory->context, value_6 + 0xcu, 4u, value_25);
    memory->write(memory->context, value_6 + 0x10u, 4u, value_25);
    uint32_t value_32 = mhx_bits32(mhx_float32(value_27) + mhx_float32(value_29));
    memory->write(memory->context, value_6 + 0x14u, 4u, value_32);
    uint32_t value_34 = 0x08a30000u;
    uint32_t value_36 = value_34 + (9056u);
    const uint32_t arguments_34[4] = { value_36, value_23, value_18, in->base.base.registers.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_32, value_22, value_27, value_29,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08921ad8u, 0x088239e0u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    int take_branch_36 = returned_34.v0 != 0u;
    uint32_t value_38 = 0u | 0x2u;
    if (take_branch_36) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    memory->write(memory->context, value_6 + 0x0u, 1u, value_38 & 0xffu);
    memory->write(memory->context, value_6 + 0x1u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_088a9b88(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_6 = 0u | 0x87u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_8 = 0u - 2u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_6 & 0xffu);
    uint32_t value_10 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_5 & value_8;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_11 & 0xffffu);
    uint32_t value_13 = value_10 | 0x1u;
    uint32_t value_14 = 0x40cc0000u;
    uint32_t value_15 = 0u;
    uint32_t value_16 = value_14 | 0xcccdu;
    uint32_t value_17 = value_15;
    uint32_t value_18 = value_15;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_13 & 0xffffu);
    uint32_t value_20 = value_3 + (708u);
    uint32_t value_21 = value_16;
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    uint32_t value_24 = value_3 | 0u;
    const uint32_t arguments_22[4] = { value_24, value_20, value_16, in->base.base.registers.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_21, value_15, value_17, value_18,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x0880dbc0u, 0x088a9be8u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    uint32_t value_25 = 0u | 0xffu;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_25 & 0xffffu);
    uint32_t value_27 = 0u | 0x1u;
    uint32_t value_28 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_27 & 0xffu);
    uint32_t value_30 = value_28 + (30784u);
    uint32_t value_31 = (memory->read(memory->context, value_30 + (18u), 1u) & 0xffu);
    int take_branch_31 = value_31 != 0u;
    uint32_t value_33 = 0u | 0xau;
    if (take_branch_31) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_33 & 0xffffu);
        uint32_t value_38 = 0u | 0x15u;
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_38 & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        in->floating.fpr[0] = floating_out_22.fpr[0];
        in->floating.fpr[1] = floating_out_22.fpr[1];
        in->floating.fpr[2] = floating_out_22.fpr[2];
        in->floating.fpr[3] = floating_out_22.fpr[3];
        in->floating.fpr[4] = floating_out_22.fpr[4];
        in->floating.fpr[5] = floating_out_22.fpr[5];
        in->floating.fpr[6] = floating_out_22.fpr[6];
        in->floating.fpr[7] = floating_out_22.fpr[7];
        in->floating.fpr[8] = floating_out_22.fpr[8];
        in->floating.fpr[9] = floating_out_22.fpr[9];
        in->floating.fpr[10] = floating_out_22.fpr[10];
        in->floating.fpr[11] = floating_out_22.fpr[11];
        in->floating.fpr[12] = floating_out_22.fpr[12];
        in->floating.fpr[13] = floating_out_22.fpr[13];
        in->floating.fpr[14] = floating_out_22.fpr[14];
        in->floating.fpr[15] = floating_out_22.fpr[15];
        in->floating.fpr[16] = floating_out_22.fpr[16];
        in->floating.fpr[17] = floating_out_22.fpr[17];
        in->floating.fpr[18] = floating_out_22.fpr[18];
        in->floating.fpr[19] = floating_out_22.fpr[19];
        in->floating.condition = floating_out_22.condition;
        return returned_22.v0;
    }
    uint32_t value_34 = 0u | 0x6u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_34 & 0xffffu);
    uint32_t value_38 = 0u | 0x15u;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_38 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_27 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    in->floating.fpr[0] = floating_out_22.fpr[0];
    in->floating.fpr[1] = floating_out_22.fpr[1];
    in->floating.fpr[2] = floating_out_22.fpr[2];
    in->floating.fpr[3] = floating_out_22.fpr[3];
    in->floating.fpr[4] = floating_out_22.fpr[4];
    in->floating.fpr[5] = floating_out_22.fpr[5];
    in->floating.fpr[6] = floating_out_22.fpr[6];
    in->floating.fpr[7] = floating_out_22.fpr[7];
    in->floating.fpr[8] = floating_out_22.fpr[8];
    in->floating.fpr[9] = floating_out_22.fpr[9];
    in->floating.fpr[10] = floating_out_22.fpr[10];
    in->floating.fpr[11] = floating_out_22.fpr[11];
    in->floating.fpr[12] = floating_out_22.fpr[12];
    in->floating.fpr[13] = floating_out_22.fpr[13];
    in->floating.fpr[14] = floating_out_22.fpr[14];
    in->floating.fpr[15] = floating_out_22.fpr[15];
    in->floating.fpr[16] = floating_out_22.fpr[16];
    in->floating.fpr[17] = floating_out_22.fpr[17];
    in->floating.fpr[18] = floating_out_22.fpr[18];
    in->floating.fpr[19] = floating_out_22.fpr[19];
    in->floating.condition = floating_out_22.condition;
    return returned_22.v0;
}

uint32_t mhx_0881e80c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0x08a20000u;
    uint32_t value_5 = memory->read(memory->context, value_4 + (31232u), 4u);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (863u), 1u) & 0xffu);
    uint32_t value_7 = value_6 & 0xffu;
    memory->write(memory->context, value_3 + 0x20u, 2u, value_7 & 0xffffu);
    uint32_t value_9 = memory->read(memory->context, value_4 + (31232u), 4u);
    uint32_t value_10 = (memory->read(memory->context, value_9 + (864u), 1u) & 0xffu);
    uint32_t value_11 = value_10 & 0xffu;
    memory->write(memory->context, value_3 + 0x22u, 2u, value_11 & 0xffffu);
    uint32_t value_13 = memory->read(memory->context, value_4 + (31232u), 4u);
    uint32_t value_14 = (memory->read(memory->context, value_3 + (46u), 1u) & 0xffu);
    uint32_t value_15 = (memory->read(memory->context, value_13 + (788u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x1cu, 2u, value_15 & 0xffffu);
    memory->write(memory->context, value_3 + 0x1eu, 2u, value_15 & 0xffffu);
    uint32_t value_18 = memory->read(memory->context, value_4 + (31232u), 4u);
    uint32_t value_19 = value_14 << 2u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = 0x3f4c0000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + 0x32cu, 4u);
    uint32_t value_23 = value_21 | 0xcccdu;
    uint32_t value_24 = value_23;
    uint32_t value_25 = mhx_bits32(mhx_float32(value_22) + mhx_float32(value_24));
    uint32_t value_26 = (uint32_t)(int32_t)mhx_float32(value_25);
    uint32_t value_27 = 0x08a20000u;
    uint32_t value_28 = value_26;
    uint32_t value_29 = value_27 + (30760u);
    memory->write(memory->context, value_3 + 0x24u, 2u, value_28 & 0xffffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    memory->write(memory->context, value_3 + 0x26u, 2u, value_28 & 0xffffu);
    const uint32_t arguments_31[4] = { value_29, value_28, value_19, in->base.base.registers.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_26, value_24, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x08821524u, 0x0881e890u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = 0u - 1u;
    memory->write(memory->context, value_3 + 0x10u, 4u, returned_31.v0);
    memory->write(memory->context, value_3 + 0x14u, 4u, value_34);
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
    in->floating.fpr[12] = floating_out_31.fpr[12];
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

uint32_t mhx_0885e440(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0x2cu, 4u);
    uint32_t value_3 = 0x08a20000u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (31232u), 4u);
    uint32_t value_5 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_6 = mhx_bits32(mhx_float32(value_2) - mhx_float32(value_5));
    uint32_t value_7 = 0x42700000u;
    uint32_t value_8 = value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    uint32_t value_10 = mhx_float32(value_6) <= mhx_float32(value_8);
    int take_branch_11 = value_10 == 0u;
    uint32_t value_13 = 0xc2700000u;
    if (take_branch_11) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_6;
        in->floating.fpr[13] = value_5;
        in->floating.fpr[14] = value_8;
        in->floating.condition = value_10;
        return in->base.base.registers.v0;
    }
    uint32_t value_14 = value_13;
    uint32_t value_15 = mhx_float32(value_6) < mhx_float32(value_14);
    int take_branch_16 = value_15 != 0u;
    if (take_branch_16) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_6;
        in->floating.fpr[13] = value_14;
        in->floating.fpr[14] = value_8;
        in->floating.condition = value_15;
        return in->base.base.registers.v0;
    }
    uint32_t value_19 = memory->read(memory->context, in->base.base.registers.a0 + 0x30u, 4u);
    uint32_t value_20 = memory->read(memory->context, value_4 + 0x30u, 4u);
    uint32_t value_21 = 0x42480000u;
    uint32_t value_22 = mhx_bits32(mhx_float32(value_19) - mhx_float32(value_20));
    uint32_t value_23 = value_21;
    uint32_t value_24 = mhx_float32(value_22) <= mhx_float32(value_23);
    int take_branch_25 = value_24 == 0u;
    uint32_t value_27 = 0xc2480000u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_22;
        in->floating.fpr[13] = value_20;
        in->floating.fpr[14] = value_23;
        in->floating.condition = value_24;
        return in->base.base.registers.v0;
    }
    uint32_t value_28 = value_27;
    uint32_t value_29 = mhx_float32(value_22) < mhx_float32(value_28);
    int take_branch_30 = value_29 != 0u;
    uint32_t value_32 = 0u | 0x1u;
    if (take_branch_30) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_22;
        in->floating.fpr[13] = value_28;
        in->floating.fpr[14] = value_23;
        in->floating.condition = value_29;
        return in->base.base.registers.v0;
    }
    memory->write(memory->context, in->base.base.registers.a0 + 0x25u, 1u, value_32 & 0xffu);
    uint32_t value_34 = 0u | 0x11u;
    uint32_t value_35 = 0u | 0x1u;
    uint32_t value_37 = 0u | 0x10u;
    const uint32_t arguments_35[4] = { in->base.base.registers.a0, value_34, value_35, value_37 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, value_28, value_23, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_29,
    };
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0880701cu, 0x0885e4d4u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_35.fpr[0];
    in->floating.fpr[1] = floating_out_35.fpr[1];
    in->floating.fpr[2] = floating_out_35.fpr[2];
    in->floating.fpr[3] = floating_out_35.fpr[3];
    in->floating.fpr[4] = floating_out_35.fpr[4];
    in->floating.fpr[5] = floating_out_35.fpr[5];
    in->floating.fpr[6] = floating_out_35.fpr[6];
    in->floating.fpr[7] = floating_out_35.fpr[7];
    in->floating.fpr[8] = floating_out_35.fpr[8];
    in->floating.fpr[9] = floating_out_35.fpr[9];
    in->floating.fpr[10] = floating_out_35.fpr[10];
    in->floating.fpr[11] = floating_out_35.fpr[11];
    in->floating.fpr[12] = floating_out_35.fpr[12];
    in->floating.fpr[13] = floating_out_35.fpr[13];
    in->floating.fpr[14] = floating_out_35.fpr[14];
    in->floating.fpr[15] = floating_out_35.fpr[15];
    in->floating.fpr[16] = floating_out_35.fpr[16];
    in->floating.fpr[17] = floating_out_35.fpr[17];
    in->floating.fpr[18] = floating_out_35.fpr[18];
    in->floating.fpr[19] = floating_out_35.fpr[19];
    in->floating.condition = floating_out_35.condition;
    return returned_35.v0;
}

uint32_t mhx_08965714(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a2 | 0u;
    uint32_t value_5 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
    uint32_t value_9 = in->base.base.registers.a1 | 0u;
    const uint32_t arguments_7[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_7;
    const mhx_floating_registers floating_in_7 = {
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
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08965008u, 0x08965738u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = memory->read(memory->context, value_10 - 27340u, 4u);
    uint32_t value_12 = memory->read(memory->context, value_10 - 27344u, 4u);
    memory->write(memory->context, value_5 + 0x1e0u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x1d4u, 4u, value_11);
    memory->write(memory->context, value_5 + 0x1d0u, 4u, value_12);
    memory->write(memory->context, value_5 + 0x1dcu, 4u, value_11);
    memory->write(memory->context, value_5 + 0x1d8u, 4u, value_12);
    memory->write(memory->context, value_5 + 0x1e4u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x1e8u, 4u, 0u);
    uint32_t value_20 = 0u;
    memory->write(memory->context, value_5 + 0x1ecu, 4u, 0u);
    memory->write(memory->context, value_5 + 0x1f0u, 4u, value_20);
    uint32_t value_23 = 0x42c80000u;
    uint32_t value_24 = value_23;
    memory->write(memory->context, value_5 + 0x1f8u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_5 + 0x1f4u, 4u, value_24);
    memory->write(memory->context, value_5 + 0x1f9u, 1u, value_4 & 0xffu);
    uint32_t value_28 = 0u - 1u;
    memory->write(memory->context, value_5 + 0x1fau, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x1fbu, 1u, value_28 & 0xffu);
    memory->write(memory->context, value_5 + 0x1fcu, 1u, value_28 & 0xffu);
    memory->write(memory->context, value_5 + 0x1fdu, 1u, value_28 & 0xffu);
    memory->write(memory->context, value_5 + 0x1feu, 1u, value_28 & 0xffu);
    memory->write(memory->context, value_5 + 0x1ffu, 1u, value_28 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    in->floating.fpr[0] = floating_out_7.fpr[0];
    in->floating.fpr[1] = floating_out_7.fpr[1];
    in->floating.fpr[2] = floating_out_7.fpr[2];
    in->floating.fpr[3] = floating_out_7.fpr[3];
    in->floating.fpr[4] = floating_out_7.fpr[4];
    in->floating.fpr[5] = floating_out_7.fpr[5];
    in->floating.fpr[6] = floating_out_7.fpr[6];
    in->floating.fpr[7] = floating_out_7.fpr[7];
    in->floating.fpr[8] = floating_out_7.fpr[8];
    in->floating.fpr[9] = floating_out_7.fpr[9];
    in->floating.fpr[10] = floating_out_7.fpr[10];
    in->floating.fpr[11] = floating_out_7.fpr[11];
    in->floating.fpr[12] = value_24;
    in->floating.fpr[13] = floating_out_7.fpr[13];
    in->floating.fpr[14] = floating_out_7.fpr[14];
    in->floating.fpr[15] = floating_out_7.fpr[15];
    in->floating.fpr[16] = floating_out_7.fpr[16];
    in->floating.fpr[17] = floating_out_7.fpr[17];
    in->floating.fpr[18] = floating_out_7.fpr[18];
    in->floating.fpr[19] = floating_out_7.fpr[19];
    in->floating.condition = floating_out_7.condition;
    return returned_7.v0;
}

uint32_t mhx_08861a60(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0x089f0000u;
    uint32_t value_3 = 0x47000000u;
    uint32_t value_4 = memory->read(memory->context, value_2 + 0xfffff680u, 4u);
    uint32_t value_5 = value_3;
    uint32_t value_6 = 0x41f80000u;
    uint32_t value_7 = mhx_bits32(mhx_float32(value_4) * mhx_float32(value_5));
    uint32_t value_8 = value_6;
    uint32_t value_9 = mhx_bits32(mhx_float32(value_7) / mhx_float32(value_8));
    uint32_t value_10 = (memory->read(memory->context, in->base.base.registers.a0 + (98u), 2u) & 0xffffu);
    uint32_t value_11 = value_10;
    uint32_t value_12 = mhx_bits32((float)mhx_signed_word(value_11));
    uint32_t value_13 = mhx_bits32(mhx_float32(value_12) + mhx_float32(value_9));
    uint32_t value_14 = (uint32_t)(int32_t)mhx_float32(value_13);
    uint32_t value_15 = memory->read(memory->context, in->base.base.registers.a0 + 0x10u, 4u);
    uint32_t value_16 = (memory->read(memory->context, in->base.base.registers.a0 + (219u), 1u) & 0xffu);
    uint32_t value_17 = value_14;
    memory->write(memory->context, in->base.base.registers.a0 + 0x62u, 2u, value_17 & 0xffffu);
    uint32_t value_19 = memory->read(memory->context, value_2 + 0xfffff680u, 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_21 = in->base.base.registers.a0 | 0u;
    uint32_t value_22 = mhx_bits32(mhx_float32(value_15) + mhx_float32(value_19));
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_23 = value_16 == 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x10u, 4u, value_22);
    if (take_branch_23) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[12] = value_14;
        in->floating.fpr[13] = value_12;
        in->floating.fpr[14] = value_22;
        in->floating.fpr[15] = value_15;
        return in->base.base.registers.v0;
    }
    uint32_t value_26 = (memory->read(memory->context, value_21 + (102u), 2u) & 0xffffu);
    uint32_t value_27 = value_21 | 0u;
    memory->write(memory->context, value_21 + 0x62u, 2u, value_26 & 0xffffu);
    uint32_t value_29 = 0u | 0u;
    uint32_t value_30 = 0u | 0u;
    uint32_t value_32 = 0u | 0x10u;
    const uint32_t arguments_30[4] = { value_27, value_29, value_30, value_32 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_14, value_12, value_22, value_15,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880701cu, 0x08861ae0u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    memory->write(memory->context, value_21 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_30.fpr[0];
    in->floating.fpr[1] = floating_out_30.fpr[1];
    in->floating.fpr[2] = floating_out_30.fpr[2];
    in->floating.fpr[3] = floating_out_30.fpr[3];
    in->floating.fpr[4] = floating_out_30.fpr[4];
    in->floating.fpr[5] = floating_out_30.fpr[5];
    in->floating.fpr[6] = floating_out_30.fpr[6];
    in->floating.fpr[7] = floating_out_30.fpr[7];
    in->floating.fpr[8] = floating_out_30.fpr[8];
    in->floating.fpr[9] = floating_out_30.fpr[9];
    in->floating.fpr[10] = floating_out_30.fpr[10];
    in->floating.fpr[11] = floating_out_30.fpr[11];
    in->floating.fpr[12] = floating_out_30.fpr[12];
    in->floating.fpr[13] = floating_out_30.fpr[13];
    in->floating.fpr[14] = floating_out_30.fpr[14];
    in->floating.fpr[15] = floating_out_30.fpr[15];
    in->floating.fpr[16] = floating_out_30.fpr[16];
    in->floating.fpr[17] = floating_out_30.fpr[17];
    in->floating.fpr[18] = floating_out_30.fpr[18];
    in->floating.fpr[19] = floating_out_30.fpr[19];
    in->floating.condition = floating_out_30.condition;
    return returned_30.v0;
}

uint32_t mhx_08886ea4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = 0x00070000u;
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_7 = value_3 - 32764u;
    const uint32_t arguments_5[4] = { in->base.base.registers.a0, value_7, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08806a34u, 0x08886ec0u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, value_4 + 0x6cu, 1u, value_8 & 0xffu);
    uint32_t value_10 = 0x08a20000u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_8 & 0xffu);
    uint32_t value_12 = value_10 + (30784u);
    uint32_t value_13 = (memory->read(memory->context, value_12 + (12u), 1u) & 0xffu);
    uint32_t value_14 = 0u | 0x1u;
    int take_branch_14 = value_13 != value_14;
    uint32_t value_16 = 0x441d0000u;
    if (take_branch_14) {
        uint32_t value_27 = value_16 | 0x8000u;
        uint32_t value_28 = value_27;
        uint32_t value_29 = 0x433e0000u;
        memory->write(memory->context, value_4 + 0x2cu, 4u, value_28);
        uint32_t value_31 = value_29;
        memory->write(memory->context, value_4 + 0xa4u, 4u, value_31);
        memory->write(memory->context, value_4 + 0x30u, 4u, value_31);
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
        in->floating.fpr[12] = value_31;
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
    uint32_t value_17 = 0x45980000u;
    uint32_t value_18 = value_17 | 0xd000u;
    uint32_t value_19 = value_18;
    uint32_t value_20 = 0x44130000u;
    uint32_t value_21 = value_20 | 0x8000u;
    memory->write(memory->context, value_4 + 0x2cu, 4u, value_19);
    uint32_t value_23 = value_21;
    memory->write(memory->context, value_4 + 0xa4u, 4u, value_23);
    memory->write(memory->context, value_4 + 0x30u, 4u, value_23);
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
    in->floating.fpr[12] = value_23;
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

uint32_t mhx_088147f8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    uint32_t value_3 = 0u | 0x1u;
    uint32_t value_4 = 0u | 0x80u;
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    uint32_t value_7 = value_2 + (4224u);
    const uint32_t arguments_5[4] = { value_7, value_3, value_4, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x0895d1b8u, 0x08814814u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = 0x08a30000u;
    uint32_t value_9 = value_8 + (8760u);
    memory->write(memory->context, value_9 + 0x4u, 4u, returned_5.v0);
    uint32_t value_11 = ((memory->read(memory->context, returned_5.v0 + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    uint32_t value_12 = 0x3f130000u;
    uint32_t value_13 = value_11 | 0xf8u;
    uint32_t value_14 = value_12 | 0x7207u;
    memory->write(memory->context, returned_5.v0 + 0x0u, 1u, value_13 & 0xffu);
    uint32_t value_16 = value_14;
    uint32_t value_17 = 0x3ef10000u;
    uint32_t value_18 = value_17 | 0x463bu;
    memory->write(memory->context, returned_5.v0 + 0x10u, 4u, value_16);
    uint32_t value_20 = value_18;
    uint32_t value_21 = 0u;
    memory->write(memory->context, returned_5.v0 + 0x14u, 4u, value_20);
    uint32_t value_23 = 0x3e4c0000u;
    uint32_t value_24 = value_23 | 0xcccdu;
    memory->write(memory->context, returned_5.v0 + 0x18u, 4u, value_21);
    uint32_t value_26 = value_24;
    memory->write(memory->context, returned_5.v0 + 0x1cu, 4u, value_26);
    uint32_t value_28 = 0x40000000u;
    uint32_t value_29 = value_28;
    uint32_t value_30 = 0x81000000u;
    memory->write(memory->context, returned_5.v0 + 0xcu, 4u, value_29);
    uint32_t value_32 = value_30 - 1u;
    memory->write(memory->context, returned_5.v0 + 0x8u, 4u, value_32);
    (void)memory->read(memory->context, sp + 16u, 4u);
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
    in->floating.fpr[12] = value_29;
    in->floating.fpr[13] = value_20;
    in->floating.fpr[14] = floating_out_5.fpr[14];
    in->floating.fpr[15] = floating_out_5.fpr[15];
    in->floating.fpr[16] = floating_out_5.fpr[16];
    in->floating.fpr[17] = floating_out_5.fpr[17];
    in->floating.fpr[18] = floating_out_5.fpr[18];
    in->floating.fpr[19] = floating_out_5.fpr[19];
    in->floating.condition = floating_out_5.condition;
    return returned_5.v0;
}

uint32_t mhx_08886a64(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_3 = 0x08a20000u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (31232u), 4u);
    uint32_t value_5 = memory->read(memory->context, in->base.base.registers.a0 + 0x2cu, 4u);
    uint32_t value_6 = 0u | 0x4000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_7 = value_2 != value_6;
    uint32_t value_9 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    if (take_branch_7) {
        uint32_t value_12 = mhx_bits32(mhx_float32(value_5) - mhx_float32(value_9));
        uint32_t value_13 = 0u;
        uint32_t value_14 = mhx_float32(value_12) <= mhx_float32(value_13);
        int take_branch_15 = value_14 != 0u;
        uint32_t value_17 = 0x428c0000u;
        if (take_branch_15) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            in->floating.fpr[12] = value_12;
            in->floating.fpr[13] = value_13;
            in->floating.condition = value_14;
            return in->base.base.registers.v0;
        }
        uint32_t value_18 = value_17;
        uint32_t value_19 = mhx_float32(value_12) < mhx_float32(value_18);
        int take_branch_20 = value_19 == 0u;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            in->floating.fpr[12] = value_12;
            in->floating.fpr[13] = value_18;
            in->floating.condition = value_19;
            return in->base.base.registers.v0;
        }
        uint32_t value_23 = memory->read(memory->context, value_4 + 0x30u, 4u);
        uint32_t value_24 = memory->read(memory->context, in->base.base.registers.a0 + 0x30u, 4u);
        uint32_t value_25 = 0x41700000u;
        uint32_t value_26 = mhx_bits32(mhx_float32(value_23) - mhx_float32(value_24));
        uint32_t value_27 = value_25;
        uint32_t value_28 = mhx_float32(value_26) < mhx_float32(value_27);
        int take_branch_29 = value_28 == 0u;
        if (take_branch_29) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            in->floating.fpr[12] = value_26;
            in->floating.fpr[13] = value_24;
            in->floating.fpr[14] = value_27;
            in->floating.condition = value_28;
            return in->base.base.registers.v0;
        }
        uint32_t value_33 = value_4 | 0u;
        const uint32_t arguments_31[4] = { value_33, value_4, value_17, value_6 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_26, value_24, value_27, in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_28,
        };
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x0883feecu, 0x08886ae8u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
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
        in->floating.fpr[12] = floating_out_31.fpr[12];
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
    uint32_t value_11 = mhx_bits32(mhx_float32(value_9) - mhx_float32(value_5));
    uint32_t value_13 = 0u;
    uint32_t value_14 = mhx_float32(value_11) <= mhx_float32(value_13);
    int take_branch_15 = value_14 != 0u;
    uint32_t value_17 = 0x428c0000u;
    if (take_branch_15) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_11;
        in->floating.fpr[13] = value_13;
        in->floating.condition = value_14;
        return in->base.base.registers.v0;
    }
    uint32_t value_18 = value_17;
    uint32_t value_19 = mhx_float32(value_11) < mhx_float32(value_18);
    int take_branch_20 = value_19 == 0u;
    if (take_branch_20) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_11;
        in->floating.fpr[13] = value_18;
        in->floating.condition = value_19;
        return in->base.base.registers.v0;
    }
    uint32_t value_23 = memory->read(memory->context, value_4 + 0x30u, 4u);
    uint32_t value_24 = memory->read(memory->context, in->base.base.registers.a0 + 0x30u, 4u);
    uint32_t value_25 = 0x41700000u;
    uint32_t value_26 = mhx_bits32(mhx_float32(value_23) - mhx_float32(value_24));
    uint32_t value_27 = value_25;
    uint32_t value_28 = mhx_float32(value_26) < mhx_float32(value_27);
    int take_branch_29 = value_28 == 0u;
    if (take_branch_29) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_26;
        in->floating.fpr[13] = value_24;
        in->floating.fpr[14] = value_27;
        in->floating.condition = value_28;
        return in->base.base.registers.v0;
    }
    uint32_t value_33 = value_4 | 0u;
    const uint32_t arguments_31[4] = { value_33, value_4, value_17, value_6 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_26, value_24, value_27, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_28,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0883feecu, 0x08886ae8u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    (void)memory->read(memory->context, sp + 16u, 4u);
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
    in->floating.fpr[12] = floating_out_31.fpr[12];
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

uint32_t mhx_088e0144(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_7 = 0x08a20000u;
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    uint32_t value_9 = value_7 + (30784u);
    uint32_t value_10 = (memory->read(memory->context, value_9 + (18u), 1u) & 0xffu);
    uint32_t value_11 = 0u | 0x4u;
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    if (take_branch_12) {
        uint32_t value_14 = 0u | 0x2u;
        uint32_t value_15 = ((memory->read(memory->context, value_4 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_16 = 0u;
        memory->write(memory->context, value_4 + 0x316u, 2u, value_14 & 0xffffu);
        uint32_t value_18 = value_16;
        memory->write(memory->context, value_4 + 0x31cu, 1u, 0u & 0xffu);
        uint32_t value_20 = 0x41ac0000u;
        memory->write(memory->context, value_4 + 0x6cu, 1u, 0u & 0xffu);
        uint32_t value_22 = value_20;
        uint32_t value_23 = value_15 | 0x1u;
        memory->write(memory->context, value_4 + 0x2c4u, 2u, value_23 & 0xffffu);
        uint32_t value_25 = 0x40f00000u;
        uint32_t value_26 = value_4 + (708u);
        uint32_t value_27 = value_25;
        uint32_t value_29 = value_4 | 0u;
        const uint32_t arguments_27[4] = { value_29, value_26, value_25, in->base.base.registers.a3 };
        mhx_call_registers returned_27;
        const mhx_floating_registers floating_in_27 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_22, value_16, value_27, value_18,
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_27;
        environment->call(memory->context, 0x0880dbc0u, 0x088e01b8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
    uint32_t value_15 = ((memory->read(memory->context, value_4 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = 0u;
    memory->write(memory->context, value_4 + 0x316u, 2u, value_11 & 0xffffu);
    uint32_t value_18 = value_16;
    memory->write(memory->context, value_4 + 0x31cu, 1u, 0u & 0xffu);
    uint32_t value_20 = 0x41ac0000u;
    memory->write(memory->context, value_4 + 0x6cu, 1u, 0u & 0xffu);
    uint32_t value_22 = value_20;
    uint32_t value_23 = value_15 | 0x1u;
    memory->write(memory->context, value_4 + 0x2c4u, 2u, value_23 & 0xffffu);
    uint32_t value_25 = 0x40f00000u;
    uint32_t value_26 = value_4 + (708u);
    uint32_t value_27 = value_25;
    uint32_t value_29 = value_4 | 0u;
    const uint32_t arguments_27[4] = { value_29, value_26, value_25, in->base.base.registers.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, value_16, value_27, value_18,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0880dbc0u, 0x088e01b8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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

uint32_t mhx_0880ad38(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x0880cd58u, 0x0880ad4cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = 0x089d0000u;
    uint32_t value_7 = value_6 - 19888u;
    memory->write(memory->context, value_5 + 0xb0u, 4u, value_7);
    memory->write(memory->context, value_5 + 0x324u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_5 + 0x328u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x32cu, 4u, 0u);
    memory->write(memory->context, value_5 + 0x330u, 4u, 0u);
    uint32_t value_13 = 0u;
    memory->write(memory->context, value_5 + 0x334u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x338u, 4u, value_13);
    memory->write(memory->context, value_5 + 0x33cu, 4u, value_13);
    memory->write(memory->context, value_5 + 0x340u, 4u, value_13);
    memory->write(memory->context, value_5 + 0x350u, 4u, value_13);
    memory->write(memory->context, value_5 + 0x354u, 4u, value_13);
    memory->write(memory->context, value_5 + 0x358u, 4u, value_13);
    memory->write(memory->context, value_5 + 0x35cu, 4u, value_13);
    memory->write(memory->context, value_5 + 0x360u, 4u, value_13);
    memory->write(memory->context, value_5 + 0x364u, 4u, value_13);
    memory->write(memory->context, value_5 + 0x368u, 4u, value_13);
    memory->write(memory->context, value_5 + 0x36cu, 4u, 0u);
    memory->write(memory->context, value_5 + 0x370u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x320u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x374u, 2u, 0u & 0xffffu);
    uint32_t value_29 = value_5 | 0u;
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
    in->floating.fpr[12] = value_13;
    in->floating.fpr[13] = floating_out_3.fpr[13];
    in->floating.fpr[14] = floating_out_3.fpr[14];
    in->floating.fpr[15] = floating_out_3.fpr[15];
    in->floating.fpr[16] = floating_out_3.fpr[16];
    in->floating.fpr[17] = floating_out_3.fpr[17];
    in->floating.fpr[18] = floating_out_3.fpr[18];
    in->floating.fpr[19] = floating_out_3.fpr[19];
    in->floating.condition = floating_out_3.condition;
    return value_29;
}

uint32_t mhx_0888e79c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u;
    uint32_t value_6 = 0x40a00000u;
    uint32_t value_7 = value_4 | 0x1u;
    uint32_t value_8 = value_5;
    uint32_t value_9 = value_5;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_7 & 0xffffu);
    uint32_t value_11 = value_6;
    uint32_t value_12 = value_3 + (708u);
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    uint32_t value_15 = value_3 | 0u;
    const uint32_t arguments_13[4] = { value_15, value_12, value_6, in->base.base.registers.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_11, value_5, value_8, value_9,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x0880dbc0u, 0x0888e7d8u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    uint32_t value_17 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_19 = value_17 + (30784u);
    uint32_t value_20 = (memory->read(memory->context, value_19 + (18u), 1u) & 0xffu);
    uint32_t value_21 = value_20 + value_20;
    uint32_t value_22 = value_21 + (4u);
    uint32_t value_23 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_22 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_23 & 0xffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x72u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_23 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    in->floating.fpr[0] = floating_out_13.fpr[0];
    in->floating.fpr[1] = floating_out_13.fpr[1];
    in->floating.fpr[2] = floating_out_13.fpr[2];
    in->floating.fpr[3] = floating_out_13.fpr[3];
    in->floating.fpr[4] = floating_out_13.fpr[4];
    in->floating.fpr[5] = floating_out_13.fpr[5];
    in->floating.fpr[6] = floating_out_13.fpr[6];
    in->floating.fpr[7] = floating_out_13.fpr[7];
    in->floating.fpr[8] = floating_out_13.fpr[8];
    in->floating.fpr[9] = floating_out_13.fpr[9];
    in->floating.fpr[10] = floating_out_13.fpr[10];
    in->floating.fpr[11] = floating_out_13.fpr[11];
    in->floating.fpr[12] = floating_out_13.fpr[12];
    in->floating.fpr[13] = floating_out_13.fpr[13];
    in->floating.fpr[14] = floating_out_13.fpr[14];
    in->floating.fpr[15] = floating_out_13.fpr[15];
    in->floating.fpr[16] = floating_out_13.fpr[16];
    in->floating.fpr[17] = floating_out_13.fpr[17];
    in->floating.fpr[18] = floating_out_13.fpr[18];
    in->floating.fpr[19] = floating_out_13.fpr[19];
    in->floating.condition = floating_out_13.condition;
    return returned_13.v0;
}

uint32_t mhx_0880462c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t value_2 = 0x089f0000u;
    uint32_t value_3 = value_2 - 2416u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (11264u), 4u);
    uint32_t value_5 = memory->read(memory->context, in->base.base.registers.a2 + 0x0u, 4u);
    uint32_t value_6 = value_4 << 9u;
    uint32_t value_7 = 0u - value_6;
    uint32_t value_8 = value_6 << 2u;
    uint32_t value_9 = value_7 + value_8;
    uint32_t value_10 = value_8 << 1u;
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = value_3 + (256u);
    uint32_t value_13 = value_11 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + 0x0u, 4u);
    uint32_t value_15 = mhx_bits32(mhx_float32(value_5) - mhx_float32(value_14));
    uint32_t value_16 = value_11 + value_3;
    uint32_t value_17 = memory->read(memory->context, value_13 + 0x8u, 4u);
    uint32_t value_18 = memory->read(memory->context, value_16 + 0x80u, 4u);
    uint32_t value_19 = mhx_bits32(mhx_float32(value_15) * mhx_float32(value_18));
    uint32_t value_20 = 0x089f0000u;
    uint32_t value_21 = mhx_bits32(mhx_float32(value_19) / mhx_float32(value_17));
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_24 = value_20 + (8928u);
    const uint32_t arguments_22[4] = { value_24, in->base.base.registers.a1, value_11, value_13 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_21, value_14, value_17, value_18,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x08916608u, 0x0880468cu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    (void)memory->read(memory->context, sp + 52u, 4u);
    in->floating.fpr[0] = floating_out_22.fpr[0];
    in->floating.fpr[1] = floating_out_22.fpr[1];
    in->floating.fpr[2] = floating_out_22.fpr[2];
    in->floating.fpr[3] = floating_out_22.fpr[3];
    in->floating.fpr[4] = floating_out_22.fpr[4];
    in->floating.fpr[5] = floating_out_22.fpr[5];
    in->floating.fpr[6] = floating_out_22.fpr[6];
    in->floating.fpr[7] = floating_out_22.fpr[7];
    in->floating.fpr[8] = floating_out_22.fpr[8];
    in->floating.fpr[9] = floating_out_22.fpr[9];
    in->floating.fpr[10] = floating_out_22.fpr[10];
    in->floating.fpr[11] = floating_out_22.fpr[11];
    in->floating.fpr[12] = floating_out_22.fpr[12];
    in->floating.fpr[13] = floating_out_22.fpr[13];
    in->floating.fpr[14] = floating_out_22.fpr[14];
    in->floating.fpr[15] = floating_out_22.fpr[15];
    in->floating.fpr[16] = floating_out_22.fpr[16];
    in->floating.fpr[17] = floating_out_22.fpr[17];
    in->floating.fpr[18] = floating_out_22.fpr[18];
    in->floating.fpr[19] = floating_out_22.fpr[19];
    in->floating.condition = floating_out_22.condition;
    return returned_22.v0;
}

uint32_t mhx_088199ac(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0x089b0000u;
    uint32_t value_3 = value_2 - 22304u;
    uint32_t value_4 = memory->read(memory->context, value_3 + 0xcu, 4u);
    uint32_t value_5 = memory->read(memory->context, value_2 + 0xffffa8e0u, 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_7 = in->base.base.registers.a0 | 0u;
    uint32_t value_8 = mhx_bits32(mhx_float32(value_4) - mhx_float32(value_5));
    uint32_t value_9 = 0x3d800000u;
    uint32_t value_10 = value_9;
    uint32_t value_11 = 0u | 0x1u;
    memory->write(memory->context, value_7 + 0x25u, 1u, value_11 & 0xffu);
    uint32_t value_13 = mhx_bits32(mhx_float32(value_8) * mhx_float32(value_10));
    uint32_t value_14 = 0u | 0u;
    uint32_t value_15 = value_7 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    memory->write(memory->context, value_7 + 0x44u, 4u, value_13);
    const uint32_t arguments_16[4] = { value_15, value_14, value_3, in->base.base.registers.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_13, value_5, value_10, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x08819aacu, 0x088199f4u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = 0u;
    memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x10u, 4u, value_19);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_16.fpr[0];
    in->floating.fpr[1] = floating_out_16.fpr[1];
    in->floating.fpr[2] = floating_out_16.fpr[2];
    in->floating.fpr[3] = floating_out_16.fpr[3];
    in->floating.fpr[4] = floating_out_16.fpr[4];
    in->floating.fpr[5] = floating_out_16.fpr[5];
    in->floating.fpr[6] = floating_out_16.fpr[6];
    in->floating.fpr[7] = floating_out_16.fpr[7];
    in->floating.fpr[8] = floating_out_16.fpr[8];
    in->floating.fpr[9] = floating_out_16.fpr[9];
    in->floating.fpr[10] = floating_out_16.fpr[10];
    in->floating.fpr[11] = floating_out_16.fpr[11];
    in->floating.fpr[12] = value_19;
    in->floating.fpr[13] = floating_out_16.fpr[13];
    in->floating.fpr[14] = floating_out_16.fpr[14];
    in->floating.fpr[15] = floating_out_16.fpr[15];
    in->floating.fpr[16] = floating_out_16.fpr[16];
    in->floating.fpr[17] = floating_out_16.fpr[17];
    in->floating.fpr[18] = floating_out_16.fpr[18];
    in->floating.fpr[19] = floating_out_16.fpr[19];
    in->floating.condition = floating_out_16.condition;
    return returned_16.v0;
}

uint32_t mhx_0880cb94(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = ((memory->read(memory->context, in->base.base.registers.a1 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    uint32_t value_4 = value_2 & 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_6 = value_4 != 0u;
    uint32_t value_8 = in->base.base.registers.a2 | 0u;
    if (take_branch_6) {
        uint32_t value_19 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        in->floating.fpr[20] = value_19;
        return in->base.base.registers.v0;
    }
    uint32_t value_9 = (memory->read(memory->context, in->base.base.registers.a1 + (312u), 1u) & 0xffu);
    int take_branch_9 = value_9 == 0u;
    if (take_branch_9) {
        uint32_t value_19 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        in->floating.fpr[20] = value_19;
        return in->base.base.registers.v0;
    }
    uint32_t value_13 = memory->read(memory->context, value_8 + 0x0u, 4u);
    const uint32_t arguments_11[4] = { in->base.base.registers.a0, value_9, in->base.base.registers.a2, value_4 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x0880e274u, 0x0880cbc8u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = 0x089f0000u;
    uint32_t value_15 = memory->read(memory->context, value_14 + 0xfffff680u, 4u);
    uint32_t value_16 = mhx_bits32(mhx_float32(floating_out_11.fpr[0]) * mhx_float32(value_15));
    uint32_t value_17 = mhx_bits32(mhx_float32(value_13) + mhx_float32(value_16));
    memory->write(memory->context, value_8 + 0x0u, 4u, value_17);
    uint32_t value_19 = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    in->floating.fpr[0] = floating_out_11.fpr[0];
    in->floating.fpr[1] = floating_out_11.fpr[1];
    in->floating.fpr[2] = floating_out_11.fpr[2];
    in->floating.fpr[3] = floating_out_11.fpr[3];
    in->floating.fpr[4] = floating_out_11.fpr[4];
    in->floating.fpr[5] = floating_out_11.fpr[5];
    in->floating.fpr[6] = floating_out_11.fpr[6];
    in->floating.fpr[7] = floating_out_11.fpr[7];
    in->floating.fpr[8] = floating_out_11.fpr[8];
    in->floating.fpr[9] = floating_out_11.fpr[9];
    in->floating.fpr[10] = floating_out_11.fpr[10];
    in->floating.fpr[11] = floating_out_11.fpr[11];
    in->floating.fpr[12] = value_17;
    in->floating.fpr[13] = floating_out_11.fpr[13];
    in->floating.fpr[14] = floating_out_11.fpr[14];
    in->floating.fpr[15] = floating_out_11.fpr[15];
    in->floating.fpr[16] = floating_out_11.fpr[16];
    in->floating.fpr[17] = floating_out_11.fpr[17];
    in->floating.fpr[18] = floating_out_11.fpr[18];
    in->floating.fpr[19] = floating_out_11.fpr[19];
    in->floating.fpr[20] = value_19;
    in->floating.condition = floating_out_11.condition;
    return returned_11.v0;
}

uint32_t mhx_088b9c98(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (118u), 2u) & 0xffffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (12080u);
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = (memory->read(memory->context, value_6 + (4u), 1u) & 0xffu);
    uint32_t value_8 = 0u | 0x2u;
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_9 = value_7 == value_8;
    uint32_t value_11 = 0u | 0x1u;
    if (take_branch_9) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.base.registers.v0;
    }
    memory->write(memory->context, in->base.base.registers.a0 + 0x78u, 1u, value_11 & 0xffu);
    uint32_t value_13 = 0x41a00000u;
    uint32_t value_14 = value_13;
    uint32_t value_15 = 0u | 0xffffu;
    uint32_t value_16 = (memory->read(memory->context, in->base.base.registers.a0 + (116u), 2u) & 0xffffu);
    int take_branch_16 = value_16 != value_15;
    memory->write(memory->context, in->base.base.registers.a0 + 0x1cu, 4u, value_14);
    if (take_branch_16) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_14;
        return in->base.base.registers.v0;
    }
    uint32_t value_20 = 0u | 0xffffu;
    const uint32_t arguments_18[4] = { in->base.base.registers.a0, value_20, value_15, in->base.base.registers.a3 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_14, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x088b9c74u, 0x088b9ce8u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_18.fpr[0];
    in->floating.fpr[1] = floating_out_18.fpr[1];
    in->floating.fpr[2] = floating_out_18.fpr[2];
    in->floating.fpr[3] = floating_out_18.fpr[3];
    in->floating.fpr[4] = floating_out_18.fpr[4];
    in->floating.fpr[5] = floating_out_18.fpr[5];
    in->floating.fpr[6] = floating_out_18.fpr[6];
    in->floating.fpr[7] = floating_out_18.fpr[7];
    in->floating.fpr[8] = floating_out_18.fpr[8];
    in->floating.fpr[9] = floating_out_18.fpr[9];
    in->floating.fpr[10] = floating_out_18.fpr[10];
    in->floating.fpr[11] = floating_out_18.fpr[11];
    in->floating.fpr[12] = floating_out_18.fpr[12];
    in->floating.fpr[13] = floating_out_18.fpr[13];
    in->floating.fpr[14] = floating_out_18.fpr[14];
    in->floating.fpr[15] = floating_out_18.fpr[15];
    in->floating.fpr[16] = floating_out_18.fpr[16];
    in->floating.fpr[17] = floating_out_18.fpr[17];
    in->floating.fpr[18] = floating_out_18.fpr[18];
    in->floating.fpr[19] = floating_out_18.fpr[19];
    in->floating.condition = floating_out_18.condition;
    return returned_18.v0;
}

uint32_t mhx_088bfbe8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (118u), 2u) & 0xffffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (12696u);
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = (memory->read(memory->context, value_6 + (4u), 1u) & 0xffu);
    uint32_t value_8 = 0u | 0x2u;
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_9 = value_7 == value_8;
    uint32_t value_11 = 0u | 0x1u;
    if (take_branch_9) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.base.registers.v0;
    }
    memory->write(memory->context, in->base.base.registers.a0 + 0x78u, 1u, value_11 & 0xffu);
    uint32_t value_13 = 0x41a00000u;
    uint32_t value_14 = value_13;
    uint32_t value_15 = 0u | 0xffffu;
    uint32_t value_16 = (memory->read(memory->context, in->base.base.registers.a0 + (116u), 2u) & 0xffffu);
    int take_branch_16 = value_16 != value_15;
    memory->write(memory->context, in->base.base.registers.a0 + 0x1cu, 4u, value_14);
    if (take_branch_16) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_14;
        return in->base.base.registers.v0;
    }
    uint32_t value_20 = 0u | 0xffffu;
    const uint32_t arguments_18[4] = { in->base.base.registers.a0, value_20, value_15, in->base.base.registers.a3 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_14, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x088bfbc4u, 0x088bfc38u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_18.fpr[0];
    in->floating.fpr[1] = floating_out_18.fpr[1];
    in->floating.fpr[2] = floating_out_18.fpr[2];
    in->floating.fpr[3] = floating_out_18.fpr[3];
    in->floating.fpr[4] = floating_out_18.fpr[4];
    in->floating.fpr[5] = floating_out_18.fpr[5];
    in->floating.fpr[6] = floating_out_18.fpr[6];
    in->floating.fpr[7] = floating_out_18.fpr[7];
    in->floating.fpr[8] = floating_out_18.fpr[8];
    in->floating.fpr[9] = floating_out_18.fpr[9];
    in->floating.fpr[10] = floating_out_18.fpr[10];
    in->floating.fpr[11] = floating_out_18.fpr[11];
    in->floating.fpr[12] = floating_out_18.fpr[12];
    in->floating.fpr[13] = floating_out_18.fpr[13];
    in->floating.fpr[14] = floating_out_18.fpr[14];
    in->floating.fpr[15] = floating_out_18.fpr[15];
    in->floating.fpr[16] = floating_out_18.fpr[16];
    in->floating.fpr[17] = floating_out_18.fpr[17];
    in->floating.fpr[18] = floating_out_18.fpr[18];
    in->floating.fpr[19] = floating_out_18.fpr[19];
    in->floating.condition = floating_out_18.condition;
    return returned_18.v0;
}

uint32_t mhx_088c76cc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (118u), 2u) & 0xffffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (13784u);
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = (memory->read(memory->context, value_6 + (4u), 1u) & 0xffu);
    uint32_t value_8 = 0u | 0x2u;
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_9 = value_7 == value_8;
    uint32_t value_11 = 0u | 0x1u;
    if (take_branch_9) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.base.registers.v0;
    }
    memory->write(memory->context, in->base.base.registers.a0 + 0x78u, 1u, value_11 & 0xffu);
    uint32_t value_13 = 0x41a00000u;
    uint32_t value_14 = value_13;
    uint32_t value_15 = 0u | 0xffffu;
    uint32_t value_16 = (memory->read(memory->context, in->base.base.registers.a0 + (116u), 2u) & 0xffffu);
    int take_branch_16 = value_16 != value_15;
    memory->write(memory->context, in->base.base.registers.a0 + 0x1cu, 4u, value_14);
    if (take_branch_16) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_14;
        return in->base.base.registers.v0;
    }
    uint32_t value_20 = 0u | 0xffffu;
    const uint32_t arguments_18[4] = { in->base.base.registers.a0, value_20, value_15, in->base.base.registers.a3 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_14, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x088c76a8u, 0x088c771cu, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_18.fpr[0];
    in->floating.fpr[1] = floating_out_18.fpr[1];
    in->floating.fpr[2] = floating_out_18.fpr[2];
    in->floating.fpr[3] = floating_out_18.fpr[3];
    in->floating.fpr[4] = floating_out_18.fpr[4];
    in->floating.fpr[5] = floating_out_18.fpr[5];
    in->floating.fpr[6] = floating_out_18.fpr[6];
    in->floating.fpr[7] = floating_out_18.fpr[7];
    in->floating.fpr[8] = floating_out_18.fpr[8];
    in->floating.fpr[9] = floating_out_18.fpr[9];
    in->floating.fpr[10] = floating_out_18.fpr[10];
    in->floating.fpr[11] = floating_out_18.fpr[11];
    in->floating.fpr[12] = floating_out_18.fpr[12];
    in->floating.fpr[13] = floating_out_18.fpr[13];
    in->floating.fpr[14] = floating_out_18.fpr[14];
    in->floating.fpr[15] = floating_out_18.fpr[15];
    in->floating.fpr[16] = floating_out_18.fpr[16];
    in->floating.fpr[17] = floating_out_18.fpr[17];
    in->floating.fpr[18] = floating_out_18.fpr[18];
    in->floating.fpr[19] = floating_out_18.fpr[19];
    in->floating.condition = floating_out_18.condition;
    return returned_18.v0;
}

uint32_t mhx_088c77c8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (118u), 2u) & 0xffffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (13784u);
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = (memory->read(memory->context, value_6 + (4u), 1u) & 0xffu);
    uint32_t value_8 = 0u | 0x2u;
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_9 = value_7 == value_8;
    uint32_t value_11 = 0u | 0x2u;
    if (take_branch_9) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.base.registers.v0;
    }
    memory->write(memory->context, in->base.base.registers.a0 + 0x78u, 1u, value_11 & 0xffu);
    uint32_t value_13 = 0x41a00000u;
    uint32_t value_14 = value_13;
    uint32_t value_15 = 0u | 0xffffu;
    uint32_t value_16 = (memory->read(memory->context, in->base.base.registers.a0 + (116u), 2u) & 0xffffu);
    int take_branch_16 = value_16 != value_15;
    memory->write(memory->context, in->base.base.registers.a0 + 0x1cu, 4u, value_14);
    if (take_branch_16) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_14;
        return in->base.base.registers.v0;
    }
    uint32_t value_20 = 0u | 0xffffu;
    const uint32_t arguments_18[4] = { in->base.base.registers.a0, value_20, value_15, in->base.base.registers.a3 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_14, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x088c76a8u, 0x088c7818u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_18.fpr[0];
    in->floating.fpr[1] = floating_out_18.fpr[1];
    in->floating.fpr[2] = floating_out_18.fpr[2];
    in->floating.fpr[3] = floating_out_18.fpr[3];
    in->floating.fpr[4] = floating_out_18.fpr[4];
    in->floating.fpr[5] = floating_out_18.fpr[5];
    in->floating.fpr[6] = floating_out_18.fpr[6];
    in->floating.fpr[7] = floating_out_18.fpr[7];
    in->floating.fpr[8] = floating_out_18.fpr[8];
    in->floating.fpr[9] = floating_out_18.fpr[9];
    in->floating.fpr[10] = floating_out_18.fpr[10];
    in->floating.fpr[11] = floating_out_18.fpr[11];
    in->floating.fpr[12] = floating_out_18.fpr[12];
    in->floating.fpr[13] = floating_out_18.fpr[13];
    in->floating.fpr[14] = floating_out_18.fpr[14];
    in->floating.fpr[15] = floating_out_18.fpr[15];
    in->floating.fpr[16] = floating_out_18.fpr[16];
    in->floating.fpr[17] = floating_out_18.fpr[17];
    in->floating.fpr[18] = floating_out_18.fpr[18];
    in->floating.fpr[19] = floating_out_18.fpr[19];
    in->floating.condition = floating_out_18.condition;
    return returned_18.v0;
}

uint32_t mhx_089568d8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x70u, 4u, 0u);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_8 = value_4 + (30760u);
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
    environment->call(memory->context, 0x08821578u, 0x089568f8u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = returned_6.v0 & 0x4u;
    int take_branch_9 = value_9 == 0u;
    uint32_t value_11 = 0u | 0x1u;
    if (take_branch_9) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_11 & 0xffu);
        uint32_t value_16 = 0x42960000u;
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_18 = value_16;
        memory->write(memory->context, value_3 + 0x10u, 4u, value_18);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_6.fpr[0];
        in->floating.fpr[1] = floating_out_6.fpr[1];
        in->floating.fpr[2] = floating_out_6.fpr[2];
        in->floating.fpr[3] = floating_out_6.fpr[3];
        in->floating.fpr[4] = floating_out_6.fpr[4];
        in->floating.fpr[5] = floating_out_6.fpr[5];
        in->floating.fpr[6] = floating_out_6.fpr[6];
        in->floating.fpr[7] = floating_out_6.fpr[7];
        in->floating.fpr[8] = floating_out_6.fpr[8];
        in->floating.fpr[9] = floating_out_6.fpr[9];
        in->floating.fpr[10] = floating_out_6.fpr[10];
        in->floating.fpr[11] = floating_out_6.fpr[11];
        in->floating.fpr[12] = value_18;
        in->floating.fpr[13] = floating_out_6.fpr[13];
        in->floating.fpr[14] = floating_out_6.fpr[14];
        in->floating.fpr[15] = floating_out_6.fpr[15];
        in->floating.fpr[16] = floating_out_6.fpr[16];
        in->floating.fpr[17] = floating_out_6.fpr[17];
        in->floating.fpr[18] = floating_out_6.fpr[18];
        in->floating.fpr[19] = floating_out_6.fpr[19];
        in->floating.condition = floating_out_6.condition;
        return returned_6.v0;
    }
    uint32_t value_12 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_12 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_6.fpr[0];
    in->floating.fpr[1] = floating_out_6.fpr[1];
    in->floating.fpr[2] = floating_out_6.fpr[2];
    in->floating.fpr[3] = floating_out_6.fpr[3];
    in->floating.fpr[4] = floating_out_6.fpr[4];
    in->floating.fpr[5] = floating_out_6.fpr[5];
    in->floating.fpr[6] = floating_out_6.fpr[6];
    in->floating.fpr[7] = floating_out_6.fpr[7];
    in->floating.fpr[8] = floating_out_6.fpr[8];
    in->floating.fpr[9] = floating_out_6.fpr[9];
    in->floating.fpr[10] = floating_out_6.fpr[10];
    in->floating.fpr[11] = floating_out_6.fpr[11];
    in->floating.fpr[12] = floating_out_6.fpr[12];
    in->floating.fpr[13] = floating_out_6.fpr[13];
    in->floating.fpr[14] = floating_out_6.fpr[14];
    in->floating.fpr[15] = floating_out_6.fpr[15];
    in->floating.fpr[16] = floating_out_6.fpr[16];
    in->floating.fpr[17] = floating_out_6.fpr[17];
    in->floating.fpr[18] = floating_out_6.fpr[18];
    in->floating.fpr[19] = floating_out_6.fpr[19];
    in->floating.condition = floating_out_6.condition;
    return returned_6.v0;
}

uint32_t mhx_08952ee8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0x0u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a0 + 0x4u, 4u);
    uint32_t value_4 = value_2;
    uint32_t value_5 = memory->read(memory->context, in->base.base.registers.a0 + 0x8u, 4u);
    uint32_t value_6 = value_3;
    uint32_t value_7 = 0x089c0000u;
    memory->write(memory->context, sp + 0x1cu, 4u, value_4);
    uint32_t value_9 = value_5;
    uint32_t value_10 = in->base.base.registers.a1 & 0xffffu;
    uint32_t value_11 = value_7 - 14336u;
    memory->write(memory->context, sp + 0x20u, 4u, value_6);
    uint32_t value_13 = value_10 + value_11;
    memory->write(memory->context, sp + 0x24u, 4u, value_9);
    uint32_t value_15 = (memory->read(memory->context, value_13 + (0u), 1u) & 0xffu);
    uint32_t value_16 = in->base.base.registers.a2 & 0xffffu;
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_19 = sp + (28u);
    const uint32_t arguments_17[4] = { value_15, value_19, value_16, value_4 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_2, value_3, value_5, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0894d068u, 0x08952f34u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    (void)memory->read(memory->context, sp + 40u, 4u);
    in->floating.fpr[0] = floating_out_17.fpr[0];
    in->floating.fpr[1] = floating_out_17.fpr[1];
    in->floating.fpr[2] = floating_out_17.fpr[2];
    in->floating.fpr[3] = floating_out_17.fpr[3];
    in->floating.fpr[4] = floating_out_17.fpr[4];
    in->floating.fpr[5] = floating_out_17.fpr[5];
    in->floating.fpr[6] = floating_out_17.fpr[6];
    in->floating.fpr[7] = floating_out_17.fpr[7];
    in->floating.fpr[8] = floating_out_17.fpr[8];
    in->floating.fpr[9] = floating_out_17.fpr[9];
    in->floating.fpr[10] = floating_out_17.fpr[10];
    in->floating.fpr[11] = floating_out_17.fpr[11];
    in->floating.fpr[12] = floating_out_17.fpr[12];
    in->floating.fpr[13] = floating_out_17.fpr[13];
    in->floating.fpr[14] = floating_out_17.fpr[14];
    in->floating.fpr[15] = floating_out_17.fpr[15];
    in->floating.fpr[16] = floating_out_17.fpr[16];
    in->floating.fpr[17] = floating_out_17.fpr[17];
    in->floating.fpr[18] = floating_out_17.fpr[18];
    in->floating.fpr[19] = floating_out_17.fpr[19];
    in->floating.condition = floating_out_17.condition;
    return returned_17.v0;
}

uint32_t mhx_08948334(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x0880b9ecu, 0x08948348u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = 0u | 0x1u;
    uint32_t value_7 = 0x08a20000u;
    memory->write(memory->context, value_5 + 0x6cu, 1u, value_6 & 0xffu);
    uint32_t value_9 = value_7 + (30784u);
    uint32_t value_10 = memory->read(memory->context, value_9 + 0x40u, 4u);
    memory->write(memory->context, value_5 + 0x2cu, 4u, value_10);
    uint32_t value_12 = 0u;
    uint32_t value_13 = memory->read(memory->context, value_9 + 0x44u, 4u);
    memory->write(memory->context, value_5 + 0x34u, 4u, value_12);
    memory->write(memory->context, value_5 + 0x30u, 4u, value_13);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_6 & 0xffu);
    memory->write(memory->context, value_5 + 0x25u, 1u, 0u & 0xffu);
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
    in->floating.fpr[12] = value_13;
    in->floating.fpr[13] = value_12;
    in->floating.fpr[14] = floating_out_3.fpr[14];
    in->floating.fpr[15] = floating_out_3.fpr[15];
    in->floating.fpr[16] = floating_out_3.fpr[16];
    in->floating.fpr[17] = floating_out_3.fpr[17];
    in->floating.fpr[18] = floating_out_3.fpr[18];
    in->floating.fpr[19] = floating_out_3.fpr[19];
    in->floating.condition = floating_out_3.condition;
    return returned_3.v0;
}

uint32_t mhx_088058dc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = 0x41200000u;
    uint32_t value_5 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_6 = value_4;
    uint32_t value_7 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_8 = mhx_bits32(mhx_float32(value_5) + mhx_float32(value_6));
    uint32_t value_9 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_7);
    memory->write(memory->context, sp + 0x18u, 4u, value_9);
    uint32_t value_12 = in->base.base.registers.a0 + (44u);
    memory->write(memory->context, sp + 0x14u, 4u, value_8);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
    uint32_t value_16 = sp + (16u);
    const uint32_t arguments_14[4] = { value_12, value_16, value_4, in->base.base.registers.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_8, value_6, value_7, value_9,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08805448u, 0x0880591cu, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    (void)memory->read(memory->context, sp + 28u, 4u);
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
    return returned_14.v0;
}

uint32_t mhx_088bf62c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    uint32_t value_6 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    const uint32_t arguments_4[4] = { in->base.base.registers.a0, value_3, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_4;
    const mhx_floating_registers floating_in_4 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_6, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x088bf650u, 0x088bf644u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_4.fpr[0];
    in->floating.fpr[1] = floating_out_4.fpr[1];
    in->floating.fpr[2] = floating_out_4.fpr[2];
    in->floating.fpr[3] = floating_out_4.fpr[3];
    in->floating.fpr[4] = floating_out_4.fpr[4];
    in->floating.fpr[5] = floating_out_4.fpr[5];
    in->floating.fpr[6] = floating_out_4.fpr[6];
    in->floating.fpr[7] = floating_out_4.fpr[7];
    in->floating.fpr[8] = floating_out_4.fpr[8];
    in->floating.fpr[9] = floating_out_4.fpr[9];
    in->floating.fpr[10] = floating_out_4.fpr[10];
    in->floating.fpr[11] = floating_out_4.fpr[11];
    in->floating.fpr[12] = floating_out_4.fpr[12];
    in->floating.fpr[13] = floating_out_4.fpr[13];
    in->floating.fpr[14] = floating_out_4.fpr[14];
    in->floating.fpr[15] = floating_out_4.fpr[15];
    in->floating.fpr[16] = floating_out_4.fpr[16];
    in->floating.fpr[17] = floating_out_4.fpr[17];
    in->floating.fpr[18] = floating_out_4.fpr[18];
    in->floating.fpr[19] = floating_out_4.fpr[19];
    in->floating.condition = floating_out_4.condition;
    return returned_4.v0;
}
