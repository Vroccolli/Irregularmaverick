#include "cop1_call.h"

uint32_t mhx_08992534(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = sp + (16u);
    uint32_t value_3 = sp + 0u;
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[12]);
    const uint32_t arguments_4[4] = { value_2, value_3, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x0899323cu, 0x0899254cu, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    uint32_t value_7 = 0u + 0u;
    uint32_t value_8 = memory->read(memory->context, sp + (12u), 4u);
    uint32_t value_9 = memory->read(memory->context, sp + (0u), 4u);
    uint32_t value_10 = memory->read(memory->context, sp + (4u), 4u);
    uint32_t value_11 = memory->read(memory->context, sp + (8u), 4u);
    uint32_t value_12 = value_8 >> 2u;
    uint32_t value_13 = value_7 << 30u;
    uint32_t value_14 = value_13 | value_12;
    (void)value_14;
    uint32_t value_16 = value_8 << 30u;
    (void)value_16;
    const uint32_t arguments_14[4] = { value_9, value_10, value_11, returned_4.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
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
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08993190u, 0x08992574u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    (void)memory->read(memory->context, sp + 32u, 4u);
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

uint32_t mhx_088408b8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u;
    memory->write(memory->context, value_3 + 0x3d5u, 1u, 0u & 0xffu);
    uint32_t value_6 = 0x00020000u;
    memory->write(memory->context, value_3 + 0x3c8u, 4u, value_4);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_10 = value_6 + (18u);
    const uint32_t arguments_8[4] = { in->base.base.registers.a0, value_10, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_8;
    const mhx_floating_registers floating_in_8 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_4, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x08804544u, 0x088408e0u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = 0x00020000u;
    uint32_t value_12 = value_3 | 0u;
    uint32_t value_14 = value_11 + (16u);
    const uint32_t arguments_12[4] = { value_12, value_14, returned_8.a2, returned_8.a3 };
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
    environment->call(memory->context, 0x08804544u, 0x088408f0u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_12.fpr[0];
    in->floating.fpr[1] = floating_out_12.fpr[1];
    in->floating.fpr[2] = floating_out_12.fpr[2];
    in->floating.fpr[3] = floating_out_12.fpr[3];
    in->floating.fpr[4] = floating_out_12.fpr[4];
    in->floating.fpr[5] = floating_out_12.fpr[5];
    in->floating.fpr[6] = floating_out_12.fpr[6];
    in->floating.fpr[7] = floating_out_12.fpr[7];
    in->floating.fpr[8] = floating_out_12.fpr[8];
    in->floating.fpr[9] = floating_out_12.fpr[9];
    in->floating.fpr[10] = floating_out_12.fpr[10];
    in->floating.fpr[11] = floating_out_12.fpr[11];
    in->floating.fpr[12] = floating_out_12.fpr[12];
    in->floating.fpr[13] = floating_out_12.fpr[13];
    in->floating.fpr[14] = floating_out_12.fpr[14];
    in->floating.fpr[15] = floating_out_12.fpr[15];
    in->floating.fpr[16] = floating_out_12.fpr[16];
    in->floating.fpr[17] = floating_out_12.fpr[17];
    in->floating.fpr[18] = floating_out_12.fpr[18];
    in->floating.fpr[19] = floating_out_12.fpr[19];
    in->floating.condition = floating_out_12.condition;
    return returned_12.v0;
}

uint32_t mhx_0894c328(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (100u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_6 = value_4 - 128u;
    memory->write(memory->context, value_3 + 0x64u, 2u, value_6 & 0xffffu);
    const uint32_t arguments_6[4] = { in->base.base.registers.a0, value_6, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x088044dcu, 0x0894c348u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = value_3 | 0u;
    uint32_t value_11 = floating_out_6.fpr[0];
    const uint32_t arguments_9[4] = { value_9, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_11, floating_out_6.fpr[13], floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x088041e8u, 0x0894c354u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    int take_branch_11 = returned_9.v0 == 0u;
    uint32_t value_13 = 0u | 0x3u;
    if (take_branch_11) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_13 & 0xffu);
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

uint32_t mhx_0894c510(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (96u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_6 = value_4 - 192u;
    memory->write(memory->context, value_3 + 0x60u, 2u, value_6 & 0xffffu);
    const uint32_t arguments_6[4] = { in->base.base.registers.a0, value_6, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x088044dcu, 0x0894c530u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = value_3 | 0u;
    uint32_t value_11 = floating_out_6.fpr[0];
    const uint32_t arguments_9[4] = { value_9, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_11, floating_out_6.fpr[13], floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x088041e8u, 0x0894c53cu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    int take_branch_11 = returned_9.v0 == 0u;
    uint32_t value_13 = 0u | 0x3u;
    if (take_branch_11) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_13 & 0xffu);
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

uint32_t mhx_0892b32c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x088044dcu, 0x0892b340u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = value_5 | 0u;
    uint32_t value_8 = floating_out_3.fpr[0];
    const uint32_t arguments_6[4] = { value_6, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_6;
    const mhx_floating_registers floating_in_6 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            value_8, floating_out_3.fpr[13], floating_out_3.fpr[14], floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_3.condition,
    };
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x088041e8u, 0x0892b34cu, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    int take_branch_8 = returned_6.v0 == 0u;
    uint32_t value_10 = 0u | 0x2u;
    if (take_branch_8) {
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_10 & 0xffu);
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

uint32_t mhx_08933340(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x088044dcu, 0x08933354u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = value_5 | 0u;
    uint32_t value_8 = floating_out_3.fpr[0];
    const uint32_t arguments_6[4] = { value_6, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_6;
    const mhx_floating_registers floating_in_6 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            value_8, floating_out_3.fpr[13], floating_out_3.fpr[14], floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_3.condition,
    };
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x088041e8u, 0x08933360u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    int take_branch_8 = returned_6.v0 == 0u;
    uint32_t value_10 = 0u | 0x3u;
    if (take_branch_8) {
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_10 & 0xffu);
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

uint32_t mhx_089a4c3c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a1 | 0u;
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    uint32_t value_7 = in->base.base.registers.a2 | 0u;
    const uint32_t arguments_5[4] = { value_7, value_4, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x089a4c78u, 0x089a4c58u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    memory->write(memory->context, sp + 0x10u, 4u, floating_out_5.fpr[0]);
    uint32_t value_9 = sp + (16u);
    uint32_t value_11 = value_3 | 0u;
    const uint32_t arguments_9[4] = { value_11, value_9, returned_5.a2, returned_5.a3 };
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
    environment->call(memory->context, 0x089a4ca0u, 0x089a4c68u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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

uint32_t mhx_088044dc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_5 = memory->read(memory->context, in->base.base.registers.a0 + (32u), 4u);
    const uint32_t arguments_3[4] = { value_5, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x0880450cu, 0x088044f0u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_7 = floating_out_3.fpr[0];
    const uint32_t arguments_5[4] = { returned_3.a0, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    const mhx_floating_registers floating_in_5 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            floating_out_3.fpr[12], floating_out_3.fpr[13], floating_out_3.fpr[14], floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            value_7, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_3.condition,
    };
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08804538u, 0x088044f8u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = mhx_bits32(mhx_float32(value_7) + mhx_float32(floating_out_5.fpr[0]));
    uint32_t value_9 = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = value_8;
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
    in->floating.fpr[20] = value_9;
    in->floating.condition = floating_out_5.condition;
    return returned_5.v0;
}

uint32_t mhx_088dc2e0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 128u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a2 + 0x0u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    uint32_t value_4 = value_2;
    uint32_t value_5 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    uint32_t value_6 = value_3;
    memory->write(memory->context, sp + 0x1cu, 4u, value_4);
    memory->write(memory->context, sp + 0x20u, 4u, value_6);
    uint32_t value_9 = value_5;
    memory->write(memory->context, sp + 0x24u, 4u, value_9);
    uint32_t value_11 = memory->read(memory->context, sp + 0x1cu, 4u);
    uint32_t value_12 = memory->read(memory->context, in->base.base.registers.a3 + 0x0u, 4u);
    uint32_t value_13 = memory->read(memory->context, sp + 0x20u, 4u);
    memory->write(memory->context, sp + 0x64u, 4u, in->floating.fpr[20]);
    uint32_t value_15 = in->floating.fpr[12];
    uint32_t value_16 = memory->read(memory->context, in->base.base.registers.a3 + 0x4u, 4u);
    uint32_t value_17 = memory->read(memory->context, in->base.base.registers.a3 + 0x8u, 4u);
    memory->write(memory->context, sp + 108u, 4u, in->base.saved[0]);
    uint32_t value_19 = value_12;
    uint32_t value_20 = in->base.base.registers.a1 | 0u;
    uint32_t value_21 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_22 = mhx_bits32(mhx_float32(value_11) * mhx_float32(value_11));
    uint32_t value_23 = mhx_bits32(mhx_float32(value_13) * mhx_float32(value_13));
    memory->write(memory->context, sp + 0x34u, 4u, value_19);
    uint32_t value_25 = value_16;
    uint32_t value_26 = value_17;
    memory->write(memory->context, sp + 0x38u, 4u, value_25);
    memory->write(memory->context, sp + 0x3cu, 4u, value_26);
    uint32_t value_29 = value_11;
    uint32_t value_30 = memory->read(memory->context, sp + 0x34u, 4u);
    uint32_t value_31 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_21));
    uint32_t value_32 = mhx_bits32(mhx_float32(value_22) + mhx_float32(value_23));
    memory->write(memory->context, sp + 0x40u, 4u, value_29);
    uint32_t value_34 = value_13;
    memory->write(memory->context, sp + 0x44u, 4u, value_34);
    uint32_t value_36 = value_21;
    uint32_t value_37 = memory->read(memory->context, sp + 0x38u, 4u);
    memory->write(memory->context, sp + 0x48u, 4u, value_36);
    memory->write(memory->context, sp + 0x68u, 4u, in->floating.fpr[22]);
    uint32_t value_40 = value_30;
    uint32_t value_41 = mhx_bits32(mhx_float32(value_32) + mhx_float32(value_31));
    uint32_t value_42 = memory->read(memory->context, sp + 0x3cu, 4u);
    uint32_t value_43 = value_37;
    memory->write(memory->context, sp + 0x4cu, 4u, value_40);
    uint32_t value_45 = value_42;
    memory->write(memory->context, sp + 0x50u, 4u, value_43);
    memory->write(memory->context, sp + 112u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 0x54u, 4u, value_45);
    uint32_t value_49 = sp + (64u);
    uint32_t value_50 = mhx_bits32(sqrtf(mhx_float32(value_41)));
    uint32_t value_51 = value_49 | 0u;
    memory->write(memory->context, sp + 116u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 120u, 4u, in->base.base.ra);
    uint32_t value_55 = value_49 | 0u;
    const uint32_t arguments_53[4] = { value_51, value_55, value_26, in->base.base.registers.a3 };
    mhx_call_registers returned_53;
    const mhx_floating_registers floating_in_53 = {
        {
            value_31, in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_37, value_32, value_13, value_30,
            value_42, value_22, value_23, value_21,
            value_15, in->floating.fpr[21], value_50, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x08926070u, 0x088dc3bcu, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
    uint32_t value_56 = sp + (76u);
    uint32_t value_57 = value_56 | 0u;
    uint32_t value_59 = value_56 | 0u;
    const uint32_t arguments_57[4] = { value_57, value_59, returned_53.a2, returned_53.a3 };
    mhx_call_registers returned_57;
    const mhx_floating_registers floating_in_57 = {
        {
            floating_out_53.fpr[0], floating_out_53.fpr[1], floating_out_53.fpr[2], floating_out_53.fpr[3],
            floating_out_53.fpr[4], floating_out_53.fpr[5], floating_out_53.fpr[6], floating_out_53.fpr[7],
            floating_out_53.fpr[8], floating_out_53.fpr[9], floating_out_53.fpr[10], floating_out_53.fpr[11],
            floating_out_53.fpr[12], floating_out_53.fpr[13], floating_out_53.fpr[14], floating_out_53.fpr[15],
            floating_out_53.fpr[16], floating_out_53.fpr[17], floating_out_53.fpr[18], floating_out_53.fpr[19],
            value_15, in->floating.fpr[21], value_50, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_53.condition,
    };
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x08926070u, 0x088dc3ccu, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
    uint32_t value_60 = value_49 | 0u;
    uint32_t value_62 = value_56 | 0u;
    const uint32_t arguments_60[4] = { value_60, value_62, returned_57.a2, returned_57.a3 };
    mhx_call_registers returned_60;
    const mhx_floating_registers floating_in_60 = {
        {
            floating_out_57.fpr[0], floating_out_57.fpr[1], floating_out_57.fpr[2], floating_out_57.fpr[3],
            floating_out_57.fpr[4], floating_out_57.fpr[5], floating_out_57.fpr[6], floating_out_57.fpr[7],
            floating_out_57.fpr[8], floating_out_57.fpr[9], floating_out_57.fpr[10], floating_out_57.fpr[11],
            floating_out_57.fpr[12], floating_out_57.fpr[13], floating_out_57.fpr[14], floating_out_57.fpr[15],
            floating_out_57.fpr[16], floating_out_57.fpr[17], floating_out_57.fpr[18], floating_out_57.fpr[19],
            value_15, in->floating.fpr[21], value_50, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_57.condition,
    };
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x08926348u, 0x088dc3d8u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
    uint32_t value_63 = memory->read(memory->context, sp + 0x4cu, 4u);
    uint32_t value_64 = mhx_bits32(mhx_float32(floating_out_60.fpr[0]) * mhx_float32(value_63));
    uint32_t value_65 = memory->read(memory->context, sp + 0x50u, 4u);
    uint32_t value_66 = 0u;
    uint32_t value_67 = 0x40000000u;
    uint32_t value_68 = memory->read(memory->context, sp + 0x54u, 4u);
    uint32_t value_69 = mhx_float32(floating_out_60.fpr[0]) <= mhx_float32(value_66);
    uint32_t value_70 = value_67;
    uint32_t value_71 = mhx_bits32(mhx_float32(floating_out_60.fpr[0]) * mhx_float32(value_65));
    uint32_t value_72 = mhx_bits32(mhx_float32(floating_out_60.fpr[0]) * mhx_float32(value_68));
    uint32_t value_73 = mhx_bits32(mhx_float32(value_64) * mhx_float32(value_70));
    uint32_t value_74 = memory->read(memory->context, sp + 0x40u, 4u);
    uint32_t value_75 = memory->read(memory->context, sp + 0x44u, 4u);
    uint32_t value_76 = memory->read(memory->context, sp + 0x48u, 4u);
    uint32_t value_77 = mhx_bits32(mhx_float32(value_71) * mhx_float32(value_70));
    int take_branch_77 = value_69 != 0u;
    uint32_t value_79 = mhx_bits32(mhx_float32(value_72) * mhx_float32(value_70));
    if (take_branch_77) {
        uint32_t value_90 = mhx_bits32(mhx_float32(value_74) - mhx_float32(value_73));
        uint32_t value_91 = mhx_bits32(mhx_float32(value_75) - mhx_float32(value_77));
        uint32_t value_92 = mhx_bits32(mhx_float32(value_76) - mhx_float32(value_79));
        uint32_t value_93 = mhx_bits32(mhx_float32(value_90) * mhx_float32(value_50));
        memory->write(memory->context, sp + 0x58u, 4u, value_90);
        uint32_t value_95 = mhx_bits32(mhx_float32(value_91) * mhx_float32(value_50));
        memory->write(memory->context, sp + 0x5cu, 4u, value_91);
        memory->write(memory->context, sp + 0x60u, 4u, value_92);
        uint32_t value_98 = mhx_bits32(mhx_float32(value_92) * mhx_float32(value_50));
        uint32_t value_99 = mhx_bits32(mhx_float32(value_93) * mhx_float32(value_15));
        uint32_t value_100 = mhx_bits32(mhx_float32(value_95) * mhx_float32(value_15));
        uint32_t value_101 = mhx_bits32(mhx_float32(value_98) * mhx_float32(value_15));
        memory->write(memory->context, sp + 0x58u, 4u, value_99);
        memory->write(memory->context, sp + 0x5cu, 4u, value_100);
        memory->write(memory->context, sp + 0x60u, 4u, value_101);
        memory->write(memory->context, value_20 + 0x0u, 4u, value_99);
        memory->write(memory->context, value_20 + 0x4u, 4u, value_100);
        memory->write(memory->context, value_20 + 0x8u, 4u, value_101);
        uint32_t value_108 = memory->read(memory->context, sp + 0x64u, 4u);
        uint32_t value_109 = memory->read(memory->context, sp + 0x68u, 4u);
        (void)memory->read(memory->context, sp + 108u, 4u);
        (void)memory->read(memory->context, sp + 112u, 4u);
        (void)memory->read(memory->context, sp + 116u, 4u);
        (void)memory->read(memory->context, sp + 120u, 4u);
        in->floating.fpr[0] = floating_out_60.fpr[0];
        in->floating.fpr[1] = floating_out_60.fpr[1];
        in->floating.fpr[2] = floating_out_60.fpr[2];
        in->floating.fpr[3] = floating_out_60.fpr[3];
        in->floating.fpr[4] = floating_out_60.fpr[4];
        in->floating.fpr[5] = floating_out_60.fpr[5];
        in->floating.fpr[6] = floating_out_60.fpr[6];
        in->floating.fpr[7] = floating_out_60.fpr[7];
        in->floating.fpr[8] = floating_out_60.fpr[8];
        in->floating.fpr[9] = floating_out_60.fpr[9];
        in->floating.fpr[10] = floating_out_60.fpr[10];
        in->floating.fpr[11] = floating_out_60.fpr[11];
        in->floating.fpr[12] = value_99;
        in->floating.fpr[13] = value_100;
        in->floating.fpr[14] = value_101;
        in->floating.fpr[15] = value_90;
        in->floating.fpr[16] = value_91;
        in->floating.fpr[17] = value_79;
        in->floating.fpr[18] = value_72;
        in->floating.fpr[19] = value_70;
        in->floating.fpr[20] = value_108;
        in->floating.fpr[22] = value_109;
        in->floating.condition = value_69;
        return returned_60.v0;
    }
    uint32_t value_80 = mhx_bits32(mhx_float32(value_74) + mhx_float32(value_73));
    uint32_t value_81 = mhx_bits32(mhx_float32(value_75) + mhx_float32(value_77));
    uint32_t value_82 = mhx_bits32(mhx_float32(value_76) + mhx_float32(value_79));
    uint32_t value_83 = mhx_bits32(mhx_float32(value_80) * mhx_float32(value_50));
    memory->write(memory->context, sp + 0x58u, 4u, value_80);
    uint32_t value_85 = mhx_bits32(mhx_float32(value_81) * mhx_float32(value_50));
    memory->write(memory->context, sp + 0x5cu, 4u, value_81);
    memory->write(memory->context, sp + 0x60u, 4u, value_82);
    uint32_t value_89 = mhx_bits32(mhx_float32(value_82) * mhx_float32(value_50));
    uint32_t value_99 = mhx_bits32(mhx_float32(value_83) * mhx_float32(value_15));
    uint32_t value_100 = mhx_bits32(mhx_float32(value_85) * mhx_float32(value_15));
    uint32_t value_101 = mhx_bits32(mhx_float32(value_89) * mhx_float32(value_15));
    memory->write(memory->context, sp + 0x58u, 4u, value_99);
    memory->write(memory->context, sp + 0x5cu, 4u, value_100);
    memory->write(memory->context, sp + 0x60u, 4u, value_101);
    memory->write(memory->context, value_20 + 0x0u, 4u, value_99);
    memory->write(memory->context, value_20 + 0x4u, 4u, value_100);
    memory->write(memory->context, value_20 + 0x8u, 4u, value_101);
    uint32_t value_108 = memory->read(memory->context, sp + 0x64u, 4u);
    uint32_t value_109 = memory->read(memory->context, sp + 0x68u, 4u);
    (void)memory->read(memory->context, sp + 108u, 4u);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    in->floating.fpr[0] = floating_out_60.fpr[0];
    in->floating.fpr[1] = floating_out_60.fpr[1];
    in->floating.fpr[2] = floating_out_60.fpr[2];
    in->floating.fpr[3] = floating_out_60.fpr[3];
    in->floating.fpr[4] = floating_out_60.fpr[4];
    in->floating.fpr[5] = floating_out_60.fpr[5];
    in->floating.fpr[6] = floating_out_60.fpr[6];
    in->floating.fpr[7] = floating_out_60.fpr[7];
    in->floating.fpr[8] = floating_out_60.fpr[8];
    in->floating.fpr[9] = floating_out_60.fpr[9];
    in->floating.fpr[10] = floating_out_60.fpr[10];
    in->floating.fpr[11] = floating_out_60.fpr[11];
    in->floating.fpr[12] = value_99;
    in->floating.fpr[13] = value_100;
    in->floating.fpr[14] = value_101;
    in->floating.fpr[15] = value_80;
    in->floating.fpr[16] = value_81;
    in->floating.fpr[17] = value_79;
    in->floating.fpr[18] = value_72;
    in->floating.fpr[19] = value_70;
    in->floating.fpr[20] = value_108;
    in->floating.fpr[22] = value_109;
    in->floating.condition = value_69;
    return returned_60.v0;
}

uint32_t mhx_089297e8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[2]);
    uint32_t value_4 = in->base.base.registers.a1 | 0u;
    uint32_t value_5 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_7 = in->base.base.registers.a2 | 0u;
    uint32_t value_8 = value_4 | 0u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 0x28u, 4u, in->floating.fpr[24]);
    memory->write(memory->context, sp + 56u, 4u, in->base.base.ra);
    uint32_t value_14 = value_7 | 0u;
    const uint32_t arguments_12[4] = { value_8, value_14, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x089264a8u, 0x08929820u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0xbf800000u;
    uint32_t value_16 = floating_out_12.fpr[0];
    uint32_t value_17 = value_15;
    uint32_t value_18 = mhx_float32(value_16) == mhx_float32(value_17);
    int take_branch_19 = value_18 == 0u;
    uint32_t value_21 = 0x3f800000u;
    if (take_branch_19) {
        uint32_t value_26 = value_21;
        uint32_t value_27 = mhx_bits32(mhx_float32(value_16) + mhx_float32(value_26));
        uint32_t value_28 = mhx_bits32(mhx_float32(value_26) / mhx_float32(value_27));
        uint32_t value_29 = sp + (16u);
        uint32_t value_30 = value_4 | 0u;
        uint32_t value_32 = value_7 | 0u;
        const uint32_t arguments_30[4] = { value_29, value_30, value_32, returned_12.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
                floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
                floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
                value_27, floating_out_12.fpr[13], floating_out_12.fpr[14], floating_out_12.fpr[15],
                floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
                value_16, in->floating.fpr[21], value_26, in->floating.fpr[23],
                value_28, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_18,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x089264f8u, 0x08929868u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        uint32_t value_33 = memory->read(memory->context, sp + 0x10u, 4u);
        uint32_t value_34 = memory->read(memory->context, sp + 0x14u, 4u);
        uint32_t value_35 = memory->read(memory->context, sp + 0x18u, 4u);
        memory->write(memory->context, value_5 + 0x3cu, 4u, value_26);
        uint32_t value_37 = mhx_bits32(mhx_float32(value_35) * mhx_float32(value_33));
        uint32_t value_38 = mhx_bits32(mhx_float32(value_33) * mhx_float32(value_33));
        uint32_t value_39 = mhx_bits32(mhx_float32(value_34) * mhx_float32(value_35));
        uint32_t value_40 = mhx_bits32(mhx_float32(value_34) * mhx_float32(value_34));
        uint32_t value_41 = mhx_bits32(mhx_float32(value_33) * mhx_float32(value_34));
        uint32_t value_42 = mhx_bits32(mhx_float32(value_37) * mhx_float32(value_28));
        uint32_t value_43 = mhx_bits32(mhx_float32(value_38) * mhx_float32(value_28));
        uint32_t value_44 = mhx_bits32(mhx_float32(value_41) * mhx_float32(value_28));
        uint32_t value_45 = mhx_bits32(mhx_float32(value_42) + mhx_float32(value_34));
        uint32_t value_46 = mhx_bits32(mhx_float32(value_43) + mhx_float32(value_16));
        uint32_t value_47 = mhx_bits32(mhx_float32(value_39) * mhx_float32(value_28));
        uint32_t value_48 = mhx_bits32(mhx_float32(value_44) - mhx_float32(value_35));
        uint32_t value_49 = mhx_bits32(mhx_float32(value_40) * mhx_float32(value_28));
        uint32_t value_50 = mhx_bits32(mhx_float32(value_42) - mhx_float32(value_34));
        uint32_t value_51 = mhx_bits32(mhx_float32(value_44) + mhx_float32(value_35));
        memory->write(memory->context, value_5 + 0x10u, 4u, value_48);
        memory->write(memory->context, value_5 + 0x20u, 4u, value_45);
        uint32_t value_54 = 0u;
        memory->write(memory->context, value_5 + 0x0u, 4u, value_46);
        uint32_t value_56 = mhx_bits32(mhx_float32(value_47) - mhx_float32(value_33));
        uint32_t value_57 = mhx_bits32(mhx_float32(value_49) + mhx_float32(value_16));
        memory->write(memory->context, value_5 + 0x30u, 4u, value_54);
        uint32_t value_59 = mhx_bits32(mhx_float32(value_35) * mhx_float32(value_35));
        memory->write(memory->context, value_5 + 0x4u, 4u, value_51);
        memory->write(memory->context, value_5 + 0x34u, 4u, value_54);
        uint32_t value_62 = mhx_bits32(mhx_float32(value_47) + mhx_float32(value_33));
        memory->write(memory->context, value_5 + 0x14u, 4u, value_57);
        uint32_t value_64 = mhx_bits32(mhx_float32(value_59) * mhx_float32(value_28));
        memory->write(memory->context, value_5 + 0x24u, 4u, value_56);
        memory->write(memory->context, value_5 + 0x38u, 4u, value_54);
        memory->write(memory->context, value_5 + 0x8u, 4u, value_50);
        memory->write(memory->context, value_5 + 0x18u, 4u, value_62);
        uint32_t value_69 = mhx_bits32(mhx_float32(value_64) + mhx_float32(value_16));
        memory->write(memory->context, value_5 + 0xcu, 4u, value_54);
        memory->write(memory->context, value_5 + 0x28u, 4u, value_69);
        memory->write(memory->context, value_5 + 0x1cu, 4u, value_54);
        memory->write(memory->context, value_5 + 0x2cu, 4u, value_54);
        uint32_t value_74 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_75 = memory->read(memory->context, sp + 0x24u, 4u);
        uint32_t value_76 = memory->read(memory->context, sp + 0x28u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        in->floating.fpr[0] = value_54;
        in->floating.fpr[1] = floating_out_30.fpr[1];
        in->floating.fpr[2] = value_56;
        in->floating.fpr[3] = floating_out_30.fpr[3];
        in->floating.fpr[4] = floating_out_30.fpr[4];
        in->floating.fpr[5] = floating_out_30.fpr[5];
        in->floating.fpr[6] = floating_out_30.fpr[6];
        in->floating.fpr[7] = floating_out_30.fpr[7];
        in->floating.fpr[8] = floating_out_30.fpr[8];
        in->floating.fpr[9] = floating_out_30.fpr[9];
        in->floating.fpr[10] = floating_out_30.fpr[10];
        in->floating.fpr[11] = floating_out_30.fpr[11];
        in->floating.fpr[12] = value_69;
        in->floating.fpr[13] = value_62;
        in->floating.fpr[14] = value_50;
        in->floating.fpr[15] = value_59;
        in->floating.fpr[16] = value_47;
        in->floating.fpr[17] = value_42;
        in->floating.fpr[18] = value_57;
        in->floating.fpr[19] = value_49;
        in->floating.fpr[20] = value_74;
        in->floating.fpr[22] = value_75;
        in->floating.fpr[24] = value_76;
        in->floating.condition = floating_out_30.condition;
        return returned_30.v0;
    }
    uint32_t value_23 = value_5 | 0u;
    const uint32_t arguments_21[4] = { value_23, returned_12.a1, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
        {
            floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
            floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
            floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
            value_17, floating_out_12.fpr[13], floating_out_12.fpr[14], floating_out_12.fpr[15],
            floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
            value_16, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_18,
    };
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x089267d8u, 0x08929844u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_74 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_75 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_76 = memory->read(memory->context, sp + 0x28u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    in->floating.fpr[0] = floating_out_21.fpr[0];
    in->floating.fpr[1] = floating_out_21.fpr[1];
    in->floating.fpr[2] = floating_out_21.fpr[2];
    in->floating.fpr[3] = floating_out_21.fpr[3];
    in->floating.fpr[4] = floating_out_21.fpr[4];
    in->floating.fpr[5] = floating_out_21.fpr[5];
    in->floating.fpr[6] = floating_out_21.fpr[6];
    in->floating.fpr[7] = floating_out_21.fpr[7];
    in->floating.fpr[8] = floating_out_21.fpr[8];
    in->floating.fpr[9] = floating_out_21.fpr[9];
    in->floating.fpr[10] = floating_out_21.fpr[10];
    in->floating.fpr[11] = floating_out_21.fpr[11];
    in->floating.fpr[12] = floating_out_21.fpr[12];
    in->floating.fpr[13] = floating_out_21.fpr[13];
    in->floating.fpr[14] = floating_out_21.fpr[14];
    in->floating.fpr[15] = floating_out_21.fpr[15];
    in->floating.fpr[16] = floating_out_21.fpr[16];
    in->floating.fpr[17] = floating_out_21.fpr[17];
    in->floating.fpr[18] = floating_out_21.fpr[18];
    in->floating.fpr[19] = floating_out_21.fpr[19];
    in->floating.fpr[20] = value_74;
    in->floating.fpr[22] = value_75;
    in->floating.fpr[24] = value_76;
    in->floating.condition = floating_out_21.condition;
    return returned_21.v0;
}

uint32_t mhx_089288b4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[2]);
    uint32_t value_5 = in->base.base.registers.a1 | 0u;
    uint32_t value_6 = in->base.base.registers.a3 | 0u;
    uint32_t value_7 = in->base.base.registers.a2 | 0u;
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[3]);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[4]);
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_13 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_11[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08926644u, 0x089288e8u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = 0x3f800000u;
    uint32_t value_15 = memory->read(memory->context, value_13 + 0xcu, 4u);
    uint32_t value_16 = value_14;
    uint32_t value_17 = mhx_bits32(mhx_float32(value_16) / mhx_float32(value_15));
    uint32_t value_18 = memory->read(memory->context, value_13 + 0x0u, 4u);
    uint32_t value_19 = memory->read(memory->context, value_13 + 0x4u, 4u);
    uint32_t value_20 = memory->read(memory->context, value_13 + 0x8u, 4u);
    uint32_t value_21 = value_7 + (16u);
    uint32_t value_22 = value_13 + (16u);
    uint32_t value_23 = mhx_bits32(mhx_float32(value_18) * mhx_float32(value_17));
    uint32_t value_24 = mhx_bits32(mhx_float32(value_19) * mhx_float32(value_17));
    memory->write(memory->context, value_13 + 0x0u, 4u, value_23);
    uint32_t value_26 = value_22 | 0u;
    uint32_t value_27 = mhx_bits32(mhx_float32(value_20) * mhx_float32(value_17));
    uint32_t value_28 = value_5 | 0u;
    uint32_t value_29 = value_21 | 0u;
    memory->write(memory->context, value_13 + 0x4u, 4u, value_24);
    memory->write(memory->context, value_13 + 0x8u, 4u, value_27);
    const uint32_t arguments_30[4] = { value_26, value_28, value_29, returned_11.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            value_27, value_23, value_24, value_20,
            floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
            value_16, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08926644u, 0x08928934u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    uint32_t value_33 = memory->read(memory->context, value_22 + 0xcu, 4u);
    uint32_t value_34 = mhx_bits32(mhx_float32(value_16) / mhx_float32(value_33));
    uint32_t value_35 = memory->read(memory->context, value_22 + 0x0u, 4u);
    uint32_t value_36 = memory->read(memory->context, value_22 + 0x4u, 4u);
    uint32_t value_37 = memory->read(memory->context, value_22 + 0x8u, 4u);
    uint32_t value_38 = value_22 + (16u);
    uint32_t value_39 = mhx_bits32(mhx_float32(value_35) * mhx_float32(value_34));
    uint32_t value_40 = mhx_bits32(mhx_float32(value_36) * mhx_float32(value_34));
    memory->write(memory->context, value_22 + 0x0u, 4u, value_39);
    uint32_t value_42 = value_21 + (16u);
    uint32_t value_43 = mhx_bits32(mhx_float32(value_37) * mhx_float32(value_34));
    uint32_t value_44 = value_38 | 0u;
    uint32_t value_45 = value_5 | 0u;
    memory->write(memory->context, value_22 + 0x4u, 4u, value_40);
    memory->write(memory->context, value_22 + 0x8u, 4u, value_43);
    const uint32_t arguments_46[4] = { value_44, value_45, value_42, returned_30.a3 };
    mhx_call_registers returned_46;
    const mhx_floating_registers floating_in_46 = {
        {
            floating_out_30.fpr[0], floating_out_30.fpr[1], floating_out_30.fpr[2], floating_out_30.fpr[3],
            floating_out_30.fpr[4], floating_out_30.fpr[5], floating_out_30.fpr[6], floating_out_30.fpr[7],
            floating_out_30.fpr[8], floating_out_30.fpr[9], floating_out_30.fpr[10], floating_out_30.fpr[11],
            value_43, value_39, value_40, floating_out_30.fpr[15],
            value_37, floating_out_30.fpr[17], floating_out_30.fpr[18], floating_out_30.fpr[19],
            value_16, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_30.condition,
    };
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08926644u, 0x08928974u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_49 = memory->read(memory->context, value_38 + 0xcu, 4u);
    uint32_t value_50 = mhx_bits32(mhx_float32(value_16) / mhx_float32(value_49));
    uint32_t value_51 = memory->read(memory->context, value_38 + 0x0u, 4u);
    uint32_t value_52 = memory->read(memory->context, value_38 + 0x4u, 4u);
    uint32_t value_53 = memory->read(memory->context, value_38 + 0x8u, 4u);
    uint32_t value_54 = mhx_bits32(mhx_float32(value_51) * mhx_float32(value_50));
    uint32_t value_55 = mhx_bits32(mhx_float32(value_52) * mhx_float32(value_50));
    uint32_t value_56 = mhx_bits32(mhx_float32(value_53) * mhx_float32(value_50));
    memory->write(memory->context, value_38 + 0x0u, 4u, value_54);
    memory->write(memory->context, value_38 + 0x4u, 4u, value_55);
    memory->write(memory->context, value_38 + 0x8u, 4u, value_56);
    memory->write(memory->context, value_6 + 0x0u, 4u, value_50);
    uint32_t value_61 = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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
    in->floating.fpr[12] = value_50;
    in->floating.fpr[13] = value_54;
    in->floating.fpr[14] = value_55;
    in->floating.fpr[15] = value_56;
    in->floating.fpr[16] = floating_out_46.fpr[16];
    in->floating.fpr[17] = floating_out_46.fpr[17];
    in->floating.fpr[18] = floating_out_46.fpr[18];
    in->floating.fpr[19] = floating_out_46.fpr[19];
    in->floating.fpr[20] = value_61;
    in->floating.condition = floating_out_46.condition;
    return returned_46.v0;
}

uint32_t mhx_08945938(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        uint32_t value_7 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_7 & 0xffu);
        uint32_t value_15 = value_3 | 0u;
        const uint32_t arguments_13[4] = { value_15, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_13;
        const mhx_floating_registers floating_in_13 = {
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
        mhx_floating_return floating_out_13;
        environment->call(memory->context, 0x08946228u, 0x08945974u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
        uint32_t value_16 = 0u;
        uint32_t value_17 = 0x41700000u;
        memory->write(memory->context, value_3 + 0x78u, 4u, value_16);
        uint32_t value_19 = value_17;
        memory->write(memory->context, value_3 + 0x7cu, 4u, value_19);
        memory->write(memory->context, value_3 + 0x80u, 4u, value_16);
        uint32_t value_22 = value_3 + (44u);
        uint32_t value_23 = memory->read(memory->context, value_22 + 0x0u, 4u);
        uint32_t value_24 = memory->read(memory->context, value_22 + 0x4u, 4u);
        uint32_t value_25 = value_23;
        uint32_t value_26 = memory->read(memory->context, value_22 + 0x8u, 4u);
        uint32_t value_27 = value_24;
        memory->write(memory->context, sp + 0x20u, 4u, value_25);
        uint32_t value_29 = value_26;
        memory->write(memory->context, sp + 0x24u, 4u, value_27);
        memory->write(memory->context, sp + 0x28u, 4u, value_29);
        uint32_t value_32 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_33 = memory->read(memory->context, sp + 0x24u, 4u);
        uint32_t value_34 = mhx_bits32(mhx_float32(value_32) + mhx_float32(value_16));
        uint32_t value_35 = memory->read(memory->context, sp + 0x28u, 4u);
        uint32_t value_36 = mhx_bits32(mhx_float32(value_33) + mhx_float32(value_19));
        uint32_t value_37 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_38 = 0x41a00000u;
        uint32_t value_39 = mhx_bits32(mhx_float32(value_35) + mhx_float32(value_16));
        memory->write(memory->context, sp + 0x20u, 4u, value_34);
        memory->write(memory->context, sp + 0x24u, 4u, value_36);
        uint32_t value_42 = value_37 | 0x1u;
        uint32_t value_43 = value_3 + (804u);
        memory->write(memory->context, sp + 0x28u, 4u, value_39);
        uint32_t value_45 = value_38;
        memory->write(memory->context, value_3 + 0x324u, 2u, value_42 & 0xffffu);
        uint32_t value_47 = 0x42820000u;
        uint32_t value_48 = value_47;
        uint32_t value_49 = sp + (32u);
        uint32_t value_50 = 0x41200000u;
        uint32_t value_51 = value_3 | 0u;
        uint32_t value_53 = value_50;
        const uint32_t arguments_51[4] = { value_51, value_43, value_49, value_50 };
        mhx_call_registers returned_51;
        const mhx_floating_registers floating_in_51 = {
            {
                floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
                floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
                floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
                value_45, value_48, value_53, value_24,
                value_26, value_34, value_33, floating_out_13.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_13.condition,
        };
        mhx_floating_return floating_out_51;
        environment->call(memory->context, 0x0880b30cu, 0x08945a0cu, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
        uint32_t value_54 = value_3 | 0u;
        uint32_t value_56 = 0u | 0x3u;
        const uint32_t arguments_54[4] = { value_54, value_56, returned_51.a2, returned_51.a3 };
        mhx_call_registers returned_54;
        const mhx_floating_registers floating_in_54 = {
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
        mhx_floating_return floating_out_54;
        environment->call(memory->context, 0x0880b78cu, 0x08945a18u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        in->floating.fpr[0] = floating_out_54.fpr[0];
        in->floating.fpr[1] = floating_out_54.fpr[1];
        in->floating.fpr[2] = floating_out_54.fpr[2];
        in->floating.fpr[3] = floating_out_54.fpr[3];
        in->floating.fpr[4] = floating_out_54.fpr[4];
        in->floating.fpr[5] = floating_out_54.fpr[5];
        in->floating.fpr[6] = floating_out_54.fpr[6];
        in->floating.fpr[7] = floating_out_54.fpr[7];
        in->floating.fpr[8] = floating_out_54.fpr[8];
        in->floating.fpr[9] = floating_out_54.fpr[9];
        in->floating.fpr[10] = floating_out_54.fpr[10];
        in->floating.fpr[11] = floating_out_54.fpr[11];
        in->floating.fpr[12] = floating_out_54.fpr[12];
        in->floating.fpr[13] = floating_out_54.fpr[13];
        in->floating.fpr[14] = floating_out_54.fpr[14];
        in->floating.fpr[15] = floating_out_54.fpr[15];
        in->floating.fpr[16] = floating_out_54.fpr[16];
        in->floating.fpr[17] = floating_out_54.fpr[17];
        in->floating.fpr[18] = floating_out_54.fpr[18];
        in->floating.fpr[19] = floating_out_54.fpr[19];
        in->floating.condition = floating_out_54.condition;
        return returned_54.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (132u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 == value_9;
    if (take_branch_9) {
        uint32_t value_15 = value_3 | 0u;
        const uint32_t arguments_13[4] = { value_15, value_8, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_13;
        const mhx_floating_registers floating_in_13 = {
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
        mhx_floating_return floating_out_13;
        environment->call(memory->context, 0x08946228u, 0x08945974u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
        uint32_t value_16 = 0u;
        uint32_t value_17 = 0x41700000u;
        memory->write(memory->context, value_3 + 0x78u, 4u, value_16);
        uint32_t value_19 = value_17;
        memory->write(memory->context, value_3 + 0x7cu, 4u, value_19);
        memory->write(memory->context, value_3 + 0x80u, 4u, value_16);
        uint32_t value_22 = value_3 + (44u);
        uint32_t value_23 = memory->read(memory->context, value_22 + 0x0u, 4u);
        uint32_t value_24 = memory->read(memory->context, value_22 + 0x4u, 4u);
        uint32_t value_25 = value_23;
        uint32_t value_26 = memory->read(memory->context, value_22 + 0x8u, 4u);
        uint32_t value_27 = value_24;
        memory->write(memory->context, sp + 0x20u, 4u, value_25);
        uint32_t value_29 = value_26;
        memory->write(memory->context, sp + 0x24u, 4u, value_27);
        memory->write(memory->context, sp + 0x28u, 4u, value_29);
        uint32_t value_32 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_33 = memory->read(memory->context, sp + 0x24u, 4u);
        uint32_t value_34 = mhx_bits32(mhx_float32(value_32) + mhx_float32(value_16));
        uint32_t value_35 = memory->read(memory->context, sp + 0x28u, 4u);
        uint32_t value_36 = mhx_bits32(mhx_float32(value_33) + mhx_float32(value_19));
        uint32_t value_37 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_38 = 0x41a00000u;
        uint32_t value_39 = mhx_bits32(mhx_float32(value_35) + mhx_float32(value_16));
        memory->write(memory->context, sp + 0x20u, 4u, value_34);
        memory->write(memory->context, sp + 0x24u, 4u, value_36);
        uint32_t value_42 = value_37 | 0x1u;
        uint32_t value_43 = value_3 + (804u);
        memory->write(memory->context, sp + 0x28u, 4u, value_39);
        uint32_t value_45 = value_38;
        memory->write(memory->context, value_3 + 0x324u, 2u, value_42 & 0xffffu);
        uint32_t value_47 = 0x42820000u;
        uint32_t value_48 = value_47;
        uint32_t value_49 = sp + (32u);
        uint32_t value_50 = 0x41200000u;
        uint32_t value_51 = value_3 | 0u;
        uint32_t value_53 = value_50;
        const uint32_t arguments_51[4] = { value_51, value_43, value_49, value_50 };
        mhx_call_registers returned_51;
        const mhx_floating_registers floating_in_51 = {
            {
                floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
                floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
                floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
                value_45, value_48, value_53, value_24,
                value_26, value_34, value_33, floating_out_13.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_13.condition,
        };
        mhx_floating_return floating_out_51;
        environment->call(memory->context, 0x0880b30cu, 0x08945a0cu, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
        uint32_t value_54 = value_3 | 0u;
        uint32_t value_56 = 0u | 0x3u;
        const uint32_t arguments_54[4] = { value_54, value_56, returned_51.a2, returned_51.a3 };
        mhx_call_registers returned_54;
        const mhx_floating_registers floating_in_54 = {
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
        mhx_floating_return floating_out_54;
        environment->call(memory->context, 0x0880b78cu, 0x08945a18u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        in->floating.fpr[0] = floating_out_54.fpr[0];
        in->floating.fpr[1] = floating_out_54.fpr[1];
        in->floating.fpr[2] = floating_out_54.fpr[2];
        in->floating.fpr[3] = floating_out_54.fpr[3];
        in->floating.fpr[4] = floating_out_54.fpr[4];
        in->floating.fpr[5] = floating_out_54.fpr[5];
        in->floating.fpr[6] = floating_out_54.fpr[6];
        in->floating.fpr[7] = floating_out_54.fpr[7];
        in->floating.fpr[8] = floating_out_54.fpr[8];
        in->floating.fpr[9] = floating_out_54.fpr[9];
        in->floating.fpr[10] = floating_out_54.fpr[10];
        in->floating.fpr[11] = floating_out_54.fpr[11];
        in->floating.fpr[12] = floating_out_54.fpr[12];
        in->floating.fpr[13] = floating_out_54.fpr[13];
        in->floating.fpr[14] = floating_out_54.fpr[14];
        in->floating.fpr[15] = floating_out_54.fpr[15];
        in->floating.fpr[16] = floating_out_54.fpr[16];
        in->floating.fpr[17] = floating_out_54.fpr[17];
        in->floating.fpr[18] = floating_out_54.fpr[18];
        in->floating.fpr[19] = floating_out_54.fpr[19];
        in->floating.condition = floating_out_54.condition;
        return returned_54.v0;
    }
    uint32_t value_12 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_12 & 0xffu);
    uint32_t value_15 = value_3 | 0u;
    const uint32_t arguments_13[4] = { value_15, value_8, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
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
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08946228u, 0x08945974u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = 0u;
    uint32_t value_17 = 0x41700000u;
    memory->write(memory->context, value_3 + 0x78u, 4u, value_16);
    uint32_t value_19 = value_17;
    memory->write(memory->context, value_3 + 0x7cu, 4u, value_19);
    memory->write(memory->context, value_3 + 0x80u, 4u, value_16);
    uint32_t value_22 = value_3 + (44u);
    uint32_t value_23 = memory->read(memory->context, value_22 + 0x0u, 4u);
    uint32_t value_24 = memory->read(memory->context, value_22 + 0x4u, 4u);
    uint32_t value_25 = value_23;
    uint32_t value_26 = memory->read(memory->context, value_22 + 0x8u, 4u);
    uint32_t value_27 = value_24;
    memory->write(memory->context, sp + 0x20u, 4u, value_25);
    uint32_t value_29 = value_26;
    memory->write(memory->context, sp + 0x24u, 4u, value_27);
    memory->write(memory->context, sp + 0x28u, 4u, value_29);
    uint32_t value_32 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_33 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_34 = mhx_bits32(mhx_float32(value_32) + mhx_float32(value_16));
    uint32_t value_35 = memory->read(memory->context, sp + 0x28u, 4u);
    uint32_t value_36 = mhx_bits32(mhx_float32(value_33) + mhx_float32(value_19));
    uint32_t value_37 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_38 = 0x41a00000u;
    uint32_t value_39 = mhx_bits32(mhx_float32(value_35) + mhx_float32(value_16));
    memory->write(memory->context, sp + 0x20u, 4u, value_34);
    memory->write(memory->context, sp + 0x24u, 4u, value_36);
    uint32_t value_42 = value_37 | 0x1u;
    uint32_t value_43 = value_3 + (804u);
    memory->write(memory->context, sp + 0x28u, 4u, value_39);
    uint32_t value_45 = value_38;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_42 & 0xffffu);
    uint32_t value_47 = 0x42820000u;
    uint32_t value_48 = value_47;
    uint32_t value_49 = sp + (32u);
    uint32_t value_50 = 0x41200000u;
    uint32_t value_51 = value_3 | 0u;
    uint32_t value_53 = value_50;
    const uint32_t arguments_51[4] = { value_51, value_43, value_49, value_50 };
    mhx_call_registers returned_51;
    const mhx_floating_registers floating_in_51 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            value_45, value_48, value_53, value_24,
            value_26, value_34, value_33, floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x0880b30cu, 0x08945a0cu, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    uint32_t value_54 = value_3 | 0u;
    uint32_t value_56 = 0u | 0x3u;
    const uint32_t arguments_54[4] = { value_54, value_56, returned_51.a2, returned_51.a3 };
    mhx_call_registers returned_54;
    const mhx_floating_registers floating_in_54 = {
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
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x0880b78cu, 0x08945a18u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    in->floating.fpr[0] = floating_out_54.fpr[0];
    in->floating.fpr[1] = floating_out_54.fpr[1];
    in->floating.fpr[2] = floating_out_54.fpr[2];
    in->floating.fpr[3] = floating_out_54.fpr[3];
    in->floating.fpr[4] = floating_out_54.fpr[4];
    in->floating.fpr[5] = floating_out_54.fpr[5];
    in->floating.fpr[6] = floating_out_54.fpr[6];
    in->floating.fpr[7] = floating_out_54.fpr[7];
    in->floating.fpr[8] = floating_out_54.fpr[8];
    in->floating.fpr[9] = floating_out_54.fpr[9];
    in->floating.fpr[10] = floating_out_54.fpr[10];
    in->floating.fpr[11] = floating_out_54.fpr[11];
    in->floating.fpr[12] = floating_out_54.fpr[12];
    in->floating.fpr[13] = floating_out_54.fpr[13];
    in->floating.fpr[14] = floating_out_54.fpr[14];
    in->floating.fpr[15] = floating_out_54.fpr[15];
    in->floating.fpr[16] = floating_out_54.fpr[16];
    in->floating.fpr[17] = floating_out_54.fpr[17];
    in->floating.fpr[18] = floating_out_54.fpr[18];
    in->floating.fpr[19] = floating_out_54.fpr[19];
    in->floating.condition = floating_out_54.condition;
    return returned_54.v0;
}

uint32_t mhx_088fc714(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_5 = memory->read(memory->context, value_3 + 0x98u, 4u);
    uint32_t value_6 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_7 = memory->read(memory->context, value_3 + 0x9cu, 4u);
    uint32_t value_8 = mhx_bits32(mhx_float32(value_4) + mhx_float32(value_5));
    uint32_t value_9 = memory->read(memory->context, value_3 + 0x34u, 4u);
    uint32_t value_10 = mhx_bits32(mhx_float32(value_6) + mhx_float32(value_7));
    uint32_t value_11 = memory->read(memory->context, value_3 + 0xa0u, 4u);
    uint32_t value_12 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 0x20u, 4u, value_8);
    uint32_t value_15 = sp + (32u);
    uint32_t value_16 = mhx_bits32(mhx_float32(value_9) + mhx_float32(value_11));
    memory->write(memory->context, sp + 0x24u, 4u, value_10);
    uint32_t value_18 = 0u | 0x1u;
    uint32_t value_19 = value_15 | 0u;
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x28u, 4u, value_16);
    const uint32_t arguments_20[4] = { value_18, value_19, value_12, in->base.base.registers.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_16, value_5, value_10, value_7,
            value_9, value_11, in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08952de8u, 0x088fc76cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = 0x3f000000u;
    uint32_t value_24 = value_15 | 0u;
    uint32_t value_25 = value_23;
    uint32_t value_27 = 0u | 0x5u;
    const uint32_t arguments_25[4] = { value_24, value_27, value_23, returned_20.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08952f40u, 0x088fc780u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = 0u | 0x3u;
    uint32_t value_29 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_28 & 0xffu);
    uint32_t value_31 = memory->read(memory->context, value_29 + (128u), 4u);
    uint32_t value_32 = memory->read(memory->context, value_3 + 0x98u, 4u);
    uint32_t value_33 = value_31 + (224u);
    uint32_t value_34 = memory->read(memory->context, value_33 + 0x30u, 4u);
    uint32_t value_35 = mhx_bits32(mhx_float32(value_34) + mhx_float32(value_32));
    uint32_t value_36 = memory->read(memory->context, value_33 + 0x34u, 4u);
    uint32_t value_37 = memory->read(memory->context, value_33 + 0x38u, 4u);
    memory->write(memory->context, value_33 + 0x30u, 4u, value_35);
    uint32_t value_39 = memory->read(memory->context, value_3 + 0x9cu, 4u);
    uint32_t value_40 = mhx_bits32(mhx_float32(value_36) + mhx_float32(value_39));
    memory->write(memory->context, value_33 + 0x34u, 4u, value_40);
    uint32_t value_42 = memory->read(memory->context, value_3 + 0xa0u, 4u);
    uint32_t value_43 = mhx_bits32(mhx_float32(value_37) + mhx_float32(value_42));
    memory->write(memory->context, value_33 + 0x38u, 4u, value_43);
    uint32_t value_45 = memory->read(memory->context, value_3 + 0x98u, 4u);
    uint32_t value_46 = value_3 + (708u);
    uint32_t value_47 = value_3 | 0u;
    uint32_t value_48 = memory->read(memory->context, value_3 + 0x9cu, 4u);
    uint32_t value_50 = memory->read(memory->context, value_3 + 0xa0u, 4u);
    const uint32_t arguments_48[4] = { value_47, value_46, value_33, returned_25.a3 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_45, value_48, value_50, value_37,
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0880dca0u, 0x088fc7dcu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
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
    in->floating.condition = floating_out_48.condition;
    return returned_48.v0;
}

uint32_t mhx_0892b9dc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[2]);
    uint32_t value_7 = value_4 + (240u);
    memory->write(memory->context, value_4 + 0x6cu, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    uint32_t value_12 = value_7 | 0u;
    const uint32_t arguments_10[4] = { value_12, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x089267d8u, 0x0892ba0cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_14 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, value_4 + 0x120u, 4u, value_13);
    uint32_t value_16 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, value_4 + 0x124u, 4u, value_14);
    memory->write(memory->context, value_4 + 0x128u, 4u, value_16);
    uint32_t value_19 = value_4 | 0u;
    uint32_t value_20 = 0u | 0x87u;
    uint32_t value_22 = value_7 | 0u;
    const uint32_t arguments_20[4] = { value_19, value_20, value_22, returned_10.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            floating_out_10.fpr[0], floating_out_10.fpr[1], floating_out_10.fpr[2], floating_out_10.fpr[3],
            floating_out_10.fpr[4], floating_out_10.fpr[5], floating_out_10.fpr[6], floating_out_10.fpr[7],
            floating_out_10.fpr[8], floating_out_10.fpr[9], floating_out_10.fpr[10], floating_out_10.fpr[11],
            value_16, value_14, floating_out_10.fpr[14], floating_out_10.fpr[15],
            floating_out_10.fpr[16], floating_out_10.fpr[17], floating_out_10.fpr[18], floating_out_10.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_10.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08807928u, 0x0892ba34u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = ((memory->read(memory->context, value_4 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_4 + 0x78u, 4u, returned_20.v0);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_27 = 0u - 2u;
    uint32_t value_28 = 0u;
    memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_30 = value_23 & value_27;
    uint32_t value_31 = 0x40400000u;
    uint32_t value_32 = value_28;
    uint32_t value_33 = value_28;
    memory->write(memory->context, value_4 + 0x2c4u, 2u, value_30 & 0xffffu);
    uint32_t value_35 = value_28;
    uint32_t value_36 = value_4 + (708u);
    uint32_t value_37 = value_31;
    uint32_t value_39 = value_4 | 0u;
    const uint32_t arguments_37[4] = { value_39, value_36, value_31, returned_20.a3 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
            floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
            floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
            value_37, value_32, value_33, value_35,
            floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
            value_28, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_20.condition,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880dbc0u, 0x0892ba78u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    uint32_t value_40 = memory->read(memory->context, value_4 + (120u), 4u);
    int take_branch_40 = value_40 == 0u;
    memory->write(memory->context, value_4 + 0x7cu, 4u, value_28);
    if (take_branch_40) {
        memory->write(memory->context, value_4 + 0x10u, 4u, value_28);
        uint32_t value_49 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        in->floating.fpr[0] = floating_out_37.fpr[0];
        in->floating.fpr[1] = floating_out_37.fpr[1];
        in->floating.fpr[2] = floating_out_37.fpr[2];
        in->floating.fpr[3] = floating_out_37.fpr[3];
        in->floating.fpr[4] = floating_out_37.fpr[4];
        in->floating.fpr[5] = floating_out_37.fpr[5];
        in->floating.fpr[6] = floating_out_37.fpr[6];
        in->floating.fpr[7] = floating_out_37.fpr[7];
        in->floating.fpr[8] = floating_out_37.fpr[8];
        in->floating.fpr[9] = floating_out_37.fpr[9];
        in->floating.fpr[10] = floating_out_37.fpr[10];
        in->floating.fpr[11] = floating_out_37.fpr[11];
        in->floating.fpr[12] = floating_out_37.fpr[12];
        in->floating.fpr[13] = floating_out_37.fpr[13];
        in->floating.fpr[14] = floating_out_37.fpr[14];
        in->floating.fpr[15] = floating_out_37.fpr[15];
        in->floating.fpr[16] = floating_out_37.fpr[16];
        in->floating.fpr[17] = floating_out_37.fpr[17];
        in->floating.fpr[18] = floating_out_37.fpr[18];
        in->floating.fpr[19] = floating_out_37.fpr[19];
        in->floating.fpr[20] = value_49;
        in->floating.condition = floating_out_37.condition;
        return returned_37.v0;
    }
    uint32_t value_43 = memory->read(memory->context, value_4 + 0x7cu, 4u);
    uint32_t value_44 = memory->read(memory->context, value_4 + (204u), 4u);
    memory->write(memory->context, value_44 + 0x0u, 4u, value_43);
    uint32_t value_46 = memory->read(memory->context, value_4 + (204u), 4u);
    memory->write(memory->context, value_46 + 0x4u, 4u, value_43);
    memory->write(memory->context, value_4 + 0x10u, 4u, value_28);
    uint32_t value_49 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    in->floating.fpr[0] = floating_out_37.fpr[0];
    in->floating.fpr[1] = floating_out_37.fpr[1];
    in->floating.fpr[2] = floating_out_37.fpr[2];
    in->floating.fpr[3] = floating_out_37.fpr[3];
    in->floating.fpr[4] = floating_out_37.fpr[4];
    in->floating.fpr[5] = floating_out_37.fpr[5];
    in->floating.fpr[6] = floating_out_37.fpr[6];
    in->floating.fpr[7] = floating_out_37.fpr[7];
    in->floating.fpr[8] = floating_out_37.fpr[8];
    in->floating.fpr[9] = floating_out_37.fpr[9];
    in->floating.fpr[10] = floating_out_37.fpr[10];
    in->floating.fpr[11] = floating_out_37.fpr[11];
    in->floating.fpr[12] = value_43;
    in->floating.fpr[13] = floating_out_37.fpr[13];
    in->floating.fpr[14] = floating_out_37.fpr[14];
    in->floating.fpr[15] = floating_out_37.fpr[15];
    in->floating.fpr[16] = floating_out_37.fpr[16];
    in->floating.fpr[17] = floating_out_37.fpr[17];
    in->floating.fpr[18] = floating_out_37.fpr[18];
    in->floating.fpr[19] = floating_out_37.fpr[19];
    in->floating.fpr[20] = value_49;
    in->floating.condition = floating_out_37.condition;
    return returned_37.v0;
}

uint32_t mhx_0887b17c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        int take_branch_26 = value_7 == 0u;
        if (take_branch_26) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_30 = value_3 | 0u;
        const uint32_t arguments_28[4] = { value_30, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x088041b4u, 0x0887b1f4u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
        environment->call(memory->context, 0x08804060u, 0x0887b1fcu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        uint32_t value_33 = memory->read(memory->context, value_3 + 0x74u, 4u);
        uint32_t value_34 = 0x41200000u;
        uint32_t value_35 = value_34;
        uint32_t value_36 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_37 = mhx_bits32(mhx_float32(value_33) + mhx_float32(value_35));
        uint32_t value_38 = mhx_float32(value_36) <= mhx_float32(value_37);
        int take_branch_39 = value_38 != 0u;
        uint32_t value_41 = 0u | 0x1u;
        if (take_branch_39) {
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
            in->floating.fpr[12] = value_37;
            in->floating.fpr[13] = value_35;
            in->floating.fpr[14] = value_36;
            in->floating.fpr[15] = floating_out_30.fpr[15];
            in->floating.fpr[16] = floating_out_30.fpr[16];
            in->floating.fpr[17] = floating_out_30.fpr[17];
            in->floating.fpr[18] = floating_out_30.fpr[18];
            in->floating.fpr[19] = floating_out_30.fpr[19];
            in->floating.condition = value_38;
            return returned_30.v0;
        }
        uint32_t value_42 = 0u;
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_41 & 0xffu);
        memory->write(memory->context, value_3 + 0x30u, 4u, value_37);
        memory->write(memory->context, value_3 + 0x48u, 4u, value_42);
        memory->write(memory->context, value_3 + 0x54u, 4u, value_42);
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
        in->floating.fpr[12] = value_37;
        in->floating.fpr[13] = value_42;
        in->floating.fpr[14] = value_36;
        in->floating.fpr[15] = floating_out_30.fpr[15];
        in->floating.fpr[16] = floating_out_30.fpr[16];
        in->floating.fpr[17] = floating_out_30.fpr[17];
        in->floating.fpr[18] = floating_out_30.fpr[18];
        in->floating.fpr[19] = floating_out_30.fpr[19];
        in->floating.condition = value_38;
        return returned_30.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_9 = value_3 | 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_10 = 0u | 0xdu;
    uint32_t value_11 = 0u | 0x1u;
    uint32_t value_13 = 0u | 0x10u;
    const uint32_t arguments_11[4] = { value_9, value_10, value_11, value_13 };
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
    environment->call(memory->context, 0x0880701cu, 0x0887b1b0u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_15 = 0x3f800000u;
    memory->write(memory->context, value_3 + 0x74u, 4u, value_14);
    uint32_t value_17 = value_15;
    uint32_t value_18 = 0xbd4c0000u;
    uint32_t value_19 = value_18 | 0xcccdu;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_17);
    uint32_t value_21 = value_19;
    uint32_t value_22 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, value_3 + 0x54u, 4u, value_21);
    uint32_t value_24 = value_22 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_24 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    in->floating.fpr[12] = value_21;
    in->floating.fpr[13] = floating_out_11.fpr[13];
    in->floating.fpr[14] = floating_out_11.fpr[14];
    in->floating.fpr[15] = floating_out_11.fpr[15];
    in->floating.fpr[16] = floating_out_11.fpr[16];
    in->floating.fpr[17] = floating_out_11.fpr[17];
    in->floating.fpr[18] = floating_out_11.fpr[18];
    in->floating.fpr[19] = floating_out_11.fpr[19];
    in->floating.condition = floating_out_11.condition;
    return returned_11.v0;
}

uint32_t mhx_08909074(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x0u, 4u);
    uint32_t value_5 = memory->read(memory->context, value_3 + 0x0u, 4u);
    uint32_t value_6 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_7 = mhx_bits32(mhx_float32(value_4) - mhx_float32(value_5));
    uint32_t value_8 = memory->read(memory->context, value_3 + 0x4u, 4u);
    uint32_t value_9 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    uint32_t value_10 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_8));
    uint32_t value_11 = memory->read(memory->context, value_3 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_7);
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    uint32_t value_14 = mhx_bits32(mhx_float32(value_9) - mhx_float32(value_11));
    uint32_t value_15 = memory->read(memory->context, value_3 + 0xcu, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, value_10);
    uint32_t value_17 = memory->read(memory->context, in->base.base.registers.a2 + 0x0u, 4u);
    uint32_t value_18 = mhx_bits32(mhx_float32(value_13) - mhx_float32(value_15));
    uint32_t value_19 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    memory->write(memory->context, sp + 0x18u, 4u, value_14);
    uint32_t value_21 = mhx_bits32(mhx_float32(value_17) - mhx_float32(value_4));
    uint32_t value_22 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, value_18);
    uint32_t value_24 = mhx_bits32(mhx_float32(value_19) - mhx_float32(value_6));
    uint32_t value_25 = memory->read(memory->context, in->base.base.registers.a2 + 0xcu, 4u);
    uint32_t value_26 = mhx_bits32(mhx_float32(value_22) - mhx_float32(value_9));
    memory->write(memory->context, sp + 0x20u, 4u, value_21);
    uint32_t value_28 = mhx_bits32(mhx_float32(value_25) - mhx_float32(value_13));
    memory->write(memory->context, sp + 0x24u, 4u, value_24);
    memory->write(memory->context, sp + 0x28u, 4u, value_26);
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[1]);
    uint32_t value_32 = in->base.base.registers.a3 | 0u;
    uint32_t value_33 = sp + (16u);
    uint32_t value_34 = sp + (32u);
    memory->write(memory->context, sp + 0x2cu, 4u, value_28);
    memory->write(memory->context, sp + 56u, 4u, in->base.base.ra);
    uint32_t value_38 = value_32 | 0u;
    const uint32_t arguments_36[4] = { value_38, value_33, value_34, in->base.base.registers.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_28, value_13, value_24, value_17,
            value_26, value_22, value_25, value_19,
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x089264f8u, 0x0890910cu, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    uint32_t value_39 = value_32 | 0u;
    uint32_t value_41 = value_32 | 0u;
    const uint32_t arguments_39[4] = { value_39, value_41, returned_36.a2, returned_36.a3 };
    mhx_call_registers returned_39;
    const mhx_floating_registers floating_in_39 = {
        {
            floating_out_36.fpr[0], floating_out_36.fpr[1], floating_out_36.fpr[2], floating_out_36.fpr[3],
            floating_out_36.fpr[4], floating_out_36.fpr[5], floating_out_36.fpr[6], floating_out_36.fpr[7],
            floating_out_36.fpr[8], floating_out_36.fpr[9], floating_out_36.fpr[10], floating_out_36.fpr[11],
            floating_out_36.fpr[12], floating_out_36.fpr[13], floating_out_36.fpr[14], floating_out_36.fpr[15],
            floating_out_36.fpr[16], floating_out_36.fpr[17], floating_out_36.fpr[18], floating_out_36.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_36.condition,
    };
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x089260d0u, 0x08909118u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_42 = value_32 | 0u;
    uint32_t value_44 = value_3 | 0u;
    const uint32_t arguments_42[4] = { value_42, value_44, returned_39.a2, returned_39.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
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
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x089264a8u, 0x08909124u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    uint32_t value_45 = floating_out_42.fpr[0] ^ 0x80000000u;
    memory->write(memory->context, value_32 + 0xcu, 4u, value_45);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    in->floating.fpr[0] = floating_out_42.fpr[0];
    in->floating.fpr[1] = floating_out_42.fpr[1];
    in->floating.fpr[2] = floating_out_42.fpr[2];
    in->floating.fpr[3] = floating_out_42.fpr[3];
    in->floating.fpr[4] = floating_out_42.fpr[4];
    in->floating.fpr[5] = floating_out_42.fpr[5];
    in->floating.fpr[6] = floating_out_42.fpr[6];
    in->floating.fpr[7] = floating_out_42.fpr[7];
    in->floating.fpr[8] = floating_out_42.fpr[8];
    in->floating.fpr[9] = floating_out_42.fpr[9];
    in->floating.fpr[10] = floating_out_42.fpr[10];
    in->floating.fpr[11] = floating_out_42.fpr[11];
    in->floating.fpr[12] = value_45;
    in->floating.fpr[13] = floating_out_42.fpr[13];
    in->floating.fpr[14] = floating_out_42.fpr[14];
    in->floating.fpr[15] = floating_out_42.fpr[15];
    in->floating.fpr[16] = floating_out_42.fpr[16];
    in->floating.fpr[17] = floating_out_42.fpr[17];
    in->floating.fpr[18] = floating_out_42.fpr[18];
    in->floating.fpr[19] = floating_out_42.fpr[19];
    in->floating.condition = floating_out_42.condition;
    return returned_42.v0;
}

uint32_t mhx_08840134(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (36u), 1u) & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[2]);
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = in->base.base.registers.a1 | 0u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    int take_branch_9 = value_2 != value_5;
    uint32_t value_11 = in->base.base.registers.a2 | 0u;
    if (take_branch_9) {
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_12 = 0u | 0x12u;
    memory->write(memory->context, value_6 + 0x25u, 1u, value_12 & 0xffu);
    memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_15 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x3d4u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_6 + 0x401u, 1u, value_15 & 0xffu);
    uint32_t value_18 = 0x00020000u;
    uint32_t value_19 = value_6 | 0u;
    uint32_t value_21 = value_18 + (3u);
    const uint32_t arguments_19[4] = { value_19, value_21, in->base.base.registers.a2, value_2 };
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
    environment->call(memory->context, 0x08804544u, 0x08840188u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_23 = value_6 | 0u;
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
    environment->call(memory->context, 0x08840878u, 0x08840190u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    memory->write(memory->context, value_6 + 0xacu, 4u, value_7);
    uint32_t value_25 = 0u;
    uint32_t value_26 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_27 = value_25;
    uint32_t value_28 = value_11 << 24u;
    uint32_t value_29 = value_25;
    uint32_t value_30 = memory->read(memory->context, value_7 + (196u), 4u);
    uint32_t value_31 = ((value_28 ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    uint32_t value_33 = 0u | 0u;
    const uint32_t arguments_31[4] = { value_26, value_33, value_30, value_31 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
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
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x08962dc4u, 0x088401b8u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_35 = (memory->read(memory->context, value_6 + (105u), 1u) & 0xffu);
    int take_branch_35 = value_35 != 0u;
    uint32_t value_37 = memory->read(memory->context, value_34 + (124u), 4u);
    if (take_branch_35) {
        memory->write(memory->context, value_37 + 0x12c0u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
    memory->write(memory->context, value_37 + 0x1950u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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

uint32_t mhx_08945880(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0x45690000u;
    uint32_t value_5 = value_4 | 0xc000u;
    uint32_t value_6 = value_5;
    uint32_t value_7 = 0x43c30000u;
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_6);
    uint32_t value_9 = value_7;
    memory->write(memory->context, value_3 + 0x30u, 4u, value_9);
    uint32_t value_11 = 0u;
    uint32_t value_12 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x34u, 4u, value_11);
    memory->write(memory->context, value_3 + 0x78u, 4u, value_11);
    memory->write(memory->context, value_3 + 0x7cu, 4u, value_11);
    uint32_t value_16 = 0x42700000u;
    memory->write(memory->context, value_3 + 0x80u, 4u, value_11);
    uint32_t value_18 = value_16;
    uint32_t value_19 = 0x40a00000u;
    uint32_t value_20 = value_12 | 0x1u;
    uint32_t value_21 = value_19;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_20 & 0xffffu);
    uint32_t value_23 = 0x41200000u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_25 = value_23;
    uint32_t value_26 = value_3 + (804u);
    uint32_t value_27 = value_3 + (44u);
    uint32_t value_28 = value_3 | 0u;
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_31 = value_26 | 0u;
    const uint32_t arguments_29[4] = { value_28, value_31, value_27, value_23 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_18, value_21, value_25, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0880b30cu, 0x089458fcu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = value_3 | 0u;
    uint32_t value_33 = value_26 | 0u;
    uint32_t value_34 = 0u | 0x8u;
    uint32_t value_35 = 0u | 0u;
    uint32_t value_36 = 0u | 0u;
    (void)value_36;
    uint32_t value_38 = 0u | 0u;
    (void)value_38;
    const uint32_t arguments_36[4] = { value_32, value_33, value_34, value_35 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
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
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0880b43cu, 0x08945918u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    uint32_t value_39 = value_3 | 0u;
    uint32_t value_41 = 0u | 0xeu;
    const uint32_t arguments_39[4] = { value_39, value_41, returned_36.a2, returned_36.a3 };
    mhx_call_registers returned_39;
    const mhx_floating_registers floating_in_39 = {
        {
            floating_out_36.fpr[0], floating_out_36.fpr[1], floating_out_36.fpr[2], floating_out_36.fpr[3],
            floating_out_36.fpr[4], floating_out_36.fpr[5], floating_out_36.fpr[6], floating_out_36.fpr[7],
            floating_out_36.fpr[8], floating_out_36.fpr[9], floating_out_36.fpr[10], floating_out_36.fpr[11],
            floating_out_36.fpr[12], floating_out_36.fpr[13], floating_out_36.fpr[14], floating_out_36.fpr[15],
            floating_out_36.fpr[16], floating_out_36.fpr[17], floating_out_36.fpr[18], floating_out_36.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_36.condition,
    };
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x0880b78cu, 0x08945924u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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

uint32_t mhx_0894c614(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x0894c634u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = (memory->read(memory->context, value_4 + (107u), 1u) & 0xffu);
    int take_branch_9 = value_9 == 0u;
    if (take_branch_9) {
        uint32_t value_11 = (memory->read(memory->context, value_4 + (96u), 2u) & 0xffffu);
        uint32_t value_25 = value_5 | 0u;
        uint32_t value_26 = ((value_11 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
        uint32_t value_27 = value_26 << 16u;
        uint32_t value_28 = ((value_27 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
        uint32_t value_30 = value_5 | 0u;
        const uint32_t arguments_28[4] = { value_25, value_30, value_28, returned_6.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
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
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x08927b70u, 0x0894c68cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        uint32_t value_31 = memory->read(memory->context, value_4 + 0x2cu, 4u);
        uint32_t value_32 = memory->read(memory->context, value_4 + 0x30u, 4u);
        memory->write(memory->context, sp + 0x40u, 4u, value_31);
        uint32_t value_34 = memory->read(memory->context, value_4 + 0x34u, 4u);
        memory->write(memory->context, sp + 0x44u, 4u, value_32);
        memory->write(memory->context, sp + 0x48u, 4u, value_34);
        uint32_t value_37 = value_4 | 0u;
        uint32_t value_39 = value_5 | 0u;
        const uint32_t arguments_37[4] = { value_37, value_39, returned_28.a2, returned_28.a3 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
            {
                floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
                floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
                floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
                value_34, value_32, floating_out_28.fpr[14], floating_out_28.fpr[15],
                floating_out_28.fpr[16], floating_out_28.fpr[17], floating_out_28.fpr[18], floating_out_28.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_28.condition,
        };
        mhx_floating_return floating_out_37;
        environment->call(memory->context, 0x0880bb5cu, 0x0894c6b0u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        (void)memory->read(memory->context, sp + 80u, 4u);
        (void)memory->read(memory->context, sp + 84u, 4u);
        (void)memory->read(memory->context, sp + 88u, 4u);
        in->floating.fpr[0] = floating_out_37.fpr[0];
        in->floating.fpr[1] = floating_out_37.fpr[1];
        in->floating.fpr[2] = floating_out_37.fpr[2];
        in->floating.fpr[3] = floating_out_37.fpr[3];
        in->floating.fpr[4] = floating_out_37.fpr[4];
        in->floating.fpr[5] = floating_out_37.fpr[5];
        in->floating.fpr[6] = floating_out_37.fpr[6];
        in->floating.fpr[7] = floating_out_37.fpr[7];
        in->floating.fpr[8] = floating_out_37.fpr[8];
        in->floating.fpr[9] = floating_out_37.fpr[9];
        in->floating.fpr[10] = floating_out_37.fpr[10];
        in->floating.fpr[11] = floating_out_37.fpr[11];
        in->floating.fpr[12] = floating_out_37.fpr[12];
        in->floating.fpr[13] = floating_out_37.fpr[13];
        in->floating.fpr[14] = floating_out_37.fpr[14];
        in->floating.fpr[15] = floating_out_37.fpr[15];
        in->floating.fpr[16] = floating_out_37.fpr[16];
        in->floating.fpr[17] = floating_out_37.fpr[17];
        in->floating.fpr[18] = floating_out_37.fpr[18];
        in->floating.fpr[19] = floating_out_37.fpr[19];
        in->floating.condition = floating_out_37.condition;
        return returned_37.v0;
    }
    uint32_t value_12 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_13 = 0x3fa60000u;
    uint32_t value_14 = value_13 | 0x6666u;
    uint32_t value_15 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_16 = value_14;
    uint32_t value_17 = mhx_bits32(mhx_float32(value_12) * mhx_float32(value_16));
    uint32_t value_18 = memory->read(memory->context, sp + 0x38u, 4u);
    uint32_t value_19 = mhx_bits32(mhx_float32(value_15) * mhx_float32(value_16));
    memory->write(memory->context, sp + 0x10u, 4u, value_17);
    uint32_t value_21 = mhx_bits32(mhx_float32(value_18) * mhx_float32(value_16));
    memory->write(memory->context, sp + 0x24u, 4u, value_19);
    memory->write(memory->context, sp + 0x38u, 4u, value_21);
    uint32_t value_24 = (memory->read(memory->context, value_4 + (96u), 2u) & 0xffffu);
    uint32_t value_25 = value_5 | 0u;
    uint32_t value_26 = ((value_24 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_27 = value_26 << 16u;
    uint32_t value_28 = ((value_27 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_30 = value_5 | 0u;
    const uint32_t arguments_28[4] = { value_25, value_30, value_28, returned_6.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_17, value_21, value_19, value_18,
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08927b70u, 0x0894c68cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_32 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_31);
    uint32_t value_34 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, value_32);
    memory->write(memory->context, sp + 0x48u, 4u, value_34);
    uint32_t value_37 = value_4 | 0u;
    uint32_t value_39 = value_5 | 0u;
    const uint32_t arguments_37[4] = { value_37, value_39, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
            floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
            floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
            value_34, value_32, floating_out_28.fpr[14], floating_out_28.fpr[15],
            floating_out_28.fpr[16], floating_out_28.fpr[17], floating_out_28.fpr[18], floating_out_28.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880bb5cu, 0x0894c6b0u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    in->floating.fpr[0] = floating_out_37.fpr[0];
    in->floating.fpr[1] = floating_out_37.fpr[1];
    in->floating.fpr[2] = floating_out_37.fpr[2];
    in->floating.fpr[3] = floating_out_37.fpr[3];
    in->floating.fpr[4] = floating_out_37.fpr[4];
    in->floating.fpr[5] = floating_out_37.fpr[5];
    in->floating.fpr[6] = floating_out_37.fpr[6];
    in->floating.fpr[7] = floating_out_37.fpr[7];
    in->floating.fpr[8] = floating_out_37.fpr[8];
    in->floating.fpr[9] = floating_out_37.fpr[9];
    in->floating.fpr[10] = floating_out_37.fpr[10];
    in->floating.fpr[11] = floating_out_37.fpr[11];
    in->floating.fpr[12] = floating_out_37.fpr[12];
    in->floating.fpr[13] = floating_out_37.fpr[13];
    in->floating.fpr[14] = floating_out_37.fpr[14];
    in->floating.fpr[15] = floating_out_37.fpr[15];
    in->floating.fpr[16] = floating_out_37.fpr[16];
    in->floating.fpr[17] = floating_out_37.fpr[17];
    in->floating.fpr[18] = floating_out_37.fpr[18];
    in->floating.fpr[19] = floating_out_37.fpr[19];
    in->floating.condition = floating_out_37.condition;
    return returned_37.v0;
}

uint32_t mhx_08908d14(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0x0u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + 0x0u, 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a0 + 0x4u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_2) - mhx_float32(value_3));
    uint32_t value_6 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a0 + 0x8u, 4u);
    uint32_t value_8 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    uint32_t value_9 = mhx_bits32(mhx_float32(value_4) - mhx_float32(value_6));
    memory->write(memory->context, sp + 0x10u, 4u, value_5);
    uint32_t value_11 = mhx_bits32(mhx_float32(value_7) - mhx_float32(value_8));
    uint32_t value_12 = memory->read(memory->context, in->base.base.registers.a0 + 0xcu, 4u);
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 0x14u, 4u, value_9);
    uint32_t value_16 = sp + (16u);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    uint32_t value_18 = mhx_bits32(mhx_float32(value_12) - mhx_float32(value_13));
    memory->write(memory->context, sp + 0x18u, 4u, value_11);
    uint32_t value_20 = in->base.base.registers.a2 | 0u;
    uint32_t value_21 = value_16 | 0u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x1cu, 4u, value_18);
    const uint32_t arguments_24[4] = { value_21, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_18, value_11, value_9, value_6,
            value_7, value_8, value_13, in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08926224u, 0x08908d7cu, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = floating_out_24.fpr[0];
    uint32_t value_28 = value_16 | 0u;
    uint32_t value_30 = value_20 | 0u;
    const uint32_t arguments_28[4] = { value_28, value_30, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            floating_out_24.fpr[12], floating_out_24.fpr[13], floating_out_24.fpr[14], floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            value_27, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x089264a8u, 0x08908d8cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = mhx_bits32(mhx_float32(floating_out_28.fpr[0]) * mhx_float32(floating_out_28.fpr[0]));
    uint32_t value_33 = value_20 | 0u;
    const uint32_t arguments_31[4] = { value_33, returned_28.a1, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
            floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
            floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
            floating_out_28.fpr[12], floating_out_28.fpr[13], floating_out_28.fpr[14], floating_out_28.fpr[15],
            floating_out_28.fpr[16], floating_out_28.fpr[17], floating_out_28.fpr[18], floating_out_28.fpr[19],
            value_27, in->floating.fpr[21], value_31, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x08926224u, 0x08908d98u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = mhx_bits32(mhx_float32(value_31) / mhx_float32(floating_out_31.fpr[0]));
    uint32_t value_35 = mhx_bits32(mhx_float32(value_27) - mhx_float32(value_34));
    uint32_t value_36 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_37 = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    in->floating.fpr[0] = value_35;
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
    in->floating.fpr[20] = value_36;
    in->floating.fpr[22] = value_37;
    in->floating.condition = floating_out_31.condition;
    return returned_31.v0;
}

uint32_t mhx_0885e040(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08807100u, 0x0885e054u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (219u), 1u) & 0xffu);
    int take_branch_6 = value_6 == 0u;
    uint32_t value_8 = 0u | 0x3u;
    if (take_branch_6) {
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
        in->floating.fpr[12] = floating_out_3.fpr[12];
        in->floating.fpr[13] = floating_out_3.fpr[13];
        in->floating.fpr[14] = floating_out_3.fpr[14];
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = floating_out_3.condition;
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x25u, 1u, value_8 & 0xffu);
    uint32_t value_10 = value_5 | 0u;
    uint32_t value_11 = 0u | 0x8u;
    uint32_t value_12 = 0u | 0u;
    uint32_t value_14 = 0u | 0x10u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_12, value_14 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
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
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0880701cu, 0x0885e078u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0x40200000u;
    uint32_t value_16 = value_15;
    uint32_t value_17 = 0u | 0x4000u;
    uint32_t value_18 = 0xbe4c0000u;
    uint32_t value_19 = value_18 | 0xcccdu;
    memory->write(memory->context, value_5 + 0x48u, 4u, value_16);
    uint32_t value_21 = value_19;
    uint32_t value_22 = (memory->read(memory->context, value_5 + (102u), 2u) & 0xffffu);
    int take_branch_22 = value_22 != value_17;
    memory->write(memory->context, value_5 + 0x54u, 4u, value_21);
    if (take_branch_22) {
        uint32_t value_29 = 0x3f800000u;
        uint32_t value_30 = value_29;
        memory->write(memory->context, value_5 + 0x44u, 4u, value_30);
        uint32_t value_32 = 0u;
        uint32_t value_33 = 0x00010000u;
        memory->write(memory->context, value_5 + 0x10u, 4u, value_32);
        uint32_t value_35 = value_33 + (146u);
        uint32_t value_37 = value_5 | 0u;
        const uint32_t arguments_35[4] = { value_37, value_35, returned_12.a2, returned_12.a3 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
            {
                floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
                floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
                floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
                value_32, floating_out_12.fpr[13], floating_out_12.fpr[14], floating_out_12.fpr[15],
                floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_12.condition,
        };
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x08804544u, 0x0885e0d4u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    uint32_t value_25 = 0xbf800000u;
    uint32_t value_26 = value_25;
    memory->write(memory->context, value_5 + 0x44u, 4u, value_26);
    uint32_t value_32 = 0u;
    uint32_t value_33 = 0x00010000u;
    memory->write(memory->context, value_5 + 0x10u, 4u, value_32);
    uint32_t value_35 = value_33 + (146u);
    uint32_t value_37 = value_5 | 0u;
    const uint32_t arguments_35[4] = { value_37, value_35, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
        {
            floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
            floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
            floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
            value_32, floating_out_12.fpr[13], floating_out_12.fpr[14], floating_out_12.fpr[15],
            floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_12.condition,
    };
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x08804544u, 0x0885e0d4u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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

uint32_t mhx_08869498(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[1]);
    uint32_t value_5 = value_3 + (44u);
    uint32_t value_6 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_7 = 0u | 0u;
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_7, value_10, value_6, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08952de8u, 0x088694c0u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = 0x3f000000u;
    uint32_t value_12 = value_5 | 0u;
    uint32_t value_13 = value_11;
    uint32_t value_15 = 0u | 0x5u;
    const uint32_t arguments_13[4] = { value_12, value_15, value_11, returned_8.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
        {
            floating_out_8.fpr[0], floating_out_8.fpr[1], floating_out_8.fpr[2], floating_out_8.fpr[3],
            floating_out_8.fpr[4], floating_out_8.fpr[5], floating_out_8.fpr[6], floating_out_8.fpr[7],
            floating_out_8.fpr[8], floating_out_8.fpr[9], floating_out_8.fpr[10], floating_out_8.fpr[11],
            value_13, floating_out_8.fpr[13], floating_out_8.fpr[14], floating_out_8.fpr[15],
            floating_out_8.fpr[16], floating_out_8.fpr[17], floating_out_8.fpr[18], floating_out_8.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_8.condition,
    };
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08952f40u, 0x088694d4u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = memory->read(memory->context, value_5 + 0x4u, 4u);
    uint32_t value_17 = memory->read(memory->context, value_5 + 0x0u, 4u);
    uint32_t value_18 = value_16;
    uint32_t value_19 = memory->read(memory->context, value_5 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, value_18);
    uint32_t value_21 = memory->read(memory->context, sp + 0x14u, 4u);
    uint32_t value_22 = value_17;
    uint32_t value_23 = 0x40000000u;
    uint32_t value_24 = value_19;
    memory->write(memory->context, sp + 0x10u, 4u, value_22);
    uint32_t value_26 = value_23;
    memory->write(memory->context, sp + 0x18u, 4u, value_24);
    uint32_t value_28 = mhx_bits32(mhx_float32(value_21) - mhx_float32(value_26));
    uint32_t value_29 = sp + (16u);
    uint32_t value_30 = 0u | 0x3u;
    uint32_t value_31 = 0u | 0x3u;
    memory->write(memory->context, sp + 0x14u, 4u, value_28);
    const uint32_t arguments_31[4] = { value_29, value_31, value_23, returned_13.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            value_28, value_17, value_19, value_21,
            value_26, floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x08946f10u, 0x0886951cu, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_30 & 0xffu);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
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

uint32_t mhx_088be998(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_3 = 0u | 0x4000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = value_2 != value_3;
    uint32_t value_7 = in->base.base.registers.a0 | 0u;
    if (take_branch_5) {
        uint32_t value_13 = 0xc0490000u;
        uint32_t value_14 = value_13 | 0x9999u;
        uint32_t value_15 = value_14;
        memory->write(memory->context, value_7 + 0x44u, 4u, value_15);
        uint32_t value_17 = 0u;
        uint32_t value_18 = value_7 | 0u;
        memory->write(memory->context, value_7 + 0x50u, 4u, value_17);
        memory->write(memory->context, value_7 + 0x48u, 4u, value_17);
        memory->write(memory->context, value_7 + 0x54u, 4u, value_17);
        memory->write(memory->context, value_7 + 0x18u, 4u, value_17);
        uint32_t value_24 = 0u | 0xcu;
        const uint32_t arguments_22[4] = { value_18, value_24, value_3, in->base.base.registers.a3 };
        mhx_call_registers returned_22;
        const mhx_floating_registers floating_in_22 = {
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
        mhx_floating_return floating_out_22;
        environment->call(memory->context, 0x088bfbc4u, 0x088be9f8u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_25 = 0x00030000u;
        uint32_t value_26 = value_7 | 0u;
        uint32_t value_28 = value_25 + (144u);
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
        environment->call(memory->context, 0x08804544u, 0x088bea08u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = 0x00030000u;
        uint32_t value_30 = value_7 | 0u;
        uint32_t value_32 = value_29 + (182u);
        const uint32_t arguments_30[4] = { value_30, value_32, returned_26.a2, returned_26.a3 };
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
        environment->call(memory->context, 0x08804544u, 0x088bea18u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        uint32_t value_33 = 0u | 0x8u;
        memory->write(memory->context, value_7 + 0x25u, 1u, value_33 & 0xffu);
        memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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
    uint32_t value_8 = 0x40490000u;
    uint32_t value_9 = value_8 | 0x9999u;
    uint32_t value_10 = value_9;
    memory->write(memory->context, value_7 + 0x44u, 4u, value_10);
    uint32_t value_17 = 0u;
    uint32_t value_18 = value_7 | 0u;
    memory->write(memory->context, value_7 + 0x50u, 4u, value_17);
    memory->write(memory->context, value_7 + 0x48u, 4u, value_17);
    memory->write(memory->context, value_7 + 0x54u, 4u, value_17);
    memory->write(memory->context, value_7 + 0x18u, 4u, value_17);
    uint32_t value_24 = 0u | 0xcu;
    const uint32_t arguments_22[4] = { value_18, value_24, value_3, in->base.base.registers.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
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
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x088bfbc4u, 0x088be9f8u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    uint32_t value_25 = 0x00030000u;
    uint32_t value_26 = value_7 | 0u;
    uint32_t value_28 = value_25 + (144u);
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
    environment->call(memory->context, 0x08804544u, 0x088bea08u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = 0x00030000u;
    uint32_t value_30 = value_7 | 0u;
    uint32_t value_32 = value_29 + (182u);
    const uint32_t arguments_30[4] = { value_30, value_32, returned_26.a2, returned_26.a3 };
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
    environment->call(memory->context, 0x08804544u, 0x088bea18u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    uint32_t value_33 = 0u | 0x8u;
    memory->write(memory->context, value_7 + 0x25u, 1u, value_33 & 0xffu);
    memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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

uint32_t mhx_088bea38(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_3 = 0u | 0x4000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = value_2 != value_3;
    uint32_t value_7 = in->base.base.registers.a0 | 0u;
    if (take_branch_5) {
        uint32_t value_13 = 0xc0490000u;
        uint32_t value_14 = value_13 | 0x9999u;
        uint32_t value_15 = value_14;
        memory->write(memory->context, value_7 + 0x44u, 4u, value_15);
        uint32_t value_17 = 0u;
        uint32_t value_18 = value_7 | 0u;
        memory->write(memory->context, value_7 + 0x50u, 4u, value_17);
        memory->write(memory->context, value_7 + 0x48u, 4u, value_17);
        memory->write(memory->context, value_7 + 0x54u, 4u, value_17);
        memory->write(memory->context, value_7 + 0x18u, 4u, value_17);
        uint32_t value_24 = 0u | 0xcu;
        const uint32_t arguments_22[4] = { value_18, value_24, value_3, in->base.base.registers.a3 };
        mhx_call_registers returned_22;
        const mhx_floating_registers floating_in_22 = {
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
        mhx_floating_return floating_out_22;
        environment->call(memory->context, 0x088bfbc4u, 0x088bea98u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_25 = 0x00030000u;
        uint32_t value_26 = value_7 | 0u;
        uint32_t value_28 = value_25 + (144u);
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
        environment->call(memory->context, 0x08804544u, 0x088beaa8u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = 0x00030000u;
        uint32_t value_30 = value_7 | 0u;
        uint32_t value_32 = value_29 + (182u);
        const uint32_t arguments_30[4] = { value_30, value_32, returned_26.a2, returned_26.a3 };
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
        environment->call(memory->context, 0x08804544u, 0x088beab8u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        uint32_t value_33 = 0u | 0x9u;
        memory->write(memory->context, value_7 + 0x25u, 1u, value_33 & 0xffu);
        memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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
    uint32_t value_8 = 0x40490000u;
    uint32_t value_9 = value_8 | 0x9999u;
    uint32_t value_10 = value_9;
    memory->write(memory->context, value_7 + 0x44u, 4u, value_10);
    uint32_t value_17 = 0u;
    uint32_t value_18 = value_7 | 0u;
    memory->write(memory->context, value_7 + 0x50u, 4u, value_17);
    memory->write(memory->context, value_7 + 0x48u, 4u, value_17);
    memory->write(memory->context, value_7 + 0x54u, 4u, value_17);
    memory->write(memory->context, value_7 + 0x18u, 4u, value_17);
    uint32_t value_24 = 0u | 0xcu;
    const uint32_t arguments_22[4] = { value_18, value_24, value_3, in->base.base.registers.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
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
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x088bfbc4u, 0x088bea98u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    uint32_t value_25 = 0x00030000u;
    uint32_t value_26 = value_7 | 0u;
    uint32_t value_28 = value_25 + (144u);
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
    environment->call(memory->context, 0x08804544u, 0x088beaa8u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = 0x00030000u;
    uint32_t value_30 = value_7 | 0u;
    uint32_t value_32 = value_29 + (182u);
    const uint32_t arguments_30[4] = { value_30, value_32, returned_26.a2, returned_26.a3 };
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
    environment->call(memory->context, 0x08804544u, 0x088beab8u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    uint32_t value_33 = 0u | 0x9u;
    memory->write(memory->context, value_7 + 0x25u, 1u, value_33 & 0xffu);
    memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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

uint32_t mhx_088bead8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_3 = 0u | 0x4000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = value_2 != value_3;
    uint32_t value_7 = in->base.base.registers.a0 | 0u;
    if (take_branch_5) {
        uint32_t value_13 = 0xc0490000u;
        uint32_t value_14 = value_13 | 0x9999u;
        uint32_t value_15 = value_14;
        memory->write(memory->context, value_7 + 0x44u, 4u, value_15);
        uint32_t value_17 = 0u;
        uint32_t value_18 = value_7 | 0u;
        memory->write(memory->context, value_7 + 0x50u, 4u, value_17);
        memory->write(memory->context, value_7 + 0x48u, 4u, value_17);
        memory->write(memory->context, value_7 + 0x54u, 4u, value_17);
        memory->write(memory->context, value_7 + 0x18u, 4u, value_17);
        uint32_t value_24 = 0u | 0xcu;
        const uint32_t arguments_22[4] = { value_18, value_24, value_3, in->base.base.registers.a3 };
        mhx_call_registers returned_22;
        const mhx_floating_registers floating_in_22 = {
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
        mhx_floating_return floating_out_22;
        environment->call(memory->context, 0x088bfbc4u, 0x088beb38u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_25 = 0x00030000u;
        uint32_t value_26 = value_7 | 0u;
        uint32_t value_28 = value_25 + (144u);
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
        environment->call(memory->context, 0x08804544u, 0x088beb48u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = 0x00030000u;
        uint32_t value_30 = value_7 | 0u;
        uint32_t value_32 = value_29 + (182u);
        const uint32_t arguments_30[4] = { value_30, value_32, returned_26.a2, returned_26.a3 };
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
        environment->call(memory->context, 0x08804544u, 0x088beb58u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        uint32_t value_33 = 0u | 0xau;
        memory->write(memory->context, value_7 + 0x25u, 1u, value_33 & 0xffu);
        memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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
    uint32_t value_8 = 0x40490000u;
    uint32_t value_9 = value_8 | 0x9999u;
    uint32_t value_10 = value_9;
    memory->write(memory->context, value_7 + 0x44u, 4u, value_10);
    uint32_t value_17 = 0u;
    uint32_t value_18 = value_7 | 0u;
    memory->write(memory->context, value_7 + 0x50u, 4u, value_17);
    memory->write(memory->context, value_7 + 0x48u, 4u, value_17);
    memory->write(memory->context, value_7 + 0x54u, 4u, value_17);
    memory->write(memory->context, value_7 + 0x18u, 4u, value_17);
    uint32_t value_24 = 0u | 0xcu;
    const uint32_t arguments_22[4] = { value_18, value_24, value_3, in->base.base.registers.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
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
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x088bfbc4u, 0x088beb38u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    uint32_t value_25 = 0x00030000u;
    uint32_t value_26 = value_7 | 0u;
    uint32_t value_28 = value_25 + (144u);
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
    environment->call(memory->context, 0x08804544u, 0x088beb48u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = 0x00030000u;
    uint32_t value_30 = value_7 | 0u;
    uint32_t value_32 = value_29 + (182u);
    const uint32_t arguments_30[4] = { value_30, value_32, returned_26.a2, returned_26.a3 };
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
    environment->call(memory->context, 0x08804544u, 0x088beb58u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    uint32_t value_33 = 0u | 0xau;
    memory->write(memory->context, value_7 + 0x25u, 1u, value_33 & 0xffu);
    memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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

uint32_t mhx_088becd0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 112u;
    memory->write(memory->context, sp + 96u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 100u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    memory->write(memory->context, sp + 0x5cu, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 104u, 4u, in->base.base.ra);
    uint32_t value_9 = value_5 | 0u;
    const uint32_t arguments_7[4] = { value_9, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x089267d8u, 0x088becf4u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = memory->read(memory->context, value_4 + 0x98u, 4u);
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_13 = value_5 | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_10, floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
            floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x08927f10u, 0x088bed04u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = 0u;
    uint32_t value_15 = 0xbe400000u;
    memory->write(memory->context, sp + 0x50u, 4u, value_14);
    uint32_t value_17 = value_15;
    memory->write(memory->context, sp + 0x54u, 4u, value_17);
    uint32_t value_19 = sp + (80u);
    memory->write(memory->context, sp + 0x58u, 4u, value_14);
    uint32_t value_21 = value_5 | 0u;
    uint32_t value_23 = value_19 | 0u;
    const uint32_t arguments_21[4] = { value_19, value_21, value_23, returned_11.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            value_17, floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
            floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
            value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08926668u, 0x088bed2cu, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = memory->read(memory->context, sp + 0x50u, 4u);
    uint32_t value_25 = memory->read(memory->context, sp + 0x54u, 4u);
    memory->write(memory->context, value_4 + 0x44u, 4u, value_14);
    memory->write(memory->context, value_4 + 0x50u, 4u, value_24);
    uint32_t value_28 = value_25 ^ 0x80000000u;
    memory->write(memory->context, value_4 + 0x48u, 4u, value_14);
    memory->write(memory->context, value_4 + 0x54u, 4u, value_28);
    uint32_t value_31 = memory->read(memory->context, sp + 0x5cu, 4u);
    (void)memory->read(memory->context, sp + 96u, 4u);
    (void)memory->read(memory->context, sp + 100u, 4u);
    (void)memory->read(memory->context, sp + 104u, 4u);
    in->floating.fpr[0] = floating_out_21.fpr[0];
    in->floating.fpr[1] = floating_out_21.fpr[1];
    in->floating.fpr[2] = floating_out_21.fpr[2];
    in->floating.fpr[3] = floating_out_21.fpr[3];
    in->floating.fpr[4] = floating_out_21.fpr[4];
    in->floating.fpr[5] = floating_out_21.fpr[5];
    in->floating.fpr[6] = floating_out_21.fpr[6];
    in->floating.fpr[7] = floating_out_21.fpr[7];
    in->floating.fpr[8] = floating_out_21.fpr[8];
    in->floating.fpr[9] = floating_out_21.fpr[9];
    in->floating.fpr[10] = floating_out_21.fpr[10];
    in->floating.fpr[11] = floating_out_21.fpr[11];
    in->floating.fpr[12] = value_28;
    in->floating.fpr[13] = value_25;
    in->floating.fpr[14] = floating_out_21.fpr[14];
    in->floating.fpr[15] = floating_out_21.fpr[15];
    in->floating.fpr[16] = floating_out_21.fpr[16];
    in->floating.fpr[17] = floating_out_21.fpr[17];
    in->floating.fpr[18] = floating_out_21.fpr[18];
    in->floating.fpr[19] = floating_out_21.fpr[19];
    in->floating.fpr[20] = value_31;
    in->floating.condition = floating_out_21.condition;
    return returned_21.v0;
}

uint32_t mhx_088e3b4c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_9 = 0u | 0x1u;
    const uint32_t arguments_7[4] = { value_4, value_9, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08963d88u, 0x088e3b70u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = memory->read(memory->context, returned_7.v0 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_10);
    uint32_t value_12 = 0x3f000000u;
    uint32_t value_13 = memory->read(memory->context, returned_7.v0 + 0x34u, 4u);
    uint32_t value_14 = value_12;
    uint32_t value_15 = mhx_bits32(mhx_float32(value_13) + mhx_float32(value_14));
    uint32_t value_16 = sp + (16u);
    memory->write(memory->context, sp + 0x14u, 4u, value_15);
    uint32_t value_18 = 0u | 0u;
    uint32_t value_19 = value_16 | 0u;
    uint32_t value_20 = 0u | 0u;
    uint32_t value_21 = memory->read(memory->context, returned_7.v0 + 0x38u, 4u);
    memory->write(memory->context, sp + 0x18u, 4u, value_21);
    const uint32_t arguments_21[4] = { value_18, value_19, value_20, returned_7.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_21, floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
            floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
            value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08952de8u, 0x088e3ba8u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = value_16 | 0u;
    uint32_t value_25 = value_14;
    uint32_t value_27 = 0u | 0x5u;
    const uint32_t arguments_25[4] = { value_24, value_27, returned_21.a2, returned_21.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_21.fpr[0], floating_out_21.fpr[1], floating_out_21.fpr[2], floating_out_21.fpr[3],
            floating_out_21.fpr[4], floating_out_21.fpr[5], floating_out_21.fpr[6], floating_out_21.fpr[7],
            floating_out_21.fpr[8], floating_out_21.fpr[9], floating_out_21.fpr[10], floating_out_21.fpr[11],
            value_25, floating_out_21.fpr[13], floating_out_21.fpr[14], floating_out_21.fpr[15],
            floating_out_21.fpr[16], floating_out_21.fpr[17], floating_out_21.fpr[18], floating_out_21.fpr[19],
            value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_21.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08952f40u, 0x088e3bb8u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_28 & 0xffu);
    uint32_t value_30 = memory->read(memory->context, sp + 0x1cu, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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
    in->floating.fpr[20] = value_30;
    in->floating.condition = floating_out_25.condition;
    return returned_25.v0;
}

uint32_t mhx_088c6d8c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_3 = 0u | 0x4000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = value_2 != value_3;
    uint32_t value_7 = in->base.base.registers.a0 | 0u;
    if (take_branch_5) {
        uint32_t value_13 = 0xbf730000u;
        uint32_t value_14 = value_13 | 0x3333u;
        uint32_t value_15 = value_14;
        memory->write(memory->context, value_7 + 0x44u, 4u, value_15);
        uint32_t value_18 = value_7 | 0u;
        const uint32_t arguments_16[4] = { value_18, value_2, value_3, in->base.base.registers.a3 };
        mhx_call_registers returned_16;
        const mhx_floating_registers floating_in_16 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_15, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_16;
        environment->call(memory->context, 0x088c745cu, 0x088c6dd4u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
        uint32_t value_19 = 0u | 0x1u;
        int take_branch_19 = returned_16.v0 != value_19;
        uint32_t value_21 = value_7 | 0u;
        if (take_branch_19) {
            uint32_t value_26 = 0u | 0x4u;
            const uint32_t arguments_24[4] = { value_21, value_26, returned_16.a2, returned_16.a3 };
            mhx_call_registers returned_24;
            const mhx_floating_registers floating_in_24 = {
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
            mhx_floating_return floating_out_24;
            environment->call(memory->context, 0x088c76a8u, 0x088c6df4u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
            uint32_t value_27 = 0u | 0xau;
            memory->write(memory->context, value_7 + 0x25u, 1u, value_27 & 0xffu);
            memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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
            in->floating.fpr[12] = floating_out_24.fpr[12];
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
        uint32_t value_23 = value_7 | 0u;
        const uint32_t arguments_21[4] = { value_23, returned_16.a1, returned_16.a2, returned_16.a3 };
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
        environment->call(memory->context, 0x088c7a8cu, 0x088c6de8u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
        uint32_t value_24 = value_7 | 0u;
        uint32_t value_26 = 0u | 0x4u;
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
        environment->call(memory->context, 0x088c76a8u, 0x088c6df4u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
        uint32_t value_27 = 0u | 0xau;
        memory->write(memory->context, value_7 + 0x25u, 1u, value_27 & 0xffu);
        memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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
        in->floating.fpr[12] = floating_out_24.fpr[12];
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
    uint32_t value_8 = 0x3f730000u;
    uint32_t value_9 = value_8 | 0x3333u;
    uint32_t value_10 = value_9;
    memory->write(memory->context, value_7 + 0x44u, 4u, value_10);
    uint32_t value_18 = value_7 | 0u;
    const uint32_t arguments_16[4] = { value_18, value_2, value_3, in->base.base.registers.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_10, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x088c745cu, 0x088c6dd4u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = 0u | 0x1u;
    int take_branch_19 = returned_16.v0 != value_19;
    uint32_t value_21 = value_7 | 0u;
    if (take_branch_19) {
        uint32_t value_26 = 0u | 0x4u;
        const uint32_t arguments_24[4] = { value_21, value_26, returned_16.a2, returned_16.a3 };
        mhx_call_registers returned_24;
        const mhx_floating_registers floating_in_24 = {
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
        mhx_floating_return floating_out_24;
        environment->call(memory->context, 0x088c76a8u, 0x088c6df4u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
        uint32_t value_27 = 0u | 0xau;
        memory->write(memory->context, value_7 + 0x25u, 1u, value_27 & 0xffu);
        memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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
        in->floating.fpr[12] = floating_out_24.fpr[12];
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
    uint32_t value_23 = value_7 | 0u;
    const uint32_t arguments_21[4] = { value_23, returned_16.a1, returned_16.a2, returned_16.a3 };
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
    environment->call(memory->context, 0x088c7a8cu, 0x088c6de8u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = value_7 | 0u;
    uint32_t value_26 = 0u | 0x4u;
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
    environment->call(memory->context, 0x088c76a8u, 0x088c6df4u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0u | 0xau;
    memory->write(memory->context, value_7 + 0x25u, 1u, value_27 & 0xffu);
    memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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
    in->floating.fpr[12] = floating_out_24.fpr[12];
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

uint32_t mhx_088b2320(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x088078bcu, 0x088b2334u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (38u), 1u) & 0xffu);
    int take_branch_6 = (value_6 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_6) {
        uint32_t value_8 = (value_6 ^ 0x80000000u) < 0x80000002u;
        int take_branch_18 = value_8 == 0u;
        if (take_branch_18) {
            uint32_t value_29 = value_5 | 0u;
            const uint32_t arguments_27[4] = { value_29, returned_3.a1, returned_3.a2, returned_3.a3 };
            mhx_call_registers returned_27;
            const mhx_floating_registers floating_in_27 = {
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
            mhx_floating_return floating_out_27;
            environment->call(memory->context, 0x08807100u, 0x088b2394u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
        uint32_t value_21 = (memory->read(memory->context, value_5 + (219u), 1u) & 0xffu);
        int take_branch_21 = value_21 == 0u;
        if (take_branch_21) {
            uint32_t value_29 = value_5 | 0u;
            const uint32_t arguments_27[4] = { value_29, returned_3.a1, returned_3.a2, returned_3.a3 };
            mhx_call_registers returned_27;
            const mhx_floating_registers floating_in_27 = {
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
            mhx_floating_return floating_out_27;
            environment->call(memory->context, 0x08807100u, 0x088b2394u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
        uint32_t value_24 = 0u;
        memory->write(memory->context, value_5 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_5 + 0x10u, 4u, value_24);
        memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_29 = value_5 | 0u;
        const uint32_t arguments_27[4] = { value_29, returned_3.a1, returned_3.a2, returned_3.a3 };
        mhx_call_registers returned_27;
        const mhx_floating_registers floating_in_27 = {
            {
                floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
                floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
                floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
                value_24, floating_out_3.fpr[13], floating_out_3.fpr[14], floating_out_3.fpr[15],
                floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_3.condition,
        };
        mhx_floating_return floating_out_27;
        environment->call(memory->context, 0x08807100u, 0x088b2394u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    int take_branch_8 = (value_6 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_10 = value_5 | 0u;
    if (take_branch_8) {
        uint32_t value_29 = value_5 | 0u;
        const uint32_t arguments_27[4] = { value_29, returned_3.a1, returned_3.a2, returned_3.a3 };
        mhx_call_registers returned_27;
        const mhx_floating_registers floating_in_27 = {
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
        mhx_floating_return floating_out_27;
        environment->call(memory->context, 0x08807100u, 0x088b2394u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    uint32_t value_11 = 0u | 0x18u;
    uint32_t value_12 = 0u | 0x1u;
    uint32_t value_14 = 0u | 0u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_12, value_14 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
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
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0880701cu, 0x088b2358u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = (memory->read(memory->context, value_5 + (38u), 1u) & 0xffu);
    uint32_t value_16 = value_15 + (1u);
    memory->write(memory->context, value_5 + 0x26u, 1u, value_16 & 0xffu);
    uint32_t value_29 = value_5 | 0u;
    const uint32_t arguments_27[4] = { value_29, returned_12.a1, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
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
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08807100u, 0x088b2394u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_088e3ea0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x088e3eb4u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x08804020u, 0x088e3ebcu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = (memory->read(memory->context, value_5 + (98u), 2u) & 0xffffu);
    uint32_t value_9 = memory->read(memory->context, value_5 + 0x30u, 4u);
    uint32_t value_10 = memory->read(memory->context, value_5 + 0x74u, 4u);
    uint32_t value_11 = value_8 + (768u);
    uint32_t value_12 = mhx_float32(value_9) <= mhx_float32(value_10);
    int take_branch_13 = value_12 == 0u;
    memory->write(memory->context, value_5 + 0x62u, 2u, value_11 & 0xffffu);
    if (take_branch_13) {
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
        in->floating.fpr[12] = value_9;
        in->floating.fpr[13] = value_10;
        in->floating.fpr[14] = floating_out_5.fpr[14];
        in->floating.fpr[15] = floating_out_5.fpr[15];
        in->floating.fpr[16] = floating_out_5.fpr[16];
        in->floating.fpr[17] = floating_out_5.fpr[17];
        in->floating.fpr[18] = floating_out_5.fpr[18];
        in->floating.fpr[19] = floating_out_5.fpr[19];
        in->floating.condition = value_12;
        return returned_5.v0;
    }
    uint32_t value_16 = 0u;
    uint32_t value_17 = 0xbee60000u;
    uint32_t value_18 = value_17 | 0x6666u;
    memory->write(memory->context, value_5 + 0x44u, 4u, value_16);
    uint32_t value_20 = value_18;
    uint32_t value_21 = 0u | 0x2u;
    uint32_t value_22 = memory->read(memory->context, value_5 + (196u), 4u);
    memory->write(memory->context, value_5 + 0x48u, 4u, value_20);
    uint32_t value_25 = 0x08000000u;
    const uint32_t arguments_23[4] = { value_22, value_21, value_25, returned_5.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_5.fpr[0], floating_out_5.fpr[1], floating_out_5.fpr[2], floating_out_5.fpr[3],
            floating_out_5.fpr[4], floating_out_5.fpr[5], floating_out_5.fpr[6], floating_out_5.fpr[7],
            floating_out_5.fpr[8], floating_out_5.fpr[9], floating_out_5.fpr[10], floating_out_5.fpr[11],
            value_20, value_10, floating_out_5.fpr[14], floating_out_5.fpr[15],
            floating_out_5.fpr[16], floating_out_5.fpr[17], floating_out_5.fpr[18], floating_out_5.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_12,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08963ea4u, 0x088e3f04u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = 0u | 0x1u;
    memory->write(memory->context, value_5 + 0x25u, 1u, value_26 & 0xffu);
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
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

uint32_t mhx_088423a8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + 0x44u, 4u);
    uint32_t value_5 = 0x40000000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_7 = value_5;
    uint32_t value_8 = value_4 ^ 0x80000000u;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_7);
    uint32_t value_10 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x44u, 4u, value_8);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_10 & 0xffu);
    uint32_t value_13 = 0x00010000u;
    uint32_t value_14 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_17 = value_13 + (21u);
    const uint32_t arguments_15[4] = { value_14, value_17, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_8, value_7, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08804544u, 0x088423ecu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_18 = memory->read(memory->context, value_3 + (204u), 4u);
    int take_branch_18 = value_18 == 0u;
    uint32_t value_20 = 0u | 0u;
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
    uint32_t value_22 = 0u | 0u;
    const uint32_t arguments_20[4] = { value_18, value_20, value_22, returned_15.a3 };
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
    environment->call(memory->context, 0x0895b2b8u, 0x08842400u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = memory->read(memory->context, value_3 + (204u), 4u);
    uint32_t value_24 = 0u | 0x1u;
    uint32_t value_26 = 0u | 0u;
    const uint32_t arguments_24[4] = { value_23, value_24, value_26, returned_20.a3 };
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
    environment->call(memory->context, 0x0895b2b8u, 0x08842410u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    in->floating.fpr[12] = floating_out_24.fpr[12];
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

uint32_t mhx_0894c42c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x0894c44cu, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = (memory->read(memory->context, value_4 + (100u), 2u) & 0xffffu);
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
    environment->call(memory->context, 0x08927c20u, 0x0894c468u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_17 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_16);
    uint32_t value_19 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, value_17);
    memory->write(memory->context, sp + 0x48u, 4u, value_19);
    uint32_t value_22 = value_4 | 0u;
    uint32_t value_24 = value_5 | 0u;
    const uint32_t arguments_22[4] = { value_22, value_24, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            value_19, value_17, floating_out_13.fpr[14], floating_out_13.fpr[15],
            floating_out_13.fpr[16], floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x0880bb5cu, 0x0894c48cu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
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

uint32_t mhx_0888a7a4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_22 = value_6 | 0u;
        const uint32_t arguments_20[4] = { value_22, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_20;
        const mhx_floating_registers floating_in_20 = {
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
        mhx_floating_return floating_out_20;
        environment->call(memory->context, 0x0880e1d0u, 0x0888a7fcu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
        uint32_t value_24 = value_6 | 0u;
        const uint32_t arguments_22[4] = { value_24, returned_20.a1, returned_20.a2, returned_20.a3 };
        mhx_call_registers returned_22;
        const mhx_floating_registers floating_in_22 = {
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
        mhx_floating_return floating_out_22;
        environment->call(memory->context, 0x08807100u, 0x0888a804u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    uint32_t value_7 = 0u | 0x1u;
    uint32_t value_8 = 0u;
    memory->write(memory->context, value_6 + 0x26u, 1u, value_7 & 0xffu);
    memory->write(memory->context, value_6 + 0x44u, 4u, value_8);
    memory->write(memory->context, value_6 + 0x50u, 4u, value_8);
    memory->write(memory->context, value_6 + 0x48u, 4u, value_8);
    uint32_t value_13 = 0u | 0xc000u;
    memory->write(memory->context, value_6 + 0x54u, 4u, value_8);
    memory->write(memory->context, value_6 + 0x66u, 2u, value_13 & 0xffffu);
    uint32_t value_16 = value_6 | 0u;
    uint32_t value_17 = 0u | 0x43u;
    uint32_t value_18 = 0u | 0x1u;
    uint32_t value_20 = 0u | 0u;
    const uint32_t arguments_18[4] = { value_16, value_17, value_18, value_20 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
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
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x0880701cu, 0x0888a7f4u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    uint32_t value_22 = value_6 | 0u;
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
    environment->call(memory->context, 0x0880e1d0u, 0x0888a7fcu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_24 = value_6 | 0u;
    const uint32_t arguments_22[4] = { value_24, returned_20.a1, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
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
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x08807100u, 0x0888a804u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_08872fb4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_5 = value_3 + (44u);
    uint32_t value_6 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_7 = 0u | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_7, value_10, value_6, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08952de8u, 0x08872fdcu, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_12 = 0x3f000000u;
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12;
    uint32_t value_16 = 0u | 0x3u;
    const uint32_t arguments_14[4] = { value_11, value_16, value_12, returned_8.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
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
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08952f40u, 0x08872ff4u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = 0x00010000u;
    uint32_t value_18 = value_3 | 0u;
    uint32_t value_20 = value_17 + (32u);
    const uint32_t arguments_18[4] = { value_18, value_20, returned_14.a2, returned_14.a3 };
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
    environment->call(memory->context, 0x08804544u, 0x08873004u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_13 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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

uint32_t mhx_088742b0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_5 = value_3 + (44u);
    uint32_t value_6 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_7 = 0u | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_7, value_10, value_6, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08952de8u, 0x088742d8u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = 0x3f190000u;
    uint32_t value_12 = value_11 | 0x999au;
    uint32_t value_13 = value_12;
    uint32_t value_14 = value_5 | 0u;
    uint32_t value_16 = 0u | 0x5u;
    const uint32_t arguments_14[4] = { value_14, value_16, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
        {
            floating_out_8.fpr[0], floating_out_8.fpr[1], floating_out_8.fpr[2], floating_out_8.fpr[3],
            floating_out_8.fpr[4], floating_out_8.fpr[5], floating_out_8.fpr[6], floating_out_8.fpr[7],
            floating_out_8.fpr[8], floating_out_8.fpr[9], floating_out_8.fpr[10], floating_out_8.fpr[11],
            value_13, floating_out_8.fpr[13], floating_out_8.fpr[14], floating_out_8.fpr[15],
            floating_out_8.fpr[16], floating_out_8.fpr[17], floating_out_8.fpr[18], floating_out_8.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_8.condition,
    };
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08952f40u, 0x088742f0u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = value_5 | 0u;
    uint32_t value_19 = 0u | 0x1u;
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
    environment->call(memory->context, 0x08946f10u, 0x088742fcu, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_20 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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

uint32_t mhx_088ba7f8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x088ba80cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x08804020u, 0x088ba814u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x088073ccu, 0x088ba834u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = memory->read(memory->context, value_5 + 0x30u, 4u);
    uint32_t value_17 = 0xc1a00000u;
    uint32_t value_18 = value_17;
    uint32_t value_19 = mhx_float32(value_16) < mhx_float32(value_18);
    int take_branch_20 = value_19 == 0u;
    uint32_t value_22 = 0u | 0x3u;
    if (take_branch_20) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        in->floating.fpr[12] = value_16;
        in->floating.fpr[13] = value_18;
        in->floating.fpr[14] = floating_out_13.fpr[14];
        in->floating.fpr[15] = floating_out_13.fpr[15];
        in->floating.fpr[16] = floating_out_13.fpr[16];
        in->floating.fpr[17] = floating_out_13.fpr[17];
        in->floating.fpr[18] = floating_out_13.fpr[18];
        in->floating.fpr[19] = floating_out_13.fpr[19];
        in->floating.condition = value_19;
        return returned_13.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_22 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    in->floating.fpr[12] = value_16;
    in->floating.fpr[13] = value_18;
    in->floating.fpr[14] = floating_out_13.fpr[14];
    in->floating.fpr[15] = floating_out_13.fpr[15];
    in->floating.fpr[16] = floating_out_13.fpr[16];
    in->floating.fpr[17] = floating_out_13.fpr[17];
    in->floating.fpr[18] = floating_out_13.fpr[18];
    in->floating.fpr[19] = floating_out_13.fpr[19];
    in->floating.condition = value_19;
    return returned_13.v0;
}

uint32_t mhx_0885ab78(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_18 = value_6 | 0u;
        const uint32_t arguments_16[4] = { value_18, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_16;
        const mhx_floating_registers floating_in_16 = {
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
        mhx_floating_return floating_out_16;
        environment->call(memory->context, 0x0885ac50u, 0x0885abc0u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
        int take_branch_18 = returned_16.v0 != 0u;
        if (take_branch_18) {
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
            in->floating.fpr[12] = floating_out_16.fpr[12];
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
        uint32_t value_22 = value_6 | 0u;
        const uint32_t arguments_20[4] = { value_22, returned_16.a1, returned_16.a2, returned_16.a3 };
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
        environment->call(memory->context, 0x08804020u, 0x0885abd0u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x26u, 1u, value_7 & 0xffu);
    uint32_t value_9 = 0x40000000u;
    uint32_t value_10 = value_9;
    uint32_t value_11 = 0u | 0u;
    uint32_t value_12 = value_6 | 0u;
    memory->write(memory->context, value_6 + 0x48u, 4u, value_10);
    uint32_t value_14 = 0u | 0u;
    uint32_t value_16 = 0u | 0x10u;
    const uint32_t arguments_14[4] = { value_12, value_11, value_14, value_16 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_10, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0880701cu, 0x0885abb8u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_18 = value_6 | 0u;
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
    environment->call(memory->context, 0x0885ac50u, 0x0885abc0u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    int take_branch_18 = returned_16.v0 != 0u;
    if (take_branch_18) {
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
        in->floating.fpr[12] = floating_out_16.fpr[12];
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
    uint32_t value_22 = value_6 | 0u;
    const uint32_t arguments_20[4] = { value_22, returned_16.a1, returned_16.a2, returned_16.a3 };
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
    environment->call(memory->context, 0x08804020u, 0x0885abd0u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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

uint32_t mhx_0885b1c0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_18 = value_6 | 0u;
        const uint32_t arguments_16[4] = { value_18, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_16;
        const mhx_floating_registers floating_in_16 = {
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
        mhx_floating_return floating_out_16;
        environment->call(memory->context, 0x0885b284u, 0x0885b208u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
        int take_branch_18 = returned_16.v0 != 0u;
        if (take_branch_18) {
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
            in->floating.fpr[12] = floating_out_16.fpr[12];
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
        uint32_t value_22 = value_6 | 0u;
        const uint32_t arguments_20[4] = { value_22, returned_16.a1, returned_16.a2, returned_16.a3 };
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
        environment->call(memory->context, 0x08804020u, 0x0885b218u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x26u, 1u, value_7 & 0xffu);
    uint32_t value_9 = 0x40000000u;
    uint32_t value_10 = value_9;
    uint32_t value_11 = 0u | 0u;
    uint32_t value_12 = value_6 | 0u;
    memory->write(memory->context, value_6 + 0x48u, 4u, value_10);
    uint32_t value_14 = 0u | 0u;
    uint32_t value_16 = 0u | 0x10u;
    const uint32_t arguments_14[4] = { value_12, value_11, value_14, value_16 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_10, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0880701cu, 0x0885b200u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_18 = value_6 | 0u;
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
    environment->call(memory->context, 0x0885b284u, 0x0885b208u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    int take_branch_18 = returned_16.v0 != 0u;
    if (take_branch_18) {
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
        in->floating.fpr[12] = floating_out_16.fpr[12];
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
    uint32_t value_22 = value_6 | 0u;
    const uint32_t arguments_20[4] = { value_22, returned_16.a1, returned_16.a2, returned_16.a3 };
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
    environment->call(memory->context, 0x08804020u, 0x0885b218u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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

uint32_t mhx_08867bdc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = 0x41200000u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_4 = 0u;
    uint32_t value_5 = value_2;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = 0xc0000000u;
    uint32_t value_8 = value_4;
    uint32_t value_9 = value_6 + (708u);
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    uint32_t value_12 = value_7;
    const uint32_t arguments_10[4] = { in->base.base.registers.a0, value_9, value_7, in->base.base.registers.a3 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_5, value_4, value_12, value_8,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880dbc0u, 0x08867c0cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
    uint32_t value_14 = value_6 + (44u);
    uint32_t value_16 = 0u | 0x2u;
    const uint32_t arguments_14[4] = { value_16, value_14, value_13, returned_10.a3 };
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
    environment->call(memory->context, 0x08952de8u, 0x08867c1cu, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = 0x00010000u;
    uint32_t value_18 = value_6 | 0u;
    uint32_t value_20 = value_17 + (32u);
    const uint32_t arguments_18[4] = { value_18, value_20, returned_14.a2, returned_14.a3 };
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
    environment->call(memory->context, 0x08804544u, 0x08867c2cu, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    uint32_t value_21 = 0u | 0x3u;
    memory->write(memory->context, value_6 + 0x24u, 1u, value_21 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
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

uint32_t mhx_088e743c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_4 & 0xffu);
    uint32_t value_6 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_9 = value_3 | 0u;
    const uint32_t arguments_7[4] = { value_9, value_6, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x088e7540u, 0x088e7460u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = value_3 | 0u;
    uint32_t value_11 = 0u | 0x7u;
    uint32_t value_12 = 0u | 0x1u;
    uint32_t value_14 = 0u | 0u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_12, value_14 };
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
    environment->call(memory->context, 0x0880701cu, 0x088e7474u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0u;
    memory->write(memory->context, value_3 + 0xa8u, 4u, 0u);
    uint32_t value_17 = 0x00010000u;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_15);
    uint32_t value_19 = value_3 + (44u);
    uint32_t value_20 = value_3 | 0u;
    uint32_t value_22 = value_17 + (55u);
    const uint32_t arguments_20[4] = { value_20, value_22, value_19, returned_12.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
            floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
            floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
            value_15, floating_out_12.fpr[13], floating_out_12.fpr[14], floating_out_12.fpr[15],
            floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_12.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x0880462cu, 0x088e7494u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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

uint32_t mhx_0885e2c8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08807100u, 0x0885e2dcu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x0880e1d0u, 0x0885e2e4u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = (memory->read(memory->context, value_5 + (219u), 1u) & 0xffu);
    int take_branch_8 = value_8 == 0u;
    uint32_t value_10 = value_5 | 0u;
    if (take_branch_8) {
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
    uint32_t value_11 = 0u | 0u;
    uint32_t value_12 = 0u | 0u;
    uint32_t value_14 = 0u | 0x10u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_12, value_14 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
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
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0880701cu, 0x0885e300u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0u;
    uint32_t value_16 = 0u | 0x7u;
    memory->write(memory->context, value_5 + 0x44u, 4u, value_15);
    memory->write(memory->context, value_5 + 0x48u, 4u, value_15);
    memory->write(memory->context, value_5 + 0x54u, 4u, value_15);
    memory->write(memory->context, value_5 + 0x25u, 1u, value_16 & 0xffu);
    memory->write(memory->context, value_5 + 0x10u, 4u, value_15);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_12.fpr[0];
    in->floating.fpr[1] = floating_out_12.fpr[1];
    in->floating.fpr[2] = floating_out_12.fpr[2];
    in->floating.fpr[3] = floating_out_12.fpr[3];
    in->floating.fpr[4] = floating_out_12.fpr[4];
    in->floating.fpr[5] = floating_out_12.fpr[5];
    in->floating.fpr[6] = floating_out_12.fpr[6];
    in->floating.fpr[7] = floating_out_12.fpr[7];
    in->floating.fpr[8] = floating_out_12.fpr[8];
    in->floating.fpr[9] = floating_out_12.fpr[9];
    in->floating.fpr[10] = floating_out_12.fpr[10];
    in->floating.fpr[11] = floating_out_12.fpr[11];
    in->floating.fpr[12] = value_15;
    in->floating.fpr[13] = floating_out_12.fpr[13];
    in->floating.fpr[14] = floating_out_12.fpr[14];
    in->floating.fpr[15] = floating_out_12.fpr[15];
    in->floating.fpr[16] = floating_out_12.fpr[16];
    in->floating.fpr[17] = floating_out_12.fpr[17];
    in->floating.fpr[18] = floating_out_12.fpr[18];
    in->floating.fpr[19] = floating_out_12.fpr[19];
    in->floating.condition = floating_out_12.condition;
    return returned_12.v0;
}

uint32_t mhx_088e3614(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x088e36d0u, 0x088e3628u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    int take_branch_5 = returned_3.v0 == 0u;
    if (take_branch_5) {
        uint32_t value_21 = value_5 | 0u;
        const uint32_t arguments_19[4] = { value_21, returned_3.a1, returned_3.a2, returned_3.a3 };
        mhx_call_registers returned_19;
        const mhx_floating_registers floating_in_19 = {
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
        mhx_floating_return floating_out_19;
        environment->call(memory->context, 0x088e5bc0u, 0x088e3668u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_19.fpr[0];
        in->floating.fpr[1] = floating_out_19.fpr[1];
        in->floating.fpr[2] = floating_out_19.fpr[2];
        in->floating.fpr[3] = floating_out_19.fpr[3];
        in->floating.fpr[4] = floating_out_19.fpr[4];
        in->floating.fpr[5] = floating_out_19.fpr[5];
        in->floating.fpr[6] = floating_out_19.fpr[6];
        in->floating.fpr[7] = floating_out_19.fpr[7];
        in->floating.fpr[8] = floating_out_19.fpr[8];
        in->floating.fpr[9] = floating_out_19.fpr[9];
        in->floating.fpr[10] = floating_out_19.fpr[10];
        in->floating.fpr[11] = floating_out_19.fpr[11];
        in->floating.fpr[12] = floating_out_19.fpr[12];
        in->floating.fpr[13] = floating_out_19.fpr[13];
        in->floating.fpr[14] = floating_out_19.fpr[14];
        in->floating.fpr[15] = floating_out_19.fpr[15];
        in->floating.fpr[16] = floating_out_19.fpr[16];
        in->floating.fpr[17] = floating_out_19.fpr[17];
        in->floating.fpr[18] = floating_out_19.fpr[18];
        in->floating.fpr[19] = floating_out_19.fpr[19];
        in->floating.condition = floating_out_19.condition;
        return returned_19.v0;
    }
    uint32_t value_9 = value_5 | 0u;
    const uint32_t arguments_7[4] = { value_9, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_7;
    const mhx_floating_registers floating_in_7 = {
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
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x088e3890u, 0x088e3638u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = (memory->read(memory->context, value_5 + (788u), 2u) & 0xffffu);
    uint32_t value_11 = 0x42b40000u;
    uint32_t value_12 = (value_10 ^ 0x80000000u) < 0x80000020u;
    int take_branch_12 = value_12 != 0u;
    uint32_t value_14 = value_11;
    if (take_branch_12) {
        memory->write(memory->context, value_5 + 0x14u, 4u, value_14);
        uint32_t value_18 = 0u | 0x1u;
        memory->write(memory->context, value_5 + 0x25u, 1u, value_18 & 0xffu);
        uint32_t value_21 = value_5 | 0u;
        const uint32_t arguments_19[4] = { value_21, value_11, returned_7.a2, returned_7.a3 };
        mhx_call_registers returned_19;
        const mhx_floating_registers floating_in_19 = {
            {
                floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
                floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
                floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
                value_14, floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
                floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_7.condition,
        };
        mhx_floating_return floating_out_19;
        environment->call(memory->context, 0x088e5bc0u, 0x088e3668u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_19.fpr[0];
        in->floating.fpr[1] = floating_out_19.fpr[1];
        in->floating.fpr[2] = floating_out_19.fpr[2];
        in->floating.fpr[3] = floating_out_19.fpr[3];
        in->floating.fpr[4] = floating_out_19.fpr[4];
        in->floating.fpr[5] = floating_out_19.fpr[5];
        in->floating.fpr[6] = floating_out_19.fpr[6];
        in->floating.fpr[7] = floating_out_19.fpr[7];
        in->floating.fpr[8] = floating_out_19.fpr[8];
        in->floating.fpr[9] = floating_out_19.fpr[9];
        in->floating.fpr[10] = floating_out_19.fpr[10];
        in->floating.fpr[11] = floating_out_19.fpr[11];
        in->floating.fpr[12] = floating_out_19.fpr[12];
        in->floating.fpr[13] = floating_out_19.fpr[13];
        in->floating.fpr[14] = floating_out_19.fpr[14];
        in->floating.fpr[15] = floating_out_19.fpr[15];
        in->floating.fpr[16] = floating_out_19.fpr[16];
        in->floating.fpr[17] = floating_out_19.fpr[17];
        in->floating.fpr[18] = floating_out_19.fpr[18];
        in->floating.fpr[19] = floating_out_19.fpr[19];
        in->floating.condition = floating_out_19.condition;
        return returned_19.v0;
    }
    memory->write(memory->context, value_5 + 0x14u, 4u, value_14);
    uint32_t value_18 = 0u | 0x1u;
    memory->write(memory->context, value_5 + 0x25u, 1u, value_18 & 0xffu);
    uint32_t value_21 = value_5 | 0u;
    const uint32_t arguments_19[4] = { value_21, value_11, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_14, floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
            floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x088e5bc0u, 0x088e3668u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_19.fpr[0];
    in->floating.fpr[1] = floating_out_19.fpr[1];
    in->floating.fpr[2] = floating_out_19.fpr[2];
    in->floating.fpr[3] = floating_out_19.fpr[3];
    in->floating.fpr[4] = floating_out_19.fpr[4];
    in->floating.fpr[5] = floating_out_19.fpr[5];
    in->floating.fpr[6] = floating_out_19.fpr[6];
    in->floating.fpr[7] = floating_out_19.fpr[7];
    in->floating.fpr[8] = floating_out_19.fpr[8];
    in->floating.fpr[9] = floating_out_19.fpr[9];
    in->floating.fpr[10] = floating_out_19.fpr[10];
    in->floating.fpr[11] = floating_out_19.fpr[11];
    in->floating.fpr[12] = floating_out_19.fpr[12];
    in->floating.fpr[13] = floating_out_19.fpr[13];
    in->floating.fpr[14] = floating_out_19.fpr[14];
    in->floating.fpr[15] = floating_out_19.fpr[15];
    in->floating.fpr[16] = floating_out_19.fpr[16];
    in->floating.fpr[17] = floating_out_19.fpr[17];
    in->floating.fpr[18] = floating_out_19.fpr[18];
    in->floating.fpr[19] = floating_out_19.fpr[19];
    in->floating.condition = floating_out_19.condition;
    return returned_19.v0;
}

uint32_t mhx_088ce21c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804060u, 0x088ce230u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + 0x2cu, 4u);
    uint32_t value_7 = memory->read(memory->context, value_5 + 0x30u, 4u);
    memory->write(memory->context, value_5 + 0x120u, 4u, value_6);
    uint32_t value_9 = 0u;
    memory->write(memory->context, value_5 + 0x124u, 4u, value_7);
    memory->write(memory->context, value_5 + 0x128u, 4u, value_9);
    uint32_t value_13 = value_5 | 0u;
    const uint32_t arguments_11[4] = { value_13, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            value_6, value_9, value_7, floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_3.condition,
    };
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x088073ccu, 0x088ce250u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = 0x40a00000u;
    uint32_t value_15 = value_5 | 0u;
    uint32_t value_17 = value_14;
    const uint32_t arguments_15[4] = { value_15, value_14, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            value_17, floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
            floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x088041e8u, 0x088ce260u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    int take_branch_17 = returned_15.v0 == 0u;
    uint32_t value_19 = 0u | 0x3u;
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

uint32_t mhx_08867d98(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = 0u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 0x10u, 4u, value_2);
    uint32_t value_5 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 0x14u, 4u, value_2);
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x18u, 4u, value_2);
    const uint32_t arguments_7[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_7;
    const mhx_floating_registers floating_in_7 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_2, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08804000u, 0x08867dbcu, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    environment->call(memory->context, 0x088040d8u, 0x08867dc4u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = sp + (16u);
    uint32_t value_14 = value_5 + (68u);
    const uint32_t arguments_12[4] = { value_12, value_14, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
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
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x08805448u, 0x08867dd0u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    memory->write(memory->context, value_5 + 0x64u, 2u, returned_12.v0 & 0xffffu);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    in->floating.fpr[0] = floating_out_12.fpr[0];
    in->floating.fpr[1] = floating_out_12.fpr[1];
    in->floating.fpr[2] = floating_out_12.fpr[2];
    in->floating.fpr[3] = floating_out_12.fpr[3];
    in->floating.fpr[4] = floating_out_12.fpr[4];
    in->floating.fpr[5] = floating_out_12.fpr[5];
    in->floating.fpr[6] = floating_out_12.fpr[6];
    in->floating.fpr[7] = floating_out_12.fpr[7];
    in->floating.fpr[8] = floating_out_12.fpr[8];
    in->floating.fpr[9] = floating_out_12.fpr[9];
    in->floating.fpr[10] = floating_out_12.fpr[10];
    in->floating.fpr[11] = floating_out_12.fpr[11];
    in->floating.fpr[12] = floating_out_12.fpr[12];
    in->floating.fpr[13] = floating_out_12.fpr[13];
    in->floating.fpr[14] = floating_out_12.fpr[14];
    in->floating.fpr[15] = floating_out_12.fpr[15];
    in->floating.fpr[16] = floating_out_12.fpr[16];
    in->floating.fpr[17] = floating_out_12.fpr[17];
    in->floating.fpr[18] = floating_out_12.fpr[18];
    in->floating.fpr[19] = floating_out_12.fpr[19];
    in->floating.condition = floating_out_12.condition;
    return returned_12.v0;
}

uint32_t mhx_089295f4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a1 | 0u;
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a2 + 0x0u, 4u);
    uint32_t value_5 = memory->read(memory->context, value_3 + 0x0u, 4u);
    uint32_t value_6 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    uint32_t value_7 = memory->read(memory->context, value_3 + 0x4u, 4u);
    uint32_t value_8 = mhx_bits32(mhx_float32(value_4) - mhx_float32(value_5));
    uint32_t value_9 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_7));
    uint32_t value_10 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    memory->write(memory->context, sp + 84u, 4u, in->base.saved[1]);
    uint32_t value_12 = memory->read(memory->context, value_3 + 0x8u, 4u);
    uint32_t value_13 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 0x28u, 4u, value_8);
    uint32_t value_15 = sp + (40u);
    memory->write(memory->context, sp + 88u, 4u, in->base.saved[2]);
    uint32_t value_17 = mhx_bits32(mhx_float32(value_10) - mhx_float32(value_12));
    memory->write(memory->context, sp + 0x2cu, 4u, value_9);
    uint32_t value_19 = in->base.base.registers.a3 | 0u;
    uint32_t value_20 = value_15 | 0u;
    memory->write(memory->context, sp + 92u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x30u, 4u, value_17);
    const uint32_t arguments_21[4] = { value_15, value_20, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_17, value_5, value_9, value_7,
            value_10, value_12, in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08926070u, 0x08929650u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = memory->read(memory->context, sp + 0x2cu, 4u);
    uint32_t value_25 = memory->read(memory->context, value_19 + 0x8u, 4u);
    uint32_t value_26 = memory->read(memory->context, value_19 + 0x4u, 4u);
    uint32_t value_27 = memory->read(memory->context, sp + 0x30u, 4u);
    uint32_t value_28 = mhx_bits32(mhx_float32(value_24) * mhx_float32(value_25));
    uint32_t value_29 = mhx_bits32(mhx_float32(value_26) * mhx_float32(value_27));
    uint32_t value_30 = memory->read(memory->context, value_19 + 0x0u, 4u);
    uint32_t value_31 = memory->read(memory->context, sp + 0x28u, 4u);
    uint32_t value_32 = mhx_bits32(mhx_float32(value_25) * mhx_float32(value_31));
    uint32_t value_33 = mhx_bits32(mhx_float32(value_27) * mhx_float32(value_30));
    uint32_t value_34 = mhx_bits32(mhx_float32(value_28) - mhx_float32(value_29));
    uint32_t value_35 = mhx_bits32(mhx_float32(value_30) * mhx_float32(value_24));
    uint32_t value_36 = mhx_bits32(mhx_float32(value_31) * mhx_float32(value_26));
    uint32_t value_37 = mhx_bits32(mhx_float32(value_33) - mhx_float32(value_32));
    uint32_t value_38 = sp + (16u);
    memory->write(memory->context, sp + 0x10u, 4u, value_34);
    uint32_t value_40 = value_38 | 0u;
    uint32_t value_41 = mhx_bits32(mhx_float32(value_36) - mhx_float32(value_35));
    memory->write(memory->context, sp + 0x14u, 4u, value_37);
    memory->write(memory->context, sp + 0x18u, 4u, value_41);
    const uint32_t arguments_42[4] = { value_38, value_40, returned_21.a2, returned_21.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
        {
            floating_out_21.fpr[0], floating_out_21.fpr[1], floating_out_21.fpr[2], floating_out_21.fpr[3],
            floating_out_21.fpr[4], floating_out_21.fpr[5], floating_out_21.fpr[6], floating_out_21.fpr[7],
            floating_out_21.fpr[8], floating_out_21.fpr[9], floating_out_21.fpr[10], floating_out_21.fpr[11],
            value_41, value_37, value_36, value_33,
            value_34, value_30, value_29, value_31,
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_21.condition,
    };
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x08926070u, 0x089296a4u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    uint32_t value_45 = memory->read(memory->context, sp + 0x14u, 4u);
    uint32_t value_46 = memory->read(memory->context, sp + 0x30u, 4u);
    uint32_t value_47 = memory->read(memory->context, sp + 0x2cu, 4u);
    uint32_t value_48 = memory->read(memory->context, sp + 0x18u, 4u);
    uint32_t value_49 = mhx_bits32(mhx_float32(value_45) * mhx_float32(value_46));
    uint32_t value_50 = mhx_bits32(mhx_float32(value_47) * mhx_float32(value_48));
    uint32_t value_51 = memory->read(memory->context, sp + 0x28u, 4u);
    uint32_t value_52 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_53 = mhx_bits32(mhx_float32(value_46) * mhx_float32(value_52));
    uint32_t value_54 = mhx_bits32(mhx_float32(value_48) * mhx_float32(value_51));
    uint32_t value_55 = mhx_bits32(mhx_float32(value_49) - mhx_float32(value_50));
    uint32_t value_56 = mhx_bits32(mhx_float32(value_51) * mhx_float32(value_45));
    uint32_t value_57 = mhx_bits32(mhx_float32(value_52) * mhx_float32(value_47));
    uint32_t value_58 = mhx_bits32(mhx_float32(value_54) - mhx_float32(value_53));
    uint32_t value_59 = sp + (28u);
    memory->write(memory->context, sp + 0x1cu, 4u, value_55);
    uint32_t value_61 = value_59 | 0u;
    uint32_t value_62 = mhx_bits32(mhx_float32(value_57) - mhx_float32(value_56));
    memory->write(memory->context, sp + 0x20u, 4u, value_58);
    memory->write(memory->context, sp + 0x24u, 4u, value_62);
    const uint32_t arguments_63[4] = { value_59, value_61, returned_42.a2, returned_42.a3 };
    mhx_call_registers returned_63;
    const mhx_floating_registers floating_in_63 = {
        {
            floating_out_42.fpr[0], floating_out_42.fpr[1], floating_out_42.fpr[2], floating_out_42.fpr[3],
            floating_out_42.fpr[4], floating_out_42.fpr[5], floating_out_42.fpr[6], floating_out_42.fpr[7],
            floating_out_42.fpr[8], floating_out_42.fpr[9], floating_out_42.fpr[10], floating_out_42.fpr[11],
            value_62, value_58, value_51, value_54,
            value_57, value_55, value_50, value_52,
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_42.condition,
    };
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x08926070u, 0x089296f8u, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
    uint32_t value_66 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_67 = memory->read(memory->context, sp + 0x1cu, 4u);
    uint32_t value_68 = memory->read(memory->context, sp + 0x28u, 4u);
    memory->write(memory->context, value_13 + 0x0u, 4u, value_66);
    memory->write(memory->context, value_13 + 0x4u, 4u, value_67);
    uint32_t value_71 = value_68 ^ 0x80000000u;
    memory->write(memory->context, value_13 + 0x8u, 4u, value_71);
    uint32_t value_73 = 0u;
    uint32_t value_74 = memory->read(memory->context, sp + 0x14u, 4u);
    memory->write(memory->context, value_13 + 0xcu, 4u, value_73);
    uint32_t value_76 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_77 = memory->read(memory->context, sp + 0x2cu, 4u);
    memory->write(memory->context, value_13 + 0x10u, 4u, value_74);
    memory->write(memory->context, value_13 + 0x14u, 4u, value_76);
    uint32_t value_80 = value_77 ^ 0x80000000u;
    uint32_t value_81 = memory->read(memory->context, sp + 0x18u, 4u);
    memory->write(memory->context, value_13 + 0x18u, 4u, value_80);
    memory->write(memory->context, value_13 + 0x1cu, 4u, value_73);
    uint32_t value_84 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_85 = memory->read(memory->context, sp + 0x30u, 4u);
    memory->write(memory->context, value_13 + 0x20u, 4u, value_81);
    memory->write(memory->context, value_13 + 0x24u, 4u, value_84);
    uint32_t value_88 = value_85 ^ 0x80000000u;
    memory->write(memory->context, value_13 + 0x28u, 4u, value_88);
    memory->write(memory->context, value_13 + 0x2cu, 4u, value_73);
    memory->write(memory->context, value_13 + 0x30u, 4u, value_73);
    uint32_t value_92 = 0x3f800000u;
    memory->write(memory->context, value_13 + 0x34u, 4u, value_73);
    uint32_t value_94 = value_92;
    memory->write(memory->context, value_13 + 0x38u, 4u, value_73);
    memory->write(memory->context, value_13 + 0x3cu, 4u, value_94);
    uint32_t value_97 = memory->read(memory->context, value_3 + 0x0u, 4u);
    uint32_t value_98 = memory->read(memory->context, value_3 + 0x4u, 4u);
    uint32_t value_99 = value_97 ^ 0x80000000u;
    uint32_t value_100 = memory->read(memory->context, value_3 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_99);
    uint32_t value_102 = value_98 ^ 0x80000000u;
    memory->write(memory->context, sp + 0x44u, 4u, value_102);
    uint32_t value_104 = value_100 ^ 0x80000000u;
    memory->write(memory->context, sp + 0x48u, 4u, value_104);
    uint32_t value_106 = sp + (64u);
    uint32_t value_107 = value_13 | 0u;
    memory->write(memory->context, sp + 0x4cu, 4u, value_94);
    uint32_t value_110 = value_106 | 0u;
    const uint32_t arguments_108[4] = { value_106, value_107, value_110, returned_63.a3 };
    mhx_call_registers returned_108;
    const mhx_floating_registers floating_in_108 = {
        {
            floating_out_63.fpr[0], floating_out_63.fpr[1], floating_out_63.fpr[2], floating_out_63.fpr[3],
            floating_out_63.fpr[4], floating_out_63.fpr[5], floating_out_63.fpr[6], floating_out_63.fpr[7],
            floating_out_63.fpr[8], floating_out_63.fpr[9], floating_out_63.fpr[10], floating_out_63.fpr[11],
            value_94, value_104, value_98, value_85,
            value_100, floating_out_63.fpr[17], floating_out_63.fpr[18], floating_out_63.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_63.condition,
    };
    mhx_floating_return floating_out_108;
    environment->call(memory->context, 0x08926644u, 0x089297acu, sp, arguments_108, &floating_in_108, &returned_108, &floating_out_108);
    uint32_t value_111 = memory->read(memory->context, sp + (64u), 4u);
    uint32_t value_112 = memory->read(memory->context, sp + (68u), 4u);
    uint32_t value_113 = value_13 + (48u);
    uint32_t value_114 = memory->read(memory->context, sp + (72u), 4u);
    memory->write(memory->context, value_113 + 0x0u, 4u, value_111);
    uint32_t value_116 = memory->read(memory->context, sp + (76u), 4u);
    memory->write(memory->context, value_113 + 0x4u, 4u, value_112);
    memory->write(memory->context, value_113 + 0x8u, 4u, value_114);
    memory->write(memory->context, value_113 + 0xcu, 4u, value_116);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    in->floating.fpr[0] = floating_out_108.fpr[0];
    in->floating.fpr[1] = floating_out_108.fpr[1];
    in->floating.fpr[2] = floating_out_108.fpr[2];
    in->floating.fpr[3] = floating_out_108.fpr[3];
    in->floating.fpr[4] = floating_out_108.fpr[4];
    in->floating.fpr[5] = floating_out_108.fpr[5];
    in->floating.fpr[6] = floating_out_108.fpr[6];
    in->floating.fpr[7] = floating_out_108.fpr[7];
    in->floating.fpr[8] = floating_out_108.fpr[8];
    in->floating.fpr[9] = floating_out_108.fpr[9];
    in->floating.fpr[10] = floating_out_108.fpr[10];
    in->floating.fpr[11] = floating_out_108.fpr[11];
    in->floating.fpr[12] = floating_out_108.fpr[12];
    in->floating.fpr[13] = floating_out_108.fpr[13];
    in->floating.fpr[14] = floating_out_108.fpr[14];
    in->floating.fpr[15] = floating_out_108.fpr[15];
    in->floating.fpr[16] = floating_out_108.fpr[16];
    in->floating.fpr[17] = floating_out_108.fpr[17];
    in->floating.fpr[18] = floating_out_108.fpr[18];
    in->floating.fpr[19] = floating_out_108.fpr[19];
    in->floating.condition = floating_out_108.condition;
    return returned_108.v0;
}

uint32_t mhx_08928108(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 96u;
    memory->write(memory->context, sp + 76u, 4u, in->base.saved[1]);
    uint32_t value_3 = in->base.base.registers.a1 | 0u;
    uint32_t value_4 = 0x3f800000u;
    memory->write(memory->context, sp + 0x40u, 4u, in->floating.fpr[20]);
    uint32_t value_6 = value_4;
    uint32_t value_7 = in->floating.fpr[12];
    uint32_t value_8 = memory->read(memory->context, value_3 + 0x0u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 72u, 4u, in->base.saved[0]);
    uint32_t value_11 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_7));
    uint32_t value_12 = in->base.base.registers.a2 | 0u;
    uint32_t value_13 = mhx_bits32(mhx_float32(value_8) * mhx_float32(value_7));
    uint32_t value_14 = memory->read(memory->context, value_12 + 0x0u, 4u);
    uint32_t value_15 = memory->read(memory->context, value_3 + 0x4u, 4u);
    uint32_t value_16 = memory->read(memory->context, value_12 + 0x4u, 4u);
    uint32_t value_17 = mhx_bits32(mhx_float32(value_14) * mhx_float32(value_11));
    uint32_t value_18 = memory->read(memory->context, value_3 + 0x8u, 4u);
    uint32_t value_19 = mhx_bits32(mhx_float32(value_15) * mhx_float32(value_7));
    uint32_t value_20 = mhx_bits32(mhx_float32(value_16) * mhx_float32(value_11));
    uint32_t value_21 = memory->read(memory->context, value_12 + 0x8u, 4u);
    uint32_t value_22 = memory->read(memory->context, value_3 + 0xcu, 4u);
    uint32_t value_23 = memory->read(memory->context, value_12 + 0xcu, 4u);
    uint32_t value_24 = mhx_bits32(mhx_float32(value_13) + mhx_float32(value_17));
    uint32_t value_25 = mhx_bits32(mhx_float32(value_18) * mhx_float32(value_7));
    uint32_t value_26 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_11));
    uint32_t value_27 = memory->read(memory->context, value_3 + 0x20u, 4u);
    uint32_t value_28 = mhx_bits32(mhx_float32(value_19) + mhx_float32(value_20));
    uint32_t value_29 = memory->read(memory->context, value_12 + 0x20u, 4u);
    uint32_t value_30 = memory->read(memory->context, value_3 + 0x24u, 4u);
    uint32_t value_31 = mhx_bits32(mhx_float32(value_22) * mhx_float32(value_7));
    uint32_t value_32 = mhx_bits32(mhx_float32(value_23) * mhx_float32(value_11));
    memory->write(memory->context, sp + 0x10u, 4u, value_24);
    uint32_t value_34 = mhx_bits32(mhx_float32(value_25) + mhx_float32(value_26));
    memory->write(memory->context, sp + 0x14u, 4u, value_28);
    uint32_t value_36 = mhx_bits32(mhx_float32(value_27) * mhx_float32(value_7));
    uint32_t value_37 = memory->read(memory->context, value_12 + 0x24u, 4u);
    uint32_t value_38 = mhx_bits32(mhx_float32(value_29) * mhx_float32(value_11));
    uint32_t value_39 = memory->read(memory->context, value_3 + 0x28u, 4u);
    uint32_t value_40 = mhx_bits32(mhx_float32(value_31) + mhx_float32(value_32));
    memory->write(memory->context, sp + 0x18u, 4u, value_34);
    uint32_t value_42 = memory->read(memory->context, value_12 + 0x28u, 4u);
    uint32_t value_43 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_44 = mhx_bits32(mhx_float32(value_37) * mhx_float32(value_11));
    uint32_t value_45 = mhx_bits32(mhx_float32(value_30) * mhx_float32(value_7));
    memory->write(memory->context, sp + 0x1cu, 4u, value_40);
    uint32_t value_47 = mhx_bits32(mhx_float32(value_36) + mhx_float32(value_38));
    uint32_t value_48 = mhx_bits32(mhx_float32(value_42) * mhx_float32(value_11));
    uint32_t value_49 = mhx_bits32(mhx_float32(value_39) * mhx_float32(value_7));
    uint32_t value_50 = memory->read(memory->context, value_12 + 0x2cu, 4u);
    uint32_t value_51 = mhx_bits32(mhx_float32(value_45) + mhx_float32(value_44));
    memory->write(memory->context, sp + 0x30u, 4u, value_47);
    uint32_t value_53 = mhx_bits32(mhx_float32(value_50) * mhx_float32(value_11));
    uint32_t value_54 = mhx_bits32(mhx_float32(value_43) * mhx_float32(value_7));
    uint32_t value_55 = mhx_bits32(mhx_float32(value_49) + mhx_float32(value_48));
    memory->write(memory->context, sp + 84u, 4u, in->base.saved[3]);
    uint32_t value_57 = sp + (16u);
    memory->write(memory->context, sp + 0x34u, 4u, value_51);
    memory->write(memory->context, sp + 80u, 4u, in->base.saved[2]);
    uint32_t value_60 = mhx_bits32(mhx_float32(value_54) + mhx_float32(value_53));
    uint32_t value_61 = in->base.base.registers.a0 | 0u;
    uint32_t value_62 = value_57 | 0u;
    memory->write(memory->context, sp + 0x38u, 4u, value_55);
    memory->write(memory->context, sp + 88u, 4u, in->base.saved[4]);
    memory->write(memory->context, sp + 92u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x3cu, 4u, value_60);
    const uint32_t arguments_65[4] = { in->base.base.registers.a0, value_62, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_65;
    const mhx_floating_registers floating_in_65 = {
        {
            value_50, value_30, value_29, value_39,
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_60, value_44, value_54, value_53,
            value_55, value_48, value_43, value_49,
            value_7, in->floating.fpr[21], value_11, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x089260d0u, 0x08928214u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
    uint32_t value_68 = sp + (32u);
    uint32_t value_69 = sp + (48u);
    uint32_t value_70 = value_68 | 0u;
    uint32_t value_72 = value_57 | 0u;
    const uint32_t arguments_70[4] = { value_70, value_69, value_72, returned_65.a3 };
    mhx_call_registers returned_70;
    const mhx_floating_registers floating_in_70 = {
        {
            floating_out_65.fpr[0], floating_out_65.fpr[1], floating_out_65.fpr[2], floating_out_65.fpr[3],
            floating_out_65.fpr[4], floating_out_65.fpr[5], floating_out_65.fpr[6], floating_out_65.fpr[7],
            floating_out_65.fpr[8], floating_out_65.fpr[9], floating_out_65.fpr[10], floating_out_65.fpr[11],
            floating_out_65.fpr[12], floating_out_65.fpr[13], floating_out_65.fpr[14], floating_out_65.fpr[15],
            floating_out_65.fpr[16], floating_out_65.fpr[17], floating_out_65.fpr[18], floating_out_65.fpr[19],
            value_7, in->floating.fpr[21], value_11, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_65.condition,
    };
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x089264f8u, 0x08928228u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
    uint32_t value_73 = value_61 + (16u);
    uint32_t value_74 = value_73 | 0u;
    uint32_t value_76 = value_68 | 0u;
    const uint32_t arguments_74[4] = { value_74, value_76, returned_70.a2, returned_70.a3 };
    mhx_call_registers returned_74;
    const mhx_floating_registers floating_in_74 = {
        {
            floating_out_70.fpr[0], floating_out_70.fpr[1], floating_out_70.fpr[2], floating_out_70.fpr[3],
            floating_out_70.fpr[4], floating_out_70.fpr[5], floating_out_70.fpr[6], floating_out_70.fpr[7],
            floating_out_70.fpr[8], floating_out_70.fpr[9], floating_out_70.fpr[10], floating_out_70.fpr[11],
            floating_out_70.fpr[12], floating_out_70.fpr[13], floating_out_70.fpr[14], floating_out_70.fpr[15],
            floating_out_70.fpr[16], floating_out_70.fpr[17], floating_out_70.fpr[18], floating_out_70.fpr[19],
            value_7, in->floating.fpr[21], value_11, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_70.condition,
    };
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x089260d0u, 0x08928238u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
    uint32_t value_77 = value_61 + (32u);
    uint32_t value_78 = value_61 | 0u;
    uint32_t value_80 = value_73 | 0u;
    const uint32_t arguments_78[4] = { value_77, value_78, value_80, returned_74.a3 };
    mhx_call_registers returned_78;
    const mhx_floating_registers floating_in_78 = {
        {
            floating_out_74.fpr[0], floating_out_74.fpr[1], floating_out_74.fpr[2], floating_out_74.fpr[3],
            floating_out_74.fpr[4], floating_out_74.fpr[5], floating_out_74.fpr[6], floating_out_74.fpr[7],
            floating_out_74.fpr[8], floating_out_74.fpr[9], floating_out_74.fpr[10], floating_out_74.fpr[11],
            floating_out_74.fpr[12], floating_out_74.fpr[13], floating_out_74.fpr[14], floating_out_74.fpr[15],
            floating_out_74.fpr[16], floating_out_74.fpr[17], floating_out_74.fpr[18], floating_out_74.fpr[19],
            value_7, in->floating.fpr[21], value_11, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_74.condition,
    };
    mhx_floating_return floating_out_78;
    environment->call(memory->context, 0x089264f8u, 0x08928248u, sp, arguments_78, &floating_in_78, &returned_78, &floating_out_78);
    uint32_t value_81 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_82 = memory->read(memory->context, value_12 + 0x30u, 4u);
    uint32_t value_83 = mhx_bits32(mhx_float32(value_81) * mhx_float32(value_7));
    uint32_t value_84 = mhx_bits32(mhx_float32(value_82) * mhx_float32(value_11));
    uint32_t value_85 = mhx_bits32(mhx_float32(value_83) + mhx_float32(value_84));
    memory->write(memory->context, value_61 + 0x30u, 4u, value_85);
    uint32_t value_87 = memory->read(memory->context, value_3 + 0x34u, 4u);
    uint32_t value_88 = memory->read(memory->context, value_12 + 0x34u, 4u);
    uint32_t value_89 = mhx_bits32(mhx_float32(value_87) * mhx_float32(value_7));
    uint32_t value_90 = mhx_bits32(mhx_float32(value_88) * mhx_float32(value_11));
    uint32_t value_91 = mhx_bits32(mhx_float32(value_89) + mhx_float32(value_90));
    memory->write(memory->context, value_61 + 0x34u, 4u, value_91);
    uint32_t value_93 = memory->read(memory->context, value_3 + 0x38u, 4u);
    uint32_t value_94 = memory->read(memory->context, value_12 + 0x38u, 4u);
    uint32_t value_95 = mhx_bits32(mhx_float32(value_93) * mhx_float32(value_7));
    uint32_t value_96 = mhx_bits32(mhx_float32(value_94) * mhx_float32(value_11));
    uint32_t value_97 = mhx_bits32(mhx_float32(value_95) + mhx_float32(value_96));
    memory->write(memory->context, value_61 + 0x38u, 4u, value_97);
    uint32_t value_99 = memory->read(memory->context, value_3 + 0x3cu, 4u);
    uint32_t value_100 = memory->read(memory->context, value_12 + 0x3cu, 4u);
    uint32_t value_101 = mhx_bits32(mhx_float32(value_99) * mhx_float32(value_7));
    uint32_t value_102 = mhx_bits32(mhx_float32(value_100) * mhx_float32(value_11));
    uint32_t value_103 = mhx_bits32(mhx_float32(value_101) + mhx_float32(value_102));
    memory->write(memory->context, value_61 + 0x3cu, 4u, value_103);
    uint32_t value_105 = memory->read(memory->context, sp + 0x40u, 4u);
    uint32_t value_106 = memory->read(memory->context, sp + 0x44u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    in->floating.fpr[0] = floating_out_78.fpr[0];
    in->floating.fpr[1] = floating_out_78.fpr[1];
    in->floating.fpr[2] = floating_out_78.fpr[2];
    in->floating.fpr[3] = floating_out_78.fpr[3];
    in->floating.fpr[4] = floating_out_78.fpr[4];
    in->floating.fpr[5] = floating_out_78.fpr[5];
    in->floating.fpr[6] = floating_out_78.fpr[6];
    in->floating.fpr[7] = floating_out_78.fpr[7];
    in->floating.fpr[8] = floating_out_78.fpr[8];
    in->floating.fpr[9] = floating_out_78.fpr[9];
    in->floating.fpr[10] = floating_out_78.fpr[10];
    in->floating.fpr[11] = floating_out_78.fpr[11];
    in->floating.fpr[12] = value_103;
    in->floating.fpr[13] = value_96;
    in->floating.fpr[14] = value_102;
    in->floating.fpr[15] = floating_out_78.fpr[15];
    in->floating.fpr[16] = floating_out_78.fpr[16];
    in->floating.fpr[17] = floating_out_78.fpr[17];
    in->floating.fpr[18] = floating_out_78.fpr[18];
    in->floating.fpr[19] = floating_out_78.fpr[19];
    in->floating.fpr[20] = value_105;
    in->floating.fpr[22] = value_106;
    in->floating.condition = floating_out_78.condition;
    return returned_78.v0;
}

uint32_t mhx_08879a48(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u - 5u;
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_4 & value_5;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_6 & 0xffu);
    uint32_t value_9 = 0u | 0x1cu;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_7 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, 0u & 0xffu);
    uint32_t value_13 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = 0x41200000u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    uint32_t value_17 = 0u;
    uint32_t value_18 = value_13 | 0x1u;
    uint32_t value_19 = value_14;
    uint32_t value_20 = value_17;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_18 & 0xffffu);
    uint32_t value_22 = value_17;
    uint32_t value_23 = value_3 + (332u);
    uint32_t value_24 = value_17;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    uint32_t value_26 = value_19;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_30 = value_3 | 0u;
    const uint32_t arguments_28[4] = { value_30, value_23, value_14, in->base.base.registers.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_26, value_20, value_22, value_24,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_17, in->floating.fpr[21], value_19, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0880da5cu, 0x08879ac0u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_32 = value_31 | 0x1u;
    uint32_t value_33 = value_19;
    uint32_t value_34 = value_3 + (708u);
    uint32_t value_35 = value_17;
    uint32_t value_36 = value_17;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_32 & 0xffffu);
    uint32_t value_38 = value_17;
    uint32_t value_40 = value_3 | 0u;
    const uint32_t arguments_38[4] = { value_40, value_34, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
        {
            floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
            floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
            floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
            value_33, value_35, value_36, value_38,
            floating_out_28.fpr[16], floating_out_28.fpr[17], floating_out_28.fpr[18], floating_out_28.fpr[19],
            value_17, in->floating.fpr[21], value_19, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0880dbc0u, 0x08879ae8u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    uint32_t value_41 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_41 & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, value_41 & 0xffffu);
    uint32_t value_44 = value_3 + (240u);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_41 & 0xffu);
    uint32_t value_47 = value_44 | 0u;
    const uint32_t arguments_45[4] = { value_47, returned_38.a1, returned_38.a2, returned_38.a3 };
    mhx_call_registers returned_45;
    const mhx_floating_registers floating_in_45 = {
        {
            floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
            floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
            floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
            floating_out_38.fpr[12], floating_out_38.fpr[13], floating_out_38.fpr[14], floating_out_38.fpr[15],
            floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
            value_17, in->floating.fpr[21], value_19, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_38.condition,
    };
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x089267d8u, 0x08879b04u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
    uint32_t value_48 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_49 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_48);
    uint32_t value_51 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_49);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_51);
    uint32_t value_54 = value_3 | 0u;
    uint32_t value_55 = 0u | 0x11du;
    uint32_t value_57 = value_44 | 0u;
    const uint32_t arguments_55[4] = { value_54, value_55, value_57, returned_45.a3 };
    mhx_call_registers returned_55;
    const mhx_floating_registers floating_in_55 = {
        {
            floating_out_45.fpr[0], floating_out_45.fpr[1], floating_out_45.fpr[2], floating_out_45.fpr[3],
            floating_out_45.fpr[4], floating_out_45.fpr[5], floating_out_45.fpr[6], floating_out_45.fpr[7],
            floating_out_45.fpr[8], floating_out_45.fpr[9], floating_out_45.fpr[10], floating_out_45.fpr[11],
            value_51, value_49, floating_out_45.fpr[14], floating_out_45.fpr[15],
            floating_out_45.fpr[16], floating_out_45.fpr[17], floating_out_45.fpr[18], floating_out_45.fpr[19],
            value_17, in->floating.fpr[21], value_19, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_45.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08807928u, 0x08879b2cu, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    memory->write(memory->context, value_3 + 0x70u, 1u, returned_55.v0 & 0xffu);
    uint32_t value_59 = (memory->read(memory->context, value_3 + (112u), 1u) & 0xffu);
    int take_branch_59 = value_59 == 0u;
    if (take_branch_59) {
        uint32_t value_61 = (memory->read(memory->context, value_3 + (114u), 2u) & 0xffffu);
        uint32_t value_70 = 0x3f800000u;
        uint32_t value_71 = value_61;
        uint32_t value_72 = mhx_bits32((float)mhx_signed_word(value_71));
        uint32_t value_73 = value_70;
        uint32_t value_74 = mhx_bits32(mhx_float32(value_73) / mhx_float32(value_72));
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_41 & 0xffu);
        uint32_t value_76 = (memory->read(memory->context, value_3 + (112u), 1u) & 0xffu);
        uint32_t value_77 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x78u, 4u, value_74);
        int take_branch_78 = value_76 != 0u;
        if (take_branch_78) {
            uint32_t value_80 = 0u | 0x1u;
            memory->write(memory->context, value_3 + 0x24u, 1u, value_80 & 0xffu);
            memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x10u, 4u, value_17);
            uint32_t value_84 = memory->read(memory->context, sp + 0x20u, 4u);
            uint32_t value_85 = memory->read(memory->context, sp + 0x24u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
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
            in->floating.fpr[12] = value_74;
            in->floating.fpr[13] = value_73;
            in->floating.fpr[14] = floating_out_55.fpr[14];
            in->floating.fpr[15] = floating_out_55.fpr[15];
            in->floating.fpr[16] = floating_out_55.fpr[16];
            in->floating.fpr[17] = floating_out_55.fpr[17];
            in->floating.fpr[18] = floating_out_55.fpr[18];
            in->floating.fpr[19] = floating_out_55.fpr[19];
            in->floating.fpr[20] = value_84;
            in->floating.fpr[22] = value_85;
            in->floating.condition = floating_out_55.condition;
            return returned_55.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_77 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_17);
        uint32_t value_84 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_85 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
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
        in->floating.fpr[12] = value_74;
        in->floating.fpr[13] = value_73;
        in->floating.fpr[14] = floating_out_55.fpr[14];
        in->floating.fpr[15] = floating_out_55.fpr[15];
        in->floating.fpr[16] = floating_out_55.fpr[16];
        in->floating.fpr[17] = floating_out_55.fpr[17];
        in->floating.fpr[18] = floating_out_55.fpr[18];
        in->floating.fpr[19] = floating_out_55.fpr[19];
        in->floating.fpr[20] = value_84;
        in->floating.fpr[22] = value_85;
        in->floating.condition = floating_out_55.condition;
        return returned_55.v0;
    }
    uint32_t value_62 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_63 = memory->read(memory->context, value_3 + (204u), 4u);
    memory->write(memory->context, value_3 + 0x80u, 4u, value_62);
    memory->write(memory->context, value_3 + 0x2c8u, 4u, value_17);
    memory->write(memory->context, value_63 + 0x0u, 4u, value_17);
    uint32_t value_67 = memory->read(memory->context, value_3 + (204u), 4u);
    memory->write(memory->context, value_67 + 0x4u, 4u, value_17);
    uint32_t value_69 = (memory->read(memory->context, value_3 + (114u), 2u) & 0xffffu);
    uint32_t value_70 = 0x3f800000u;
    uint32_t value_71 = value_69;
    uint32_t value_72 = mhx_bits32((float)mhx_signed_word(value_71));
    uint32_t value_73 = value_70;
    uint32_t value_74 = mhx_bits32(mhx_float32(value_73) / mhx_float32(value_72));
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_41 & 0xffu);
    uint32_t value_76 = (memory->read(memory->context, value_3 + (112u), 1u) & 0xffu);
    uint32_t value_77 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x78u, 4u, value_74);
    int take_branch_78 = value_76 != 0u;
    if (take_branch_78) {
        uint32_t value_80 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_80 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_17);
        uint32_t value_84 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_85 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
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
        in->floating.fpr[12] = value_74;
        in->floating.fpr[13] = value_73;
        in->floating.fpr[14] = floating_out_55.fpr[14];
        in->floating.fpr[15] = floating_out_55.fpr[15];
        in->floating.fpr[16] = floating_out_55.fpr[16];
        in->floating.fpr[17] = floating_out_55.fpr[17];
        in->floating.fpr[18] = floating_out_55.fpr[18];
        in->floating.fpr[19] = floating_out_55.fpr[19];
        in->floating.fpr[20] = value_84;
        in->floating.fpr[22] = value_85;
        in->floating.condition = floating_out_55.condition;
        return returned_55.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_77 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_17);
    uint32_t value_84 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_85 = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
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
    in->floating.fpr[12] = value_74;
    in->floating.fpr[13] = value_73;
    in->floating.fpr[14] = floating_out_55.fpr[14];
    in->floating.fpr[15] = floating_out_55.fpr[15];
    in->floating.fpr[16] = floating_out_55.fpr[16];
    in->floating.fpr[17] = floating_out_55.fpr[17];
    in->floating.fpr[18] = floating_out_55.fpr[18];
    in->floating.fpr[19] = floating_out_55.fpr[19];
    in->floating.fpr[20] = value_84;
    in->floating.fpr[22] = value_85;
    in->floating.condition = floating_out_55.condition;
    return returned_55.v0;
}

uint32_t mhx_08946634(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = value_4 | 0x1u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_5 & 0xffffu);
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
    uint32_t value_10 = value_7 | 0x40u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_10 & 0xffffu);
    uint32_t value_12 = 0x41400000u;
    memory->write(memory->context, sp + 0x34u, 4u, in->floating.fpr[22]);
    uint32_t value_14 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = value_12;
    uint32_t value_16 = 0u - 5u;
    uint32_t value_17 = 0x40e00000u;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x38u, 4u, in->floating.fpr[24]);
    uint32_t value_20 = 0u;
    uint32_t value_21 = value_14 & value_16;
    uint32_t value_22 = value_17;
    uint32_t value_23 = value_20;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_21 & 0xffffu);
    uint32_t value_25 = value_20;
    uint32_t value_26 = value_3 + (332u);
    uint32_t value_27 = value_20;
    memory->write(memory->context, sp + 64u, 4u, in->base.saved[1]);
    uint32_t value_29 = value_20;
    memory->write(memory->context, sp + 68u, 4u, in->base.base.ra);
    uint32_t value_31 = value_20;
    uint32_t value_32 = value_15;
    uint32_t value_33 = value_22;
    uint32_t value_35 = value_3 | 0u;
    const uint32_t arguments_33[4] = { value_35, value_26, value_17, in->base.base.registers.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_32, value_33, value_23, value_25,
            value_27, value_29, value_31, in->floating.fpr[19],
            value_20, in->floating.fpr[21], value_15, in->floating.fpr[23],
            value_22, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0880da90u, 0x089466c0u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_36 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_37 = value_36 | 0x1u;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_37 & 0xffffu);
    uint32_t value_39 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_40 = value_39 | 0x4u;
    uint32_t value_41 = 0x40a00000u;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_40 & 0xffffu);
    uint32_t value_43 = value_15;
    uint32_t value_44 = value_3 + (804u);
    uint32_t value_45 = value_22;
    uint32_t value_46 = value_41;
    uint32_t value_47 = value_3 + (44u);
    uint32_t value_48 = value_3 | 0u;
    uint32_t value_50 = value_44 | 0u;
    const uint32_t arguments_48[4] = { value_48, value_50, value_47, value_41 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
        {
            floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
            floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
            floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
            value_43, value_45, value_46, floating_out_33.fpr[15],
            floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
            value_20, in->floating.fpr[21], value_15, in->floating.fpr[23],
            value_22, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_33.condition,
    };
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0880b30cu, 0x089466fcu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    uint32_t value_51 = value_3 | 0u;
    uint32_t value_52 = value_44 | 0u;
    uint32_t value_53 = 0u | 0xa0u;
    uint32_t value_54 = 0u | 0xa0u;
    uint32_t value_55 = 0u | 0xa0u;
    (void)value_55;
    uint32_t value_57 = 0u | 0xa0u;
    (void)value_57;
    const uint32_t arguments_55[4] = { value_51, value_52, value_53, value_54 };
    mhx_call_registers returned_55;
    const mhx_floating_registers floating_in_55 = {
        {
            floating_out_48.fpr[0], floating_out_48.fpr[1], floating_out_48.fpr[2], floating_out_48.fpr[3],
            floating_out_48.fpr[4], floating_out_48.fpr[5], floating_out_48.fpr[6], floating_out_48.fpr[7],
            floating_out_48.fpr[8], floating_out_48.fpr[9], floating_out_48.fpr[10], floating_out_48.fpr[11],
            floating_out_48.fpr[12], floating_out_48.fpr[13], floating_out_48.fpr[14], floating_out_48.fpr[15],
            floating_out_48.fpr[16], floating_out_48.fpr[17], floating_out_48.fpr[18], floating_out_48.fpr[19],
            value_20, in->floating.fpr[21], value_15, in->floating.fpr[23],
            value_22, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_48.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x0880b43cu, 0x08946718u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    uint32_t value_58 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_59 = 0u | 0x4000u;
    int take_branch_59 = value_58 != value_59;
    uint32_t value_61 = 0xbd080000u;
    if (take_branch_59) {
        uint32_t value_67 = value_61 | 0x8889u;
        uint32_t value_68 = value_67;
        memory->write(memory->context, value_3 + 0x50u, 4u, value_68);
        uint32_t value_70 = 0xbdcc0000u;
        memory->write(memory->context, value_3 + 0x44u, 4u, value_20);
        uint32_t value_72 = value_70 | 0xcccdu;
        memory->write(memory->context, value_3 + 0x48u, 4u, value_20);
        uint32_t value_74 = value_72;
        memory->write(memory->context, value_3 + 0x54u, 4u, value_74);
        uint32_t value_76 = 0x40400000u;
        uint32_t value_77 = value_76;
        memory->write(memory->context, value_3 + 0x10u, 4u, value_20);
        memory->write(memory->context, value_3 + 0x5cu, 4u, value_77);
        memory->write(memory->context, value_3 + 0x14u, 4u, value_20);
        uint32_t value_82 = value_3 | 0u;
        const uint32_t arguments_80[4] = { value_82, value_59, returned_55.a2, returned_55.a3 };
        mhx_call_registers returned_80;
        const mhx_floating_registers floating_in_80 = {
            {
                floating_out_55.fpr[0], floating_out_55.fpr[1], floating_out_55.fpr[2], floating_out_55.fpr[3],
                floating_out_55.fpr[4], floating_out_55.fpr[5], floating_out_55.fpr[6], floating_out_55.fpr[7],
                floating_out_55.fpr[8], floating_out_55.fpr[9], floating_out_55.fpr[10], floating_out_55.fpr[11],
                value_77, floating_out_55.fpr[13], floating_out_55.fpr[14], floating_out_55.fpr[15],
                floating_out_55.fpr[16], floating_out_55.fpr[17], floating_out_55.fpr[18], floating_out_55.fpr[19],
                value_20, in->floating.fpr[21], value_15, in->floating.fpr[23],
                value_22, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_55.condition,
        };
        mhx_floating_return floating_out_80;
        environment->call(memory->context, 0x08946858u, 0x0894677cu, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
        uint32_t value_83 = memory->read(memory->context, sp + 0x30u, 4u);
        uint32_t value_84 = memory->read(memory->context, sp + 0x34u, 4u);
        uint32_t value_85 = memory->read(memory->context, sp + 0x38u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        (void)memory->read(memory->context, sp + 68u, 4u);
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
        in->floating.fpr[20] = value_83;
        in->floating.fpr[22] = value_84;
        in->floating.fpr[24] = value_85;
        in->floating.condition = floating_out_80.condition;
        return returned_80.v0;
    }
    uint32_t value_62 = 0x3d080000u;
    uint32_t value_63 = value_62 | 0x8889u;
    uint32_t value_64 = value_63;
    memory->write(memory->context, value_3 + 0x50u, 4u, value_64);
    uint32_t value_70 = 0xbdcc0000u;
    memory->write(memory->context, value_3 + 0x44u, 4u, value_20);
    uint32_t value_72 = value_70 | 0xcccdu;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_20);
    uint32_t value_74 = value_72;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_74);
    uint32_t value_76 = 0x40400000u;
    uint32_t value_77 = value_76;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_20);
    memory->write(memory->context, value_3 + 0x5cu, 4u, value_77);
    memory->write(memory->context, value_3 + 0x14u, 4u, value_20);
    uint32_t value_82 = value_3 | 0u;
    const uint32_t arguments_80[4] = { value_82, value_59, returned_55.a2, returned_55.a3 };
    mhx_call_registers returned_80;
    const mhx_floating_registers floating_in_80 = {
        {
            floating_out_55.fpr[0], floating_out_55.fpr[1], floating_out_55.fpr[2], floating_out_55.fpr[3],
            floating_out_55.fpr[4], floating_out_55.fpr[5], floating_out_55.fpr[6], floating_out_55.fpr[7],
            floating_out_55.fpr[8], floating_out_55.fpr[9], floating_out_55.fpr[10], floating_out_55.fpr[11],
            value_77, floating_out_55.fpr[13], floating_out_55.fpr[14], floating_out_55.fpr[15],
            floating_out_55.fpr[16], floating_out_55.fpr[17], floating_out_55.fpr[18], floating_out_55.fpr[19],
            value_20, in->floating.fpr[21], value_15, in->floating.fpr[23],
            value_22, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_55.condition,
    };
    mhx_floating_return floating_out_80;
    environment->call(memory->context, 0x08946858u, 0x0894677cu, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
    uint32_t value_83 = memory->read(memory->context, sp + 0x30u, 4u);
    uint32_t value_84 = memory->read(memory->context, sp + 0x34u, 4u);
    uint32_t value_85 = memory->read(memory->context, sp + 0x38u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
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
    in->floating.fpr[20] = value_83;
    in->floating.fpr[22] = value_84;
    in->floating.fpr[24] = value_85;
    in->floating.condition = floating_out_80.condition;
    return returned_80.v0;
}

uint32_t mhx_0891a188(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 112u;
    memory->write(memory->context, sp + 84u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 92u, 4u, in->base.saved[3]);
    uint32_t value_5 = in->base.base.registers.a1 | 0u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = sp + (16u);
    memory->write(memory->context, sp + 0x4cu, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 80u, 4u, in->base.saved[0]);
    uint32_t value_10 = in->floating.fpr[12];
    uint32_t value_11 = in->base.base.registers.a2 | 0u;
    memory->write(memory->context, sp + 0x10u, 4u, 0u);
    uint32_t value_13 = value_7 + (4u);
    uint32_t value_14 = 0u | 0u;
    memory->write(memory->context, sp + 96u, 4u, in->base.base.ra);
    uint32_t value_17 = 0u | 0x38u;
    const uint32_t arguments_15[4] = { value_13, value_14, value_17, in->base.base.registers.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_10, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0898c634u, 0x0891a1ccu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    int take_branch_17 = value_11 == 0u;
    if (take_branch_17) {
        uint32_t value_19 = memory->read(memory->context, sp + (16u), 4u);
        uint32_t value_51 = value_10;
        uint32_t value_52 = value_19 | 0x1100u;
        memory->write(memory->context, sp + 0x10u, 4u, value_52);
        const uint32_t arguments_52[4] = { value_52, returned_15.a1, returned_15.a2, returned_15.a3 };
        mhx_call_registers returned_52;
        const mhx_floating_registers floating_in_52 = {
            {
                floating_out_15.fpr[0], floating_out_15.fpr[1], floating_out_15.fpr[2], floating_out_15.fpr[3],
                floating_out_15.fpr[4], floating_out_15.fpr[5], floating_out_15.fpr[6], floating_out_15.fpr[7],
                floating_out_15.fpr[8], floating_out_15.fpr[9], floating_out_15.fpr[10], floating_out_15.fpr[11],
                value_51, floating_out_15.fpr[13], floating_out_15.fpr[14], floating_out_15.fpr[15],
                floating_out_15.fpr[16], floating_out_15.fpr[17], floating_out_15.fpr[18], floating_out_15.fpr[19],
                value_10, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_15.condition,
        };
        mhx_floating_return floating_out_52;
        environment->call(memory->context, 0x0891a080u, 0x0891a260u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
        memory->write(memory->context, sp + 0x44u, 4u, returned_52.v0);
        uint32_t value_57 = value_10;
        const uint32_t arguments_55[4] = { returned_52.a0, returned_52.a1, returned_52.a2, returned_52.a3 };
        mhx_call_registers returned_55;
        const mhx_floating_registers floating_in_55 = {
            {
                floating_out_52.fpr[0], floating_out_52.fpr[1], floating_out_52.fpr[2], floating_out_52.fpr[3],
                floating_out_52.fpr[4], floating_out_52.fpr[5], floating_out_52.fpr[6], floating_out_52.fpr[7],
                floating_out_52.fpr[8], floating_out_52.fpr[9], floating_out_52.fpr[10], floating_out_52.fpr[11],
                value_57, floating_out_52.fpr[13], floating_out_52.fpr[14], floating_out_52.fpr[15],
                floating_out_52.fpr[16], floating_out_52.fpr[17], floating_out_52.fpr[18], floating_out_52.fpr[19],
                value_10, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_52.condition,
        };
        mhx_floating_return floating_out_55;
        environment->call(memory->context, 0x0891a10cu, 0x0891a26cu, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
        memory->write(memory->context, sp + 0x34u, 4u, returned_55.v0);
        uint32_t value_59 = value_6 | 0u;
        uint32_t value_60 = value_5 | 0u;
        uint32_t value_62 = value_7 | 0u;
        const uint32_t arguments_60[4] = { value_59, value_60, value_62, returned_55.a3 };
        mhx_call_registers returned_60;
        const mhx_floating_registers floating_in_60 = {
            {
                floating_out_55.fpr[0], floating_out_55.fpr[1], floating_out_55.fpr[2], floating_out_55.fpr[3],
                floating_out_55.fpr[4], floating_out_55.fpr[5], floating_out_55.fpr[6], floating_out_55.fpr[7],
                floating_out_55.fpr[8], floating_out_55.fpr[9], floating_out_55.fpr[10], floating_out_55.fpr[11],
                floating_out_55.fpr[12], floating_out_55.fpr[13], floating_out_55.fpr[14], floating_out_55.fpr[15],
                floating_out_55.fpr[16], floating_out_55.fpr[17], floating_out_55.fpr[18], floating_out_55.fpr[19],
                value_10, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_55.condition,
        };
        mhx_floating_return floating_out_60;
        environment->call(memory->context, 0x089195a8u, 0x0891a280u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
        uint32_t value_63 = memory->read(memory->context, sp + 0x4cu, 4u);
        (void)memory->read(memory->context, sp + 80u, 4u);
        (void)memory->read(memory->context, sp + 84u, 4u);
        (void)memory->read(memory->context, sp + 88u, 4u);
        (void)memory->read(memory->context, sp + 92u, 4u);
        (void)memory->read(memory->context, sp + 96u, 4u);
        in->floating.fpr[0] = floating_out_60.fpr[0];
        in->floating.fpr[1] = floating_out_60.fpr[1];
        in->floating.fpr[2] = floating_out_60.fpr[2];
        in->floating.fpr[3] = floating_out_60.fpr[3];
        in->floating.fpr[4] = floating_out_60.fpr[4];
        in->floating.fpr[5] = floating_out_60.fpr[5];
        in->floating.fpr[6] = floating_out_60.fpr[6];
        in->floating.fpr[7] = floating_out_60.fpr[7];
        in->floating.fpr[8] = floating_out_60.fpr[8];
        in->floating.fpr[9] = floating_out_60.fpr[9];
        in->floating.fpr[10] = floating_out_60.fpr[10];
        in->floating.fpr[11] = floating_out_60.fpr[11];
        in->floating.fpr[12] = floating_out_60.fpr[12];
        in->floating.fpr[13] = floating_out_60.fpr[13];
        in->floating.fpr[14] = floating_out_60.fpr[14];
        in->floating.fpr[15] = floating_out_60.fpr[15];
        in->floating.fpr[16] = floating_out_60.fpr[16];
        in->floating.fpr[17] = floating_out_60.fpr[17];
        in->floating.fpr[18] = floating_out_60.fpr[18];
        in->floating.fpr[19] = floating_out_60.fpr[19];
        in->floating.fpr[20] = value_63;
        in->floating.condition = floating_out_60.condition;
        return returned_60.v0;
    }
    uint32_t value_20 = memory->read(memory->context, value_11 + (0u), 4u);
    uint32_t value_21 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t value_22 = memory->read(memory->context, value_11 + (8u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_20);
    uint32_t value_24 = memory->read(memory->context, value_11 + (12u), 4u);
    memory->write(memory->context, sp + 0x14u, 4u, value_21);
    uint32_t value_26 = memory->read(memory->context, value_11 + (16u), 4u);
    memory->write(memory->context, sp + 0x18u, 4u, value_22);
    uint32_t value_28 = memory->read(memory->context, value_11 + (20u), 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, value_24);
    uint32_t value_30 = memory->read(memory->context, value_11 + (24u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, value_26);
    uint32_t value_32 = memory->read(memory->context, value_11 + (28u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, value_28);
    uint32_t value_34 = memory->read(memory->context, value_11 + (32u), 4u);
    memory->write(memory->context, sp + 0x28u, 4u, value_30);
    uint32_t value_36 = memory->read(memory->context, value_11 + (36u), 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, value_32);
    uint32_t value_38 = memory->read(memory->context, value_11 + (40u), 4u);
    memory->write(memory->context, sp + 0x30u, 4u, value_34);
    uint32_t value_40 = memory->read(memory->context, value_11 + (44u), 4u);
    memory->write(memory->context, sp + 0x34u, 4u, value_36);
    uint32_t value_42 = memory->read(memory->context, value_11 + (48u), 4u);
    memory->write(memory->context, sp + 0x38u, 4u, value_38);
    uint32_t value_44 = memory->read(memory->context, value_11 + (52u), 4u);
    memory->write(memory->context, sp + 0x3cu, 4u, value_40);
    uint32_t value_46 = memory->read(memory->context, value_11 + (56u), 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_42);
    memory->write(memory->context, sp + 0x44u, 4u, value_44);
    memory->write(memory->context, sp + 0x48u, 4u, value_46);
    uint32_t value_50 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_51 = value_10;
    uint32_t value_52 = value_50 | 0x1100u;
    memory->write(memory->context, sp + 0x10u, 4u, value_52);
    const uint32_t arguments_52[4] = { value_52, value_44, value_46, returned_15.a3 };
    mhx_call_registers returned_52;
    const mhx_floating_registers floating_in_52 = {
        {
            floating_out_15.fpr[0], floating_out_15.fpr[1], floating_out_15.fpr[2], floating_out_15.fpr[3],
            floating_out_15.fpr[4], floating_out_15.fpr[5], floating_out_15.fpr[6], floating_out_15.fpr[7],
            floating_out_15.fpr[8], floating_out_15.fpr[9], floating_out_15.fpr[10], floating_out_15.fpr[11],
            value_51, floating_out_15.fpr[13], floating_out_15.fpr[14], floating_out_15.fpr[15],
            floating_out_15.fpr[16], floating_out_15.fpr[17], floating_out_15.fpr[18], floating_out_15.fpr[19],
            value_10, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_15.condition,
    };
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0891a080u, 0x0891a260u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
    memory->write(memory->context, sp + 0x44u, 4u, returned_52.v0);
    uint32_t value_57 = value_10;
    const uint32_t arguments_55[4] = { returned_52.a0, returned_52.a1, returned_52.a2, returned_52.a3 };
    mhx_call_registers returned_55;
    const mhx_floating_registers floating_in_55 = {
        {
            floating_out_52.fpr[0], floating_out_52.fpr[1], floating_out_52.fpr[2], floating_out_52.fpr[3],
            floating_out_52.fpr[4], floating_out_52.fpr[5], floating_out_52.fpr[6], floating_out_52.fpr[7],
            floating_out_52.fpr[8], floating_out_52.fpr[9], floating_out_52.fpr[10], floating_out_52.fpr[11],
            value_57, floating_out_52.fpr[13], floating_out_52.fpr[14], floating_out_52.fpr[15],
            floating_out_52.fpr[16], floating_out_52.fpr[17], floating_out_52.fpr[18], floating_out_52.fpr[19],
            value_10, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_52.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x0891a10cu, 0x0891a26cu, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    memory->write(memory->context, sp + 0x34u, 4u, returned_55.v0);
    uint32_t value_59 = value_6 | 0u;
    uint32_t value_60 = value_5 | 0u;
    uint32_t value_62 = value_7 | 0u;
    const uint32_t arguments_60[4] = { value_59, value_60, value_62, returned_55.a3 };
    mhx_call_registers returned_60;
    const mhx_floating_registers floating_in_60 = {
        {
            floating_out_55.fpr[0], floating_out_55.fpr[1], floating_out_55.fpr[2], floating_out_55.fpr[3],
            floating_out_55.fpr[4], floating_out_55.fpr[5], floating_out_55.fpr[6], floating_out_55.fpr[7],
            floating_out_55.fpr[8], floating_out_55.fpr[9], floating_out_55.fpr[10], floating_out_55.fpr[11],
            floating_out_55.fpr[12], floating_out_55.fpr[13], floating_out_55.fpr[14], floating_out_55.fpr[15],
            floating_out_55.fpr[16], floating_out_55.fpr[17], floating_out_55.fpr[18], floating_out_55.fpr[19],
            value_10, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_55.condition,
    };
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x089195a8u, 0x0891a280u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
    uint32_t value_63 = memory->read(memory->context, sp + 0x4cu, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    (void)memory->read(memory->context, sp + 96u, 4u);
    in->floating.fpr[0] = floating_out_60.fpr[0];
    in->floating.fpr[1] = floating_out_60.fpr[1];
    in->floating.fpr[2] = floating_out_60.fpr[2];
    in->floating.fpr[3] = floating_out_60.fpr[3];
    in->floating.fpr[4] = floating_out_60.fpr[4];
    in->floating.fpr[5] = floating_out_60.fpr[5];
    in->floating.fpr[6] = floating_out_60.fpr[6];
    in->floating.fpr[7] = floating_out_60.fpr[7];
    in->floating.fpr[8] = floating_out_60.fpr[8];
    in->floating.fpr[9] = floating_out_60.fpr[9];
    in->floating.fpr[10] = floating_out_60.fpr[10];
    in->floating.fpr[11] = floating_out_60.fpr[11];
    in->floating.fpr[12] = floating_out_60.fpr[12];
    in->floating.fpr[13] = floating_out_60.fpr[13];
    in->floating.fpr[14] = floating_out_60.fpr[14];
    in->floating.fpr[15] = floating_out_60.fpr[15];
    in->floating.fpr[16] = floating_out_60.fpr[16];
    in->floating.fpr[17] = floating_out_60.fpr[17];
    in->floating.fpr[18] = floating_out_60.fpr[18];
    in->floating.fpr[19] = floating_out_60.fpr[19];
    in->floating.fpr[20] = value_63;
    in->floating.condition = floating_out_60.condition;
    return returned_60.v0;
}

uint32_t mhx_08848f50(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[1]);
    uint32_t value_3 = 0u | 0x1u;
    uint32_t value_4 = (memory->read(memory->context, in->base.base.registers.a0 + (106u), 1u) & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x24u, 1u, value_3 & 0xffu);
    memory->write(memory->context, sp + 0x2cu, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 56u, 4u, in->base.base.ra);
    int take_branch_8 = value_4 != 0u;
    uint32_t value_10 = in->base.base.registers.a0 | 0u;
    if (take_branch_8) {
        uint32_t value_20 = 0x00020000u;
        uint32_t value_21 = value_10 | 0u;
        uint32_t value_23 = value_20 + (16643u);
        const uint32_t arguments_21[4] = { value_21, value_23, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_21;
        const mhx_floating_registers floating_in_21 = {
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
        mhx_floating_return floating_out_21;
        environment->call(memory->context, 0x08806c8cu, 0x08848facu, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
        uint32_t value_24 = 0u | 0x46u;
        uint32_t value_25 = ((memory->read(memory->context, value_10 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        memory->write(memory->context, value_10 + 0x31cu, 1u, value_24 & 0xffu);
        uint32_t value_27 = value_25 | 0x1u;
        uint32_t value_28 = 0u;
        memory->write(memory->context, value_10 + 0x6cu, 1u, value_3 & 0xffu);
        memory->write(memory->context, sp + 0x20u, 4u, value_28);
        uint32_t value_31 = value_28;
        memory->write(memory->context, sp + 0x24u, 4u, value_28);
        uint32_t value_33 = value_28;
        uint32_t value_34 = 0x41200000u;
        uint32_t value_35 = value_34;
        memory->write(memory->context, value_10 + 0x2c4u, 2u, value_27 & 0xffffu);
        memory->write(memory->context, sp + 0x28u, 4u, value_35);
        uint32_t value_38 = 0x40a00000u;
        uint32_t value_39 = value_38;
        uint32_t value_40 = value_10 + (708u);
        uint32_t value_41 = 0xc0a00000u;
        uint32_t value_42 = sp + (32u);
        uint32_t value_43 = value_41;
        uint32_t value_45 = value_10 | 0u;
        const uint32_t arguments_43[4] = { value_45, value_40, value_42, value_41 };
        mhx_call_registers returned_43;
        const mhx_floating_registers floating_in_43 = {
            {
                floating_out_21.fpr[0], floating_out_21.fpr[1], floating_out_21.fpr[2], floating_out_21.fpr[3],
                floating_out_21.fpr[4], floating_out_21.fpr[5], floating_out_21.fpr[6], floating_out_21.fpr[7],
                floating_out_21.fpr[8], floating_out_21.fpr[9], floating_out_21.fpr[10], floating_out_21.fpr[11],
                value_39, value_31, value_33, value_43,
                floating_out_21.fpr[16], floating_out_21.fpr[17], floating_out_21.fpr[18], floating_out_21.fpr[19],
                value_28, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_21.condition,
        };
        mhx_floating_return floating_out_43;
        environment->call(memory->context, 0x0880dc3cu, 0x08849004u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
        memory->write(memory->context, value_10 + 0x9cu, 4u, value_28);
        memory->write(memory->context, value_10 + 0x314u, 2u, value_3 & 0xffffu);
        uint32_t value_48 = (memory->read(memory->context, value_10 + (107u), 1u) & 0xffu);
        memory->write(memory->context, value_10 + 0x31du, 1u, value_3 & 0xffu);
        uint32_t value_50 = (value_48 ^ 0x80000000u) < 0x80000002u;
        int take_branch_50 = value_50 == 0u;
        memory->write(memory->context, value_10 + 0x10u, 4u, value_28);
        if (take_branch_50) {
            uint32_t value_55 = 0u | 0x3u;
            memory->write(memory->context, value_10 + 0x25u, 1u, value_55 & 0xffu);
            uint32_t value_58 = value_10 | 0u;
            const uint32_t arguments_56[4] = { value_58, returned_43.a1, returned_43.a2, returned_43.a3 };
            mhx_call_registers returned_56;
            const mhx_floating_registers floating_in_56 = {
                {
                    floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
                    floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
                    floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
                    floating_out_43.fpr[12], floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
                    floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
                    value_28, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_43.condition,
            };
            mhx_floating_return floating_out_56;
            environment->call(memory->context, 0x088491c4u, 0x08849038u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
            uint32_t value_59 = memory->read(memory->context, sp + 0x2cu, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
            (void)memory->read(memory->context, sp + 56u, 4u);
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
            in->floating.fpr[20] = value_59;
            in->floating.condition = floating_out_56.condition;
            return returned_56.v0;
        }
        memory->write(memory->context, value_10 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_58 = value_10 | 0u;
        const uint32_t arguments_56[4] = { value_58, returned_43.a1, returned_43.a2, returned_43.a3 };
        mhx_call_registers returned_56;
        const mhx_floating_registers floating_in_56 = {
            {
                floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
                floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
                floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
                floating_out_43.fpr[12], floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
                floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
                value_28, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_43.condition,
        };
        mhx_floating_return floating_out_56;
        environment->call(memory->context, 0x088491c4u, 0x08849038u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
        uint32_t value_59 = memory->read(memory->context, sp + 0x2cu, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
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
        in->floating.fpr[20] = value_59;
        in->floating.condition = floating_out_56.condition;
        return returned_56.v0;
    }
    uint32_t value_11 = 0x00020000u;
    uint32_t value_12 = value_10 | 0u;
    uint32_t value_14 = value_11 + (16387u);
    const uint32_t arguments_12[4] = { value_12, value_14, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08806c8cu, 0x08848f88u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0u | 0x18u;
    uint32_t value_16 = ((memory->read(memory->context, value_10 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_10 + 0x31cu, 1u, value_15 & 0xffu);
    uint32_t value_19 = value_16 | 0x1u;
    uint32_t value_28 = 0u;
    memory->write(memory->context, value_10 + 0x6cu, 1u, value_3 & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, value_28);
    uint32_t value_31 = value_28;
    memory->write(memory->context, sp + 0x24u, 4u, value_28);
    uint32_t value_33 = value_28;
    uint32_t value_34 = 0x41200000u;
    uint32_t value_35 = value_34;
    memory->write(memory->context, value_10 + 0x2c4u, 2u, value_19 & 0xffffu);
    memory->write(memory->context, sp + 0x28u, 4u, value_35);
    uint32_t value_38 = 0x40a00000u;
    uint32_t value_39 = value_38;
    uint32_t value_40 = value_10 + (708u);
    uint32_t value_41 = 0xc0a00000u;
    uint32_t value_42 = sp + (32u);
    uint32_t value_43 = value_41;
    uint32_t value_45 = value_10 | 0u;
    const uint32_t arguments_43[4] = { value_45, value_40, value_42, value_41 };
    mhx_call_registers returned_43;
    const mhx_floating_registers floating_in_43 = {
        {
            floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
            floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
            floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
            value_39, value_31, value_33, value_43,
            floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
            value_28, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_12.condition,
    };
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x0880dc3cu, 0x08849004u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    memory->write(memory->context, value_10 + 0x9cu, 4u, value_28);
    memory->write(memory->context, value_10 + 0x314u, 2u, value_3 & 0xffffu);
    uint32_t value_48 = (memory->read(memory->context, value_10 + (107u), 1u) & 0xffu);
    memory->write(memory->context, value_10 + 0x31du, 1u, value_3 & 0xffu);
    uint32_t value_50 = (value_48 ^ 0x80000000u) < 0x80000002u;
    int take_branch_50 = value_50 == 0u;
    memory->write(memory->context, value_10 + 0x10u, 4u, value_28);
    if (take_branch_50) {
        uint32_t value_55 = 0u | 0x3u;
        memory->write(memory->context, value_10 + 0x25u, 1u, value_55 & 0xffu);
        uint32_t value_58 = value_10 | 0u;
        const uint32_t arguments_56[4] = { value_58, returned_43.a1, returned_43.a2, returned_43.a3 };
        mhx_call_registers returned_56;
        const mhx_floating_registers floating_in_56 = {
            {
                floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
                floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
                floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
                floating_out_43.fpr[12], floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
                floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
                value_28, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_43.condition,
        };
        mhx_floating_return floating_out_56;
        environment->call(memory->context, 0x088491c4u, 0x08849038u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
        uint32_t value_59 = memory->read(memory->context, sp + 0x2cu, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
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
        in->floating.fpr[20] = value_59;
        in->floating.condition = floating_out_56.condition;
        return returned_56.v0;
    }
    memory->write(memory->context, value_10 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_58 = value_10 | 0u;
    const uint32_t arguments_56[4] = { value_58, returned_43.a1, returned_43.a2, returned_43.a3 };
    mhx_call_registers returned_56;
    const mhx_floating_registers floating_in_56 = {
        {
            floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
            floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
            floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
            floating_out_43.fpr[12], floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
            floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
            value_28, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_43.condition,
    };
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x088491c4u, 0x08849038u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
    uint32_t value_59 = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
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
    in->floating.fpr[20] = value_59;
    in->floating.condition = floating_out_56.condition;
    return returned_56.v0;
}
