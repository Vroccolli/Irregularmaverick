#include "cop1_call.h"

uint32_t mhx_0894a584(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 84u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    memory->write(memory->context, sp + 88u, 4u, in->base.base.ra);
    uint32_t value_8 = value_5 | 0u;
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
    environment->call(memory->context, 0x089267d8u, 0x0894a5a4u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = (memory->read(memory->context, value_4 + (96u), 2u) & 0xffffu);
    uint32_t value_10 = ((value_9 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_11 = value_10 << 16u;
    uint32_t value_12 = value_5 | 0u;
    uint32_t value_13 = ((value_11 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_15 = value_5 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_15, value_13, returned_6.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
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
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08927b70u, 0x0894a5c0u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = (memory->read(memory->context, value_4 + (98u), 2u) & 0xffffu);
    uint32_t value_17 = ((value_16 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_18 = value_17 << 16u;
    uint32_t value_19 = value_5 | 0u;
    uint32_t value_20 = ((value_18 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_22 = value_5 | 0u;
    const uint32_t arguments_20[4] = { value_19, value_22, value_20, returned_13.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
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
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08927bc8u, 0x0894a5dcu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = (memory->read(memory->context, value_4 + (100u), 2u) & 0xffffu);
    uint32_t value_24 = ((value_23 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_25 = value_24 << 16u;
    uint32_t value_26 = value_5 | 0u;
    uint32_t value_27 = ((value_25 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_29 = value_5 | 0u;
    const uint32_t arguments_27[4] = { value_26, value_29, value_27, returned_20.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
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
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08927c20u, 0x0894a5f8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_31 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_30);
    uint32_t value_33 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, value_31);
    memory->write(memory->context, sp + 0x48u, 4u, value_33);
    uint32_t value_36 = value_4 | 0u;
    uint32_t value_38 = value_5 | 0u;
    const uint32_t arguments_36[4] = { value_36, value_38, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_33, value_31, floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0880bb5cu, 0x0894a61cu, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    in->floating.fpr[0] = floating_out_36.fpr[0];
    in->floating.fpr[1] = floating_out_36.fpr[1];
    in->floating.fpr[2] = floating_out_36.fpr[2];
    in->floating.fpr[3] = floating_out_36.fpr[3];
    in->floating.fpr[4] = floating_out_36.fpr[4];
    in->floating.fpr[5] = floating_out_36.fpr[5];
    in->floating.fpr[6] = floating_out_36.fpr[6];
    in->floating.fpr[7] = floating_out_36.fpr[7];
    in->floating.fpr[8] = floating_out_36.fpr[8];
    in->floating.fpr[9] = floating_out_36.fpr[9];
    in->floating.fpr[10] = floating_out_36.fpr[10];
    in->floating.fpr[11] = floating_out_36.fpr[11];
    in->floating.fpr[12] = floating_out_36.fpr[12];
    in->floating.fpr[13] = floating_out_36.fpr[13];
    in->floating.fpr[14] = floating_out_36.fpr[14];
    in->floating.fpr[15] = floating_out_36.fpr[15];
    in->floating.fpr[16] = floating_out_36.fpr[16];
    in->floating.fpr[17] = floating_out_36.fpr[17];
    in->floating.fpr[18] = floating_out_36.fpr[18];
    in->floating.fpr[19] = floating_out_36.fpr[19];
    in->floating.condition = floating_out_36.condition;
    return returned_36.v0;
}

uint32_t mhx_0894bc08(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 84u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    memory->write(memory->context, sp + 88u, 4u, in->base.base.ra);
    uint32_t value_8 = value_5 | 0u;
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
    environment->call(memory->context, 0x089267d8u, 0x0894bc28u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = (memory->read(memory->context, value_4 + (96u), 2u) & 0xffffu);
    uint32_t value_10 = ((value_9 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_11 = value_10 << 16u;
    uint32_t value_12 = value_5 | 0u;
    uint32_t value_13 = ((value_11 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_15 = value_5 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_15, value_13, returned_6.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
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
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08927b70u, 0x0894bc44u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = (memory->read(memory->context, value_4 + (98u), 2u) & 0xffffu);
    uint32_t value_17 = ((value_16 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_18 = value_17 << 16u;
    uint32_t value_19 = value_5 | 0u;
    uint32_t value_20 = ((value_18 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_22 = value_5 | 0u;
    const uint32_t arguments_20[4] = { value_19, value_22, value_20, returned_13.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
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
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08927bc8u, 0x0894bc60u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = (memory->read(memory->context, value_4 + (100u), 2u) & 0xffffu);
    uint32_t value_24 = ((value_23 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_25 = value_24 << 16u;
    uint32_t value_26 = value_5 | 0u;
    uint32_t value_27 = ((value_25 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_29 = value_5 | 0u;
    const uint32_t arguments_27[4] = { value_26, value_29, value_27, returned_20.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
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
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08927c20u, 0x0894bc7cu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_31 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_30);
    uint32_t value_33 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, value_31);
    memory->write(memory->context, sp + 0x48u, 4u, value_33);
    uint32_t value_36 = value_4 | 0u;
    uint32_t value_38 = value_5 | 0u;
    const uint32_t arguments_36[4] = { value_36, value_38, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_33, value_31, floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0880bb5cu, 0x0894bca0u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    in->floating.fpr[0] = floating_out_36.fpr[0];
    in->floating.fpr[1] = floating_out_36.fpr[1];
    in->floating.fpr[2] = floating_out_36.fpr[2];
    in->floating.fpr[3] = floating_out_36.fpr[3];
    in->floating.fpr[4] = floating_out_36.fpr[4];
    in->floating.fpr[5] = floating_out_36.fpr[5];
    in->floating.fpr[6] = floating_out_36.fpr[6];
    in->floating.fpr[7] = floating_out_36.fpr[7];
    in->floating.fpr[8] = floating_out_36.fpr[8];
    in->floating.fpr[9] = floating_out_36.fpr[9];
    in->floating.fpr[10] = floating_out_36.fpr[10];
    in->floating.fpr[11] = floating_out_36.fpr[11];
    in->floating.fpr[12] = floating_out_36.fpr[12];
    in->floating.fpr[13] = floating_out_36.fpr[13];
    in->floating.fpr[14] = floating_out_36.fpr[14];
    in->floating.fpr[15] = floating_out_36.fpr[15];
    in->floating.fpr[16] = floating_out_36.fpr[16];
    in->floating.fpr[17] = floating_out_36.fpr[17];
    in->floating.fpr[18] = floating_out_36.fpr[18];
    in->floating.fpr[19] = floating_out_36.fpr[19];
    in->floating.condition = floating_out_36.condition;
    return returned_36.v0;
}

uint32_t mhx_0894c7c0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 84u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    memory->write(memory->context, sp + 88u, 4u, in->base.base.ra);
    uint32_t value_8 = value_5 | 0u;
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
    environment->call(memory->context, 0x089267d8u, 0x0894c7e0u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = (memory->read(memory->context, value_4 + (96u), 2u) & 0xffffu);
    uint32_t value_10 = ((value_9 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_11 = value_10 << 16u;
    uint32_t value_12 = value_5 | 0u;
    uint32_t value_13 = ((value_11 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_15 = value_5 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_15, value_13, returned_6.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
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
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08927b70u, 0x0894c7fcu, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = (memory->read(memory->context, value_4 + (98u), 2u) & 0xffffu);
    uint32_t value_17 = ((value_16 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_18 = value_17 << 16u;
    uint32_t value_19 = value_5 | 0u;
    uint32_t value_20 = ((value_18 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_22 = value_5 | 0u;
    const uint32_t arguments_20[4] = { value_19, value_22, value_20, returned_13.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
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
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08927bc8u, 0x0894c818u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = (memory->read(memory->context, value_4 + (100u), 2u) & 0xffffu);
    uint32_t value_24 = ((value_23 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_25 = value_24 << 16u;
    uint32_t value_26 = value_5 | 0u;
    uint32_t value_27 = ((value_25 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_29 = value_5 | 0u;
    const uint32_t arguments_27[4] = { value_26, value_29, value_27, returned_20.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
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
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08927c20u, 0x0894c834u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_31 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_30);
    uint32_t value_33 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, value_31);
    memory->write(memory->context, sp + 0x48u, 4u, value_33);
    uint32_t value_36 = value_4 | 0u;
    uint32_t value_38 = value_5 | 0u;
    const uint32_t arguments_36[4] = { value_36, value_38, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_33, value_31, floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0880bb5cu, 0x0894c858u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    in->floating.fpr[0] = floating_out_36.fpr[0];
    in->floating.fpr[1] = floating_out_36.fpr[1];
    in->floating.fpr[2] = floating_out_36.fpr[2];
    in->floating.fpr[3] = floating_out_36.fpr[3];
    in->floating.fpr[4] = floating_out_36.fpr[4];
    in->floating.fpr[5] = floating_out_36.fpr[5];
    in->floating.fpr[6] = floating_out_36.fpr[6];
    in->floating.fpr[7] = floating_out_36.fpr[7];
    in->floating.fpr[8] = floating_out_36.fpr[8];
    in->floating.fpr[9] = floating_out_36.fpr[9];
    in->floating.fpr[10] = floating_out_36.fpr[10];
    in->floating.fpr[11] = floating_out_36.fpr[11];
    in->floating.fpr[12] = floating_out_36.fpr[12];
    in->floating.fpr[13] = floating_out_36.fpr[13];
    in->floating.fpr[14] = floating_out_36.fpr[14];
    in->floating.fpr[15] = floating_out_36.fpr[15];
    in->floating.fpr[16] = floating_out_36.fpr[16];
    in->floating.fpr[17] = floating_out_36.fpr[17];
    in->floating.fpr[18] = floating_out_36.fpr[18];
    in->floating.fpr[19] = floating_out_36.fpr[19];
    in->floating.condition = floating_out_36.condition;
    return returned_36.v0;
}

uint32_t mhx_0887f3cc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0u - 3u;
    uint32_t value_7 = 0u | 0x1u;
    uint32_t value_8 = 0u - 2u;
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_11 = 0u | 0x2u;
    (void)value_11;
    const uint32_t arguments_9[4] = { in->base.base.registers.a0, value_6, value_7, value_8 };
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
    environment->call(memory->context, 0x0880cdf8u, 0x0887f3f8u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = ((memory->read(memory->context, value_4 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_12 & 0x2u;
    int take_branch_13 = value_13 != 0u;
    if (take_branch_13) {
        uint32_t value_15 = ((memory->read(memory->context, value_4 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_20 = 0u - 5u;
        uint32_t value_21 = value_15 & value_20;
        uint32_t value_22 = (memory->read(memory->context, value_4 + (122u), 1u) & 0xffu);
        int take_branch_22 = value_22 == 0u;
        memory->write(memory->context, value_4 + 0x14cu, 2u, value_21 & 0xffffu);
        if (take_branch_22) {
            uint32_t value_28 = value_4 | 0u;
            const uint32_t arguments_26[4] = { value_28, value_22, returned_9.a2, returned_9.a3 };
            mhx_call_registers returned_26;
            const mhx_floating_registers floating_in_26 = {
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
            mhx_floating_return floating_out_26;
            environment->call(memory->context, 0x088072d4u, 0x0887f43cu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
            uint32_t value_29 = memory->read(memory->context, value_4 + (196u), 4u);
            uint32_t value_31 = 0u | 0u;
            const uint32_t arguments_29[4] = { value_29, value_31, returned_26.a2, returned_26.a3 };
            mhx_call_registers returned_29;
            const mhx_floating_registers floating_in_29 = {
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
            mhx_floating_return floating_out_29;
            environment->call(memory->context, 0x0896454cu, 0x0887f448u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
            uint32_t value_32 = memory->read(memory->context, value_4 + (196u), 4u);
            uint32_t value_34 = 0u | 0x2u;
            const uint32_t arguments_32[4] = { value_32, value_34, returned_29.a2, returned_29.a3 };
            mhx_call_registers returned_32;
            const mhx_floating_registers floating_in_32 = {
                {
                    floating_out_29.fpr[0], floating_out_29.fpr[1], floating_out_29.fpr[2], floating_out_29.fpr[3],
                    floating_out_29.fpr[4], floating_out_29.fpr[5], floating_out_29.fpr[6], floating_out_29.fpr[7],
                    floating_out_29.fpr[8], floating_out_29.fpr[9], floating_out_29.fpr[10], floating_out_29.fpr[11],
                    floating_out_29.fpr[12], floating_out_29.fpr[13], floating_out_29.fpr[14], floating_out_29.fpr[15],
                    floating_out_29.fpr[16], floating_out_29.fpr[17], floating_out_29.fpr[18], floating_out_29.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_29.condition,
            };
            mhx_floating_return floating_out_32;
            environment->call(memory->context, 0x08963d88u, 0x0887f454u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
            uint32_t value_35 = memory->read(memory->context, returned_32.v0 + 0x34u, 4u);
            memory->write(memory->context, value_4 + 0x70u, 4u, value_35);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            in->floating.fpr[0] = floating_out_32.fpr[0];
            in->floating.fpr[1] = floating_out_32.fpr[1];
            in->floating.fpr[2] = floating_out_32.fpr[2];
            in->floating.fpr[3] = floating_out_32.fpr[3];
            in->floating.fpr[4] = floating_out_32.fpr[4];
            in->floating.fpr[5] = floating_out_32.fpr[5];
            in->floating.fpr[6] = floating_out_32.fpr[6];
            in->floating.fpr[7] = floating_out_32.fpr[7];
            in->floating.fpr[8] = floating_out_32.fpr[8];
            in->floating.fpr[9] = floating_out_32.fpr[9];
            in->floating.fpr[10] = floating_out_32.fpr[10];
            in->floating.fpr[11] = floating_out_32.fpr[11];
            in->floating.fpr[12] = value_35;
            in->floating.fpr[13] = floating_out_32.fpr[13];
            in->floating.fpr[14] = floating_out_32.fpr[14];
            in->floating.fpr[15] = floating_out_32.fpr[15];
            in->floating.fpr[16] = floating_out_32.fpr[16];
            in->floating.fpr[17] = floating_out_32.fpr[17];
            in->floating.fpr[18] = floating_out_32.fpr[18];
            in->floating.fpr[19] = floating_out_32.fpr[19];
            in->floating.condition = floating_out_32.condition;
            return returned_32.v0;
        }
        memory->write(memory->context, value_4 + 0x7au, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x79u, 1u, value_5 & 0xffu);
        uint32_t value_28 = value_4 | 0u;
        const uint32_t arguments_26[4] = { value_28, value_22, returned_9.a2, returned_9.a3 };
        mhx_call_registers returned_26;
        const mhx_floating_registers floating_in_26 = {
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
        mhx_floating_return floating_out_26;
        environment->call(memory->context, 0x088072d4u, 0x0887f43cu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = memory->read(memory->context, value_4 + (196u), 4u);
        uint32_t value_31 = 0u | 0u;
        const uint32_t arguments_29[4] = { value_29, value_31, returned_26.a2, returned_26.a3 };
        mhx_call_registers returned_29;
        const mhx_floating_registers floating_in_29 = {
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
        mhx_floating_return floating_out_29;
        environment->call(memory->context, 0x0896454cu, 0x0887f448u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
        uint32_t value_32 = memory->read(memory->context, value_4 + (196u), 4u);
        uint32_t value_34 = 0u | 0x2u;
        const uint32_t arguments_32[4] = { value_32, value_34, returned_29.a2, returned_29.a3 };
        mhx_call_registers returned_32;
        const mhx_floating_registers floating_in_32 = {
            {
                floating_out_29.fpr[0], floating_out_29.fpr[1], floating_out_29.fpr[2], floating_out_29.fpr[3],
                floating_out_29.fpr[4], floating_out_29.fpr[5], floating_out_29.fpr[6], floating_out_29.fpr[7],
                floating_out_29.fpr[8], floating_out_29.fpr[9], floating_out_29.fpr[10], floating_out_29.fpr[11],
                floating_out_29.fpr[12], floating_out_29.fpr[13], floating_out_29.fpr[14], floating_out_29.fpr[15],
                floating_out_29.fpr[16], floating_out_29.fpr[17], floating_out_29.fpr[18], floating_out_29.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_29.condition,
        };
        mhx_floating_return floating_out_32;
        environment->call(memory->context, 0x08963d88u, 0x0887f454u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
        uint32_t value_35 = memory->read(memory->context, returned_32.v0 + 0x34u, 4u);
        memory->write(memory->context, value_4 + 0x70u, 4u, value_35);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        in->floating.fpr[0] = floating_out_32.fpr[0];
        in->floating.fpr[1] = floating_out_32.fpr[1];
        in->floating.fpr[2] = floating_out_32.fpr[2];
        in->floating.fpr[3] = floating_out_32.fpr[3];
        in->floating.fpr[4] = floating_out_32.fpr[4];
        in->floating.fpr[5] = floating_out_32.fpr[5];
        in->floating.fpr[6] = floating_out_32.fpr[6];
        in->floating.fpr[7] = floating_out_32.fpr[7];
        in->floating.fpr[8] = floating_out_32.fpr[8];
        in->floating.fpr[9] = floating_out_32.fpr[9];
        in->floating.fpr[10] = floating_out_32.fpr[10];
        in->floating.fpr[11] = floating_out_32.fpr[11];
        in->floating.fpr[12] = value_35;
        in->floating.fpr[13] = floating_out_32.fpr[13];
        in->floating.fpr[14] = floating_out_32.fpr[14];
        in->floating.fpr[15] = floating_out_32.fpr[15];
        in->floating.fpr[16] = floating_out_32.fpr[16];
        in->floating.fpr[17] = floating_out_32.fpr[17];
        in->floating.fpr[18] = floating_out_32.fpr[18];
        in->floating.fpr[19] = floating_out_32.fpr[19];
        in->floating.condition = floating_out_32.condition;
        return returned_32.v0;
    }
    uint32_t value_17 = value_4 | 0u;
    const uint32_t arguments_15[4] = { value_17, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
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
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x088040d8u, 0x0887f410u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    memory->write(memory->context, value_4 + 0x7au, 1u, value_5 & 0xffu);
    uint32_t value_28 = value_4 | 0u;
    const uint32_t arguments_26[4] = { value_28, returned_15.a1, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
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
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x088072d4u, 0x0887f43cu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = memory->read(memory->context, value_4 + (196u), 4u);
    uint32_t value_31 = 0u | 0u;
    const uint32_t arguments_29[4] = { value_29, value_31, returned_26.a2, returned_26.a3 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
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
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0896454cu, 0x0887f448u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = memory->read(memory->context, value_4 + (196u), 4u);
    uint32_t value_34 = 0u | 0x2u;
    const uint32_t arguments_32[4] = { value_32, value_34, returned_29.a2, returned_29.a3 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
        {
            floating_out_29.fpr[0], floating_out_29.fpr[1], floating_out_29.fpr[2], floating_out_29.fpr[3],
            floating_out_29.fpr[4], floating_out_29.fpr[5], floating_out_29.fpr[6], floating_out_29.fpr[7],
            floating_out_29.fpr[8], floating_out_29.fpr[9], floating_out_29.fpr[10], floating_out_29.fpr[11],
            floating_out_29.fpr[12], floating_out_29.fpr[13], floating_out_29.fpr[14], floating_out_29.fpr[15],
            floating_out_29.fpr[16], floating_out_29.fpr[17], floating_out_29.fpr[18], floating_out_29.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_29.condition,
    };
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x08963d88u, 0x0887f454u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    uint32_t value_35 = memory->read(memory->context, returned_32.v0 + 0x34u, 4u);
    memory->write(memory->context, value_4 + 0x70u, 4u, value_35);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    in->floating.fpr[0] = floating_out_32.fpr[0];
    in->floating.fpr[1] = floating_out_32.fpr[1];
    in->floating.fpr[2] = floating_out_32.fpr[2];
    in->floating.fpr[3] = floating_out_32.fpr[3];
    in->floating.fpr[4] = floating_out_32.fpr[4];
    in->floating.fpr[5] = floating_out_32.fpr[5];
    in->floating.fpr[6] = floating_out_32.fpr[6];
    in->floating.fpr[7] = floating_out_32.fpr[7];
    in->floating.fpr[8] = floating_out_32.fpr[8];
    in->floating.fpr[9] = floating_out_32.fpr[9];
    in->floating.fpr[10] = floating_out_32.fpr[10];
    in->floating.fpr[11] = floating_out_32.fpr[11];
    in->floating.fpr[12] = value_35;
    in->floating.fpr[13] = floating_out_32.fpr[13];
    in->floating.fpr[14] = floating_out_32.fpr[14];
    in->floating.fpr[15] = floating_out_32.fpr[15];
    in->floating.fpr[16] = floating_out_32.fpr[16];
    in->floating.fpr[17] = floating_out_32.fpr[17];
    in->floating.fpr[18] = floating_out_32.fpr[18];
    in->floating.fpr[19] = floating_out_32.fpr[19];
    in->floating.condition = floating_out_32.condition;
    return returned_32.v0;
}

uint32_t mhx_08852ba8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x08806918u, 0x08852bbcu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + (196u), 4u);
    uint32_t value_8 = 0u | 0x1u;
    const uint32_t arguments_6[4] = { value_6, value_8, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_6;
    const mhx_floating_registers floating_in_6 = {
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
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x08960420u, 0x08852bc8u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = 0x3f000000u;
    uint32_t value_10 = value_9;
    uint32_t value_11 = memory->read(memory->context, value_5 + (196u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_10);
    uint32_t value_13 = sp + (16u);
    memory->write(memory->context, sp + 0x14u, 4u, value_10);
    memory->write(memory->context, sp + 0x18u, 4u, value_10);
    const uint32_t arguments_14[4] = { value_11, value_13, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_10, floating_out_6.fpr[13], floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08963ef0u, 0x08852be8u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = 0u | 0x1u;
    memory->write(memory->context, value_5 + 0x6cu, 1u, value_17 & 0xffu);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_17 & 0xffu);
    memory->write(memory->context, value_5 + 0x314u, 2u, value_17 & 0xffffu);
    memory->write(memory->context, value_5 + 0x31du, 1u, value_17 & 0xffu);
    uint32_t value_22 = 0u | 0x32u;
    uint32_t value_23 = (memory->read(memory->context, value_5 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_5 + 0x31cu, 1u, value_22 & 0xffu);
    uint32_t value_25 = 0u;
    memory->write(memory->context, value_5 + 0x78u, 2u, value_23 & 0xffffu);
    memory->write(memory->context, value_5 + 0x10u, 4u, value_25);
    memory->write(memory->context, value_5 + 0x1cu, 4u, value_25);
    uint32_t value_29 = 0x00020000u;
    memory->write(memory->context, value_5 + 0xa4u, 4u, 0u);
    uint32_t value_31 = value_5 | 0u;
    uint32_t value_33 = value_29 + (27u);
    const uint32_t arguments_31[4] = { value_31, value_33, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_14.fpr[0], floating_out_14.fpr[1], floating_out_14.fpr[2], floating_out_14.fpr[3],
            floating_out_14.fpr[4], floating_out_14.fpr[5], floating_out_14.fpr[6], floating_out_14.fpr[7],
            floating_out_14.fpr[8], floating_out_14.fpr[9], floating_out_14.fpr[10], floating_out_14.fpr[11],
            value_25, floating_out_14.fpr[13], floating_out_14.fpr[14], floating_out_14.fpr[15],
            floating_out_14.fpr[16], floating_out_14.fpr[17], floating_out_14.fpr[18], floating_out_14.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_14.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x08804544u, 0x08852c2cu, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_35 = value_5 | 0u;
    const uint32_t arguments_33[4] = { value_35, returned_31.a1, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
            floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
            floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
            floating_out_31.fpr[12], floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
            floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x08852db4u, 0x08852c34u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    in->floating.fpr[0] = floating_out_33.fpr[0];
    in->floating.fpr[1] = floating_out_33.fpr[1];
    in->floating.fpr[2] = floating_out_33.fpr[2];
    in->floating.fpr[3] = floating_out_33.fpr[3];
    in->floating.fpr[4] = floating_out_33.fpr[4];
    in->floating.fpr[5] = floating_out_33.fpr[5];
    in->floating.fpr[6] = floating_out_33.fpr[6];
    in->floating.fpr[7] = floating_out_33.fpr[7];
    in->floating.fpr[8] = floating_out_33.fpr[8];
    in->floating.fpr[9] = floating_out_33.fpr[9];
    in->floating.fpr[10] = floating_out_33.fpr[10];
    in->floating.fpr[11] = floating_out_33.fpr[11];
    in->floating.fpr[12] = floating_out_33.fpr[12];
    in->floating.fpr[13] = floating_out_33.fpr[13];
    in->floating.fpr[14] = floating_out_33.fpr[14];
    in->floating.fpr[15] = floating_out_33.fpr[15];
    in->floating.fpr[16] = floating_out_33.fpr[16];
    in->floating.fpr[17] = floating_out_33.fpr[17];
    in->floating.fpr[18] = floating_out_33.fpr[18];
    in->floating.fpr[19] = floating_out_33.fpr[19];
    in->floating.condition = floating_out_33.condition;
    return returned_33.v0;
}

uint32_t mhx_088e74a4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_4 & 0xffu);
    uint32_t value_6 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    uint32_t value_11 = value_3 | 0u;
    const uint32_t arguments_9[4] = { value_11, value_6, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x088e7540u, 0x088e74d0u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = value_3 | 0u;
    uint32_t value_13 = 0u | 0x8u;
    uint32_t value_14 = 0u | 0x1u;
    uint32_t value_16 = 0u | 0u;
    const uint32_t arguments_14[4] = { value_12, value_13, value_14, value_16 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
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
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0880701cu, 0x088e74e4u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = 0u;
    memory->write(memory->context, value_3 + 0xa4u, 4u, 0u);
    uint32_t value_19 = value_3 + (44u);
    uint32_t value_20 = 0x00010000u;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_17);
    uint32_t value_22 = value_3 | 0u;
    uint32_t value_23 = value_19 | 0u;
    uint32_t value_25 = value_20 + (55u);
    const uint32_t arguments_23[4] = { value_22, value_25, value_23, returned_14.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_14.fpr[0], floating_out_14.fpr[1], floating_out_14.fpr[2], floating_out_14.fpr[3],
            floating_out_14.fpr[4], floating_out_14.fpr[5], floating_out_14.fpr[6], floating_out_14.fpr[7],
            floating_out_14.fpr[8], floating_out_14.fpr[9], floating_out_14.fpr[10], floating_out_14.fpr[11],
            value_17, floating_out_14.fpr[13], floating_out_14.fpr[14], floating_out_14.fpr[15],
            floating_out_14.fpr[16], floating_out_14.fpr[17], floating_out_14.fpr[18], floating_out_14.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_14.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0880462cu, 0x088e7508u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_27 = 0u | 0xa5u;
    uint32_t value_29 = value_19 | 0u;
    const uint32_t arguments_27[4] = { value_27, value_29, value_26, returned_23.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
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
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0894dd34u, 0x088e7518u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = 0x00010000u;
    uint32_t value_31 = value_3 | 0u;
    uint32_t value_32 = value_19 | 0u;
    uint32_t value_34 = value_30 + (107u);
    const uint32_t arguments_32[4] = { value_31, value_34, value_32, returned_27.a3 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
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
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880462cu, 0x088e752cu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    in->floating.fpr[0] = floating_out_32.fpr[0];
    in->floating.fpr[1] = floating_out_32.fpr[1];
    in->floating.fpr[2] = floating_out_32.fpr[2];
    in->floating.fpr[3] = floating_out_32.fpr[3];
    in->floating.fpr[4] = floating_out_32.fpr[4];
    in->floating.fpr[5] = floating_out_32.fpr[5];
    in->floating.fpr[6] = floating_out_32.fpr[6];
    in->floating.fpr[7] = floating_out_32.fpr[7];
    in->floating.fpr[8] = floating_out_32.fpr[8];
    in->floating.fpr[9] = floating_out_32.fpr[9];
    in->floating.fpr[10] = floating_out_32.fpr[10];
    in->floating.fpr[11] = floating_out_32.fpr[11];
    in->floating.fpr[12] = floating_out_32.fpr[12];
    in->floating.fpr[13] = floating_out_32.fpr[13];
    in->floating.fpr[14] = floating_out_32.fpr[14];
    in->floating.fpr[15] = floating_out_32.fpr[15];
    in->floating.fpr[16] = floating_out_32.fpr[16];
    in->floating.fpr[17] = floating_out_32.fpr[17];
    in->floating.fpr[18] = floating_out_32.fpr[18];
    in->floating.fpr[19] = floating_out_32.fpr[19];
    in->floating.condition = floating_out_32.condition;
    return returned_32.v0;
}

uint32_t mhx_088828b4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0x2au;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_8 & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_13 = value_3 | 0u;
    const uint32_t arguments_11[4] = { value_13, value_5, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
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
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x08806918u, 0x088828e8u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_15 = value_3 | 0u;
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
    environment->call(memory->context, 0x08806dd4u, 0x088828f0u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_8 & 0xffu);
    uint32_t value_17 = value_3 | 0u;
    uint32_t value_18 = 0u | 0u;
    uint32_t value_19 = 0u | 0u;
    uint32_t value_21 = 0u | 0x10u;
    const uint32_t arguments_19[4] = { value_17, value_18, value_19, value_21 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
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
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880701cu, 0x08882908u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_23 = value_3 | 0u;
    const uint32_t arguments_21[4] = { value_23, returned_19.a1, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
        {
            floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
            floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
            floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
            floating_out_19.fpr[12], floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
            floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_19.condition,
    };
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08807100u, 0x08882910u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = memory->read(memory->context, value_3 + (112u), 4u);
    uint32_t value_25 = 0u;
    uint32_t value_26 = memory->read(memory->context, value_24 + (196u), 4u);
    uint32_t value_27 = value_25;
    uint32_t value_28 = 0u | 0u;
    uint32_t value_29 = value_25;
    uint32_t value_30 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_32 = 0u | 0x4u;
    const uint32_t arguments_30[4] = { value_30, value_28, value_26, value_32 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_21.fpr[0], floating_out_21.fpr[1], floating_out_21.fpr[2], floating_out_21.fpr[3],
            floating_out_21.fpr[4], floating_out_21.fpr[5], floating_out_21.fpr[6], floating_out_21.fpr[7],
            floating_out_21.fpr[8], floating_out_21.fpr[9], floating_out_21.fpr[10], floating_out_21.fpr[11],
            value_25, value_27, value_29, floating_out_21.fpr[15],
            floating_out_21.fpr[16], floating_out_21.fpr[17], floating_out_21.fpr[18], floating_out_21.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_21.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08962dc4u, 0x08882934u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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

uint32_t mhx_088536ac(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_6 = 0u | 0x3906u;
    const uint32_t arguments_4[4] = { in->base.base.registers.a0, value_6, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_4;
    const mhx_floating_registers floating_in_4 = {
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
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x08806a34u, 0x088536c4u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    uint32_t value_7 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_9 = 0u | 0x2u;
    const uint32_t arguments_7[4] = { value_7, value_9, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_7;
    const mhx_floating_registers floating_in_7 = {
        {
            floating_out_4.fpr[0], floating_out_4.fpr[1], floating_out_4.fpr[2], floating_out_4.fpr[3],
            floating_out_4.fpr[4], floating_out_4.fpr[5], floating_out_4.fpr[6], floating_out_4.fpr[7],
            floating_out_4.fpr[8], floating_out_4.fpr[9], floating_out_4.fpr[10], floating_out_4.fpr[11],
            floating_out_4.fpr[12], floating_out_4.fpr[13], floating_out_4.fpr[14], floating_out_4.fpr[15],
            floating_out_4.fpr[16], floating_out_4.fpr[17], floating_out_4.fpr[18], floating_out_4.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_4.condition,
    };
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08960420u, 0x088536d0u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = 0x3e4c0000u;
    uint32_t value_11 = value_10 | 0xcccdu;
    uint32_t value_12 = value_11;
    uint32_t value_13 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0xa4u, 4u, value_12);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_13 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_13 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_13 & 0xffffu);
    uint32_t value_18 = 0u | 0x34u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_13 & 0xffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_18 & 0xffu);
    uint32_t value_21 = 0x40200000u;
    uint32_t value_22 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_23 = value_21;
    uint32_t value_25 = value_3 + (68u);
    const uint32_t arguments_23[4] = { value_22, value_25, value_21, returned_7.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_23, floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
            floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08926514u, 0x08853710u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = 0u;
    uint32_t value_27 = 0x00020000u;
    uint32_t value_28 = value_3 | 0u;
    memory->write(memory->context, value_3 + 0x1cu, 4u, value_26);
    uint32_t value_31 = value_27 + (27u);
    const uint32_t arguments_29[4] = { value_28, value_31, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_26, floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08804544u, 0x08853728u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_33 = value_3 | 0u;
    const uint32_t arguments_31[4] = { value_33, returned_29.a1, returned_29.a2, returned_29.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_29.fpr[0], floating_out_29.fpr[1], floating_out_29.fpr[2], floating_out_29.fpr[3],
            floating_out_29.fpr[4], floating_out_29.fpr[5], floating_out_29.fpr[6], floating_out_29.fpr[7],
            floating_out_29.fpr[8], floating_out_29.fpr[9], floating_out_29.fpr[10], floating_out_29.fpr[11],
            floating_out_29.fpr[12], floating_out_29.fpr[13], floating_out_29.fpr[14], floating_out_29.fpr[15],
            floating_out_29.fpr[16], floating_out_29.fpr[17], floating_out_29.fpr[18], floating_out_29.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_29.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x088538b8u, 0x08853730u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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

uint32_t mhx_0883d220(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_15 = (memory->read(memory->context, value_6 + (925u), 1u) & 0xffu);
        int take_branch_15 = value_15 == 0u;
        if (take_branch_15) {
            uint32_t value_17 = 0u;
            uint32_t value_24 = 0u | 0x1u;
            memory->write(memory->context, value_6 + 0x44u, 4u, value_17);
            memory->write(memory->context, value_6 + 0x25u, 1u, value_24 & 0xffu);
            memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
            uint32_t value_29 = value_6 | 0u;
            const uint32_t arguments_27[4] = { value_29, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
            mhx_call_registers returned_27;
            const mhx_floating_registers floating_in_27 = {
                {
                    in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                    in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                    in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                    value_17, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                    in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                in->floating.condition,
            };
            mhx_floating_return floating_out_27;
            environment->call(memory->context, 0x0883e6e0u, 0x0883d294u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
            uint32_t value_31 = value_6 | 0u;
            const uint32_t arguments_29[4] = { value_31, returned_27.a1, returned_27.a2, returned_27.a3 };
            mhx_call_registers returned_29;
            const mhx_floating_registers floating_in_29 = {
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
            mhx_floating_return floating_out_29;
            environment->call(memory->context, 0x0883e6b8u, 0x0883d29cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_29.fpr[0];
            in->floating.fpr[1] = floating_out_29.fpr[1];
            in->floating.fpr[2] = floating_out_29.fpr[2];
            in->floating.fpr[3] = floating_out_29.fpr[3];
            in->floating.fpr[4] = floating_out_29.fpr[4];
            in->floating.fpr[5] = floating_out_29.fpr[5];
            in->floating.fpr[6] = floating_out_29.fpr[6];
            in->floating.fpr[7] = floating_out_29.fpr[7];
            in->floating.fpr[8] = floating_out_29.fpr[8];
            in->floating.fpr[9] = floating_out_29.fpr[9];
            in->floating.fpr[10] = floating_out_29.fpr[10];
            in->floating.fpr[11] = floating_out_29.fpr[11];
            in->floating.fpr[12] = floating_out_29.fpr[12];
            in->floating.fpr[13] = floating_out_29.fpr[13];
            in->floating.fpr[14] = floating_out_29.fpr[14];
            in->floating.fpr[15] = floating_out_29.fpr[15];
            in->floating.fpr[16] = floating_out_29.fpr[16];
            in->floating.fpr[17] = floating_out_29.fpr[17];
            in->floating.fpr[18] = floating_out_29.fpr[18];
            in->floating.fpr[19] = floating_out_29.fpr[19];
            in->floating.condition = floating_out_29.condition;
            return returned_29.v0;
        }
        uint32_t value_19 = value_6 | 0u;
        const uint32_t arguments_17[4] = { value_19, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x0883e708u, 0x0883d26cu, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
        uint32_t value_21 = value_6 | 0u;
        const uint32_t arguments_19[4] = { value_21, returned_17.a1, returned_17.a2, returned_17.a3 };
        mhx_call_registers returned_19;
        const mhx_floating_registers floating_in_19 = {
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
        mhx_floating_return floating_out_19;
        environment->call(memory->context, 0x0883ed1cu, 0x0883d274u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        uint32_t value_29 = value_6 | 0u;
        const uint32_t arguments_27[4] = { value_29, returned_19.a1, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_27;
        const mhx_floating_registers floating_in_27 = {
            {
                floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
                floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
                floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
                floating_out_19.fpr[12], floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
                floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_19.condition,
        };
        mhx_floating_return floating_out_27;
        environment->call(memory->context, 0x0883e6e0u, 0x0883d294u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_31 = value_6 | 0u;
        const uint32_t arguments_29[4] = { value_31, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_29;
        const mhx_floating_registers floating_in_29 = {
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
        mhx_floating_return floating_out_29;
        environment->call(memory->context, 0x0883e6b8u, 0x0883d29cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_29.fpr[0];
        in->floating.fpr[1] = floating_out_29.fpr[1];
        in->floating.fpr[2] = floating_out_29.fpr[2];
        in->floating.fpr[3] = floating_out_29.fpr[3];
        in->floating.fpr[4] = floating_out_29.fpr[4];
        in->floating.fpr[5] = floating_out_29.fpr[5];
        in->floating.fpr[6] = floating_out_29.fpr[6];
        in->floating.fpr[7] = floating_out_29.fpr[7];
        in->floating.fpr[8] = floating_out_29.fpr[8];
        in->floating.fpr[9] = floating_out_29.fpr[9];
        in->floating.fpr[10] = floating_out_29.fpr[10];
        in->floating.fpr[11] = floating_out_29.fpr[11];
        in->floating.fpr[12] = floating_out_29.fpr[12];
        in->floating.fpr[13] = floating_out_29.fpr[13];
        in->floating.fpr[14] = floating_out_29.fpr[14];
        in->floating.fpr[15] = floating_out_29.fpr[15];
        in->floating.fpr[16] = floating_out_29.fpr[16];
        in->floating.fpr[17] = floating_out_29.fpr[17];
        in->floating.fpr[18] = floating_out_29.fpr[18];
        in->floating.fpr[19] = floating_out_29.fpr[19];
        in->floating.condition = floating_out_29.condition;
        return returned_29.v0;
    }
    uint32_t value_7 = 0u | 0x1u;
    uint32_t value_8 = 0u;
    memory->write(memory->context, value_6 + 0x26u, 1u, value_7 & 0xffu);
    memory->write(memory->context, value_6 + 0x48u, 4u, value_8);
    memory->write(memory->context, value_6 + 0x54u, 4u, value_8);
    uint32_t value_12 = value_6 | 0u;
    uint32_t value_14 = 0u | 0x3u;
    const uint32_t arguments_12[4] = { value_12, value_14, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_8, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0883fa20u, 0x0883d258u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = (memory->read(memory->context, value_6 + (925u), 1u) & 0xffu);
    int take_branch_15 = value_15 == 0u;
    if (take_branch_15) {
        uint32_t value_17 = 0u;
        uint32_t value_24 = 0u | 0x1u;
        memory->write(memory->context, value_6 + 0x44u, 4u, value_17);
        memory->write(memory->context, value_6 + 0x25u, 1u, value_24 & 0xffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_29 = value_6 | 0u;
        const uint32_t arguments_27[4] = { value_29, returned_12.a1, returned_12.a2, returned_12.a3 };
        mhx_call_registers returned_27;
        const mhx_floating_registers floating_in_27 = {
            {
                floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
                floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
                floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
                value_17, floating_out_12.fpr[13], floating_out_12.fpr[14], floating_out_12.fpr[15],
                floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_12.condition,
        };
        mhx_floating_return floating_out_27;
        environment->call(memory->context, 0x0883e6e0u, 0x0883d294u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_31 = value_6 | 0u;
        const uint32_t arguments_29[4] = { value_31, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_29;
        const mhx_floating_registers floating_in_29 = {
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
        mhx_floating_return floating_out_29;
        environment->call(memory->context, 0x0883e6b8u, 0x0883d29cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_29.fpr[0];
        in->floating.fpr[1] = floating_out_29.fpr[1];
        in->floating.fpr[2] = floating_out_29.fpr[2];
        in->floating.fpr[3] = floating_out_29.fpr[3];
        in->floating.fpr[4] = floating_out_29.fpr[4];
        in->floating.fpr[5] = floating_out_29.fpr[5];
        in->floating.fpr[6] = floating_out_29.fpr[6];
        in->floating.fpr[7] = floating_out_29.fpr[7];
        in->floating.fpr[8] = floating_out_29.fpr[8];
        in->floating.fpr[9] = floating_out_29.fpr[9];
        in->floating.fpr[10] = floating_out_29.fpr[10];
        in->floating.fpr[11] = floating_out_29.fpr[11];
        in->floating.fpr[12] = floating_out_29.fpr[12];
        in->floating.fpr[13] = floating_out_29.fpr[13];
        in->floating.fpr[14] = floating_out_29.fpr[14];
        in->floating.fpr[15] = floating_out_29.fpr[15];
        in->floating.fpr[16] = floating_out_29.fpr[16];
        in->floating.fpr[17] = floating_out_29.fpr[17];
        in->floating.fpr[18] = floating_out_29.fpr[18];
        in->floating.fpr[19] = floating_out_29.fpr[19];
        in->floating.condition = floating_out_29.condition;
        return returned_29.v0;
    }
    uint32_t value_19 = value_6 | 0u;
    const uint32_t arguments_17[4] = { value_19, returned_12.a1, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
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
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0883e708u, 0x0883d26cu, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_21 = value_6 | 0u;
    const uint32_t arguments_19[4] = { value_21, returned_17.a1, returned_17.a2, returned_17.a3 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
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
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0883ed1cu, 0x0883d274u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_29 = value_6 | 0u;
    const uint32_t arguments_27[4] = { value_29, returned_19.a1, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
            floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
            floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
            floating_out_19.fpr[12], floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
            floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_19.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0883e6e0u, 0x0883d294u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_31 = value_6 | 0u;
    const uint32_t arguments_29[4] = { value_31, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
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
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0883e6b8u, 0x0883d29cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_29.fpr[0];
    in->floating.fpr[1] = floating_out_29.fpr[1];
    in->floating.fpr[2] = floating_out_29.fpr[2];
    in->floating.fpr[3] = floating_out_29.fpr[3];
    in->floating.fpr[4] = floating_out_29.fpr[4];
    in->floating.fpr[5] = floating_out_29.fpr[5];
    in->floating.fpr[6] = floating_out_29.fpr[6];
    in->floating.fpr[7] = floating_out_29.fpr[7];
    in->floating.fpr[8] = floating_out_29.fpr[8];
    in->floating.fpr[9] = floating_out_29.fpr[9];
    in->floating.fpr[10] = floating_out_29.fpr[10];
    in->floating.fpr[11] = floating_out_29.fpr[11];
    in->floating.fpr[12] = floating_out_29.fpr[12];
    in->floating.fpr[13] = floating_out_29.fpr[13];
    in->floating.fpr[14] = floating_out_29.fpr[14];
    in->floating.fpr[15] = floating_out_29.fpr[15];
    in->floating.fpr[16] = floating_out_29.fpr[16];
    in->floating.fpr[17] = floating_out_29.fpr[17];
    in->floating.fpr[18] = floating_out_29.fpr[18];
    in->floating.fpr[19] = floating_out_29.fpr[19];
    in->floating.condition = floating_out_29.condition;
    return returned_29.v0;
}

uint32_t mhx_08853e1c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_6 = 0u | 0x3906u;
    const uint32_t arguments_4[4] = { in->base.base.registers.a0, value_6, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_4;
    const mhx_floating_registers floating_in_4 = {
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
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x08806a34u, 0x08853e34u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    uint32_t value_7 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_9 = 0u | 0x4u;
    const uint32_t arguments_7[4] = { value_7, value_9, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_7;
    const mhx_floating_registers floating_in_7 = {
        {
            floating_out_4.fpr[0], floating_out_4.fpr[1], floating_out_4.fpr[2], floating_out_4.fpr[3],
            floating_out_4.fpr[4], floating_out_4.fpr[5], floating_out_4.fpr[6], floating_out_4.fpr[7],
            floating_out_4.fpr[8], floating_out_4.fpr[9], floating_out_4.fpr[10], floating_out_4.fpr[11],
            floating_out_4.fpr[12], floating_out_4.fpr[13], floating_out_4.fpr[14], floating_out_4.fpr[15],
            floating_out_4.fpr[16], floating_out_4.fpr[17], floating_out_4.fpr[18], floating_out_4.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_4.condition,
    };
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08960420u, 0x08853e40u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_10 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_10 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_10 & 0xffffu);
    uint32_t value_14 = 0u | 0x36u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_10 & 0xffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_14 & 0xffu);
    uint32_t value_17 = 0x40400000u;
    uint32_t value_18 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_19 = value_17;
    uint32_t value_21 = value_3 + (68u);
    const uint32_t arguments_19[4] = { value_18, value_21, value_17, returned_7.a3 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_19, floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
            floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08926514u, 0x08853e70u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_22 = 0u;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_22);
    uint32_t value_24 = 0x00020000u;
    uint32_t value_25 = value_3 | 0u;
    memory->write(memory->context, value_3 + 0x1cu, 4u, value_22);
    uint32_t value_28 = value_24 + (27u);
    const uint32_t arguments_26[4] = { value_25, value_28, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
            floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
            floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
            value_22, floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
            floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_19.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08804544u, 0x08853e8cu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    environment->call(memory->context, 0x08853ea4u, 0x08853e94u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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

uint32_t mhx_08843138(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x0884314cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x08804020u, 0x08843154u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x0880bd48u, 0x0884315cu, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    int take_branch_9 = returned_7.v0 == 0u;
    uint32_t value_11 = 0x41700000u;
    if (take_branch_9) {
        uint32_t value_14 = value_5 | 0u;
        uint32_t value_16 = value_11;
        const uint32_t arguments_14[4] = { value_14, value_11, returned_7.a2, returned_7.a3 };
        mhx_call_registers returned_14;
        const mhx_floating_registers floating_in_14 = {
            {
                floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
                floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
                floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
                value_16, floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
                floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_7.condition,
        };
        mhx_floating_return floating_out_14;
        environment->call(memory->context, 0x088041e8u, 0x08843178u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
        int take_branch_16 = returned_14.v0 == 0u;
        uint32_t value_18 = 0u | 0x5u;
        if (take_branch_16) {
            uint32_t value_20 = memory->read(memory->context, value_5 + 0x2cu, 4u);
            uint32_t value_21 = memory->read(memory->context, value_5 + 0x30u, 4u);
            memory->write(memory->context, value_5 + 0x120u, 4u, value_20);
            uint32_t value_23 = memory->read(memory->context, value_5 + 0x34u, 4u);
            memory->write(memory->context, value_5 + 0x124u, 4u, value_21);
            memory->write(memory->context, value_5 + 0x128u, 4u, value_23);
            uint32_t value_27 = value_5 | 0u;
            const uint32_t arguments_25[4] = { value_27, returned_14.a1, returned_14.a2, returned_14.a3 };
            mhx_call_registers returned_25;
            const mhx_floating_registers floating_in_25 = {
                {
                    floating_out_14.fpr[0], floating_out_14.fpr[1], floating_out_14.fpr[2], floating_out_14.fpr[3],
                    floating_out_14.fpr[4], floating_out_14.fpr[5], floating_out_14.fpr[6], floating_out_14.fpr[7],
                    floating_out_14.fpr[8], floating_out_14.fpr[9], floating_out_14.fpr[10], floating_out_14.fpr[11],
                    value_23, value_21, floating_out_14.fpr[14], floating_out_14.fpr[15],
                    floating_out_14.fpr[16], floating_out_14.fpr[17], floating_out_14.fpr[18], floating_out_14.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_14.condition,
            };
            mhx_floating_return floating_out_25;
            environment->call(memory->context, 0x088073ccu, 0x088431a4u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_25.fpr[0];
            in->floating.fpr[1] = floating_out_25.fpr[1];
            in->floating.fpr[2] = floating_out_25.fpr[2];
            in->floating.fpr[3] = floating_out_25.fpr[3];
            in->floating.fpr[4] = floating_out_25.fpr[4];
            in->floating.fpr[5] = floating_out_25.fpr[5];
            in->floating.fpr[6] = floating_out_25.fpr[6];
            in->floating.fpr[7] = floating_out_25.fpr[7];
            in->floating.fpr[8] = floating_out_25.fpr[8];
            in->floating.fpr[9] = floating_out_25.fpr[9];
            in->floating.fpr[10] = floating_out_25.fpr[10];
            in->floating.fpr[11] = floating_out_25.fpr[11];
            in->floating.fpr[12] = floating_out_25.fpr[12];
            in->floating.fpr[13] = floating_out_25.fpr[13];
            in->floating.fpr[14] = floating_out_25.fpr[14];
            in->floating.fpr[15] = floating_out_25.fpr[15];
            in->floating.fpr[16] = floating_out_25.fpr[16];
            in->floating.fpr[17] = floating_out_25.fpr[17];
            in->floating.fpr[18] = floating_out_25.fpr[18];
            in->floating.fpr[19] = floating_out_25.fpr[19];
            in->floating.condition = floating_out_25.condition;
            return returned_25.v0;
        }
        memory->write(memory->context, value_5 + 0x24u, 1u, value_18 & 0xffu);
        uint32_t value_20 = memory->read(memory->context, value_5 + 0x2cu, 4u);
        uint32_t value_21 = memory->read(memory->context, value_5 + 0x30u, 4u);
        memory->write(memory->context, value_5 + 0x120u, 4u, value_20);
        uint32_t value_23 = memory->read(memory->context, value_5 + 0x34u, 4u);
        memory->write(memory->context, value_5 + 0x124u, 4u, value_21);
        memory->write(memory->context, value_5 + 0x128u, 4u, value_23);
        uint32_t value_27 = value_5 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_14.a1, returned_14.a2, returned_14.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                floating_out_14.fpr[0], floating_out_14.fpr[1], floating_out_14.fpr[2], floating_out_14.fpr[3],
                floating_out_14.fpr[4], floating_out_14.fpr[5], floating_out_14.fpr[6], floating_out_14.fpr[7],
                floating_out_14.fpr[8], floating_out_14.fpr[9], floating_out_14.fpr[10], floating_out_14.fpr[11],
                value_23, value_21, floating_out_14.fpr[14], floating_out_14.fpr[15],
                floating_out_14.fpr[16], floating_out_14.fpr[17], floating_out_14.fpr[18], floating_out_14.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_14.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088073ccu, 0x088431a4u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_25.fpr[0];
        in->floating.fpr[1] = floating_out_25.fpr[1];
        in->floating.fpr[2] = floating_out_25.fpr[2];
        in->floating.fpr[3] = floating_out_25.fpr[3];
        in->floating.fpr[4] = floating_out_25.fpr[4];
        in->floating.fpr[5] = floating_out_25.fpr[5];
        in->floating.fpr[6] = floating_out_25.fpr[6];
        in->floating.fpr[7] = floating_out_25.fpr[7];
        in->floating.fpr[8] = floating_out_25.fpr[8];
        in->floating.fpr[9] = floating_out_25.fpr[9];
        in->floating.fpr[10] = floating_out_25.fpr[10];
        in->floating.fpr[11] = floating_out_25.fpr[11];
        in->floating.fpr[12] = floating_out_25.fpr[12];
        in->floating.fpr[13] = floating_out_25.fpr[13];
        in->floating.fpr[14] = floating_out_25.fpr[14];
        in->floating.fpr[15] = floating_out_25.fpr[15];
        in->floating.fpr[16] = floating_out_25.fpr[16];
        in->floating.fpr[17] = floating_out_25.fpr[17];
        in->floating.fpr[18] = floating_out_25.fpr[18];
        in->floating.fpr[19] = floating_out_25.fpr[19];
        in->floating.condition = floating_out_25.condition;
        return returned_25.v0;
    }
    uint32_t value_12 = 0u | 0x5u;
    memory->write(memory->context, value_5 + 0x24u, 1u, value_12 & 0xffu);
    uint32_t value_14 = value_5 | 0u;
    uint32_t value_16 = value_11;
    const uint32_t arguments_14[4] = { value_14, value_11, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_16, floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
            floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x088041e8u, 0x08843178u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    int take_branch_16 = returned_14.v0 == 0u;
    uint32_t value_18 = 0u | 0x5u;
    if (take_branch_16) {
        uint32_t value_20 = memory->read(memory->context, value_5 + 0x2cu, 4u);
        uint32_t value_21 = memory->read(memory->context, value_5 + 0x30u, 4u);
        memory->write(memory->context, value_5 + 0x120u, 4u, value_20);
        uint32_t value_23 = memory->read(memory->context, value_5 + 0x34u, 4u);
        memory->write(memory->context, value_5 + 0x124u, 4u, value_21);
        memory->write(memory->context, value_5 + 0x128u, 4u, value_23);
        uint32_t value_27 = value_5 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_14.a1, returned_14.a2, returned_14.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                floating_out_14.fpr[0], floating_out_14.fpr[1], floating_out_14.fpr[2], floating_out_14.fpr[3],
                floating_out_14.fpr[4], floating_out_14.fpr[5], floating_out_14.fpr[6], floating_out_14.fpr[7],
                floating_out_14.fpr[8], floating_out_14.fpr[9], floating_out_14.fpr[10], floating_out_14.fpr[11],
                value_23, value_21, floating_out_14.fpr[14], floating_out_14.fpr[15],
                floating_out_14.fpr[16], floating_out_14.fpr[17], floating_out_14.fpr[18], floating_out_14.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_14.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088073ccu, 0x088431a4u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_25.fpr[0];
        in->floating.fpr[1] = floating_out_25.fpr[1];
        in->floating.fpr[2] = floating_out_25.fpr[2];
        in->floating.fpr[3] = floating_out_25.fpr[3];
        in->floating.fpr[4] = floating_out_25.fpr[4];
        in->floating.fpr[5] = floating_out_25.fpr[5];
        in->floating.fpr[6] = floating_out_25.fpr[6];
        in->floating.fpr[7] = floating_out_25.fpr[7];
        in->floating.fpr[8] = floating_out_25.fpr[8];
        in->floating.fpr[9] = floating_out_25.fpr[9];
        in->floating.fpr[10] = floating_out_25.fpr[10];
        in->floating.fpr[11] = floating_out_25.fpr[11];
        in->floating.fpr[12] = floating_out_25.fpr[12];
        in->floating.fpr[13] = floating_out_25.fpr[13];
        in->floating.fpr[14] = floating_out_25.fpr[14];
        in->floating.fpr[15] = floating_out_25.fpr[15];
        in->floating.fpr[16] = floating_out_25.fpr[16];
        in->floating.fpr[17] = floating_out_25.fpr[17];
        in->floating.fpr[18] = floating_out_25.fpr[18];
        in->floating.fpr[19] = floating_out_25.fpr[19];
        in->floating.condition = floating_out_25.condition;
        return returned_25.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_18 & 0xffu);
    uint32_t value_20 = memory->read(memory->context, value_5 + 0x2cu, 4u);
    uint32_t value_21 = memory->read(memory->context, value_5 + 0x30u, 4u);
    memory->write(memory->context, value_5 + 0x120u, 4u, value_20);
    uint32_t value_23 = memory->read(memory->context, value_5 + 0x34u, 4u);
    memory->write(memory->context, value_5 + 0x124u, 4u, value_21);
    memory->write(memory->context, value_5 + 0x128u, 4u, value_23);
    uint32_t value_27 = value_5 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_14.a1, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_14.fpr[0], floating_out_14.fpr[1], floating_out_14.fpr[2], floating_out_14.fpr[3],
            floating_out_14.fpr[4], floating_out_14.fpr[5], floating_out_14.fpr[6], floating_out_14.fpr[7],
            floating_out_14.fpr[8], floating_out_14.fpr[9], floating_out_14.fpr[10], floating_out_14.fpr[11],
            value_23, value_21, floating_out_14.fpr[14], floating_out_14.fpr[15],
            floating_out_14.fpr[16], floating_out_14.fpr[17], floating_out_14.fpr[18], floating_out_14.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_14.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088073ccu, 0x088431a4u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_25.fpr[0];
    in->floating.fpr[1] = floating_out_25.fpr[1];
    in->floating.fpr[2] = floating_out_25.fpr[2];
    in->floating.fpr[3] = floating_out_25.fpr[3];
    in->floating.fpr[4] = floating_out_25.fpr[4];
    in->floating.fpr[5] = floating_out_25.fpr[5];
    in->floating.fpr[6] = floating_out_25.fpr[6];
    in->floating.fpr[7] = floating_out_25.fpr[7];
    in->floating.fpr[8] = floating_out_25.fpr[8];
    in->floating.fpr[9] = floating_out_25.fpr[9];
    in->floating.fpr[10] = floating_out_25.fpr[10];
    in->floating.fpr[11] = floating_out_25.fpr[11];
    in->floating.fpr[12] = floating_out_25.fpr[12];
    in->floating.fpr[13] = floating_out_25.fpr[13];
    in->floating.fpr[14] = floating_out_25.fpr[14];
    in->floating.fpr[15] = floating_out_25.fpr[15];
    in->floating.fpr[16] = floating_out_25.fpr[16];
    in->floating.fpr[17] = floating_out_25.fpr[17];
    in->floating.fpr[18] = floating_out_25.fpr[18];
    in->floating.fpr[19] = floating_out_25.fpr[19];
    in->floating.condition = floating_out_25.condition;
    return returned_25.v0;
}

uint32_t mhx_0885913c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x08859150u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x08804020u, 0x08859158u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x0880bd48u, 0x08859160u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    int take_branch_9 = returned_7.v0 == 0u;
    uint32_t value_11 = 0x41700000u;
    if (take_branch_9) {
        uint32_t value_14 = value_5 | 0u;
        uint32_t value_16 = value_11;
        const uint32_t arguments_14[4] = { value_14, value_11, returned_7.a2, returned_7.a3 };
        mhx_call_registers returned_14;
        const mhx_floating_registers floating_in_14 = {
            {
                floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
                floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
                floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
                value_16, floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
                floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_7.condition,
        };
        mhx_floating_return floating_out_14;
        environment->call(memory->context, 0x088041e8u, 0x0885917cu, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
        int take_branch_16 = returned_14.v0 == 0u;
        uint32_t value_18 = 0u | 0x5u;
        if (take_branch_16) {
            uint32_t value_20 = memory->read(memory->context, value_5 + 0x2cu, 4u);
            uint32_t value_21 = memory->read(memory->context, value_5 + 0x30u, 4u);
            memory->write(memory->context, value_5 + 0x120u, 4u, value_20);
            uint32_t value_23 = memory->read(memory->context, value_5 + 0x34u, 4u);
            memory->write(memory->context, value_5 + 0x124u, 4u, value_21);
            memory->write(memory->context, value_5 + 0x128u, 4u, value_23);
            uint32_t value_27 = value_5 | 0u;
            const uint32_t arguments_25[4] = { value_27, returned_14.a1, returned_14.a2, returned_14.a3 };
            mhx_call_registers returned_25;
            const mhx_floating_registers floating_in_25 = {
                {
                    floating_out_14.fpr[0], floating_out_14.fpr[1], floating_out_14.fpr[2], floating_out_14.fpr[3],
                    floating_out_14.fpr[4], floating_out_14.fpr[5], floating_out_14.fpr[6], floating_out_14.fpr[7],
                    floating_out_14.fpr[8], floating_out_14.fpr[9], floating_out_14.fpr[10], floating_out_14.fpr[11],
                    value_23, value_21, floating_out_14.fpr[14], floating_out_14.fpr[15],
                    floating_out_14.fpr[16], floating_out_14.fpr[17], floating_out_14.fpr[18], floating_out_14.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_14.condition,
            };
            mhx_floating_return floating_out_25;
            environment->call(memory->context, 0x088073ccu, 0x088591a8u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_25.fpr[0];
            in->floating.fpr[1] = floating_out_25.fpr[1];
            in->floating.fpr[2] = floating_out_25.fpr[2];
            in->floating.fpr[3] = floating_out_25.fpr[3];
            in->floating.fpr[4] = floating_out_25.fpr[4];
            in->floating.fpr[5] = floating_out_25.fpr[5];
            in->floating.fpr[6] = floating_out_25.fpr[6];
            in->floating.fpr[7] = floating_out_25.fpr[7];
            in->floating.fpr[8] = floating_out_25.fpr[8];
            in->floating.fpr[9] = floating_out_25.fpr[9];
            in->floating.fpr[10] = floating_out_25.fpr[10];
            in->floating.fpr[11] = floating_out_25.fpr[11];
            in->floating.fpr[12] = floating_out_25.fpr[12];
            in->floating.fpr[13] = floating_out_25.fpr[13];
            in->floating.fpr[14] = floating_out_25.fpr[14];
            in->floating.fpr[15] = floating_out_25.fpr[15];
            in->floating.fpr[16] = floating_out_25.fpr[16];
            in->floating.fpr[17] = floating_out_25.fpr[17];
            in->floating.fpr[18] = floating_out_25.fpr[18];
            in->floating.fpr[19] = floating_out_25.fpr[19];
            in->floating.condition = floating_out_25.condition;
            return returned_25.v0;
        }
        memory->write(memory->context, value_5 + 0x24u, 1u, value_18 & 0xffu);
        uint32_t value_20 = memory->read(memory->context, value_5 + 0x2cu, 4u);
        uint32_t value_21 = memory->read(memory->context, value_5 + 0x30u, 4u);
        memory->write(memory->context, value_5 + 0x120u, 4u, value_20);
        uint32_t value_23 = memory->read(memory->context, value_5 + 0x34u, 4u);
        memory->write(memory->context, value_5 + 0x124u, 4u, value_21);
        memory->write(memory->context, value_5 + 0x128u, 4u, value_23);
        uint32_t value_27 = value_5 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_14.a1, returned_14.a2, returned_14.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                floating_out_14.fpr[0], floating_out_14.fpr[1], floating_out_14.fpr[2], floating_out_14.fpr[3],
                floating_out_14.fpr[4], floating_out_14.fpr[5], floating_out_14.fpr[6], floating_out_14.fpr[7],
                floating_out_14.fpr[8], floating_out_14.fpr[9], floating_out_14.fpr[10], floating_out_14.fpr[11],
                value_23, value_21, floating_out_14.fpr[14], floating_out_14.fpr[15],
                floating_out_14.fpr[16], floating_out_14.fpr[17], floating_out_14.fpr[18], floating_out_14.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_14.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088073ccu, 0x088591a8u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_25.fpr[0];
        in->floating.fpr[1] = floating_out_25.fpr[1];
        in->floating.fpr[2] = floating_out_25.fpr[2];
        in->floating.fpr[3] = floating_out_25.fpr[3];
        in->floating.fpr[4] = floating_out_25.fpr[4];
        in->floating.fpr[5] = floating_out_25.fpr[5];
        in->floating.fpr[6] = floating_out_25.fpr[6];
        in->floating.fpr[7] = floating_out_25.fpr[7];
        in->floating.fpr[8] = floating_out_25.fpr[8];
        in->floating.fpr[9] = floating_out_25.fpr[9];
        in->floating.fpr[10] = floating_out_25.fpr[10];
        in->floating.fpr[11] = floating_out_25.fpr[11];
        in->floating.fpr[12] = floating_out_25.fpr[12];
        in->floating.fpr[13] = floating_out_25.fpr[13];
        in->floating.fpr[14] = floating_out_25.fpr[14];
        in->floating.fpr[15] = floating_out_25.fpr[15];
        in->floating.fpr[16] = floating_out_25.fpr[16];
        in->floating.fpr[17] = floating_out_25.fpr[17];
        in->floating.fpr[18] = floating_out_25.fpr[18];
        in->floating.fpr[19] = floating_out_25.fpr[19];
        in->floating.condition = floating_out_25.condition;
        return returned_25.v0;
    }
    uint32_t value_12 = 0u | 0x5u;
    memory->write(memory->context, value_5 + 0x24u, 1u, value_12 & 0xffu);
    uint32_t value_14 = value_5 | 0u;
    uint32_t value_16 = value_11;
    const uint32_t arguments_14[4] = { value_14, value_11, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_16, floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
            floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x088041e8u, 0x0885917cu, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    int take_branch_16 = returned_14.v0 == 0u;
    uint32_t value_18 = 0u | 0x5u;
    if (take_branch_16) {
        uint32_t value_20 = memory->read(memory->context, value_5 + 0x2cu, 4u);
        uint32_t value_21 = memory->read(memory->context, value_5 + 0x30u, 4u);
        memory->write(memory->context, value_5 + 0x120u, 4u, value_20);
        uint32_t value_23 = memory->read(memory->context, value_5 + 0x34u, 4u);
        memory->write(memory->context, value_5 + 0x124u, 4u, value_21);
        memory->write(memory->context, value_5 + 0x128u, 4u, value_23);
        uint32_t value_27 = value_5 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_14.a1, returned_14.a2, returned_14.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                floating_out_14.fpr[0], floating_out_14.fpr[1], floating_out_14.fpr[2], floating_out_14.fpr[3],
                floating_out_14.fpr[4], floating_out_14.fpr[5], floating_out_14.fpr[6], floating_out_14.fpr[7],
                floating_out_14.fpr[8], floating_out_14.fpr[9], floating_out_14.fpr[10], floating_out_14.fpr[11],
                value_23, value_21, floating_out_14.fpr[14], floating_out_14.fpr[15],
                floating_out_14.fpr[16], floating_out_14.fpr[17], floating_out_14.fpr[18], floating_out_14.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_14.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088073ccu, 0x088591a8u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_25.fpr[0];
        in->floating.fpr[1] = floating_out_25.fpr[1];
        in->floating.fpr[2] = floating_out_25.fpr[2];
        in->floating.fpr[3] = floating_out_25.fpr[3];
        in->floating.fpr[4] = floating_out_25.fpr[4];
        in->floating.fpr[5] = floating_out_25.fpr[5];
        in->floating.fpr[6] = floating_out_25.fpr[6];
        in->floating.fpr[7] = floating_out_25.fpr[7];
        in->floating.fpr[8] = floating_out_25.fpr[8];
        in->floating.fpr[9] = floating_out_25.fpr[9];
        in->floating.fpr[10] = floating_out_25.fpr[10];
        in->floating.fpr[11] = floating_out_25.fpr[11];
        in->floating.fpr[12] = floating_out_25.fpr[12];
        in->floating.fpr[13] = floating_out_25.fpr[13];
        in->floating.fpr[14] = floating_out_25.fpr[14];
        in->floating.fpr[15] = floating_out_25.fpr[15];
        in->floating.fpr[16] = floating_out_25.fpr[16];
        in->floating.fpr[17] = floating_out_25.fpr[17];
        in->floating.fpr[18] = floating_out_25.fpr[18];
        in->floating.fpr[19] = floating_out_25.fpr[19];
        in->floating.condition = floating_out_25.condition;
        return returned_25.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_18 & 0xffu);
    uint32_t value_20 = memory->read(memory->context, value_5 + 0x2cu, 4u);
    uint32_t value_21 = memory->read(memory->context, value_5 + 0x30u, 4u);
    memory->write(memory->context, value_5 + 0x120u, 4u, value_20);
    uint32_t value_23 = memory->read(memory->context, value_5 + 0x34u, 4u);
    memory->write(memory->context, value_5 + 0x124u, 4u, value_21);
    memory->write(memory->context, value_5 + 0x128u, 4u, value_23);
    uint32_t value_27 = value_5 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_14.a1, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_14.fpr[0], floating_out_14.fpr[1], floating_out_14.fpr[2], floating_out_14.fpr[3],
            floating_out_14.fpr[4], floating_out_14.fpr[5], floating_out_14.fpr[6], floating_out_14.fpr[7],
            floating_out_14.fpr[8], floating_out_14.fpr[9], floating_out_14.fpr[10], floating_out_14.fpr[11],
            value_23, value_21, floating_out_14.fpr[14], floating_out_14.fpr[15],
            floating_out_14.fpr[16], floating_out_14.fpr[17], floating_out_14.fpr[18], floating_out_14.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_14.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088073ccu, 0x088591a8u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_25.fpr[0];
    in->floating.fpr[1] = floating_out_25.fpr[1];
    in->floating.fpr[2] = floating_out_25.fpr[2];
    in->floating.fpr[3] = floating_out_25.fpr[3];
    in->floating.fpr[4] = floating_out_25.fpr[4];
    in->floating.fpr[5] = floating_out_25.fpr[5];
    in->floating.fpr[6] = floating_out_25.fpr[6];
    in->floating.fpr[7] = floating_out_25.fpr[7];
    in->floating.fpr[8] = floating_out_25.fpr[8];
    in->floating.fpr[9] = floating_out_25.fpr[9];
    in->floating.fpr[10] = floating_out_25.fpr[10];
    in->floating.fpr[11] = floating_out_25.fpr[11];
    in->floating.fpr[12] = floating_out_25.fpr[12];
    in->floating.fpr[13] = floating_out_25.fpr[13];
    in->floating.fpr[14] = floating_out_25.fpr[14];
    in->floating.fpr[15] = floating_out_25.fpr[15];
    in->floating.fpr[16] = floating_out_25.fpr[16];
    in->floating.fpr[17] = floating_out_25.fpr[17];
    in->floating.fpr[18] = floating_out_25.fpr[18];
    in->floating.fpr[19] = floating_out_25.fpr[19];
    in->floating.condition = floating_out_25.condition;
    return returned_25.v0;
}

uint32_t mhx_08842668(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x0884267cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x08804020u, 0x08842684u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x0880bd48u, 0x0884268cu, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    int take_branch_9 = returned_7.v0 == 0u;
    uint32_t value_11 = 0u | 0x5u;
    if (take_branch_9) {
        uint32_t value_14 = value_5 | 0u;
        const uint32_t arguments_12[4] = { value_14, returned_7.a1, returned_7.a2, returned_7.a3 };
        mhx_call_registers returned_12;
        const mhx_floating_registers floating_in_12 = {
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
        mhx_floating_return floating_out_12;
        environment->call(memory->context, 0x088044dcu, 0x088426a0u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
        uint32_t value_15 = value_5 | 0u;
        uint32_t value_17 = floating_out_12.fpr[0];
        const uint32_t arguments_15[4] = { value_15, returned_12.a1, returned_12.a2, returned_12.a3 };
        mhx_call_registers returned_15;
        const mhx_floating_registers floating_in_15 = {
            {
                floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
                floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
                floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
                value_17, floating_out_12.fpr[13], floating_out_12.fpr[14], floating_out_12.fpr[15],
                floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_12.condition,
        };
        mhx_floating_return floating_out_15;
        environment->call(memory->context, 0x088041e8u, 0x088426acu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
        int take_branch_17 = returned_15.v0 == 0u;
        uint32_t value_19 = 0u | 0x5u;
        if (take_branch_17) {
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
        memory->write(memory->context, value_5 + 0x24u, 1u, value_19 & 0xffu);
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_11 & 0xffu);
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_7.a1, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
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
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x088044dcu, 0x088426a0u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = value_5 | 0u;
    uint32_t value_17 = floating_out_12.fpr[0];
    const uint32_t arguments_15[4] = { value_15, returned_12.a1, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
            floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
            floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
            value_17, floating_out_12.fpr[13], floating_out_12.fpr[14], floating_out_12.fpr[15],
            floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_12.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x088041e8u, 0x088426acu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    int take_branch_17 = returned_15.v0 == 0u;
    uint32_t value_19 = 0u | 0x5u;
    if (take_branch_17) {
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_19 & 0xffu);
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

uint32_t mhx_088429a0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x088429b4u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x08804020u, 0x088429bcu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x0880bd48u, 0x088429c4u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    int take_branch_9 = returned_7.v0 == 0u;
    uint32_t value_11 = 0u | 0x5u;
    if (take_branch_9) {
        uint32_t value_14 = value_5 | 0u;
        const uint32_t arguments_12[4] = { value_14, returned_7.a1, returned_7.a2, returned_7.a3 };
        mhx_call_registers returned_12;
        const mhx_floating_registers floating_in_12 = {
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
        mhx_floating_return floating_out_12;
        environment->call(memory->context, 0x088044dcu, 0x088429d8u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
        uint32_t value_15 = value_5 | 0u;
        uint32_t value_17 = floating_out_12.fpr[0];
        const uint32_t arguments_15[4] = { value_15, returned_12.a1, returned_12.a2, returned_12.a3 };
        mhx_call_registers returned_15;
        const mhx_floating_registers floating_in_15 = {
            {
                floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
                floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
                floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
                value_17, floating_out_12.fpr[13], floating_out_12.fpr[14], floating_out_12.fpr[15],
                floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_12.condition,
        };
        mhx_floating_return floating_out_15;
        environment->call(memory->context, 0x088041e8u, 0x088429e4u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
        int take_branch_17 = returned_15.v0 == 0u;
        uint32_t value_19 = 0u | 0x5u;
        if (take_branch_17) {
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
        memory->write(memory->context, value_5 + 0x24u, 1u, value_19 & 0xffu);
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_11 & 0xffu);
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_7.a1, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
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
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x088044dcu, 0x088429d8u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = value_5 | 0u;
    uint32_t value_17 = floating_out_12.fpr[0];
    const uint32_t arguments_15[4] = { value_15, returned_12.a1, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
            floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
            floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
            value_17, floating_out_12.fpr[13], floating_out_12.fpr[14], floating_out_12.fpr[15],
            floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_12.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x088041e8u, 0x088429e4u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    int take_branch_17 = returned_15.v0 == 0u;
    uint32_t value_19 = 0u | 0x5u;
    if (take_branch_17) {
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_19 & 0xffu);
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

uint32_t mhx_08843334(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08843738u, 0x08843348u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x088434acu, 0x08843350u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x08807100u, 0x08843358u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = (memory->read(memory->context, value_5 + (120u), 2u) & 0xffffu);
    uint32_t value_11 = value_5 | 0u;
    memory->write(memory->context, value_5 + 0x64u, 2u, value_10 & 0xffffu);
    const uint32_t arguments_11[4] = { value_11, value_10, returned_7.a2, returned_7.a3 };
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
    environment->call(memory->context, 0x088044dcu, 0x08843368u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = value_5 | 0u;
    uint32_t value_16 = floating_out_11.fpr[0];
    const uint32_t arguments_14[4] = { value_14, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            value_16, floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
            floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x088041e8u, 0x08843374u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    int take_branch_16 = returned_14.v0 == 0u;
    uint32_t value_18 = 0u | 0x5u;
    if (take_branch_16) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_18 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_0888a0dc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0x80u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[1]);
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_8 & 0xffu);
    uint32_t value_11 = 0u | 0x10u;
    uint32_t value_12 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_11 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_8 & 0xffu);
    uint32_t value_15 = 0x41900000u;
    memory->write(memory->context, sp + 0x34u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_18 = value_15;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    uint32_t value_20 = 0u;
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    uint32_t value_22 = value_12 | 0x1u;
    uint32_t value_23 = 0x40800000u;
    uint32_t value_24 = value_20;
    uint32_t value_25 = value_20;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_22 & 0xffffu);
    uint32_t value_27 = value_20;
    uint32_t value_28 = value_3 + (708u);
    uint32_t value_29 = value_20;
    memory->write(memory->context, sp + 64u, 4u, in->base.saved[2]);
    uint32_t value_31 = value_18;
    memory->write(memory->context, sp + 68u, 4u, in->base.base.ra);
    uint32_t value_33 = value_23;
    uint32_t value_35 = value_3 | 0u;
    const uint32_t arguments_33[4] = { value_35, value_28, value_23, in->base.base.registers.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_33, value_31, value_24, value_25,
            value_27, value_29, in->floating.fpr[18], in->floating.fpr[19],
            value_20, in->floating.fpr[21], value_18, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0880dbfcu, 0x0888a168u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_36 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_37 = value_36 | 0x1u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_37 & 0xffffu);
    uint32_t value_39 = value_18;
    uint32_t value_40 = 0x40c00000u;
    uint32_t value_41 = value_20;
    uint32_t value_42 = value_20;
    uint32_t value_43 = value_3 + (332u);
    uint32_t value_44 = value_20;
    uint32_t value_45 = value_3 | 0u;
    uint32_t value_46 = value_20;
    uint32_t value_47 = value_20;
    uint32_t value_49 = value_40;
    const uint32_t arguments_47[4] = { value_45, value_43, value_40, returned_33.a3 };
    mhx_call_registers returned_47;
    const mhx_floating_registers floating_in_47 = {
        {
            floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
            floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
            floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
            value_49, value_39, value_41, value_42,
            value_44, value_46, value_47, floating_out_33.fpr[19],
            value_20, in->floating.fpr[21], value_18, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_33.condition,
    };
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x0880da90u, 0x0888a1a0u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
    uint32_t value_50 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_51 = value_50 | 0x1u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_51 & 0xffffu);
    uint32_t value_53 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_54 = value_53 | 0x4u;
    uint32_t value_55 = 0x00020000u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_54 & 0xffffu);
    uint32_t value_57 = value_55 - 32764u;
    uint32_t value_58 = value_3 | 0u;
    uint32_t value_60 = value_57 | 0u;
    const uint32_t arguments_58[4] = { value_58, value_60, returned_47.a2, returned_47.a3 };
    mhx_call_registers returned_58;
    const mhx_floating_registers floating_in_58 = {
        {
            floating_out_47.fpr[0], floating_out_47.fpr[1], floating_out_47.fpr[2], floating_out_47.fpr[3],
            floating_out_47.fpr[4], floating_out_47.fpr[5], floating_out_47.fpr[6], floating_out_47.fpr[7],
            floating_out_47.fpr[8], floating_out_47.fpr[9], floating_out_47.fpr[10], floating_out_47.fpr[11],
            floating_out_47.fpr[12], floating_out_47.fpr[13], floating_out_47.fpr[14], floating_out_47.fpr[15],
            floating_out_47.fpr[16], floating_out_47.fpr[17], floating_out_47.fpr[18], floating_out_47.fpr[19],
            value_20, in->floating.fpr[21], value_18, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_47.condition,
    };
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x08806a34u, 0x0888a1ccu, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    uint32_t value_61 = value_3 | 0u;
    uint32_t value_63 = value_57 | 0u;
    const uint32_t arguments_61[4] = { value_61, value_63, returned_58.a2, returned_58.a3 };
    mhx_call_registers returned_61;
    const mhx_floating_registers floating_in_61 = {
        {
            floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
            floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
            floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
            floating_out_58.fpr[12], floating_out_58.fpr[13], floating_out_58.fpr[14], floating_out_58.fpr[15],
            floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
            value_20, in->floating.fpr[21], value_18, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_58.condition,
    };
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x08806ef8u, 0x0888a1d8u, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
    uint32_t value_64 = value_3 | 0u;
    uint32_t value_65 = 0u | 0u;
    uint32_t value_66 = 0u | 0x1u;
    uint32_t value_68 = 0u | 0x10u;
    const uint32_t arguments_66[4] = { value_64, value_65, value_66, value_68 };
    mhx_call_registers returned_66;
    const mhx_floating_registers floating_in_66 = {
        {
            floating_out_61.fpr[0], floating_out_61.fpr[1], floating_out_61.fpr[2], floating_out_61.fpr[3],
            floating_out_61.fpr[4], floating_out_61.fpr[5], floating_out_61.fpr[6], floating_out_61.fpr[7],
            floating_out_61.fpr[8], floating_out_61.fpr[9], floating_out_61.fpr[10], floating_out_61.fpr[11],
            floating_out_61.fpr[12], floating_out_61.fpr[13], floating_out_61.fpr[14], floating_out_61.fpr[15],
            floating_out_61.fpr[16], floating_out_61.fpr[17], floating_out_61.fpr[18], floating_out_61.fpr[19],
            value_20, in->floating.fpr[21], value_18, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_61.condition,
    };
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x0880701cu, 0x0888a1ecu, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
    uint32_t value_70 = value_3 | 0u;
    const uint32_t arguments_68[4] = { value_70, returned_66.a1, returned_66.a2, returned_66.a3 };
    mhx_call_registers returned_68;
    const mhx_floating_registers floating_in_68 = {
        {
            floating_out_66.fpr[0], floating_out_66.fpr[1], floating_out_66.fpr[2], floating_out_66.fpr[3],
            floating_out_66.fpr[4], floating_out_66.fpr[5], floating_out_66.fpr[6], floating_out_66.fpr[7],
            floating_out_66.fpr[8], floating_out_66.fpr[9], floating_out_66.fpr[10], floating_out_66.fpr[11],
            floating_out_66.fpr[12], floating_out_66.fpr[13], floating_out_66.fpr[14], floating_out_66.fpr[15],
            floating_out_66.fpr[16], floating_out_66.fpr[17], floating_out_66.fpr[18], floating_out_66.fpr[19],
            value_20, in->floating.fpr[21], value_18, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_66.condition,
    };
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x08807100u, 0x0888a1f4u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
    uint32_t value_73 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_20);
    memory->write(memory->context, value_3 + 0x70u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_73 & 0xffffu);
    uint32_t value_77 = memory->read(memory->context, sp + 0x30u, 4u);
    uint32_t value_78 = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    in->floating.fpr[0] = floating_out_68.fpr[0];
    in->floating.fpr[1] = floating_out_68.fpr[1];
    in->floating.fpr[2] = floating_out_68.fpr[2];
    in->floating.fpr[3] = floating_out_68.fpr[3];
    in->floating.fpr[4] = floating_out_68.fpr[4];
    in->floating.fpr[5] = floating_out_68.fpr[5];
    in->floating.fpr[6] = floating_out_68.fpr[6];
    in->floating.fpr[7] = floating_out_68.fpr[7];
    in->floating.fpr[8] = floating_out_68.fpr[8];
    in->floating.fpr[9] = floating_out_68.fpr[9];
    in->floating.fpr[10] = floating_out_68.fpr[10];
    in->floating.fpr[11] = floating_out_68.fpr[11];
    in->floating.fpr[12] = floating_out_68.fpr[12];
    in->floating.fpr[13] = floating_out_68.fpr[13];
    in->floating.fpr[14] = floating_out_68.fpr[14];
    in->floating.fpr[15] = floating_out_68.fpr[15];
    in->floating.fpr[16] = floating_out_68.fpr[16];
    in->floating.fpr[17] = floating_out_68.fpr[17];
    in->floating.fpr[18] = floating_out_68.fpr[18];
    in->floating.fpr[19] = floating_out_68.fpr[19];
    in->floating.fpr[20] = value_77;
    in->floating.fpr[22] = value_78;
    in->floating.condition = floating_out_68.condition;
    return returned_68.v0;
}

uint32_t mhx_08855068(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[2]);
    uint32_t value_7 = sp + (16u);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[3]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_12 = value_7 | 0u;
    const uint32_t arguments_10[4] = { in->base.base.registers.a0, value_12, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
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
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x08854f3cu, 0x08855098u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = value_4 + (240u);
    memory->write(memory->context, value_4 + 0x98u, 4u, floating_out_10.fpr[0]);
    uint32_t value_16 = value_13 | 0u;
    const uint32_t arguments_14[4] = { value_16, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
        {
            floating_out_10.fpr[0], floating_out_10.fpr[1], floating_out_10.fpr[2], floating_out_10.fpr[3],
            floating_out_10.fpr[4], floating_out_10.fpr[5], floating_out_10.fpr[6], floating_out_10.fpr[7],
            floating_out_10.fpr[8], floating_out_10.fpr[9], floating_out_10.fpr[10], floating_out_10.fpr[11],
            floating_out_10.fpr[12], floating_out_10.fpr[13], floating_out_10.fpr[14], floating_out_10.fpr[15],
            floating_out_10.fpr[16], floating_out_10.fpr[17], floating_out_10.fpr[18], floating_out_10.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_10.condition,
    };
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x089267d8u, 0x088550a8u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = value_4 | 0u;
    uint32_t value_18 = 0u | 0x72u;
    uint32_t value_20 = value_13 | 0u;
    const uint32_t arguments_18[4] = { value_17, value_18, value_20, returned_14.a3 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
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
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08807928u, 0x088550b8u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    uint32_t value_21 = memory->read(memory->context, value_4 + (204u), 4u);
    memory->write(memory->context, value_21 + 0x20u, 4u, value_5);
    uint32_t value_23 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_24 = value_23;
    uint32_t value_25 = mhx_bits32((float)mhx_signed_word(value_24));
    uint32_t value_26 = 0x40490000u;
    uint32_t value_27 = value_26 | 0xfdbu;
    uint32_t value_28 = value_27;
    uint32_t value_29 = mhx_bits32(mhx_float32(value_25) * mhx_float32(value_28));
    uint32_t value_30 = 0x38000000u;
    uint32_t value_31 = value_30;
    uint32_t value_32 = mhx_bits32(mhx_float32(value_29) * mhx_float32(value_31));
    uint32_t value_33 = 0x43340000u;
    uint32_t value_34 = value_33;
    uint32_t value_35 = mhx_bits32(mhx_float32(value_32) * mhx_float32(value_34));
    uint32_t value_36 = mhx_bits32(mhx_float32(value_35) / mhx_float32(value_28));
    uint32_t value_37 = memory->read(memory->context, value_4 + (204u), 4u);
    uint32_t value_38 = 0x41200000u;
    uint32_t value_39 = 0u | 0x79u;
    uint32_t value_40 = value_7 | 0u;
    uint32_t value_41 = value_38;
    memory->write(memory->context, value_37 + 0x1cu, 4u, value_36);
    uint32_t value_43 = memory->read(memory->context, value_4 + 0x98u, 4u);
    uint32_t value_44 = mhx_bits32(mhx_float32(value_43) / mhx_float32(value_41));
    uint32_t value_45 = memory->read(memory->context, value_4 + (204u), 4u);
    memory->write(memory->context, value_45 + 0x4u, 4u, value_44);
    const uint32_t arguments_45[4] = { value_39, value_40, value_45, value_38 };
    mhx_call_registers returned_45;
    const mhx_floating_registers floating_in_45 = {
        {
            floating_out_18.fpr[0], floating_out_18.fpr[1], floating_out_18.fpr[2], floating_out_18.fpr[3],
            floating_out_18.fpr[4], floating_out_18.fpr[5], floating_out_18.fpr[6], floating_out_18.fpr[7],
            floating_out_18.fpr[8], floating_out_18.fpr[9], floating_out_18.fpr[10], floating_out_18.fpr[11],
            value_44, value_28, value_41, value_34,
            floating_out_18.fpr[16], floating_out_18.fpr[17], floating_out_18.fpr[18], floating_out_18.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_18.condition,
    };
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x0894cf58u, 0x08855124u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
    memory->write(memory->context, value_4 + 0xacu, 4u, returned_45.v0);
    uint32_t value_49 = memory->read(memory->context, returned_45.v0 + (8u), 4u);
    uint32_t value_50 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    memory->write(memory->context, value_4 + 0xa8u, 4u, value_49);
    uint32_t value_52 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, value_4 + 0x120u, 4u, value_50);
    memory->write(memory->context, value_4 + 0x124u, 4u, value_52);
    uint32_t value_55 = 0u;
    memory->write(memory->context, value_4 + 0x128u, 4u, value_55);
    memory->write(memory->context, value_4 + 0x6cu, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_59 = 0u | 0x2fu;
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x31cu, 1u, value_59 & 0xffu);
    uint32_t value_62 = 0x00020000u;
    memory->write(memory->context, value_4 + 0x10u, 4u, value_55);
    uint32_t value_64 = value_4 | 0u;
    uint32_t value_66 = value_62 + (79u);
    const uint32_t arguments_64[4] = { value_64, value_66, returned_45.a2, returned_45.a3 };
    mhx_call_registers returned_64;
    const mhx_floating_registers floating_in_64 = {
        {
            floating_out_45.fpr[0], floating_out_45.fpr[1], floating_out_45.fpr[2], floating_out_45.fpr[3],
            floating_out_45.fpr[4], floating_out_45.fpr[5], floating_out_45.fpr[6], floating_out_45.fpr[7],
            floating_out_45.fpr[8], floating_out_45.fpr[9], floating_out_45.fpr[10], floating_out_45.fpr[11],
            value_55, value_50, floating_out_45.fpr[14], value_52,
            floating_out_45.fpr[16], floating_out_45.fpr[17], floating_out_45.fpr[18], floating_out_45.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_45.condition,
    };
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x08804544u, 0x08855170u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
    uint32_t value_68 = value_4 | 0u;
    const uint32_t arguments_66[4] = { value_68, returned_64.a1, returned_64.a2, returned_64.a3 };
    mhx_call_registers returned_66;
    const mhx_floating_registers floating_in_66 = {
        {
            floating_out_64.fpr[0], floating_out_64.fpr[1], floating_out_64.fpr[2], floating_out_64.fpr[3],
            floating_out_64.fpr[4], floating_out_64.fpr[5], floating_out_64.fpr[6], floating_out_64.fpr[7],
            floating_out_64.fpr[8], floating_out_64.fpr[9], floating_out_64.fpr[10], floating_out_64.fpr[11],
            floating_out_64.fpr[12], floating_out_64.fpr[13], floating_out_64.fpr[14], floating_out_64.fpr[15],
            floating_out_64.fpr[16], floating_out_64.fpr[17], floating_out_64.fpr[18], floating_out_64.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_64.condition,
    };
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x08854c60u, 0x08855178u, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    in->floating.fpr[0] = floating_out_66.fpr[0];
    in->floating.fpr[1] = floating_out_66.fpr[1];
    in->floating.fpr[2] = floating_out_66.fpr[2];
    in->floating.fpr[3] = floating_out_66.fpr[3];
    in->floating.fpr[4] = floating_out_66.fpr[4];
    in->floating.fpr[5] = floating_out_66.fpr[5];
    in->floating.fpr[6] = floating_out_66.fpr[6];
    in->floating.fpr[7] = floating_out_66.fpr[7];
    in->floating.fpr[8] = floating_out_66.fpr[8];
    in->floating.fpr[9] = floating_out_66.fpr[9];
    in->floating.fpr[10] = floating_out_66.fpr[10];
    in->floating.fpr[11] = floating_out_66.fpr[11];
    in->floating.fpr[12] = floating_out_66.fpr[12];
    in->floating.fpr[13] = floating_out_66.fpr[13];
    in->floating.fpr[14] = floating_out_66.fpr[14];
    in->floating.fpr[15] = floating_out_66.fpr[15];
    in->floating.fpr[16] = floating_out_66.fpr[16];
    in->floating.fpr[17] = floating_out_66.fpr[17];
    in->floating.fpr[18] = floating_out_66.fpr[18];
    in->floating.fpr[19] = floating_out_66.fpr[19];
    in->floating.condition = floating_out_66.condition;
    return returned_66.v0;
}

uint32_t mhx_089499cc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = value_3 + (44u);
    uint32_t value_5 = memory->read(memory->context, value_4 + 0x4u, 4u);
    uint32_t value_6 = memory->read(memory->context, value_4 + 0x0u, 4u);
    uint32_t value_7 = value_5;
    uint32_t value_8 = memory->read(memory->context, value_4 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, value_7);
    uint32_t value_10 = value_6;
    uint32_t value_11 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_12 = 0x41c80000u;
    uint32_t value_13 = value_12;
    uint32_t value_14 = mhx_bits32(mhx_float32(value_11) - mhx_float32(value_13));
    memory->write(memory->context, sp + 0x20u, 4u, value_10);
    uint32_t value_16 = value_8;
    memory->write(memory->context, sp + 0x28u, 4u, value_16);
    uint32_t value_18 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = 0x430c0000u;
    memory->write(memory->context, sp + 0x24u, 4u, value_14);
    uint32_t value_21 = value_18 | 0x1u;
    uint32_t value_22 = value_19;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_21 & 0xffffu);
    uint32_t value_24 = 0x41200000u;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    uint32_t value_26 = value_24;
    uint32_t value_27 = value_3 + (804u);
    uint32_t value_28 = sp + (32u);
    uint32_t value_29 = value_3 | 0u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 56u, 4u, in->base.base.ra);
    uint32_t value_33 = value_27 | 0u;
    const uint32_t arguments_31[4] = { value_29, value_33, value_28, value_24 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, value_13, value_26, value_11,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0880b30cu, 0x08949a50u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = value_3 | 0u;
    uint32_t value_35 = value_27 | 0u;
    uint32_t value_36 = 0u | 0x17u;
    uint32_t value_37 = 0u | 0x17u;
    uint32_t value_38 = 0u | 0x17u;
    (void)value_38;
    uint32_t value_40 = 0u | 0x17u;
    (void)value_40;
    const uint32_t arguments_38[4] = { value_34, value_35, value_36, value_37 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
        {
            floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
            floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
            floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
            floating_out_31.fpr[12], floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
            floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0880b414u, 0x08949a6cu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    uint32_t value_42 = value_3 | 0u;
    const uint32_t arguments_40[4] = { value_42, returned_38.a1, returned_38.a2, returned_38.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
            floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
            floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
            floating_out_38.fpr[12], floating_out_38.fpr[13], floating_out_38.fpr[14], floating_out_38.fpr[15],
            floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_38.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0880b9ecu, 0x08949a74u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_43 = 0u | 0x1u;
    uint32_t value_44 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_45 = 0x08000000u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_43 & 0xffu);
    uint32_t value_47 = 0u | 0x1u;
    uint32_t value_49 = value_45 | 0u;
    const uint32_t arguments_47[4] = { value_44, value_47, value_49, returned_40.a3 };
    mhx_call_registers returned_47;
    const mhx_floating_registers floating_in_47 = {
        {
            floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
            floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
            floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
            floating_out_40.fpr[12], floating_out_40.fpr[13], floating_out_40.fpr[14], floating_out_40.fpr[15],
            floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_40.condition,
    };
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x08963e5cu, 0x08949a90u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
    uint32_t value_50 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_51 = 0u | 0x2u;
    uint32_t value_53 = value_45 | 0u;
    const uint32_t arguments_51[4] = { value_50, value_51, value_53, returned_47.a3 };
    mhx_call_registers returned_51;
    const mhx_floating_registers floating_in_51 = {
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
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08963e5cu, 0x08949aa0u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    uint32_t value_54 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_55 = 0u | 0x3u;
    uint32_t value_57 = value_45 | 0u;
    const uint32_t arguments_55[4] = { value_54, value_55, value_57, returned_51.a3 };
    mhx_call_registers returned_55;
    const mhx_floating_registers floating_in_55 = {
        {
            floating_out_51.fpr[0], floating_out_51.fpr[1], floating_out_51.fpr[2], floating_out_51.fpr[3],
            floating_out_51.fpr[4], floating_out_51.fpr[5], floating_out_51.fpr[6], floating_out_51.fpr[7],
            floating_out_51.fpr[8], floating_out_51.fpr[9], floating_out_51.fpr[10], floating_out_51.fpr[11],
            floating_out_51.fpr[12], floating_out_51.fpr[13], floating_out_51.fpr[14], floating_out_51.fpr[15],
            floating_out_51.fpr[16], floating_out_51.fpr[17], floating_out_51.fpr[18], floating_out_51.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_51.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08963e5cu, 0x08949ab0u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_43 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x70u, 4u, 0u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    in->floating.fpr[0] = floating_out_55.fpr[0];
    in->floating.fpr[1] = floating_out_55.fpr[1];
    in->floating.fpr[2] = floating_out_55.fpr[2];
    in->floating.fpr[3] = floating_out_55.fpr[3];
    in->floating.fpr[4] = floating_out_55.fpr[4];
    in->floating.fpr[5] = floating_out_55.fpr[5];
    in->floating.fpr[6] = floating_out_55.fpr[6];
    in->floating.fpr[7] = floating_out_55.fpr[7];
    in->floating.fpr[8] = floating_out_55.fpr[8];
    in->floating.fpr[9] = floating_out_55.fpr[9];
    in->floating.fpr[10] = floating_out_55.fpr[10];
    in->floating.fpr[11] = floating_out_55.fpr[11];
    in->floating.fpr[12] = floating_out_55.fpr[12];
    in->floating.fpr[13] = floating_out_55.fpr[13];
    in->floating.fpr[14] = floating_out_55.fpr[14];
    in->floating.fpr[15] = floating_out_55.fpr[15];
    in->floating.fpr[16] = floating_out_55.fpr[16];
    in->floating.fpr[17] = floating_out_55.fpr[17];
    in->floating.fpr[18] = floating_out_55.fpr[18];
    in->floating.fpr[19] = floating_out_55.fpr[19];
    in->floating.condition = floating_out_55.condition;
    return returned_55.v0;
}

uint32_t mhx_0892e4d0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 56u, 4u, in->base.base.ra);
    uint32_t value_7 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_5[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08806918u, 0x0892e4ecu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, value_7 + 0x6cu, 1u, value_8 & 0xffu);
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_11, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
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
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08806dd4u, 0x0892e4fcu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = value_7 | 0u;
    uint32_t value_13 = 0u | 0u;
    uint32_t value_14 = 0u | 0u;
    uint32_t value_16 = 0u | 0x10u;
    const uint32_t arguments_14[4] = { value_12, value_13, value_14, value_16 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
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
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0880701cu, 0x0892e510u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_18 = value_7 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_14.a1, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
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
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x08807100u, 0x0892e518u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = value_7 + (44u);
    uint32_t value_20 = memory->read(memory->context, value_19 + 0x4u, 4u);
    uint32_t value_21 = memory->read(memory->context, value_19 + 0x0u, 4u);
    uint32_t value_22 = value_20;
    uint32_t value_23 = memory->read(memory->context, value_19 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, value_22);
    uint32_t value_25 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_26 = value_23;
    uint32_t value_27 = 0x41200000u;
    uint32_t value_28 = value_21;
    uint32_t value_29 = value_27;
    memory->write(memory->context, sp + 0x20u, 4u, value_28);
    uint32_t value_31 = mhx_bits32(mhx_float32(value_25) - mhx_float32(value_29));
    memory->write(memory->context, sp + 0x28u, 4u, value_26);
    uint32_t value_33 = ((memory->read(memory->context, value_7 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_34 = 0x41a00000u;
    uint32_t value_35 = value_33 | 0x1u;
    memory->write(memory->context, sp + 0x24u, 4u, value_31);
    uint32_t value_37 = value_34;
    memory->write(memory->context, value_7 + 0x324u, 2u, value_35 & 0xffffu);
    uint32_t value_39 = value_7 + (804u);
    uint32_t value_40 = value_37;
    uint32_t value_41 = sp + (32u);
    uint32_t value_42 = value_7 | 0u;
    uint32_t value_44 = value_39 | 0u;
    const uint32_t arguments_42[4] = { value_42, value_44, value_41, value_34 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
        {
            floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
            floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
            floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
            value_37, value_40, value_29, value_25,
            floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_16.condition,
    };
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x0880b30cu, 0x0892e580u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    uint32_t value_45 = value_7 | 0u;
    uint32_t value_46 = value_39 | 0u;
    uint32_t value_47 = 0u | 0x18u;
    uint32_t value_48 = 0u | 0x18u;
    uint32_t value_49 = 0u | 0x18u;
    (void)value_49;
    uint32_t value_51 = 0u | 0x18u;
    (void)value_51;
    const uint32_t arguments_49[4] = { value_45, value_46, value_47, value_48 };
    mhx_call_registers returned_49;
    const mhx_floating_registers floating_in_49 = {
        {
            floating_out_42.fpr[0], floating_out_42.fpr[1], floating_out_42.fpr[2], floating_out_42.fpr[3],
            floating_out_42.fpr[4], floating_out_42.fpr[5], floating_out_42.fpr[6], floating_out_42.fpr[7],
            floating_out_42.fpr[8], floating_out_42.fpr[9], floating_out_42.fpr[10], floating_out_42.fpr[11],
            floating_out_42.fpr[12], floating_out_42.fpr[13], floating_out_42.fpr[14], floating_out_42.fpr[15],
            floating_out_42.fpr[16], floating_out_42.fpr[17], floating_out_42.fpr[18], floating_out_42.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_42.condition,
    };
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x0880b414u, 0x0892e59cu, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
    memory->write(memory->context, value_7 + 0x24u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_7 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    in->floating.fpr[0] = floating_out_49.fpr[0];
    in->floating.fpr[1] = floating_out_49.fpr[1];
    in->floating.fpr[2] = floating_out_49.fpr[2];
    in->floating.fpr[3] = floating_out_49.fpr[3];
    in->floating.fpr[4] = floating_out_49.fpr[4];
    in->floating.fpr[5] = floating_out_49.fpr[5];
    in->floating.fpr[6] = floating_out_49.fpr[6];
    in->floating.fpr[7] = floating_out_49.fpr[7];
    in->floating.fpr[8] = floating_out_49.fpr[8];
    in->floating.fpr[9] = floating_out_49.fpr[9];
    in->floating.fpr[10] = floating_out_49.fpr[10];
    in->floating.fpr[11] = floating_out_49.fpr[11];
    in->floating.fpr[12] = floating_out_49.fpr[12];
    in->floating.fpr[13] = floating_out_49.fpr[13];
    in->floating.fpr[14] = floating_out_49.fpr[14];
    in->floating.fpr[15] = floating_out_49.fpr[15];
    in->floating.fpr[16] = floating_out_49.fpr[16];
    in->floating.fpr[17] = floating_out_49.fpr[17];
    in->floating.fpr[18] = floating_out_49.fpr[18];
    in->floating.fpr[19] = floating_out_49.fpr[19];
    in->floating.condition = floating_out_49.condition;
    return returned_49.v0;
}

uint32_t mhx_08878010(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    uint32_t value_5 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_7 = 0u | 0x1fu;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    uint32_t value_10 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_7 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_10 & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_16 = value_3 | 0u;
    const uint32_t arguments_14[4] = { value_16, value_7, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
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
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08806918u, 0x08878050u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_14.a1, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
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
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x08806dd4u, 0x08878058u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = value_3 | 0u;
    uint32_t value_20 = 0u | 0u;
    uint32_t value_21 = 0u | 0u;
    uint32_t value_23 = 0u | 0x10u;
    const uint32_t arguments_21[4] = { value_19, value_20, value_21, value_23 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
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
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x0880701cu, 0x0887806cu, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = 0u - 2u;
    uint32_t value_26 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = value_24 & value_25;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_27 & 0xffffu);
    uint32_t value_29 = value_26 & value_25;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_29 & 0xffffu);
    uint32_t value_32 = value_3 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_25, value_26, returned_21.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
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
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08807100u, 0x08878090u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_10 & 0xffu);
    uint32_t value_34 = 0u;
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_34);
    uint32_t value_38 = value_3 | 0u;
    const uint32_t arguments_36[4] = { value_38, returned_30.a1, returned_30.a2, returned_30.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            floating_out_30.fpr[0], floating_out_30.fpr[1], floating_out_30.fpr[2], floating_out_30.fpr[3],
            floating_out_30.fpr[4], floating_out_30.fpr[5], floating_out_30.fpr[6], floating_out_30.fpr[7],
            floating_out_30.fpr[8], floating_out_30.fpr[9], floating_out_30.fpr[10], floating_out_30.fpr[11],
            floating_out_30.fpr[12], floating_out_30.fpr[13], floating_out_30.fpr[14], floating_out_30.fpr[15],
            floating_out_30.fpr[16], floating_out_30.fpr[17], floating_out_30.fpr[18], floating_out_30.fpr[19],
            value_34, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_30.condition,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08878254u, 0x088780a8u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    int take_branch_38 = returned_36.v0 == 0u;
    uint32_t value_40 = 0u | 0x3u;
    if (take_branch_38) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_40 & 0xffu);
        uint32_t value_53 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        in->floating.fpr[0] = floating_out_36.fpr[0];
        in->floating.fpr[1] = floating_out_36.fpr[1];
        in->floating.fpr[2] = floating_out_36.fpr[2];
        in->floating.fpr[3] = floating_out_36.fpr[3];
        in->floating.fpr[4] = floating_out_36.fpr[4];
        in->floating.fpr[5] = floating_out_36.fpr[5];
        in->floating.fpr[6] = floating_out_36.fpr[6];
        in->floating.fpr[7] = floating_out_36.fpr[7];
        in->floating.fpr[8] = floating_out_36.fpr[8];
        in->floating.fpr[9] = floating_out_36.fpr[9];
        in->floating.fpr[10] = floating_out_36.fpr[10];
        in->floating.fpr[11] = floating_out_36.fpr[11];
        in->floating.fpr[12] = floating_out_36.fpr[12];
        in->floating.fpr[13] = floating_out_36.fpr[13];
        in->floating.fpr[14] = floating_out_36.fpr[14];
        in->floating.fpr[15] = floating_out_36.fpr[15];
        in->floating.fpr[16] = floating_out_36.fpr[16];
        in->floating.fpr[17] = floating_out_36.fpr[17];
        in->floating.fpr[18] = floating_out_36.fpr[18];
        in->floating.fpr[19] = floating_out_36.fpr[19];
        in->floating.fpr[20] = value_53;
        in->floating.condition = floating_out_36.condition;
        return returned_36.v0;
    }
    uint32_t value_41 = memory->read(memory->context, value_3 + (172u), 4u);
    uint32_t value_42 = value_34;
    uint32_t value_43 = value_34;
    uint32_t value_44 = 0u | 0u;
    uint32_t value_45 = memory->read(memory->context, value_41 + (196u), 4u);
    uint32_t value_46 = value_34;
    uint32_t value_47 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_49 = 0u | 0x3u;
    const uint32_t arguments_47[4] = { value_47, value_44, value_45, value_49 };
    mhx_call_registers returned_47;
    const mhx_floating_registers floating_in_47 = {
        {
            floating_out_36.fpr[0], floating_out_36.fpr[1], floating_out_36.fpr[2], floating_out_36.fpr[3],
            floating_out_36.fpr[4], floating_out_36.fpr[5], floating_out_36.fpr[6], floating_out_36.fpr[7],
            floating_out_36.fpr[8], floating_out_36.fpr[9], floating_out_36.fpr[10], floating_out_36.fpr[11],
            value_42, value_43, value_46, floating_out_36.fpr[15],
            floating_out_36.fpr[16], floating_out_36.fpr[17], floating_out_36.fpr[18], floating_out_36.fpr[19],
            value_34, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_36.condition,
    };
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x08962dc4u, 0x088780d4u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
    uint32_t value_53 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    in->floating.fpr[0] = floating_out_47.fpr[0];
    in->floating.fpr[1] = floating_out_47.fpr[1];
    in->floating.fpr[2] = floating_out_47.fpr[2];
    in->floating.fpr[3] = floating_out_47.fpr[3];
    in->floating.fpr[4] = floating_out_47.fpr[4];
    in->floating.fpr[5] = floating_out_47.fpr[5];
    in->floating.fpr[6] = floating_out_47.fpr[6];
    in->floating.fpr[7] = floating_out_47.fpr[7];
    in->floating.fpr[8] = floating_out_47.fpr[8];
    in->floating.fpr[9] = floating_out_47.fpr[9];
    in->floating.fpr[10] = floating_out_47.fpr[10];
    in->floating.fpr[11] = floating_out_47.fpr[11];
    in->floating.fpr[12] = floating_out_47.fpr[12];
    in->floating.fpr[13] = floating_out_47.fpr[13];
    in->floating.fpr[14] = floating_out_47.fpr[14];
    in->floating.fpr[15] = floating_out_47.fpr[15];
    in->floating.fpr[16] = floating_out_47.fpr[16];
    in->floating.fpr[17] = floating_out_47.fpr[17];
    in->floating.fpr[18] = floating_out_47.fpr[18];
    in->floating.fpr[19] = floating_out_47.fpr[19];
    in->floating.fpr[20] = value_53;
    in->floating.condition = floating_out_47.condition;
    return returned_47.v0;
}

uint32_t mhx_0893a168(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = value_4 | 0x1u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_5 & 0xffffu);
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = 0u - 5u;
    uint32_t value_9 = value_7 & value_8;
    uint32_t value_10 = 0x41200000u;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    uint32_t value_12 = 0u;
    uint32_t value_13 = value_10;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_9 & 0xffffu);
    uint32_t value_15 = value_12;
    uint32_t value_16 = value_3 + (332u);
    uint32_t value_17 = value_12;
    uint32_t value_18 = 0x40a00000u;
    uint32_t value_19 = value_12;
    uint32_t value_20 = value_3 | 0u;
    uint32_t value_21 = value_12;
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[1]);
    uint32_t value_23 = value_13;
    memory->write(memory->context, sp + 60u, 4u, in->base.base.ra);
    uint32_t value_26 = value_18;
    const uint32_t arguments_24[4] = { value_20, value_16, value_18, in->base.base.registers.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_26, value_23, value_12, value_15,
            value_17, value_19, value_21, in->floating.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880da90u, 0x0893a1d0u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_28 = value_27 | 0x1u;
    uint32_t value_29 = value_13;
    uint32_t value_30 = value_3 + (804u);
    uint32_t value_31 = value_13;
    uint32_t value_32 = value_13;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_28 & 0xffffu);
    uint32_t value_34 = value_3 + (44u);
    uint32_t value_36 = value_3 | 0u;
    const uint32_t arguments_34[4] = { value_36, value_30, value_34, returned_24.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            value_29, value_31, value_32, floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x0880b30cu, 0x0893a1f8u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_38 = value_3 | 0u;
    const uint32_t arguments_36[4] = { value_38, returned_34.a1, returned_34.a2, returned_34.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
            floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
            floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
            floating_out_34.fpr[12], floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
            floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_34.condition,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08806918u, 0x0893a200u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    uint32_t value_40 = value_3 | 0u;
    const uint32_t arguments_38[4] = { value_40, returned_36.a1, returned_36.a2, returned_36.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
        {
            floating_out_36.fpr[0], floating_out_36.fpr[1], floating_out_36.fpr[2], floating_out_36.fpr[3],
            floating_out_36.fpr[4], floating_out_36.fpr[5], floating_out_36.fpr[6], floating_out_36.fpr[7],
            floating_out_36.fpr[8], floating_out_36.fpr[9], floating_out_36.fpr[10], floating_out_36.fpr[11],
            floating_out_36.fpr[12], floating_out_36.fpr[13], floating_out_36.fpr[14], floating_out_36.fpr[15],
            floating_out_36.fpr[16], floating_out_36.fpr[17], floating_out_36.fpr[18], floating_out_36.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_36.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x08806dd4u, 0x0893a208u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    uint32_t value_41 = 0u | 0x1u;
    uint32_t value_42 = value_3 | 0u;
    uint32_t value_43 = 0u | 0x1u;
    uint32_t value_44 = 0u | 0u;
    uint32_t value_46 = 0u | 0x10u;
    const uint32_t arguments_44[4] = { value_42, value_43, value_44, value_46 };
    mhx_call_registers returned_44;
    const mhx_floating_registers floating_in_44 = {
        {
            floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
            floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
            floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
            floating_out_38.fpr[12], floating_out_38.fpr[13], floating_out_38.fpr[14], floating_out_38.fpr[15],
            floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_38.condition,
    };
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0880701cu, 0x0893a220u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    uint32_t value_48 = value_3 | 0u;
    const uint32_t arguments_46[4] = { value_48, returned_44.a1, returned_44.a2, returned_44.a3 };
    mhx_call_registers returned_46;
    const mhx_floating_registers floating_in_46 = {
        {
            floating_out_44.fpr[0], floating_out_44.fpr[1], floating_out_44.fpr[2], floating_out_44.fpr[3],
            floating_out_44.fpr[4], floating_out_44.fpr[5], floating_out_44.fpr[6], floating_out_44.fpr[7],
            floating_out_44.fpr[8], floating_out_44.fpr[9], floating_out_44.fpr[10], floating_out_44.fpr[11],
            floating_out_44.fpr[12], floating_out_44.fpr[13], floating_out_44.fpr[14], floating_out_44.fpr[15],
            floating_out_44.fpr[16], floating_out_44.fpr[17], floating_out_44.fpr[18], floating_out_44.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_44.condition,
    };
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08807100u, 0x0893a228u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_41 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_41 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_52 = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    in->floating.fpr[0] = floating_out_46.fpr[0];
    in->floating.fpr[1] = floating_out_46.fpr[1];
    in->floating.fpr[2] = floating_out_46.fpr[2];
    in->floating.fpr[3] = floating_out_46.fpr[3];
    in->floating.fpr[4] = floating_out_46.fpr[4];
    in->floating.fpr[5] = floating_out_46.fpr[5];
    in->floating.fpr[6] = floating_out_46.fpr[6];
    in->floating.fpr[7] = floating_out_46.fpr[7];
    in->floating.fpr[8] = floating_out_46.fpr[8];
    in->floating.fpr[9] = floating_out_46.fpr[9];
    in->floating.fpr[10] = floating_out_46.fpr[10];
    in->floating.fpr[11] = floating_out_46.fpr[11];
    in->floating.fpr[12] = floating_out_46.fpr[12];
    in->floating.fpr[13] = floating_out_46.fpr[13];
    in->floating.fpr[14] = floating_out_46.fpr[14];
    in->floating.fpr[15] = floating_out_46.fpr[15];
    in->floating.fpr[16] = floating_out_46.fpr[16];
    in->floating.fpr[17] = floating_out_46.fpr[17];
    in->floating.fpr[18] = floating_out_46.fpr[18];
    in->floating.fpr[19] = floating_out_46.fpr[19];
    in->floating.fpr[20] = value_52;
    in->floating.condition = floating_out_46.condition;
    return returned_46.v0;
}

uint32_t mhx_0893a3dc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = value_4 | 0x1u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_5 & 0xffffu);
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = 0u - 5u;
    uint32_t value_9 = value_7 & value_8;
    uint32_t value_10 = 0x41200000u;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    uint32_t value_12 = 0u;
    uint32_t value_13 = value_10;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_9 & 0xffffu);
    uint32_t value_15 = value_12;
    uint32_t value_16 = value_3 + (332u);
    uint32_t value_17 = value_12;
    uint32_t value_18 = 0x40a00000u;
    uint32_t value_19 = value_12;
    uint32_t value_20 = value_3 | 0u;
    uint32_t value_21 = value_12;
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[1]);
    uint32_t value_23 = value_13;
    memory->write(memory->context, sp + 60u, 4u, in->base.base.ra);
    uint32_t value_26 = value_18;
    const uint32_t arguments_24[4] = { value_20, value_16, value_18, in->base.base.registers.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_26, value_23, value_12, value_15,
            value_17, value_19, value_21, in->floating.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880da90u, 0x0893a444u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_28 = value_27 | 0x1u;
    uint32_t value_29 = value_13;
    uint32_t value_30 = value_3 + (804u);
    uint32_t value_31 = value_13;
    uint32_t value_32 = value_13;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_28 & 0xffffu);
    uint32_t value_34 = value_3 + (44u);
    uint32_t value_36 = value_3 | 0u;
    const uint32_t arguments_34[4] = { value_36, value_30, value_34, returned_24.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            value_29, value_31, value_32, floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x0880b30cu, 0x0893a46cu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_38 = value_3 | 0u;
    const uint32_t arguments_36[4] = { value_38, returned_34.a1, returned_34.a2, returned_34.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
            floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
            floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
            floating_out_34.fpr[12], floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
            floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_34.condition,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08806918u, 0x0893a474u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    uint32_t value_40 = value_3 | 0u;
    const uint32_t arguments_38[4] = { value_40, returned_36.a1, returned_36.a2, returned_36.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
        {
            floating_out_36.fpr[0], floating_out_36.fpr[1], floating_out_36.fpr[2], floating_out_36.fpr[3],
            floating_out_36.fpr[4], floating_out_36.fpr[5], floating_out_36.fpr[6], floating_out_36.fpr[7],
            floating_out_36.fpr[8], floating_out_36.fpr[9], floating_out_36.fpr[10], floating_out_36.fpr[11],
            floating_out_36.fpr[12], floating_out_36.fpr[13], floating_out_36.fpr[14], floating_out_36.fpr[15],
            floating_out_36.fpr[16], floating_out_36.fpr[17], floating_out_36.fpr[18], floating_out_36.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_36.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x08806dd4u, 0x0893a47cu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    uint32_t value_41 = 0u | 0x1u;
    uint32_t value_42 = value_3 | 0u;
    uint32_t value_43 = 0u | 0x1u;
    uint32_t value_44 = 0u | 0u;
    uint32_t value_46 = 0u | 0x10u;
    const uint32_t arguments_44[4] = { value_42, value_43, value_44, value_46 };
    mhx_call_registers returned_44;
    const mhx_floating_registers floating_in_44 = {
        {
            floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
            floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
            floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
            floating_out_38.fpr[12], floating_out_38.fpr[13], floating_out_38.fpr[14], floating_out_38.fpr[15],
            floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_38.condition,
    };
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0880701cu, 0x0893a494u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    uint32_t value_48 = value_3 | 0u;
    const uint32_t arguments_46[4] = { value_48, returned_44.a1, returned_44.a2, returned_44.a3 };
    mhx_call_registers returned_46;
    const mhx_floating_registers floating_in_46 = {
        {
            floating_out_44.fpr[0], floating_out_44.fpr[1], floating_out_44.fpr[2], floating_out_44.fpr[3],
            floating_out_44.fpr[4], floating_out_44.fpr[5], floating_out_44.fpr[6], floating_out_44.fpr[7],
            floating_out_44.fpr[8], floating_out_44.fpr[9], floating_out_44.fpr[10], floating_out_44.fpr[11],
            floating_out_44.fpr[12], floating_out_44.fpr[13], floating_out_44.fpr[14], floating_out_44.fpr[15],
            floating_out_44.fpr[16], floating_out_44.fpr[17], floating_out_44.fpr[18], floating_out_44.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_44.condition,
    };
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08807100u, 0x0893a49cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_41 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_41 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_52 = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    in->floating.fpr[0] = floating_out_46.fpr[0];
    in->floating.fpr[1] = floating_out_46.fpr[1];
    in->floating.fpr[2] = floating_out_46.fpr[2];
    in->floating.fpr[3] = floating_out_46.fpr[3];
    in->floating.fpr[4] = floating_out_46.fpr[4];
    in->floating.fpr[5] = floating_out_46.fpr[5];
    in->floating.fpr[6] = floating_out_46.fpr[6];
    in->floating.fpr[7] = floating_out_46.fpr[7];
    in->floating.fpr[8] = floating_out_46.fpr[8];
    in->floating.fpr[9] = floating_out_46.fpr[9];
    in->floating.fpr[10] = floating_out_46.fpr[10];
    in->floating.fpr[11] = floating_out_46.fpr[11];
    in->floating.fpr[12] = floating_out_46.fpr[12];
    in->floating.fpr[13] = floating_out_46.fpr[13];
    in->floating.fpr[14] = floating_out_46.fpr[14];
    in->floating.fpr[15] = floating_out_46.fpr[15];
    in->floating.fpr[16] = floating_out_46.fpr[16];
    in->floating.fpr[17] = floating_out_46.fpr[17];
    in->floating.fpr[18] = floating_out_46.fpr[18];
    in->floating.fpr[19] = floating_out_46.fpr[19];
    in->floating.fpr[20] = value_52;
    in->floating.condition = floating_out_46.condition;
    return returned_46.v0;
}

uint32_t mhx_0893ceb0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = value_4 | 0x1u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_5 & 0xffffu);
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = 0u - 5u;
    uint32_t value_9 = value_7 & value_8;
    uint32_t value_10 = 0x41200000u;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    uint32_t value_12 = 0u;
    uint32_t value_13 = value_10;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_9 & 0xffffu);
    uint32_t value_15 = value_12;
    uint32_t value_16 = value_3 + (332u);
    uint32_t value_17 = value_12;
    uint32_t value_18 = 0x40a00000u;
    uint32_t value_19 = value_12;
    uint32_t value_20 = value_3 | 0u;
    uint32_t value_21 = value_12;
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[1]);
    uint32_t value_23 = value_13;
    memory->write(memory->context, sp + 60u, 4u, in->base.base.ra);
    uint32_t value_26 = value_18;
    const uint32_t arguments_24[4] = { value_20, value_16, value_18, in->base.base.registers.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_26, value_23, value_12, value_15,
            value_17, value_19, value_21, in->floating.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880da90u, 0x0893cf18u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_28 = value_27 | 0x1u;
    uint32_t value_29 = value_13;
    uint32_t value_30 = value_3 + (804u);
    uint32_t value_31 = value_13;
    uint32_t value_32 = value_13;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_28 & 0xffffu);
    uint32_t value_34 = value_3 + (44u);
    uint32_t value_36 = value_3 | 0u;
    const uint32_t arguments_34[4] = { value_36, value_30, value_34, returned_24.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            value_29, value_31, value_32, floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x0880b30cu, 0x0893cf40u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_38 = value_3 | 0u;
    const uint32_t arguments_36[4] = { value_38, returned_34.a1, returned_34.a2, returned_34.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
            floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
            floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
            floating_out_34.fpr[12], floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
            floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_34.condition,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08806918u, 0x0893cf48u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    uint32_t value_40 = value_3 | 0u;
    const uint32_t arguments_38[4] = { value_40, returned_36.a1, returned_36.a2, returned_36.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
        {
            floating_out_36.fpr[0], floating_out_36.fpr[1], floating_out_36.fpr[2], floating_out_36.fpr[3],
            floating_out_36.fpr[4], floating_out_36.fpr[5], floating_out_36.fpr[6], floating_out_36.fpr[7],
            floating_out_36.fpr[8], floating_out_36.fpr[9], floating_out_36.fpr[10], floating_out_36.fpr[11],
            floating_out_36.fpr[12], floating_out_36.fpr[13], floating_out_36.fpr[14], floating_out_36.fpr[15],
            floating_out_36.fpr[16], floating_out_36.fpr[17], floating_out_36.fpr[18], floating_out_36.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_36.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x08806dd4u, 0x0893cf50u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    uint32_t value_41 = 0u | 0x1u;
    uint32_t value_42 = value_3 | 0u;
    uint32_t value_43 = 0u | 0x1u;
    uint32_t value_44 = 0u | 0u;
    uint32_t value_46 = 0u | 0x10u;
    const uint32_t arguments_44[4] = { value_42, value_43, value_44, value_46 };
    mhx_call_registers returned_44;
    const mhx_floating_registers floating_in_44 = {
        {
            floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
            floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
            floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
            floating_out_38.fpr[12], floating_out_38.fpr[13], floating_out_38.fpr[14], floating_out_38.fpr[15],
            floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_38.condition,
    };
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0880701cu, 0x0893cf68u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    uint32_t value_48 = value_3 | 0u;
    const uint32_t arguments_46[4] = { value_48, returned_44.a1, returned_44.a2, returned_44.a3 };
    mhx_call_registers returned_46;
    const mhx_floating_registers floating_in_46 = {
        {
            floating_out_44.fpr[0], floating_out_44.fpr[1], floating_out_44.fpr[2], floating_out_44.fpr[3],
            floating_out_44.fpr[4], floating_out_44.fpr[5], floating_out_44.fpr[6], floating_out_44.fpr[7],
            floating_out_44.fpr[8], floating_out_44.fpr[9], floating_out_44.fpr[10], floating_out_44.fpr[11],
            floating_out_44.fpr[12], floating_out_44.fpr[13], floating_out_44.fpr[14], floating_out_44.fpr[15],
            floating_out_44.fpr[16], floating_out_44.fpr[17], floating_out_44.fpr[18], floating_out_44.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_44.condition,
    };
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08807100u, 0x0893cf70u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_41 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_41 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_52 = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    in->floating.fpr[0] = floating_out_46.fpr[0];
    in->floating.fpr[1] = floating_out_46.fpr[1];
    in->floating.fpr[2] = floating_out_46.fpr[2];
    in->floating.fpr[3] = floating_out_46.fpr[3];
    in->floating.fpr[4] = floating_out_46.fpr[4];
    in->floating.fpr[5] = floating_out_46.fpr[5];
    in->floating.fpr[6] = floating_out_46.fpr[6];
    in->floating.fpr[7] = floating_out_46.fpr[7];
    in->floating.fpr[8] = floating_out_46.fpr[8];
    in->floating.fpr[9] = floating_out_46.fpr[9];
    in->floating.fpr[10] = floating_out_46.fpr[10];
    in->floating.fpr[11] = floating_out_46.fpr[11];
    in->floating.fpr[12] = floating_out_46.fpr[12];
    in->floating.fpr[13] = floating_out_46.fpr[13];
    in->floating.fpr[14] = floating_out_46.fpr[14];
    in->floating.fpr[15] = floating_out_46.fpr[15];
    in->floating.fpr[16] = floating_out_46.fpr[16];
    in->floating.fpr[17] = floating_out_46.fpr[17];
    in->floating.fpr[18] = floating_out_46.fpr[18];
    in->floating.fpr[19] = floating_out_46.fpr[19];
    in->floating.fpr[20] = value_52;
    in->floating.condition = floating_out_46.condition;
    return returned_46.v0;
}

uint32_t mhx_0893d59c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = value_4 | 0x1u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_5 & 0xffffu);
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = 0u - 5u;
    uint32_t value_9 = value_7 & value_8;
    uint32_t value_10 = 0x41200000u;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    uint32_t value_12 = 0u;
    uint32_t value_13 = value_10;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_9 & 0xffffu);
    uint32_t value_15 = value_12;
    uint32_t value_16 = value_3 + (332u);
    uint32_t value_17 = value_12;
    uint32_t value_18 = 0x40a00000u;
    uint32_t value_19 = value_12;
    uint32_t value_20 = value_3 | 0u;
    uint32_t value_21 = value_12;
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[1]);
    uint32_t value_23 = value_13;
    memory->write(memory->context, sp + 60u, 4u, in->base.base.ra);
    uint32_t value_26 = value_18;
    const uint32_t arguments_24[4] = { value_20, value_16, value_18, in->base.base.registers.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_26, value_23, value_12, value_15,
            value_17, value_19, value_21, in->floating.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880da90u, 0x0893d604u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_28 = value_27 | 0x1u;
    uint32_t value_29 = value_13;
    uint32_t value_30 = value_3 + (804u);
    uint32_t value_31 = value_13;
    uint32_t value_32 = value_13;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_28 & 0xffffu);
    uint32_t value_34 = value_3 + (44u);
    uint32_t value_36 = value_3 | 0u;
    const uint32_t arguments_34[4] = { value_36, value_30, value_34, returned_24.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            value_29, value_31, value_32, floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x0880b30cu, 0x0893d62cu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_38 = value_3 | 0u;
    const uint32_t arguments_36[4] = { value_38, returned_34.a1, returned_34.a2, returned_34.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
            floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
            floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
            floating_out_34.fpr[12], floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
            floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_34.condition,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08806918u, 0x0893d634u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    uint32_t value_40 = value_3 | 0u;
    const uint32_t arguments_38[4] = { value_40, returned_36.a1, returned_36.a2, returned_36.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
        {
            floating_out_36.fpr[0], floating_out_36.fpr[1], floating_out_36.fpr[2], floating_out_36.fpr[3],
            floating_out_36.fpr[4], floating_out_36.fpr[5], floating_out_36.fpr[6], floating_out_36.fpr[7],
            floating_out_36.fpr[8], floating_out_36.fpr[9], floating_out_36.fpr[10], floating_out_36.fpr[11],
            floating_out_36.fpr[12], floating_out_36.fpr[13], floating_out_36.fpr[14], floating_out_36.fpr[15],
            floating_out_36.fpr[16], floating_out_36.fpr[17], floating_out_36.fpr[18], floating_out_36.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_36.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x08806dd4u, 0x0893d63cu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    uint32_t value_41 = 0u | 0x1u;
    uint32_t value_42 = value_3 | 0u;
    uint32_t value_43 = 0u | 0x1u;
    uint32_t value_44 = 0u | 0u;
    uint32_t value_46 = 0u | 0x10u;
    const uint32_t arguments_44[4] = { value_42, value_43, value_44, value_46 };
    mhx_call_registers returned_44;
    const mhx_floating_registers floating_in_44 = {
        {
            floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
            floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
            floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
            floating_out_38.fpr[12], floating_out_38.fpr[13], floating_out_38.fpr[14], floating_out_38.fpr[15],
            floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_38.condition,
    };
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0880701cu, 0x0893d654u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    uint32_t value_48 = value_3 | 0u;
    const uint32_t arguments_46[4] = { value_48, returned_44.a1, returned_44.a2, returned_44.a3 };
    mhx_call_registers returned_46;
    const mhx_floating_registers floating_in_46 = {
        {
            floating_out_44.fpr[0], floating_out_44.fpr[1], floating_out_44.fpr[2], floating_out_44.fpr[3],
            floating_out_44.fpr[4], floating_out_44.fpr[5], floating_out_44.fpr[6], floating_out_44.fpr[7],
            floating_out_44.fpr[8], floating_out_44.fpr[9], floating_out_44.fpr[10], floating_out_44.fpr[11],
            floating_out_44.fpr[12], floating_out_44.fpr[13], floating_out_44.fpr[14], floating_out_44.fpr[15],
            floating_out_44.fpr[16], floating_out_44.fpr[17], floating_out_44.fpr[18], floating_out_44.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_44.condition,
    };
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08807100u, 0x0893d65cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_41 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_41 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_52 = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    in->floating.fpr[0] = floating_out_46.fpr[0];
    in->floating.fpr[1] = floating_out_46.fpr[1];
    in->floating.fpr[2] = floating_out_46.fpr[2];
    in->floating.fpr[3] = floating_out_46.fpr[3];
    in->floating.fpr[4] = floating_out_46.fpr[4];
    in->floating.fpr[5] = floating_out_46.fpr[5];
    in->floating.fpr[6] = floating_out_46.fpr[6];
    in->floating.fpr[7] = floating_out_46.fpr[7];
    in->floating.fpr[8] = floating_out_46.fpr[8];
    in->floating.fpr[9] = floating_out_46.fpr[9];
    in->floating.fpr[10] = floating_out_46.fpr[10];
    in->floating.fpr[11] = floating_out_46.fpr[11];
    in->floating.fpr[12] = floating_out_46.fpr[12];
    in->floating.fpr[13] = floating_out_46.fpr[13];
    in->floating.fpr[14] = floating_out_46.fpr[14];
    in->floating.fpr[15] = floating_out_46.fpr[15];
    in->floating.fpr[16] = floating_out_46.fpr[16];
    in->floating.fpr[17] = floating_out_46.fpr[17];
    in->floating.fpr[18] = floating_out_46.fpr[18];
    in->floating.fpr[19] = floating_out_46.fpr[19];
    in->floating.fpr[20] = value_52;
    in->floating.condition = floating_out_46.condition;
    return returned_46.v0;
}

uint32_t mhx_088a9ce8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0x87u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_7 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_7 & 0xffu);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_13 = value_3 | 0u;
    const uint32_t arguments_11[4] = { value_13, value_5, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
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
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x08806918u, 0x088a9d1cu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_15 = value_3 | 0u;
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
    environment->call(memory->context, 0x08806dd4u, 0x088a9d24u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = 0u | 0x1u;
    uint32_t value_17 = value_3 | 0u;
    uint32_t value_18 = 0u | 0x3u;
    uint32_t value_19 = 0u | 0x1u;
    uint32_t value_21 = 0u | 0x10u;
    const uint32_t arguments_19[4] = { value_17, value_18, value_19, value_21 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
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
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880701cu, 0x088a9d3cu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_23 = value_3 | 0u;
    const uint32_t arguments_21[4] = { value_23, returned_19.a1, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
        {
            floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
            floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
            floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
            floating_out_19.fpr[12], floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
            floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_19.condition,
    };
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08807100u, 0x088a9d44u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = 0x3f4c0000u;
    uint32_t value_25 = value_24 | 0xcccdu;
    memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
    uint32_t value_27 = value_25;
    memory->write(memory->context, sp + 0x20u, 4u, value_27);
    uint32_t value_29 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, value_27);
    memory->write(memory->context, sp + 0x28u, 4u, value_27);
    uint32_t value_33 = sp + (32u);
    const uint32_t arguments_31[4] = { value_29, value_33, returned_21.a2, returned_21.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_21.fpr[0], floating_out_21.fpr[1], floating_out_21.fpr[2], floating_out_21.fpr[3],
            floating_out_21.fpr[4], floating_out_21.fpr[5], floating_out_21.fpr[6], floating_out_21.fpr[7],
            floating_out_21.fpr[8], floating_out_21.fpr[9], floating_out_21.fpr[10], floating_out_21.fpr[11],
            value_27, floating_out_21.fpr[13], floating_out_21.fpr[14], floating_out_21.fpr[15],
            floating_out_21.fpr[16], floating_out_21.fpr[17], floating_out_21.fpr[18], floating_out_21.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_21.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x08963ef0u, 0x088a9d6cu, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = memory->read(memory->context, value_3 + (112u), 4u);
    uint32_t value_35 = 0u;
    uint32_t value_36 = memory->read(memory->context, value_34 + (196u), 4u);
    uint32_t value_37 = value_35;
    uint32_t value_38 = 0u | 0u;
    uint32_t value_39 = value_35;
    uint32_t value_40 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_42 = 0u | 0xdu;
    const uint32_t arguments_40[4] = { value_40, value_38, value_36, value_42 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
            floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
            floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
            value_35, value_37, value_39, floating_out_31.fpr[15],
            floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08962dc4u, 0x088a9d90u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_43 = 0u | 0xffu;
    memory->write(memory->context, value_3 + 0x78u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x7cu, 1u, value_43 & 0xffu);
    memory->write(memory->context, value_3 + 0x80u, 4u, 0u);
    uint32_t value_47 = 0x41100000u;
    uint32_t value_48 = value_47;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_16 & 0xffu);
    memory->write(memory->context, value_3 + 0x14u, 4u, value_48);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    in->floating.fpr[0] = floating_out_40.fpr[0];
    in->floating.fpr[1] = floating_out_40.fpr[1];
    in->floating.fpr[2] = floating_out_40.fpr[2];
    in->floating.fpr[3] = floating_out_40.fpr[3];
    in->floating.fpr[4] = floating_out_40.fpr[4];
    in->floating.fpr[5] = floating_out_40.fpr[5];
    in->floating.fpr[6] = floating_out_40.fpr[6];
    in->floating.fpr[7] = floating_out_40.fpr[7];
    in->floating.fpr[8] = floating_out_40.fpr[8];
    in->floating.fpr[9] = floating_out_40.fpr[9];
    in->floating.fpr[10] = floating_out_40.fpr[10];
    in->floating.fpr[11] = floating_out_40.fpr[11];
    in->floating.fpr[12] = value_48;
    in->floating.fpr[13] = floating_out_40.fpr[13];
    in->floating.fpr[14] = floating_out_40.fpr[14];
    in->floating.fpr[15] = floating_out_40.fpr[15];
    in->floating.fpr[16] = floating_out_40.fpr[16];
    in->floating.fpr[17] = floating_out_40.fpr[17];
    in->floating.fpr[18] = floating_out_40.fpr[18];
    in->floating.fpr[19] = floating_out_40.fpr[19];
    in->floating.condition = floating_out_40.condition;
    return returned_40.v0;
}

uint32_t mhx_088f669c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_4;
    const mhx_floating_registers floating_in_4 = {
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
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x088044b4u, 0x088f66b4u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    uint32_t value_7 = memory->read(memory->context, value_6 + 0x30u, 4u);
    uint32_t value_8 = 0x42340000u;
    uint32_t value_9 = value_8;
    uint32_t value_10 = memory->read(memory->context, value_6 + 0x2cu, 4u);
    uint32_t value_11 = mhx_bits32(mhx_float32(value_7) - mhx_float32(value_9));
    uint32_t value_12 = ((memory->read(memory->context, value_6 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = 0u;
    memory->write(memory->context, sp + 0x20u, 4u, value_10);
    memory->write(memory->context, sp + 0x28u, 4u, value_13);
    uint32_t value_16 = 0x41a00000u;
    memory->write(memory->context, sp + 0x24u, 4u, value_11);
    uint32_t value_18 = value_16;
    uint32_t value_19 = 0x42dc0000u;
    uint32_t value_20 = value_19;
    uint32_t value_21 = value_12 | 0x1u;
    uint32_t value_22 = 0x41200000u;
    memory->write(memory->context, value_6 + 0x324u, 2u, value_21 & 0xffffu);
    uint32_t value_24 = value_22;
    uint32_t value_25 = value_6 + (804u);
    uint32_t value_26 = sp + (32u);
    uint32_t value_28 = value_6 | 0u;
    const uint32_t arguments_26[4] = { value_28, value_25, value_26, value_22 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            floating_out_4.fpr[0], floating_out_4.fpr[1], floating_out_4.fpr[2], floating_out_4.fpr[3],
            floating_out_4.fpr[4], floating_out_4.fpr[5], floating_out_4.fpr[6], floating_out_4.fpr[7],
            floating_out_4.fpr[8], floating_out_4.fpr[9], floating_out_4.fpr[10], floating_out_4.fpr[11],
            value_18, value_20, value_24, value_10,
            floating_out_4.fpr[16], floating_out_4.fpr[17], floating_out_4.fpr[18], floating_out_4.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_4.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0880b30cu, 0x088f670cu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = (memory->read(memory->context, value_6 + (106u), 1u) & 0xffu);
    uint32_t value_30 = 0u | 0x1u;
    int take_branch_30 = value_29 != value_30;
    uint32_t value_32 = value_6 | 0u;
    if (take_branch_30) {
        uint32_t value_39 = 0u | 0xbu;
        const uint32_t arguments_37[4] = { value_32, value_39, returned_26.a2, returned_26.a3 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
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
        mhx_floating_return floating_out_37;
        environment->call(memory->context, 0x0880b78cu, 0x088f6738u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        uint32_t value_41 = value_6 | 0u;
        const uint32_t arguments_39[4] = { value_41, returned_37.a1, returned_37.a2, returned_37.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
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
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x0880b9ecu, 0x088f6740u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = 0u | 0x1u;
        uint32_t value_43 = memory->read(memory->context, value_6 + (196u), 4u);
        memory->write(memory->context, value_6 + 0x6cu, 1u, value_42 & 0xffu);
        memory->write(memory->context, value_6 + 0x78u, 4u, value_42);
        uint32_t value_46 = 0u | 0x2u;
        uint32_t value_48 = 0x08000000u;
        const uint32_t arguments_46[4] = { value_43, value_46, value_48, returned_39.a3 };
        mhx_call_registers returned_46;
        const mhx_floating_registers floating_in_46 = {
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
        mhx_floating_return floating_out_46;
        environment->call(memory->context, 0x08963e5cu, 0x088f675cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
        memory->write(memory->context, value_6 + 0x24u, 1u, value_42 & 0xffu);
        memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        in->floating.fpr[0] = floating_out_46.fpr[0];
        in->floating.fpr[1] = floating_out_46.fpr[1];
        in->floating.fpr[2] = floating_out_46.fpr[2];
        in->floating.fpr[3] = floating_out_46.fpr[3];
        in->floating.fpr[4] = floating_out_46.fpr[4];
        in->floating.fpr[5] = floating_out_46.fpr[5];
        in->floating.fpr[6] = floating_out_46.fpr[6];
        in->floating.fpr[7] = floating_out_46.fpr[7];
        in->floating.fpr[8] = floating_out_46.fpr[8];
        in->floating.fpr[9] = floating_out_46.fpr[9];
        in->floating.fpr[10] = floating_out_46.fpr[10];
        in->floating.fpr[11] = floating_out_46.fpr[11];
        in->floating.fpr[12] = floating_out_46.fpr[12];
        in->floating.fpr[13] = floating_out_46.fpr[13];
        in->floating.fpr[14] = floating_out_46.fpr[14];
        in->floating.fpr[15] = floating_out_46.fpr[15];
        in->floating.fpr[16] = floating_out_46.fpr[16];
        in->floating.fpr[17] = floating_out_46.fpr[17];
        in->floating.fpr[18] = floating_out_46.fpr[18];
        in->floating.fpr[19] = floating_out_46.fpr[19];
        in->floating.condition = floating_out_46.condition;
        return returned_46.v0;
    }
    uint32_t value_33 = value_6 | 0u;
    uint32_t value_35 = 0u | 0x7u;
    const uint32_t arguments_33[4] = { value_33, value_35, returned_26.a2, returned_26.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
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
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0880b78cu, 0x088f6728u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_41 = value_6 | 0u;
    const uint32_t arguments_39[4] = { value_41, returned_33.a1, returned_33.a2, returned_33.a3 };
    mhx_call_registers returned_39;
    const mhx_floating_registers floating_in_39 = {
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
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x0880b9ecu, 0x088f6740u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_42 = 0u | 0x1u;
    uint32_t value_43 = memory->read(memory->context, value_6 + (196u), 4u);
    memory->write(memory->context, value_6 + 0x6cu, 1u, value_42 & 0xffu);
    memory->write(memory->context, value_6 + 0x78u, 4u, value_42);
    uint32_t value_46 = 0u | 0x2u;
    uint32_t value_48 = 0x08000000u;
    const uint32_t arguments_46[4] = { value_43, value_46, value_48, returned_39.a3 };
    mhx_call_registers returned_46;
    const mhx_floating_registers floating_in_46 = {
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
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08963e5cu, 0x088f675cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    memory->write(memory->context, value_6 + 0x24u, 1u, value_42 & 0xffu);
    memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    in->floating.fpr[0] = floating_out_46.fpr[0];
    in->floating.fpr[1] = floating_out_46.fpr[1];
    in->floating.fpr[2] = floating_out_46.fpr[2];
    in->floating.fpr[3] = floating_out_46.fpr[3];
    in->floating.fpr[4] = floating_out_46.fpr[4];
    in->floating.fpr[5] = floating_out_46.fpr[5];
    in->floating.fpr[6] = floating_out_46.fpr[6];
    in->floating.fpr[7] = floating_out_46.fpr[7];
    in->floating.fpr[8] = floating_out_46.fpr[8];
    in->floating.fpr[9] = floating_out_46.fpr[9];
    in->floating.fpr[10] = floating_out_46.fpr[10];
    in->floating.fpr[11] = floating_out_46.fpr[11];
    in->floating.fpr[12] = floating_out_46.fpr[12];
    in->floating.fpr[13] = floating_out_46.fpr[13];
    in->floating.fpr[14] = floating_out_46.fpr[14];
    in->floating.fpr[15] = floating_out_46.fpr[15];
    in->floating.fpr[16] = floating_out_46.fpr[16];
    in->floating.fpr[17] = floating_out_46.fpr[17];
    in->floating.fpr[18] = floating_out_46.fpr[18];
    in->floating.fpr[19] = floating_out_46.fpr[19];
    in->floating.condition = floating_out_46.condition;
    return returned_46.v0;
}

uint32_t mhx_08853a90(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 0x2cu, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 56u, 4u, in->base.base.ra);
    uint32_t value_8 = 0u | 0x3906u;
    const uint32_t arguments_6[4] = { in->base.base.registers.a0, value_8, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08806a34u, 0x08853ab0u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_11 = 0u | 0x3u;
    const uint32_t arguments_9[4] = { value_9, value_11, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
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
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08960420u, 0x08853abcu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = 0x3f330000u;
    uint32_t value_13 = value_12 | 0x3333u;
    uint32_t value_14 = value_13;
    uint32_t value_15 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, value_14);
    uint32_t value_17 = sp + (32u);
    memory->write(memory->context, sp + 0x24u, 4u, value_14);
    memory->write(memory->context, sp + 0x28u, 4u, value_14);
    const uint32_t arguments_18[4] = { value_15, value_17, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
        {
            floating_out_9.fpr[0], floating_out_9.fpr[1], floating_out_9.fpr[2], floating_out_9.fpr[3],
            floating_out_9.fpr[4], floating_out_9.fpr[5], floating_out_9.fpr[6], floating_out_9.fpr[7],
            floating_out_9.fpr[8], floating_out_9.fpr[9], floating_out_9.fpr[10], floating_out_9.fpr[11],
            value_14, floating_out_9.fpr[13], floating_out_9.fpr[14], floating_out_9.fpr[15],
            floating_out_9.fpr[16], floating_out_9.fpr[17], floating_out_9.fpr[18], floating_out_9.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_9.condition,
    };
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08963ef0u, 0x08853ae0u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    uint32_t value_21 = 0u | 0x1u;
    uint32_t value_22 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_21 & 0xffu);
    uint32_t value_24 = 0u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_21 & 0xffu);
    uint32_t value_26 = value_22 | 0x1u;
    uint32_t value_27 = 0x41000000u;
    uint32_t value_28 = value_24;
    uint32_t value_29 = value_24;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_26 & 0xffffu);
    uint32_t value_31 = value_24;
    uint32_t value_32 = value_3 + (708u);
    uint32_t value_33 = value_27;
    uint32_t value_35 = value_3 | 0u;
    const uint32_t arguments_33[4] = { value_35, value_32, value_27, returned_18.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            floating_out_18.fpr[0], floating_out_18.fpr[1], floating_out_18.fpr[2], floating_out_18.fpr[3],
            floating_out_18.fpr[4], floating_out_18.fpr[5], floating_out_18.fpr[6], floating_out_18.fpr[7],
            floating_out_18.fpr[8], floating_out_18.fpr[9], floating_out_18.fpr[10], floating_out_18.fpr[11],
            value_33, value_28, value_29, value_31,
            floating_out_18.fpr[16], floating_out_18.fpr[17], floating_out_18.fpr[18], floating_out_18.fpr[19],
            value_24, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_18.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0880dbc0u, 0x08853b1cu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_21 & 0xffffu);
    uint32_t value_37 = 0u | 0x35u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_21 & 0xffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_37 & 0xffu);
    uint32_t value_40 = 0x40600000u;
    uint32_t value_41 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_42 = value_40;
    uint32_t value_44 = value_3 + (68u);
    const uint32_t arguments_42[4] = { value_41, value_44, value_40, returned_33.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
        {
            floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
            floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
            floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
            value_42, floating_out_33.fpr[13], floating_out_33.fpr[14], floating_out_33.fpr[15],
            floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
            value_24, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_33.condition,
    };
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x08926514u, 0x08853b40u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    memory->write(memory->context, value_3 + 0x1cu, 4u, value_24);
    uint32_t value_47 = value_3 | 0u;
    const uint32_t arguments_45[4] = { value_47, returned_42.a1, returned_42.a2, returned_42.a3 };
    mhx_call_registers returned_45;
    const mhx_floating_registers floating_in_45 = {
        {
            floating_out_42.fpr[0], floating_out_42.fpr[1], floating_out_42.fpr[2], floating_out_42.fpr[3],
            floating_out_42.fpr[4], floating_out_42.fpr[5], floating_out_42.fpr[6], floating_out_42.fpr[7],
            floating_out_42.fpr[8], floating_out_42.fpr[9], floating_out_42.fpr[10], floating_out_42.fpr[11],
            floating_out_42.fpr[12], floating_out_42.fpr[13], floating_out_42.fpr[14], floating_out_42.fpr[15],
            floating_out_42.fpr[16], floating_out_42.fpr[17], floating_out_42.fpr[18], floating_out_42.fpr[19],
            value_24, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_42.condition,
    };
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x08853b64u, 0x08853b4cu, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
    uint32_t value_48 = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    in->floating.fpr[0] = floating_out_45.fpr[0];
    in->floating.fpr[1] = floating_out_45.fpr[1];
    in->floating.fpr[2] = floating_out_45.fpr[2];
    in->floating.fpr[3] = floating_out_45.fpr[3];
    in->floating.fpr[4] = floating_out_45.fpr[4];
    in->floating.fpr[5] = floating_out_45.fpr[5];
    in->floating.fpr[6] = floating_out_45.fpr[6];
    in->floating.fpr[7] = floating_out_45.fpr[7];
    in->floating.fpr[8] = floating_out_45.fpr[8];
    in->floating.fpr[9] = floating_out_45.fpr[9];
    in->floating.fpr[10] = floating_out_45.fpr[10];
    in->floating.fpr[11] = floating_out_45.fpr[11];
    in->floating.fpr[12] = floating_out_45.fpr[12];
    in->floating.fpr[13] = floating_out_45.fpr[13];
    in->floating.fpr[14] = floating_out_45.fpr[14];
    in->floating.fpr[15] = floating_out_45.fpr[15];
    in->floating.fpr[16] = floating_out_45.fpr[16];
    in->floating.fpr[17] = floating_out_45.fpr[17];
    in->floating.fpr[18] = floating_out_45.fpr[18];
    in->floating.fpr[19] = floating_out_45.fpr[19];
    in->floating.fpr[20] = value_48;
    in->floating.condition = floating_out_45.condition;
    return returned_45.v0;
}

uint32_t mhx_0887ccd4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 64u, 4u, in->base.base.ra);
    int take_branch_7 = value_4 == 0u;
    uint32_t value_9 = sp + (16u);
    if (take_branch_7) {
        uint32_t value_19 = value_9 | 0u;
        uint32_t value_21 = value_3 | 0u;
        const uint32_t arguments_19[4] = { value_19, value_21, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_19;
        const mhx_floating_registers floating_in_19 = {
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
        mhx_floating_return floating_out_19;
        environment->call(memory->context, 0x08805928u, 0x0887cd28u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        uint32_t value_22 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_23 = 0u | 0u;
        uint32_t value_25 = value_9 | 0u;
        const uint32_t arguments_23[4] = { value_23, value_25, value_22, returned_19.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
                floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
                floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
                floating_out_19.fpr[12], floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
                floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_19.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, 0x08952de8u, 0x0887cd38u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = sp + (28u);
        uint32_t value_27 = value_26 | 0u;
        uint32_t value_29 = value_3 | 0u;
        const uint32_t arguments_27[4] = { value_27, value_29, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_27;
        const mhx_floating_registers floating_in_27 = {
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
        mhx_floating_return floating_out_27;
        environment->call(memory->context, 0x08805928u, 0x0887cd48u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = value_26 | 0u;
        uint32_t value_31 = 0u | 0x3u;
        uint32_t value_33 = 0u | 0x3u;
        const uint32_t arguments_31[4] = { value_30, value_33, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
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
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x08946f10u, 0x0887cd58u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_34 = sp + (40u);
        uint32_t value_35 = value_34 | 0u;
        uint32_t value_37 = value_3 | 0u;
        const uint32_t arguments_35[4] = { value_35, value_37, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
            {
                floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
                floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
                floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
                floating_out_31.fpr[12], floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
                floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_31.condition,
        };
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x08805928u, 0x0887cd68u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        uint32_t value_38 = 0x3f000000u;
        uint32_t value_39 = value_34 | 0u;
        uint32_t value_40 = value_38;
        uint32_t value_42 = 0u | 0x5u;
        const uint32_t arguments_40[4] = { value_39, value_42, value_38, returned_35.a3 };
        mhx_call_registers returned_40;
        const mhx_floating_registers floating_in_40 = {
            {
                floating_out_35.fpr[0], floating_out_35.fpr[1], floating_out_35.fpr[2], floating_out_35.fpr[3],
                floating_out_35.fpr[4], floating_out_35.fpr[5], floating_out_35.fpr[6], floating_out_35.fpr[7],
                floating_out_35.fpr[8], floating_out_35.fpr[9], floating_out_35.fpr[10], floating_out_35.fpr[11],
                value_40, floating_out_35.fpr[13], floating_out_35.fpr[14], floating_out_35.fpr[15],
                floating_out_35.fpr[16], floating_out_35.fpr[17], floating_out_35.fpr[18], floating_out_35.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_35.condition,
        };
        mhx_floating_return floating_out_40;
        environment->call(memory->context, 0x08952f40u, 0x0887cd7cu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
        memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        in->floating.fpr[0] = floating_out_40.fpr[0];
        in->floating.fpr[1] = floating_out_40.fpr[1];
        in->floating.fpr[2] = floating_out_40.fpr[2];
        in->floating.fpr[3] = floating_out_40.fpr[3];
        in->floating.fpr[4] = floating_out_40.fpr[4];
        in->floating.fpr[5] = floating_out_40.fpr[5];
        in->floating.fpr[6] = floating_out_40.fpr[6];
        in->floating.fpr[7] = floating_out_40.fpr[7];
        in->floating.fpr[8] = floating_out_40.fpr[8];
        in->floating.fpr[9] = floating_out_40.fpr[9];
        in->floating.fpr[10] = floating_out_40.fpr[10];
        in->floating.fpr[11] = floating_out_40.fpr[11];
        in->floating.fpr[12] = floating_out_40.fpr[12];
        in->floating.fpr[13] = floating_out_40.fpr[13];
        in->floating.fpr[14] = floating_out_40.fpr[14];
        in->floating.fpr[15] = floating_out_40.fpr[15];
        in->floating.fpr[16] = floating_out_40.fpr[16];
        in->floating.fpr[17] = floating_out_40.fpr[17];
        in->floating.fpr[18] = floating_out_40.fpr[18];
        in->floating.fpr[19] = floating_out_40.fpr[19];
        in->floating.condition = floating_out_40.condition;
        return returned_40.v0;
    }
    uint32_t value_10 = memory->read(memory->context, value_4 + (8u), 4u);
    uint32_t value_11 = memory->read(memory->context, value_3 + (116u), 4u);
    int take_branch_11 = value_10 != value_11;
    uint32_t value_13 = sp + (16u);
    if (take_branch_11) {
        uint32_t value_19 = value_13 | 0u;
        uint32_t value_21 = value_3 | 0u;
        const uint32_t arguments_19[4] = { value_19, value_21, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_19;
        const mhx_floating_registers floating_in_19 = {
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
        mhx_floating_return floating_out_19;
        environment->call(memory->context, 0x08805928u, 0x0887cd28u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        uint32_t value_22 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_23 = 0u | 0u;
        uint32_t value_25 = value_13 | 0u;
        const uint32_t arguments_23[4] = { value_23, value_25, value_22, returned_19.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
                floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
                floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
                floating_out_19.fpr[12], floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
                floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_19.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, 0x08952de8u, 0x0887cd38u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = sp + (28u);
        uint32_t value_27 = value_26 | 0u;
        uint32_t value_29 = value_3 | 0u;
        const uint32_t arguments_27[4] = { value_27, value_29, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_27;
        const mhx_floating_registers floating_in_27 = {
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
        mhx_floating_return floating_out_27;
        environment->call(memory->context, 0x08805928u, 0x0887cd48u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = value_26 | 0u;
        uint32_t value_31 = 0u | 0x3u;
        uint32_t value_33 = 0u | 0x3u;
        const uint32_t arguments_31[4] = { value_30, value_33, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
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
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x08946f10u, 0x0887cd58u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_34 = sp + (40u);
        uint32_t value_35 = value_34 | 0u;
        uint32_t value_37 = value_3 | 0u;
        const uint32_t arguments_35[4] = { value_35, value_37, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
            {
                floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
                floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
                floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
                floating_out_31.fpr[12], floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
                floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_31.condition,
        };
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x08805928u, 0x0887cd68u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        uint32_t value_38 = 0x3f000000u;
        uint32_t value_39 = value_34 | 0u;
        uint32_t value_40 = value_38;
        uint32_t value_42 = 0u | 0x5u;
        const uint32_t arguments_40[4] = { value_39, value_42, value_38, returned_35.a3 };
        mhx_call_registers returned_40;
        const mhx_floating_registers floating_in_40 = {
            {
                floating_out_35.fpr[0], floating_out_35.fpr[1], floating_out_35.fpr[2], floating_out_35.fpr[3],
                floating_out_35.fpr[4], floating_out_35.fpr[5], floating_out_35.fpr[6], floating_out_35.fpr[7],
                floating_out_35.fpr[8], floating_out_35.fpr[9], floating_out_35.fpr[10], floating_out_35.fpr[11],
                value_40, floating_out_35.fpr[13], floating_out_35.fpr[14], floating_out_35.fpr[15],
                floating_out_35.fpr[16], floating_out_35.fpr[17], floating_out_35.fpr[18], floating_out_35.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_35.condition,
        };
        mhx_floating_return floating_out_40;
        environment->call(memory->context, 0x08952f40u, 0x0887cd7cu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
        memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        in->floating.fpr[0] = floating_out_40.fpr[0];
        in->floating.fpr[1] = floating_out_40.fpr[1];
        in->floating.fpr[2] = floating_out_40.fpr[2];
        in->floating.fpr[3] = floating_out_40.fpr[3];
        in->floating.fpr[4] = floating_out_40.fpr[4];
        in->floating.fpr[5] = floating_out_40.fpr[5];
        in->floating.fpr[6] = floating_out_40.fpr[6];
        in->floating.fpr[7] = floating_out_40.fpr[7];
        in->floating.fpr[8] = floating_out_40.fpr[8];
        in->floating.fpr[9] = floating_out_40.fpr[9];
        in->floating.fpr[10] = floating_out_40.fpr[10];
        in->floating.fpr[11] = floating_out_40.fpr[11];
        in->floating.fpr[12] = floating_out_40.fpr[12];
        in->floating.fpr[13] = floating_out_40.fpr[13];
        in->floating.fpr[14] = floating_out_40.fpr[14];
        in->floating.fpr[15] = floating_out_40.fpr[15];
        in->floating.fpr[16] = floating_out_40.fpr[16];
        in->floating.fpr[17] = floating_out_40.fpr[17];
        in->floating.fpr[18] = floating_out_40.fpr[18];
        in->floating.fpr[19] = floating_out_40.fpr[19];
        in->floating.condition = floating_out_40.condition;
        return returned_40.v0;
    }
    uint32_t value_14 = ((memory->read(memory->context, value_4 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = 0u - 2u;
    uint32_t value_16 = value_14 & value_15;
    memory->write(memory->context, value_4 + 0x324u, 2u, value_16 & 0xffffu);
    uint32_t value_18 = sp + (16u);
    uint32_t value_19 = value_18 | 0u;
    uint32_t value_21 = value_3 | 0u;
    const uint32_t arguments_19[4] = { value_19, value_21, value_15, in->base.base.registers.a3 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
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
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08805928u, 0x0887cd28u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_22 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_23 = 0u | 0u;
    uint32_t value_25 = value_18 | 0u;
    const uint32_t arguments_23[4] = { value_23, value_25, value_22, returned_19.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
            floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
            floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
            floating_out_19.fpr[12], floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
            floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_19.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08952de8u, 0x0887cd38u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = sp + (28u);
    uint32_t value_27 = value_26 | 0u;
    uint32_t value_29 = value_3 | 0u;
    const uint32_t arguments_27[4] = { value_27, value_29, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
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
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08805928u, 0x0887cd48u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = value_26 | 0u;
    uint32_t value_31 = 0u | 0x3u;
    uint32_t value_33 = 0u | 0x3u;
    const uint32_t arguments_31[4] = { value_30, value_33, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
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
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x08946f10u, 0x0887cd58u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = sp + (40u);
    uint32_t value_35 = value_34 | 0u;
    uint32_t value_37 = value_3 | 0u;
    const uint32_t arguments_35[4] = { value_35, value_37, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
        {
            floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
            floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
            floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
            floating_out_31.fpr[12], floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
            floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x08805928u, 0x0887cd68u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = 0x3f000000u;
    uint32_t value_39 = value_34 | 0u;
    uint32_t value_40 = value_38;
    uint32_t value_42 = 0u | 0x5u;
    const uint32_t arguments_40[4] = { value_39, value_42, value_38, returned_35.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            floating_out_35.fpr[0], floating_out_35.fpr[1], floating_out_35.fpr[2], floating_out_35.fpr[3],
            floating_out_35.fpr[4], floating_out_35.fpr[5], floating_out_35.fpr[6], floating_out_35.fpr[7],
            floating_out_35.fpr[8], floating_out_35.fpr[9], floating_out_35.fpr[10], floating_out_35.fpr[11],
            value_40, floating_out_35.fpr[13], floating_out_35.fpr[14], floating_out_35.fpr[15],
            floating_out_35.fpr[16], floating_out_35.fpr[17], floating_out_35.fpr[18], floating_out_35.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_35.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08952f40u, 0x0887cd7cu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    in->floating.fpr[0] = floating_out_40.fpr[0];
    in->floating.fpr[1] = floating_out_40.fpr[1];
    in->floating.fpr[2] = floating_out_40.fpr[2];
    in->floating.fpr[3] = floating_out_40.fpr[3];
    in->floating.fpr[4] = floating_out_40.fpr[4];
    in->floating.fpr[5] = floating_out_40.fpr[5];
    in->floating.fpr[6] = floating_out_40.fpr[6];
    in->floating.fpr[7] = floating_out_40.fpr[7];
    in->floating.fpr[8] = floating_out_40.fpr[8];
    in->floating.fpr[9] = floating_out_40.fpr[9];
    in->floating.fpr[10] = floating_out_40.fpr[10];
    in->floating.fpr[11] = floating_out_40.fpr[11];
    in->floating.fpr[12] = floating_out_40.fpr[12];
    in->floating.fpr[13] = floating_out_40.fpr[13];
    in->floating.fpr[14] = floating_out_40.fpr[14];
    in->floating.fpr[15] = floating_out_40.fpr[15];
    in->floating.fpr[16] = floating_out_40.fpr[16];
    in->floating.fpr[17] = floating_out_40.fpr[17];
    in->floating.fpr[18] = floating_out_40.fpr[18];
    in->floating.fpr[19] = floating_out_40.fpr[19];
    in->floating.condition = floating_out_40.condition;
    return returned_40.v0;
}

uint32_t mhx_0887ab88(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (132u), 4u);
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 64u, 4u, in->base.base.ra);
    int take_branch_7 = value_4 == 0u;
    uint32_t value_9 = sp + (16u);
    if (take_branch_7) {
        uint32_t value_18 = value_9 | 0u;
        uint32_t value_20 = value_3 | 0u;
        const uint32_t arguments_18[4] = { value_18, value_20, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x08805928u, 0x0887abd8u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
        uint32_t value_21 = value_9 | 0u;
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_24 = 0u | 0x3u;
        const uint32_t arguments_22[4] = { value_21, value_24, returned_18.a2, returned_18.a3 };
        mhx_call_registers returned_22;
        const mhx_floating_registers floating_in_22 = {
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
        mhx_floating_return floating_out_22;
        environment->call(memory->context, 0x08946f10u, 0x0887abe8u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_25 = sp + (28u);
        uint32_t value_26 = value_25 | 0u;
        uint32_t value_28 = value_3 | 0u;
        const uint32_t arguments_26[4] = { value_26, value_28, returned_22.a2, returned_22.a3 };
        mhx_call_registers returned_26;
        const mhx_floating_registers floating_in_26 = {
            {
                floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
                floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
                floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
                floating_out_22.fpr[12], floating_out_22.fpr[13], floating_out_22.fpr[14], floating_out_22.fpr[15],
                floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_22.condition,
        };
        mhx_floating_return floating_out_26;
        environment->call(memory->context, 0x08805928u, 0x0887abf8u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_30 = 0u | 0u;
        uint32_t value_32 = value_25 | 0u;
        const uint32_t arguments_30[4] = { value_30, value_32, value_29, returned_26.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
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
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x08952de8u, 0x0887ac08u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        uint32_t value_33 = sp + (40u);
        uint32_t value_34 = value_33 | 0u;
        uint32_t value_36 = value_3 | 0u;
        const uint32_t arguments_34[4] = { value_34, value_36, returned_30.a2, returned_30.a3 };
        mhx_call_registers returned_34;
        const mhx_floating_registers floating_in_34 = {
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
        mhx_floating_return floating_out_34;
        environment->call(memory->context, 0x08805928u, 0x0887ac18u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
        uint32_t value_37 = 0x3f000000u;
        uint32_t value_38 = value_33 | 0u;
        uint32_t value_39 = value_37;
        uint32_t value_41 = 0u | 0x5u;
        const uint32_t arguments_39[4] = { value_38, value_41, value_37, returned_34.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
            {
                floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
                floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
                floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
                value_39, floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
                floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_34.condition,
        };
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x08952f40u, 0x0887ac2cu, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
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
    uint32_t value_10 = memory->read(memory->context, value_4 + (8u), 4u);
    uint32_t value_11 = memory->read(memory->context, value_3 + (136u), 4u);
    int take_branch_11 = value_10 != value_11;
    uint32_t value_13 = sp + (16u);
    if (take_branch_11) {
        uint32_t value_18 = value_13 | 0u;
        uint32_t value_20 = value_3 | 0u;
        const uint32_t arguments_18[4] = { value_18, value_20, value_11, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x08805928u, 0x0887abd8u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
        uint32_t value_21 = value_13 | 0u;
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_24 = 0u | 0x3u;
        const uint32_t arguments_22[4] = { value_21, value_24, returned_18.a2, returned_18.a3 };
        mhx_call_registers returned_22;
        const mhx_floating_registers floating_in_22 = {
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
        mhx_floating_return floating_out_22;
        environment->call(memory->context, 0x08946f10u, 0x0887abe8u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_25 = sp + (28u);
        uint32_t value_26 = value_25 | 0u;
        uint32_t value_28 = value_3 | 0u;
        const uint32_t arguments_26[4] = { value_26, value_28, returned_22.a2, returned_22.a3 };
        mhx_call_registers returned_26;
        const mhx_floating_registers floating_in_26 = {
            {
                floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
                floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
                floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
                floating_out_22.fpr[12], floating_out_22.fpr[13], floating_out_22.fpr[14], floating_out_22.fpr[15],
                floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_22.condition,
        };
        mhx_floating_return floating_out_26;
        environment->call(memory->context, 0x08805928u, 0x0887abf8u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_30 = 0u | 0u;
        uint32_t value_32 = value_25 | 0u;
        const uint32_t arguments_30[4] = { value_30, value_32, value_29, returned_26.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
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
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x08952de8u, 0x0887ac08u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        uint32_t value_33 = sp + (40u);
        uint32_t value_34 = value_33 | 0u;
        uint32_t value_36 = value_3 | 0u;
        const uint32_t arguments_34[4] = { value_34, value_36, returned_30.a2, returned_30.a3 };
        mhx_call_registers returned_34;
        const mhx_floating_registers floating_in_34 = {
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
        mhx_floating_return floating_out_34;
        environment->call(memory->context, 0x08805928u, 0x0887ac18u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
        uint32_t value_37 = 0x3f000000u;
        uint32_t value_38 = value_33 | 0u;
        uint32_t value_39 = value_37;
        uint32_t value_41 = 0u | 0x5u;
        const uint32_t arguments_39[4] = { value_38, value_41, value_37, returned_34.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
            {
                floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
                floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
                floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
                value_39, floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
                floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_34.condition,
        };
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x08952f40u, 0x0887ac2cu, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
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
    uint32_t value_14 = 0u | 0x2u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_14 & 0xffu);
    memory->write(memory->context, value_3 + 0x84u, 4u, 0u);
    uint32_t value_17 = sp + (16u);
    uint32_t value_18 = value_17 | 0u;
    uint32_t value_20 = value_3 | 0u;
    const uint32_t arguments_18[4] = { value_18, value_20, value_11, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08805928u, 0x0887abd8u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    uint32_t value_21 = value_17 | 0u;
    uint32_t value_22 = 0u | 0x3u;
    uint32_t value_24 = 0u | 0x3u;
    const uint32_t arguments_22[4] = { value_21, value_24, returned_18.a2, returned_18.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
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
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x08946f10u, 0x0887abe8u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    uint32_t value_25 = sp + (28u);
    uint32_t value_26 = value_25 | 0u;
    uint32_t value_28 = value_3 | 0u;
    const uint32_t arguments_26[4] = { value_26, value_28, returned_22.a2, returned_22.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
            floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
            floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
            floating_out_22.fpr[12], floating_out_22.fpr[13], floating_out_22.fpr[14], floating_out_22.fpr[15],
            floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_22.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08805928u, 0x0887abf8u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_30 = 0u | 0u;
    uint32_t value_32 = value_25 | 0u;
    const uint32_t arguments_30[4] = { value_30, value_32, value_29, returned_26.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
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
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08952de8u, 0x0887ac08u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    uint32_t value_33 = sp + (40u);
    uint32_t value_34 = value_33 | 0u;
    uint32_t value_36 = value_3 | 0u;
    const uint32_t arguments_34[4] = { value_34, value_36, returned_30.a2, returned_30.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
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
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08805928u, 0x0887ac18u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_37 = 0x3f000000u;
    uint32_t value_38 = value_33 | 0u;
    uint32_t value_39 = value_37;
    uint32_t value_41 = 0u | 0x5u;
    const uint32_t arguments_39[4] = { value_38, value_41, value_37, returned_34.a3 };
    mhx_call_registers returned_39;
    const mhx_floating_registers floating_in_39 = {
        {
            floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
            floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
            floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
            value_39, floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
            floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_34.condition,
    };
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x08952f40u, 0x0887ac2cu, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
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

uint32_t mhx_0885fde0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x0885fe04u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    environment->call(memory->context, 0x08952de8u, 0x0885fe14u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    environment->call(memory->context, 0x08805928u, 0x0885fe24u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    environment->call(memory->context, 0x08952f40u, 0x0885fe38u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    environment->call(memory->context, 0x08805928u, 0x0885fe48u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    environment->call(memory->context, 0x08946f10u, 0x0885fe54u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = memory->read(memory->context, value_4 + (112u), 4u);
    int take_branch_30 = value_30 == 0u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    if (take_branch_30) {
        uint32_t value_41 = 0u | 0x3u;
        memory->write(memory->context, value_4 + 0x20u, 4u, 0u);
        memory->write(memory->context, value_4 + 0x24u, 1u, value_41 & 0xffu);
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
    uint32_t value_33 = memory->read(memory->context, value_4 + (116u), 4u);
    uint32_t value_34 = memory->read(memory->context, value_30 + (8u), 4u);
    int take_branch_34 = value_33 != value_34;
    uint32_t value_36 = 0u | 0x2u;
    if (take_branch_34) {
        uint32_t value_41 = 0u | 0x3u;
        memory->write(memory->context, value_4 + 0x20u, 4u, 0u);
        memory->write(memory->context, value_4 + 0x24u, 1u, value_41 & 0xffu);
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
    memory->write(memory->context, value_30 + 0x24u, 1u, value_36 & 0xffu);
    uint32_t value_38 = memory->read(memory->context, value_4 + (112u), 4u);
    memory->write(memory->context, value_38 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x70u, 4u, 0u);
    uint32_t value_41 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x20u, 4u, 0u);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_41 & 0xffu);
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

uint32_t mhx_08861928(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x08861950u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_12 = 0u | 0u;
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
    environment->call(memory->context, 0x08952de8u, 0x08861960u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = sp + (28u);
    uint32_t value_16 = value_15 | 0u;
    uint32_t value_18 = value_4 | 0u;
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
    environment->call(memory->context, 0x08805928u, 0x08861970u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = 0x3f000000u;
    uint32_t value_20 = value_15 | 0u;
    uint32_t value_21 = value_19;
    uint32_t value_23 = 0u | 0x5u;
    const uint32_t arguments_21[4] = { value_20, value_23, value_19, returned_16.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
        {
            floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
            floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
            floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
            value_21, floating_out_16.fpr[13], floating_out_16.fpr[14], floating_out_16.fpr[15],
            floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_16.condition,
    };
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08952f40u, 0x08861984u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = sp + (40u);
    uint32_t value_25 = value_24 | 0u;
    uint32_t value_27 = value_4 | 0u;
    const uint32_t arguments_25[4] = { value_25, value_27, returned_21.a2, returned_21.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08805928u, 0x08861994u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = 0u | 0x3u;
    uint32_t value_29 = value_24 | 0u;
    uint32_t value_31 = 0u | 0x3u;
    const uint32_t arguments_29[4] = { value_29, value_31, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            floating_out_25.fpr[12], floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08946f10u, 0x088619a4u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = memory->read(memory->context, value_4 + (116u), 4u);
    int take_branch_32 = value_32 == 0u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    if (take_branch_32) {
        memory->write(memory->context, value_4 + 0x24u, 1u, value_28 & 0xffu);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        in->floating.fpr[0] = floating_out_29.fpr[0];
        in->floating.fpr[1] = floating_out_29.fpr[1];
        in->floating.fpr[2] = floating_out_29.fpr[2];
        in->floating.fpr[3] = floating_out_29.fpr[3];
        in->floating.fpr[4] = floating_out_29.fpr[4];
        in->floating.fpr[5] = floating_out_29.fpr[5];
        in->floating.fpr[6] = floating_out_29.fpr[6];
        in->floating.fpr[7] = floating_out_29.fpr[7];
        in->floating.fpr[8] = floating_out_29.fpr[8];
        in->floating.fpr[9] = floating_out_29.fpr[9];
        in->floating.fpr[10] = floating_out_29.fpr[10];
        in->floating.fpr[11] = floating_out_29.fpr[11];
        in->floating.fpr[12] = floating_out_29.fpr[12];
        in->floating.fpr[13] = floating_out_29.fpr[13];
        in->floating.fpr[14] = floating_out_29.fpr[14];
        in->floating.fpr[15] = floating_out_29.fpr[15];
        in->floating.fpr[16] = floating_out_29.fpr[16];
        in->floating.fpr[17] = floating_out_29.fpr[17];
        in->floating.fpr[18] = floating_out_29.fpr[18];
        in->floating.fpr[19] = floating_out_29.fpr[19];
        in->floating.condition = floating_out_29.condition;
        return returned_29.v0;
    }
    uint32_t value_35 = memory->read(memory->context, value_32 + (8u), 4u);
    uint32_t value_36 = memory->read(memory->context, value_4 + (124u), 4u);
    int take_branch_36 = value_35 != value_36;
    if (take_branch_36) {
        memory->write(memory->context, value_4 + 0x24u, 1u, value_28 & 0xffu);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        in->floating.fpr[0] = floating_out_29.fpr[0];
        in->floating.fpr[1] = floating_out_29.fpr[1];
        in->floating.fpr[2] = floating_out_29.fpr[2];
        in->floating.fpr[3] = floating_out_29.fpr[3];
        in->floating.fpr[4] = floating_out_29.fpr[4];
        in->floating.fpr[5] = floating_out_29.fpr[5];
        in->floating.fpr[6] = floating_out_29.fpr[6];
        in->floating.fpr[7] = floating_out_29.fpr[7];
        in->floating.fpr[8] = floating_out_29.fpr[8];
        in->floating.fpr[9] = floating_out_29.fpr[9];
        in->floating.fpr[10] = floating_out_29.fpr[10];
        in->floating.fpr[11] = floating_out_29.fpr[11];
        in->floating.fpr[12] = floating_out_29.fpr[12];
        in->floating.fpr[13] = floating_out_29.fpr[13];
        in->floating.fpr[14] = floating_out_29.fpr[14];
        in->floating.fpr[15] = floating_out_29.fpr[15];
        in->floating.fpr[16] = floating_out_29.fpr[16];
        in->floating.fpr[17] = floating_out_29.fpr[17];
        in->floating.fpr[18] = floating_out_29.fpr[18];
        in->floating.fpr[19] = floating_out_29.fpr[19];
        in->floating.condition = floating_out_29.condition;
        return returned_29.v0;
    }
    memory->write(memory->context, value_32 + 0x24u, 1u, value_28 & 0xffu);
    memory->write(memory->context, value_4 + 0x74u, 4u, 0u);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_28 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    in->floating.fpr[0] = floating_out_29.fpr[0];
    in->floating.fpr[1] = floating_out_29.fpr[1];
    in->floating.fpr[2] = floating_out_29.fpr[2];
    in->floating.fpr[3] = floating_out_29.fpr[3];
    in->floating.fpr[4] = floating_out_29.fpr[4];
    in->floating.fpr[5] = floating_out_29.fpr[5];
    in->floating.fpr[6] = floating_out_29.fpr[6];
    in->floating.fpr[7] = floating_out_29.fpr[7];
    in->floating.fpr[8] = floating_out_29.fpr[8];
    in->floating.fpr[9] = floating_out_29.fpr[9];
    in->floating.fpr[10] = floating_out_29.fpr[10];
    in->floating.fpr[11] = floating_out_29.fpr[11];
    in->floating.fpr[12] = floating_out_29.fpr[12];
    in->floating.fpr[13] = floating_out_29.fpr[13];
    in->floating.fpr[14] = floating_out_29.fpr[14];
    in->floating.fpr[15] = floating_out_29.fpr[15];
    in->floating.fpr[16] = floating_out_29.fpr[16];
    in->floating.fpr[17] = floating_out_29.fpr[17];
    in->floating.fpr[18] = floating_out_29.fpr[18];
    in->floating.fpr[19] = floating_out_29.fpr[19];
    in->floating.condition = floating_out_29.condition;
    return returned_29.v0;
}

uint32_t mhx_0886b23c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x0886b264u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_12 = 0u | 0u;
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
    environment->call(memory->context, 0x08952de8u, 0x0886b274u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = sp + (28u);
    uint32_t value_16 = value_15 | 0u;
    uint32_t value_18 = value_4 | 0u;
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
    environment->call(memory->context, 0x08805928u, 0x0886b284u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = 0x3f000000u;
    uint32_t value_20 = value_15 | 0u;
    uint32_t value_21 = value_19;
    uint32_t value_23 = 0u | 0x5u;
    const uint32_t arguments_21[4] = { value_20, value_23, value_19, returned_16.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
        {
            floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
            floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
            floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
            value_21, floating_out_16.fpr[13], floating_out_16.fpr[14], floating_out_16.fpr[15],
            floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_16.condition,
    };
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08952f40u, 0x0886b298u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = sp + (40u);
    uint32_t value_25 = value_24 | 0u;
    uint32_t value_27 = value_4 | 0u;
    const uint32_t arguments_25[4] = { value_25, value_27, returned_21.a2, returned_21.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08805928u, 0x0886b2a8u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = 0u | 0x3u;
    uint32_t value_29 = value_24 | 0u;
    uint32_t value_31 = 0u | 0x3u;
    const uint32_t arguments_29[4] = { value_29, value_31, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            floating_out_25.fpr[12], floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08946f10u, 0x0886b2b8u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = memory->read(memory->context, value_4 + (120u), 4u);
    int take_branch_32 = value_32 == 0u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    if (take_branch_32) {
        memory->write(memory->context, value_4 + 0x24u, 1u, value_28 & 0xffu);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        in->floating.fpr[0] = floating_out_29.fpr[0];
        in->floating.fpr[1] = floating_out_29.fpr[1];
        in->floating.fpr[2] = floating_out_29.fpr[2];
        in->floating.fpr[3] = floating_out_29.fpr[3];
        in->floating.fpr[4] = floating_out_29.fpr[4];
        in->floating.fpr[5] = floating_out_29.fpr[5];
        in->floating.fpr[6] = floating_out_29.fpr[6];
        in->floating.fpr[7] = floating_out_29.fpr[7];
        in->floating.fpr[8] = floating_out_29.fpr[8];
        in->floating.fpr[9] = floating_out_29.fpr[9];
        in->floating.fpr[10] = floating_out_29.fpr[10];
        in->floating.fpr[11] = floating_out_29.fpr[11];
        in->floating.fpr[12] = floating_out_29.fpr[12];
        in->floating.fpr[13] = floating_out_29.fpr[13];
        in->floating.fpr[14] = floating_out_29.fpr[14];
        in->floating.fpr[15] = floating_out_29.fpr[15];
        in->floating.fpr[16] = floating_out_29.fpr[16];
        in->floating.fpr[17] = floating_out_29.fpr[17];
        in->floating.fpr[18] = floating_out_29.fpr[18];
        in->floating.fpr[19] = floating_out_29.fpr[19];
        in->floating.condition = floating_out_29.condition;
        return returned_29.v0;
    }
    uint32_t value_35 = memory->read(memory->context, value_32 + (8u), 4u);
    uint32_t value_36 = memory->read(memory->context, value_4 + (124u), 4u);
    int take_branch_36 = value_35 != value_36;
    if (take_branch_36) {
        memory->write(memory->context, value_4 + 0x24u, 1u, value_28 & 0xffu);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        in->floating.fpr[0] = floating_out_29.fpr[0];
        in->floating.fpr[1] = floating_out_29.fpr[1];
        in->floating.fpr[2] = floating_out_29.fpr[2];
        in->floating.fpr[3] = floating_out_29.fpr[3];
        in->floating.fpr[4] = floating_out_29.fpr[4];
        in->floating.fpr[5] = floating_out_29.fpr[5];
        in->floating.fpr[6] = floating_out_29.fpr[6];
        in->floating.fpr[7] = floating_out_29.fpr[7];
        in->floating.fpr[8] = floating_out_29.fpr[8];
        in->floating.fpr[9] = floating_out_29.fpr[9];
        in->floating.fpr[10] = floating_out_29.fpr[10];
        in->floating.fpr[11] = floating_out_29.fpr[11];
        in->floating.fpr[12] = floating_out_29.fpr[12];
        in->floating.fpr[13] = floating_out_29.fpr[13];
        in->floating.fpr[14] = floating_out_29.fpr[14];
        in->floating.fpr[15] = floating_out_29.fpr[15];
        in->floating.fpr[16] = floating_out_29.fpr[16];
        in->floating.fpr[17] = floating_out_29.fpr[17];
        in->floating.fpr[18] = floating_out_29.fpr[18];
        in->floating.fpr[19] = floating_out_29.fpr[19];
        in->floating.condition = floating_out_29.condition;
        return returned_29.v0;
    }
    memory->write(memory->context, value_32 + 0x24u, 1u, value_28 & 0xffu);
    memory->write(memory->context, value_4 + 0x78u, 4u, 0u);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_28 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    in->floating.fpr[0] = floating_out_29.fpr[0];
    in->floating.fpr[1] = floating_out_29.fpr[1];
    in->floating.fpr[2] = floating_out_29.fpr[2];
    in->floating.fpr[3] = floating_out_29.fpr[3];
    in->floating.fpr[4] = floating_out_29.fpr[4];
    in->floating.fpr[5] = floating_out_29.fpr[5];
    in->floating.fpr[6] = floating_out_29.fpr[6];
    in->floating.fpr[7] = floating_out_29.fpr[7];
    in->floating.fpr[8] = floating_out_29.fpr[8];
    in->floating.fpr[9] = floating_out_29.fpr[9];
    in->floating.fpr[10] = floating_out_29.fpr[10];
    in->floating.fpr[11] = floating_out_29.fpr[11];
    in->floating.fpr[12] = floating_out_29.fpr[12];
    in->floating.fpr[13] = floating_out_29.fpr[13];
    in->floating.fpr[14] = floating_out_29.fpr[14];
    in->floating.fpr[15] = floating_out_29.fpr[15];
    in->floating.fpr[16] = floating_out_29.fpr[16];
    in->floating.fpr[17] = floating_out_29.fpr[17];
    in->floating.fpr[18] = floating_out_29.fpr[18];
    in->floating.fpr[19] = floating_out_29.fpr[19];
    in->floating.condition = floating_out_29.condition;
    return returned_29.v0;
}

uint32_t mhx_08863f98(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x08863fbcu, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    environment->call(memory->context, 0x08952de8u, 0x08863fccu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    environment->call(memory->context, 0x08805928u, 0x08863fdcu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    environment->call(memory->context, 0x08952f40u, 0x08863ff0u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    environment->call(memory->context, 0x08805928u, 0x08864000u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    environment->call(memory->context, 0x08946f10u, 0x0886400cu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = memory->read(memory->context, value_4 + (116u), 4u);
    int take_branch_30 = value_30 == 0u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    if (take_branch_30) {
        uint32_t value_39 = 0u | 0x3u;
        memory->write(memory->context, value_4 + 0x24u, 1u, value_39 & 0xffu);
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
    uint32_t value_33 = memory->read(memory->context, value_4 + (124u), 4u);
    uint32_t value_34 = memory->read(memory->context, value_30 + (8u), 4u);
    int take_branch_34 = value_33 != value_34;
    uint32_t value_36 = 0u | 0x2u;
    if (take_branch_34) {
        uint32_t value_39 = 0u | 0x3u;
        memory->write(memory->context, value_4 + 0x24u, 1u, value_39 & 0xffu);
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
    memory->write(memory->context, value_30 + 0x24u, 1u, value_36 & 0xffu);
    memory->write(memory->context, value_4 + 0x74u, 4u, 0u);
    uint32_t value_39 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_39 & 0xffu);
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

uint32_t mhx_0886ce14(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x0886ce38u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    environment->call(memory->context, 0x08952de8u, 0x0886ce48u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    environment->call(memory->context, 0x08805928u, 0x0886ce58u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    environment->call(memory->context, 0x08952f40u, 0x0886ce6cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    environment->call(memory->context, 0x08805928u, 0x0886ce7cu, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    environment->call(memory->context, 0x08946f10u, 0x0886ce88u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = memory->read(memory->context, value_4 + (120u), 4u);
    int take_branch_30 = value_30 == 0u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    if (take_branch_30) {
        uint32_t value_39 = 0u | 0x3u;
        memory->write(memory->context, value_4 + 0x24u, 1u, value_39 & 0xffu);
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
    uint32_t value_33 = memory->read(memory->context, value_30 + (8u), 4u);
    uint32_t value_34 = memory->read(memory->context, value_4 + (124u), 4u);
    int take_branch_34 = value_33 != value_34;
    uint32_t value_36 = 0u | 0x2u;
    if (take_branch_34) {
        uint32_t value_39 = 0u | 0x3u;
        memory->write(memory->context, value_4 + 0x24u, 1u, value_39 & 0xffu);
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
    memory->write(memory->context, value_30 + 0x24u, 1u, value_36 & 0xffu);
    memory->write(memory->context, value_4 + 0x78u, 4u, 0u);
    uint32_t value_39 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_39 & 0xffu);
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

uint32_t mhx_08842bb4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (116u), 2u) & 0xffffu);
    uint32_t value_5 = (memory->read(memory->context, value_3 + (118u), 2u) & 0xffffu);
    uint32_t value_6 = memory->read(memory->context, value_3 + 0x70u, 4u);
    uint32_t value_7 = value_4 + value_5;
    memory->write(memory->context, value_3 + 0x74u, 2u, value_7 & 0xffffu);
    uint32_t value_9 = 0x3f000000u;
    uint32_t value_10 = value_9;
    uint32_t value_11 = value_3 + (68u);
    uint32_t value_12 = (memory->read(memory->context, value_3 + (116u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_15 = mhx_bits32(mhx_float32(value_6) * mhx_float32(value_10));
    const uint32_t arguments_13[4] = { value_12, value_11, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_15, value_10, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x089265b8u, 0x08842bf0u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = memory->read(memory->context, value_3 + 0x70u, 4u);
    uint32_t value_17 = value_3 | 0u;
    memory->write(memory->context, value_3 + 0x44u, 4u, value_16);
    const uint32_t arguments_17[4] = { value_17, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            value_16, floating_out_13.fpr[13], floating_out_13.fpr[14], floating_out_13.fpr[15],
            floating_out_13.fpr[16], floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x08804060u, 0x08842c00u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_21 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_20);
    uint32_t value_23 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_21);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_17.a1, returned_17.a2, returned_17.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_17.fpr[0], floating_out_17.fpr[1], floating_out_17.fpr[2], floating_out_17.fpr[3],
            floating_out_17.fpr[4], floating_out_17.fpr[5], floating_out_17.fpr[6], floating_out_17.fpr[7],
            floating_out_17.fpr[8], floating_out_17.fpr[9], floating_out_17.fpr[10], floating_out_17.fpr[11],
            value_23, floating_out_17.fpr[13], value_21, floating_out_17.fpr[15],
            floating_out_17.fpr[16], floating_out_17.fpr[17], floating_out_17.fpr[18], floating_out_17.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_17.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088073ccu, 0x08842c20u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_29 = value_3 | 0u;
    const uint32_t arguments_27[4] = { value_29, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            floating_out_25.fpr[12], floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0880bd48u, 0x08842c28u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    int take_branch_29 = returned_27.v0 == 0u;
    uint32_t value_31 = 0u | 0x5u;
    if (take_branch_29) {
        uint32_t value_34 = value_3 | 0u;
        const uint32_t arguments_32[4] = { value_34, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_32;
        const mhx_floating_registers floating_in_32 = {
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
        mhx_floating_return floating_out_32;
        environment->call(memory->context, 0x088044dcu, 0x08842c3cu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
        uint32_t value_35 = value_3 | 0u;
        uint32_t value_37 = floating_out_32.fpr[0];
        const uint32_t arguments_35[4] = { value_35, returned_32.a1, returned_32.a2, returned_32.a3 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
            {
                floating_out_32.fpr[0], floating_out_32.fpr[1], floating_out_32.fpr[2], floating_out_32.fpr[3],
                floating_out_32.fpr[4], floating_out_32.fpr[5], floating_out_32.fpr[6], floating_out_32.fpr[7],
                floating_out_32.fpr[8], floating_out_32.fpr[9], floating_out_32.fpr[10], floating_out_32.fpr[11],
                value_37, floating_out_32.fpr[13], floating_out_32.fpr[14], floating_out_32.fpr[15],
                floating_out_32.fpr[16], floating_out_32.fpr[17], floating_out_32.fpr[18], floating_out_32.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_32.condition,
        };
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x088041e8u, 0x08842c48u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        int take_branch_37 = returned_35.v0 == 0u;
        uint32_t value_39 = 0u | 0x5u;
        if (take_branch_37) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_39 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
    uint32_t value_34 = value_3 | 0u;
    const uint32_t arguments_32[4] = { value_34, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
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
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x088044dcu, 0x08842c3cu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    uint32_t value_35 = value_3 | 0u;
    uint32_t value_37 = floating_out_32.fpr[0];
    const uint32_t arguments_35[4] = { value_35, returned_32.a1, returned_32.a2, returned_32.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
        {
            floating_out_32.fpr[0], floating_out_32.fpr[1], floating_out_32.fpr[2], floating_out_32.fpr[3],
            floating_out_32.fpr[4], floating_out_32.fpr[5], floating_out_32.fpr[6], floating_out_32.fpr[7],
            floating_out_32.fpr[8], floating_out_32.fpr[9], floating_out_32.fpr[10], floating_out_32.fpr[11],
            value_37, floating_out_32.fpr[13], floating_out_32.fpr[14], floating_out_32.fpr[15],
            floating_out_32.fpr[16], floating_out_32.fpr[17], floating_out_32.fpr[18], floating_out_32.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_32.condition,
    };
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x088041e8u, 0x08842c48u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    int take_branch_37 = returned_35.v0 == 0u;
    uint32_t value_39 = 0u | 0x5u;
    if (take_branch_37) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_39 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_08869cf0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x08869d14u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    environment->call(memory->context, 0x08952de8u, 0x08869d24u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    environment->call(memory->context, 0x08805928u, 0x08869d34u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    environment->call(memory->context, 0x08952f40u, 0x08869d48u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    environment->call(memory->context, 0x08805928u, 0x08869d58u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    environment->call(memory->context, 0x08946f10u, 0x08869d64u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = memory->read(memory->context, value_4 + (116u), 4u);
    int take_branch_30 = value_30 == 0u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    if (take_branch_30) {
        uint32_t value_36 = 0u | 0x3u;
        memory->write(memory->context, value_4 + 0x24u, 1u, value_36 & 0xffu);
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
    uint32_t value_33 = 0u | 0x2u;
    memory->write(memory->context, value_30 + 0x24u, 1u, value_33 & 0xffu);
    memory->write(memory->context, value_4 + 0x74u, 4u, 0u);
    uint32_t value_36 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_36 & 0xffu);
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

uint32_t mhx_0886e624(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x0886e648u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    environment->call(memory->context, 0x08952de8u, 0x0886e658u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    environment->call(memory->context, 0x08805928u, 0x0886e668u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    environment->call(memory->context, 0x08952f40u, 0x0886e67cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    environment->call(memory->context, 0x08805928u, 0x0886e68cu, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    environment->call(memory->context, 0x08946f10u, 0x0886e698u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = memory->read(memory->context, value_4 + (120u), 4u);
    int take_branch_30 = value_30 == 0u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    if (take_branch_30) {
        uint32_t value_36 = 0u | 0x3u;
        memory->write(memory->context, value_4 + 0x24u, 1u, value_36 & 0xffu);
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
    uint32_t value_33 = 0u | 0x2u;
    memory->write(memory->context, value_30 + 0x24u, 1u, value_33 & 0xffu);
    memory->write(memory->context, value_4 + 0x78u, 4u, 0u);
    uint32_t value_36 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_36 & 0xffu);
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

uint32_t mhx_0885b014(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x0885b038u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    environment->call(memory->context, 0x08952de8u, 0x0885b048u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    environment->call(memory->context, 0x08805928u, 0x0885b058u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    environment->call(memory->context, 0x08952f40u, 0x0885b06cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = memory->read(memory->context, value_4 + (124u), 4u);
    int take_branch_23 = value_23 == 0u;
    uint32_t value_25 = 0u | 0x3u;
    if (take_branch_23) {
        memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x24u, 1u, value_25 & 0xffu);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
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
        in->floating.fpr[12] = floating_out_20.fpr[12];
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
    uint32_t value_26 = sp + (40u);
    uint32_t value_27 = value_26 | 0u;
    uint32_t value_29 = value_4 | 0u;
    const uint32_t arguments_27[4] = { value_27, value_29, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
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
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08805928u, 0x0885b088u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = value_26 | 0u;
    uint32_t value_32 = 0u | 0x3u;
    const uint32_t arguments_30[4] = { value_30, value_32, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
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
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08946f10u, 0x0885b094u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    uint32_t value_33 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_33 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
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

uint32_t mhx_0885dee4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x0885df0cu, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_12 = 0u | 0u;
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
    environment->call(memory->context, 0x08952de8u, 0x0885df1cu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = sp + (28u);
    uint32_t value_16 = value_15 | 0u;
    uint32_t value_18 = value_4 | 0u;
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
    environment->call(memory->context, 0x08805928u, 0x0885df2cu, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = value_15 | 0u;
    uint32_t value_20 = 0u | 0x3u;
    uint32_t value_22 = 0u | 0x3u;
    const uint32_t arguments_20[4] = { value_19, value_22, returned_16.a2, returned_16.a3 };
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
    environment->call(memory->context, 0x08946f10u, 0x0885df3cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    environment->call(memory->context, 0x08805928u, 0x0885df4cu, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0x3ecc0000u;
    uint32_t value_28 = value_27 | 0xcccdu;
    uint32_t value_29 = value_28;
    uint32_t value_30 = 0u | 0x5u;
    uint32_t value_32 = value_23 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_30, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            value_29, floating_out_24.fpr[13], floating_out_24.fpr[14], floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08952f40u, 0x0885df64u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_20 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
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

uint32_t mhx_08876010(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x08876038u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_12 = 0u | 0u;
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
    environment->call(memory->context, 0x08952de8u, 0x08876048u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = sp + (28u);
    uint32_t value_16 = value_15 | 0u;
    uint32_t value_18 = value_4 | 0u;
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
    environment->call(memory->context, 0x08805928u, 0x08876058u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = value_15 | 0u;
    uint32_t value_20 = 0u | 0x3u;
    uint32_t value_22 = 0u | 0x3u;
    const uint32_t arguments_20[4] = { value_19, value_22, returned_16.a2, returned_16.a3 };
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
    environment->call(memory->context, 0x08946f10u, 0x08876068u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    environment->call(memory->context, 0x08805928u, 0x08876078u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0x3ecc0000u;
    uint32_t value_28 = value_27 | 0xcccdu;
    uint32_t value_29 = value_28;
    uint32_t value_30 = 0u | 0x5u;
    uint32_t value_32 = value_23 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_30, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            value_29, floating_out_24.fpr[13], floating_out_24.fpr[14], floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08952f40u, 0x08876090u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_20 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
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

uint32_t mhx_0887b434(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x0887b45cu, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_12 = 0u | 0u;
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
    environment->call(memory->context, 0x08952de8u, 0x0887b46cu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = sp + (28u);
    uint32_t value_16 = value_15 | 0u;
    uint32_t value_18 = value_4 | 0u;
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
    environment->call(memory->context, 0x08805928u, 0x0887b47cu, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = value_15 | 0u;
    uint32_t value_20 = 0u | 0x3u;
    uint32_t value_22 = 0u | 0x3u;
    const uint32_t arguments_20[4] = { value_19, value_22, returned_16.a2, returned_16.a3 };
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
    environment->call(memory->context, 0x08946f10u, 0x0887b48cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    environment->call(memory->context, 0x08805928u, 0x0887b49cu, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0x3ecc0000u;
    uint32_t value_28 = value_27 | 0xcccdu;
    uint32_t value_29 = value_28;
    uint32_t value_30 = 0u | 0x3u;
    uint32_t value_32 = value_23 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_30, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            value_29, floating_out_24.fpr[13], floating_out_24.fpr[14], floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08952f40u, 0x0887b4b4u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_20 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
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

uint32_t mhx_0887bd04(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x0887bd2cu, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_12 = 0u | 0u;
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
    environment->call(memory->context, 0x08952de8u, 0x0887bd3cu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = sp + (28u);
    uint32_t value_16 = value_15 | 0u;
    uint32_t value_18 = value_4 | 0u;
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
    environment->call(memory->context, 0x08805928u, 0x0887bd4cu, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = value_15 | 0u;
    uint32_t value_20 = 0u | 0x3u;
    uint32_t value_22 = 0u | 0x3u;
    const uint32_t arguments_20[4] = { value_19, value_22, returned_16.a2, returned_16.a3 };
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
    environment->call(memory->context, 0x08946f10u, 0x0887bd5cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    environment->call(memory->context, 0x08805928u, 0x0887bd6cu, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0x3ecc0000u;
    uint32_t value_28 = value_27 | 0xcccdu;
    uint32_t value_29 = value_28;
    uint32_t value_30 = 0u | 0x5u;
    uint32_t value_32 = value_23 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_30, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            value_29, floating_out_24.fpr[13], floating_out_24.fpr[14], floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08952f40u, 0x0887bd84u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_20 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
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

uint32_t mhx_0887d8fc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x0887d924u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_12 = 0u | 0u;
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
    environment->call(memory->context, 0x08952de8u, 0x0887d934u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = sp + (28u);
    uint32_t value_16 = value_15 | 0u;
    uint32_t value_18 = value_4 | 0u;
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
    environment->call(memory->context, 0x08805928u, 0x0887d944u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = value_15 | 0u;
    uint32_t value_20 = 0u | 0x3u;
    uint32_t value_22 = 0u | 0x3u;
    const uint32_t arguments_20[4] = { value_19, value_22, returned_16.a2, returned_16.a3 };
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
    environment->call(memory->context, 0x08946f10u, 0x0887d954u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    environment->call(memory->context, 0x08805928u, 0x0887d964u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0x3ecc0000u;
    uint32_t value_28 = value_27 | 0xcccdu;
    uint32_t value_29 = value_28;
    uint32_t value_30 = 0u | 0x5u;
    uint32_t value_32 = value_23 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_30, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            value_29, floating_out_24.fpr[13], floating_out_24.fpr[14], floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08952f40u, 0x0887d97cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_20 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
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

uint32_t mhx_088594f0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x08859518u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_12 = 0u | 0u;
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
    environment->call(memory->context, 0x08952de8u, 0x08859528u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = sp + (28u);
    uint32_t value_16 = value_15 | 0u;
    uint32_t value_18 = value_4 | 0u;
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
    environment->call(memory->context, 0x08805928u, 0x08859538u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = value_15 | 0u;
    uint32_t value_20 = 0u | 0x3u;
    uint32_t value_22 = 0u | 0x3u;
    const uint32_t arguments_20[4] = { value_19, value_22, returned_16.a2, returned_16.a3 };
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
    environment->call(memory->context, 0x08946f10u, 0x08859548u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    environment->call(memory->context, 0x08805928u, 0x08859558u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0x3f000000u;
    uint32_t value_28 = value_23 | 0u;
    uint32_t value_29 = value_27;
    uint32_t value_31 = 0u | 0x5u;
    const uint32_t arguments_29[4] = { value_28, value_31, value_27, returned_24.a3 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            value_29, floating_out_24.fpr[13], floating_out_24.fpr[14], floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08952f40u, 0x0885956cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_20 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    in->floating.fpr[0] = floating_out_29.fpr[0];
    in->floating.fpr[1] = floating_out_29.fpr[1];
    in->floating.fpr[2] = floating_out_29.fpr[2];
    in->floating.fpr[3] = floating_out_29.fpr[3];
    in->floating.fpr[4] = floating_out_29.fpr[4];
    in->floating.fpr[5] = floating_out_29.fpr[5];
    in->floating.fpr[6] = floating_out_29.fpr[6];
    in->floating.fpr[7] = floating_out_29.fpr[7];
    in->floating.fpr[8] = floating_out_29.fpr[8];
    in->floating.fpr[9] = floating_out_29.fpr[9];
    in->floating.fpr[10] = floating_out_29.fpr[10];
    in->floating.fpr[11] = floating_out_29.fpr[11];
    in->floating.fpr[12] = floating_out_29.fpr[12];
    in->floating.fpr[13] = floating_out_29.fpr[13];
    in->floating.fpr[14] = floating_out_29.fpr[14];
    in->floating.fpr[15] = floating_out_29.fpr[15];
    in->floating.fpr[16] = floating_out_29.fpr[16];
    in->floating.fpr[17] = floating_out_29.fpr[17];
    in->floating.fpr[18] = floating_out_29.fpr[18];
    in->floating.fpr[19] = floating_out_29.fpr[19];
    in->floating.condition = floating_out_29.condition;
    return returned_29.v0;
}

uint32_t mhx_0885a91c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x0885a940u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    environment->call(memory->context, 0x08952de8u, 0x0885a950u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    environment->call(memory->context, 0x08805928u, 0x0885a960u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    environment->call(memory->context, 0x08952f40u, 0x0885a974u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = (memory->read(memory->context, value_4 + (37u), 1u) & 0xffu);
    int take_branch_23 = value_23 != 0u;
    uint32_t value_25 = 0u | 0x3u;
    if (take_branch_23) {
        memory->write(memory->context, value_4 + 0x24u, 1u, value_25 & 0xffu);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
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
        in->floating.fpr[12] = floating_out_20.fpr[12];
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
    uint32_t value_26 = sp + (40u);
    uint32_t value_27 = value_26 | 0u;
    uint32_t value_29 = value_4 | 0u;
    const uint32_t arguments_27[4] = { value_27, value_29, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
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
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08805928u, 0x0885a990u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = value_26 | 0u;
    uint32_t value_32 = 0u | 0x3u;
    const uint32_t arguments_30[4] = { value_30, value_32, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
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
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08946f10u, 0x0885a99cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    uint32_t value_33 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_33 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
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

uint32_t mhx_088750dc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x08875100u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    environment->call(memory->context, 0x08952de8u, 0x08875110u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    environment->call(memory->context, 0x08805928u, 0x08875120u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    environment->call(memory->context, 0x08952f40u, 0x08875134u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    environment->call(memory->context, 0x08805928u, 0x08875144u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    environment->call(memory->context, 0x08946f10u, 0x08875154u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x20u, 4u, 0u);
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

uint32_t mhx_0885cd80(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x0885cda4u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    environment->call(memory->context, 0x08952de8u, 0x0885cdb4u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    environment->call(memory->context, 0x08805928u, 0x0885cdc4u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    environment->call(memory->context, 0x08952f40u, 0x0885cdd8u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    environment->call(memory->context, 0x08805928u, 0x0885cde8u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    environment->call(memory->context, 0x08946f10u, 0x0885cdf8u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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

uint32_t mhx_088632b8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x088632dcu, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    environment->call(memory->context, 0x08952de8u, 0x088632ecu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    environment->call(memory->context, 0x08805928u, 0x088632fcu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    environment->call(memory->context, 0x08952f40u, 0x08863310u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    environment->call(memory->context, 0x08805928u, 0x08863320u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    environment->call(memory->context, 0x08946f10u, 0x08863330u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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

uint32_t mhx_08866a60(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x08866a84u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    environment->call(memory->context, 0x08952de8u, 0x08866a94u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    environment->call(memory->context, 0x08805928u, 0x08866aa4u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    environment->call(memory->context, 0x08952f40u, 0x08866ab8u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    environment->call(memory->context, 0x08805928u, 0x08866ac8u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    environment->call(memory->context, 0x08946f10u, 0x08866ad8u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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

uint32_t mhx_088689e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x08868a08u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    environment->call(memory->context, 0x08952de8u, 0x08868a18u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    environment->call(memory->context, 0x08805928u, 0x08868a28u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    environment->call(memory->context, 0x08952f40u, 0x08868a3cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    environment->call(memory->context, 0x08805928u, 0x08868a4cu, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    environment->call(memory->context, 0x08946f10u, 0x08868a5cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
