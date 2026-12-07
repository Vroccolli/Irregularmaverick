#include "cop1_call.h"

uint32_t mhx_0893f2c0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 17776u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0893f324u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088044dcu, 0x0893f32cu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = value_3 | 0u;
        uint32_t value_30 = floating_out_25.fpr[0];
        const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x088041e8u, 0x0893f338u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        int take_branch_30 = returned_28.v0 == 0u;
        uint32_t value_32 = 0u | 0x3u;
        if (take_branch_30) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0893f324u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088044dcu, 0x0893f32cu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_30 = floating_out_25.fpr[0];
    const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x088041e8u, 0x0893f338u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    int take_branch_30 = returned_28.v0 == 0u;
    uint32_t value_32 = 0u | 0x3u;
    if (take_branch_30) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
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

uint32_t mhx_0894a8c0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 16264u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0894a924u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088044dcu, 0x0894a92cu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = value_3 | 0u;
        uint32_t value_30 = floating_out_25.fpr[0];
        const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x088041e8u, 0x0894a938u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        int take_branch_30 = returned_28.v0 == 0u;
        uint32_t value_32 = 0u | 0x3u;
        if (take_branch_30) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0894a924u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088044dcu, 0x0894a92cu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_30 = floating_out_25.fpr[0];
    const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x088041e8u, 0x0894a938u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    int take_branch_30 = returned_28.v0 == 0u;
    uint32_t value_32 = 0u | 0x3u;
    if (take_branch_30) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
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

uint32_t mhx_0894b350(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 16168u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0894b3b4u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088044dcu, 0x0894b3bcu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = value_3 | 0u;
        uint32_t value_30 = floating_out_25.fpr[0];
        const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x088041e8u, 0x0894b3c8u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        int take_branch_30 = returned_28.v0 == 0u;
        uint32_t value_32 = 0u | 0x3u;
        if (take_branch_30) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0894b3b4u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088044dcu, 0x0894b3bcu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_30 = floating_out_25.fpr[0];
    const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x088041e8u, 0x0894b3c8u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    int take_branch_30 = returned_28.v0 == 0u;
    uint32_t value_32 = 0u | 0x3u;
    if (take_branch_30) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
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

uint32_t mhx_0894b690(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 15972u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0894b6f4u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088044dcu, 0x0894b6fcu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = value_3 | 0u;
        uint32_t value_30 = floating_out_25.fpr[0];
        const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x088041e8u, 0x0894b708u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        int take_branch_30 = returned_28.v0 == 0u;
        uint32_t value_32 = 0u | 0x3u;
        if (take_branch_30) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0894b6f4u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088044dcu, 0x0894b6fcu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_30 = floating_out_25.fpr[0];
    const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x088041e8u, 0x0894b708u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    int take_branch_30 = returned_28.v0 == 0u;
    uint32_t value_32 = 0u | 0x3u;
    if (take_branch_30) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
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

uint32_t mhx_08959aa8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_5 = 0x089d0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 30224u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x08959b0cu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088044dcu, 0x08959b14u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = value_3 | 0u;
        uint32_t value_30 = floating_out_25.fpr[0];
        const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x088041e8u, 0x08959b20u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        int take_branch_30 = returned_28.v0 == 0u;
        uint32_t value_32 = 0u | 0x3u;
        if (take_branch_30) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x08959b0cu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088044dcu, 0x08959b14u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_30 = floating_out_25.fpr[0];
    const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x088041e8u, 0x08959b20u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    int take_branch_30 = returned_28.v0 == 0u;
    uint32_t value_32 = 0u | 0x3u;
    if (take_branch_30) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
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

uint32_t mhx_088fd430(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088fd568u, 0x088fd448u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0x089b0000u;
    int take_branch_7 = returned_4.v0 == 0u;
    uint32_t value_9 = value_7 + (20672u);
    if (take_branch_7) {
        uint32_t value_13 = value_6 | 0u;
        const uint32_t arguments_11[4] = { value_13, returned_4.a1, returned_4.a2, returned_4.a3 };
        mhx_call_registers returned_11;
        environment->call(memory->context, 0x08807100u, 0x088fd464u, sp, arguments_11, &returned_11);
        uint32_t value_14 = (memory->read(memory->context, value_6 + (37u), 1u) & 0xffu);
        uint32_t value_15 = value_14 << 3u;
        uint32_t value_16 = value_15 + value_9;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = value_6 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t target_29 = value_21;
            uint32_t value_31 = value_19 | 0u;
            const uint32_t arguments_29[4] = { value_31, value_19, value_16, returned_11.a3 };
            mhx_call_registers returned_29;
            environment->call(memory->context, target_29, 0x088fd4acu, sp, arguments_29, &returned_29);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_29.v0;
        }
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t target_29 = value_27;
        uint32_t value_31 = value_29 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_26, returned_11.a3 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x088fd4acu, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_29.v0;
    }
    uint32_t value_10 = 0u | 0x2u;
    memory->write(memory->context, value_6 + 0x24u, 1u, value_10 & 0xffu);
    uint32_t value_13 = value_6 | 0u;
    const uint32_t arguments_11[4] = { value_13, returned_4.a1, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08807100u, 0x088fd464u, sp, arguments_11, &returned_11);
    uint32_t value_14 = (memory->read(memory->context, value_6 + (37u), 1u) & 0xffu);
    uint32_t value_15 = value_14 << 3u;
    uint32_t value_16 = value_15 + value_9;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = value_6 + value_17;
    int take_branch_19 = value_18 == 0u;
    uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
    if (take_branch_19) {
        uint32_t target_29 = value_21;
        uint32_t value_31 = value_19 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_19, value_16, returned_11.a3 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x088fd4acu, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_29.v0;
    }
    uint32_t value_22 = value_19 + value_21;
    uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
    uint32_t value_24 = value_18 << 3u;
    uint32_t value_25 = value_23 + value_24;
    uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
    uint32_t value_29 = value_19 + value_26;
    uint32_t target_29 = value_27;
    uint32_t value_31 = value_29 | 0u;
    const uint32_t arguments_29[4] = { value_31, value_29, value_26, returned_11.a3 };
    mhx_call_registers returned_29;
    environment->call(memory->context, target_29, 0x088fd4acu, sp, arguments_29, &returned_29);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_29.v0;
}

uint32_t mhx_08954908(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_5 = 0x089d0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 31040u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0895496cu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088044dcu, 0x08954974u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = 0x41a00000u;
        uint32_t value_29 = value_28;
        uint32_t value_30 = value_3 | 0u;
        uint32_t value_32 = mhx_bits32(mhx_float32(floating_out_25.fpr[0]) + mhx_float32(value_29));
        const uint32_t arguments_30[4] = { value_30, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_32, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x088041e8u, 0x08954988u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0895496cu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088044dcu, 0x08954974u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = 0x41a00000u;
    uint32_t value_29 = value_28;
    uint32_t value_30 = value_3 | 0u;
    uint32_t value_32 = mhx_bits32(mhx_float32(floating_out_25.fpr[0]) + mhx_float32(value_29));
    const uint32_t arguments_30[4] = { value_30, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_32, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088041e8u, 0x08954988u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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

uint32_t mhx_08829d84(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    memory->write(memory->context, sp + 48u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x089b0000u;
    uint32_t value_5 = sp + (16u);
    uint32_t value_6 = 0u | 0x20u;
    memory->write(memory->context, sp + 52u, 4u, in->base.ra);
    uint32_t value_9 = value_4 - 9756u;
    const uint32_t arguments_7[4] = { value_5, value_9, value_6, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0898c5f4u, 0x08829da8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = (memory->read(memory->context, value_3 + (0u), 1u) & 0xffu);
    uint32_t value_11 = value_10 << 3u;
    uint32_t value_12 = sp + value_11;
    uint32_t value_13 = ((memory->read(memory->context, value_12 + (16u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = ((memory->read(memory->context, value_12 + (18u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = value_3 + value_13;
    int take_branch_15 = value_14 == 0u;
    uint32_t value_17 = memory->read(memory->context, value_12 + (20u), 4u);
    if (take_branch_15) {
        uint32_t value_26 = value_17 | 0u;
        uint32_t target_26 = value_26;
        uint32_t value_28 = value_15 | 0u;
        const uint32_t arguments_26[4] = { value_28, value_26, value_15, returned_7.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, target_26, 0x08829df4u, sp, arguments_26, &returned_26);
        uint32_t value_29 = 0x08a30000u;
        uint32_t value_31 = value_29 + (9184u);
        const uint32_t arguments_29[4] = { value_31, returned_26.a1, returned_26.a2, returned_26.a3 };
        mhx_call_registers returned_29;
        environment->call(memory->context, 0x0881eac8u, 0x08829e00u, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        return returned_29.v0;
    }
    uint32_t value_18 = value_15 + value_17;
    uint32_t value_19 = memory->read(memory->context, value_18 + (0u), 4u);
    uint32_t value_20 = value_14 << 3u;
    uint32_t value_21 = value_19 + value_20;
    uint32_t value_22 = ((memory->read(memory->context, value_21 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_23 = memory->read(memory->context, value_21 + (4u), 4u);
    uint32_t value_25 = value_15 + value_22;
    uint32_t value_26 = value_23 | 0u;
    uint32_t target_26 = value_26;
    uint32_t value_28 = value_25 | 0u;
    const uint32_t arguments_26[4] = { value_28, value_26, value_25, returned_7.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, target_26, 0x08829df4u, sp, arguments_26, &returned_26);
    uint32_t value_29 = 0x08a30000u;
    uint32_t value_31 = value_29 + (9184u);
    const uint32_t arguments_29[4] = { value_31, returned_26.a1, returned_26.a2, returned_26.a3 };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x0881eac8u, 0x08829e00u, sp, arguments_29, &returned_29);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    return returned_29.v0;
}

uint32_t mhx_0883d9c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = value_2 != 0u;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, value_7 + 0x25u, 1u, value_8 & 0xffu);
    uint32_t value_10 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_7 + 0x402u, 1u, value_8 & 0xffu);
    uint32_t value_12 = value_7 + (44u);
    uint32_t value_14 = 0u | 0x9u;
    const uint32_t arguments_12[4] = { value_14, value_12, value_10, in->base.registers.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08952de8u, 0x0883da00u, sp, arguments_12, &returned_12);
    uint32_t value_15 = memory->read(memory->context, value_7 + (176u), 4u);
    uint32_t value_16 = 0x08a20000u;
    uint32_t value_17 = value_15 + (56u);
    uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = value_7 + value_18;
    uint32_t value_20 = value_16 + (30784u);
    uint32_t value_22 = value_20 + (56u);
    const uint32_t arguments_20[4] = { value_22, value_16, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08922efcu, 0x0883da20u, sp, arguments_20, &returned_20);
    uint32_t value_23 = returned_20.v0 & 0x1u;
    uint32_t value_24 = value_23 + (21u);
    uint32_t value_25 = memory->read(memory->context, value_17 + (4u), 4u);
    uint32_t value_26 = value_24 & 0xffu;
    uint32_t target_26 = value_25;
    uint32_t value_28 = value_19 | 0u;
    const uint32_t arguments_26[4] = { value_28, value_26, value_25, returned_20.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, target_26, 0x0883da38u, sp, arguments_26, &returned_26);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_26.v0;
}

uint32_t mhx_08873598(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (6328u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, target_23, 0x088735fcu, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x08807100u, 0x08873604u, sp, arguments_25, &returned_25);
        uint32_t value_29 = value_3 | 0u;
        const uint32_t arguments_27[4] = { value_29, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_27;
        environment->call(memory->context, 0x088073ccu, 0x0887360cu, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_27.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.registers.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, target_23, 0x088735fcu, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08807100u, 0x08873604u, sp, arguments_25, &returned_25);
    uint32_t value_29 = value_3 | 0u;
    const uint32_t arguments_27[4] = { value_29, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x088073ccu, 0x0887360cu, sp, arguments_27, &returned_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_27.v0;
}

uint32_t mhx_0893b7f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x0880ab4cu, 0x0893b810u, sp, arguments_4, &returned_4);
    uint32_t value_8 = value_3 | 0u;
    const uint32_t arguments_6[4] = { value_8, returned_4.a1, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0880b7e0u, 0x0893b818u, sp, arguments_6, &returned_6);
    uint32_t value_9 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_10 = 0x089c0000u;
    uint32_t value_11 = value_9 << 3u;
    uint32_t value_12 = value_10 - 18744u;
    uint32_t value_13 = value_11 + value_12;
    uint32_t value_14 = ((memory->read(memory->context, value_13 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = ((memory->read(memory->context, value_13 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = value_3 + value_14;
    int take_branch_16 = value_15 == 0u;
    uint32_t value_18 = memory->read(memory->context, value_13 + (4u), 4u);
    if (take_branch_16) {
        uint32_t value_27 = value_18 | 0u;
        uint32_t target_27 = value_27;
        uint32_t value_29 = value_16 | 0u;
        const uint32_t arguments_27[4] = { value_29, value_27, value_16, returned_6.a3 };
        mhx_call_registers returned_27;
        environment->call(memory->context, target_27, 0x0893b86cu, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_27.v0;
    }
    uint32_t value_19 = value_16 + value_18;
    uint32_t value_20 = memory->read(memory->context, value_19 + (0u), 4u);
    uint32_t value_21 = value_15 << 3u;
    uint32_t value_22 = value_20 + value_21;
    uint32_t value_23 = ((memory->read(memory->context, value_22 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_24 = memory->read(memory->context, value_22 + (4u), 4u);
    uint32_t value_26 = value_16 + value_23;
    uint32_t value_27 = value_24 | 0u;
    uint32_t target_27 = value_27;
    uint32_t value_29 = value_26 | 0u;
    const uint32_t arguments_27[4] = { value_29, value_27, value_26, returned_6.a3 };
    mhx_call_registers returned_27;
    environment->call(memory->context, target_27, 0x0893b86cu, sp, arguments_27, &returned_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_27.v0;
}

uint32_t mhx_0894a9e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x0880ab4cu, 0x0894a9f8u, sp, arguments_4, &returned_4);
    uint32_t value_8 = value_3 | 0u;
    const uint32_t arguments_6[4] = { value_8, returned_4.a1, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0880baf4u, 0x0894aa00u, sp, arguments_6, &returned_6);
    uint32_t value_9 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_10 = 0x089c0000u;
    uint32_t value_11 = value_9 << 3u;
    uint32_t value_12 = value_10 - 16256u;
    uint32_t value_13 = value_11 + value_12;
    uint32_t value_14 = ((memory->read(memory->context, value_13 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = ((memory->read(memory->context, value_13 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = value_3 + value_14;
    int take_branch_16 = value_15 == 0u;
    uint32_t value_18 = memory->read(memory->context, value_13 + (4u), 4u);
    if (take_branch_16) {
        uint32_t value_27 = value_18 | 0u;
        uint32_t target_27 = value_27;
        uint32_t value_29 = value_16 | 0u;
        const uint32_t arguments_27[4] = { value_29, value_27, value_16, returned_6.a3 };
        mhx_call_registers returned_27;
        environment->call(memory->context, target_27, 0x0894aa54u, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_27.v0;
    }
    uint32_t value_19 = value_16 + value_18;
    uint32_t value_20 = memory->read(memory->context, value_19 + (0u), 4u);
    uint32_t value_21 = value_15 << 3u;
    uint32_t value_22 = value_20 + value_21;
    uint32_t value_23 = ((memory->read(memory->context, value_22 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_24 = memory->read(memory->context, value_22 + (4u), 4u);
    uint32_t value_26 = value_16 + value_23;
    uint32_t value_27 = value_24 | 0u;
    uint32_t target_27 = value_27;
    uint32_t value_29 = value_26 | 0u;
    const uint32_t arguments_27[4] = { value_29, value_27, value_26, returned_6.a3 };
    mhx_call_registers returned_27;
    environment->call(memory->context, target_27, 0x0894aa54u, sp, arguments_27, &returned_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_27.v0;
}

uint32_t mhx_0894b7a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x0880ab4cu, 0x0894b7b8u, sp, arguments_4, &returned_4);
    uint32_t value_8 = value_3 | 0u;
    const uint32_t arguments_6[4] = { value_8, returned_4.a1, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0880baf4u, 0x0894b7c0u, sp, arguments_6, &returned_6);
    uint32_t value_9 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_10 = 0x089c0000u;
    uint32_t value_11 = value_9 << 3u;
    uint32_t value_12 = value_10 - 15964u;
    uint32_t value_13 = value_11 + value_12;
    uint32_t value_14 = ((memory->read(memory->context, value_13 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = ((memory->read(memory->context, value_13 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = value_3 + value_14;
    int take_branch_16 = value_15 == 0u;
    uint32_t value_18 = memory->read(memory->context, value_13 + (4u), 4u);
    if (take_branch_16) {
        uint32_t value_27 = value_18 | 0u;
        uint32_t target_27 = value_27;
        uint32_t value_29 = value_16 | 0u;
        const uint32_t arguments_27[4] = { value_29, value_27, value_16, returned_6.a3 };
        mhx_call_registers returned_27;
        environment->call(memory->context, target_27, 0x0894b814u, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_27.v0;
    }
    uint32_t value_19 = value_16 + value_18;
    uint32_t value_20 = memory->read(memory->context, value_19 + (0u), 4u);
    uint32_t value_21 = value_15 << 3u;
    uint32_t value_22 = value_20 + value_21;
    uint32_t value_23 = ((memory->read(memory->context, value_22 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_24 = memory->read(memory->context, value_22 + (4u), 4u);
    uint32_t value_26 = value_16 + value_23;
    uint32_t value_27 = value_24 | 0u;
    uint32_t target_27 = value_27;
    uint32_t value_29 = value_26 | 0u;
    const uint32_t arguments_27[4] = { value_29, value_27, value_26, returned_6.a3 };
    mhx_call_registers returned_27;
    environment->call(memory->context, target_27, 0x0894b814u, sp, arguments_27, &returned_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_27.v0;
}

uint32_t mhx_0883b208(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (219u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = value_2 == 0u;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0u | 0x3u;
    uint32_t value_9 = (memory->read(memory->context, value_7 + (982u), 1u) & 0xffu);
    memory->write(memory->context, value_7 + 0x26u, 1u, value_8 & 0xffu);
    uint32_t value_11 = value_7 | 0u;
    uint32_t value_13 = 0u | 0x100u;
    const uint32_t arguments_11[4] = { value_11, value_9, value_13, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0883adacu, 0x0883b23cu, sp, arguments_11, &returned_11);
    uint32_t value_14 = memory->read(memory->context, value_7 + (176u), 4u);
    uint32_t value_15 = 0x08a20000u;
    uint32_t value_16 = value_14 + (56u);
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = value_7 + value_17;
    uint32_t value_19 = value_15 + (30784u);
    uint32_t value_21 = value_19 + (56u);
    const uint32_t arguments_19[4] = { value_21, value_15, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08922efcu, 0x0883b25cu, sp, arguments_19, &returned_19);
    uint32_t value_22 = returned_19.v0 & 0x1u;
    uint32_t value_23 = value_22 + (11u);
    uint32_t value_24 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_25 = value_23 & 0xffu;
    uint32_t target_25 = value_24;
    uint32_t value_27 = value_18 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_19.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x0883b274u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0883b324(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (219u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = value_2 == 0u;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0u | 0x5u;
    uint32_t value_9 = (memory->read(memory->context, value_7 + (982u), 1u) & 0xffu);
    memory->write(memory->context, value_7 + 0x26u, 1u, value_8 & 0xffu);
    uint32_t value_11 = value_7 | 0u;
    uint32_t value_13 = 0u | 0x200u;
    const uint32_t arguments_11[4] = { value_11, value_9, value_13, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0883adacu, 0x0883b358u, sp, arguments_11, &returned_11);
    uint32_t value_14 = memory->read(memory->context, value_7 + (176u), 4u);
    uint32_t value_15 = 0x08a20000u;
    uint32_t value_16 = value_14 + (56u);
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = value_7 + value_17;
    uint32_t value_19 = value_15 + (30784u);
    uint32_t value_21 = value_19 + (56u);
    const uint32_t arguments_19[4] = { value_21, value_15, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08922efcu, 0x0883b378u, sp, arguments_19, &returned_19);
    uint32_t value_22 = returned_19.v0 & 0x1u;
    uint32_t value_23 = value_22 + (11u);
    uint32_t value_24 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_25 = value_23 & 0xffu;
    uint32_t target_25 = value_24;
    uint32_t value_27 = value_18 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_19.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x0883b390u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0883b488(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (219u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = value_2 == 0u;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0u | 0x7u;
    uint32_t value_9 = (memory->read(memory->context, value_7 + (982u), 1u) & 0xffu);
    memory->write(memory->context, value_7 + 0x26u, 1u, value_8 & 0xffu);
    uint32_t value_11 = value_7 | 0u;
    uint32_t value_13 = 0u | 0x400u;
    const uint32_t arguments_11[4] = { value_11, value_9, value_13, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0883adacu, 0x0883b4bcu, sp, arguments_11, &returned_11);
    uint32_t value_14 = memory->read(memory->context, value_7 + (176u), 4u);
    uint32_t value_15 = 0x08a20000u;
    uint32_t value_16 = value_14 + (56u);
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = value_7 + value_17;
    uint32_t value_19 = value_15 + (30784u);
    uint32_t value_21 = value_19 + (56u);
    const uint32_t arguments_19[4] = { value_21, value_15, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08922efcu, 0x0883b4dcu, sp, arguments_19, &returned_19);
    uint32_t value_22 = returned_19.v0 & 0x1u;
    uint32_t value_23 = value_22 + (11u);
    uint32_t value_24 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_25 = value_23 & 0xffu;
    uint32_t target_25 = value_24;
    uint32_t value_27 = value_18 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_19.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x0883b4f4u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088d0404(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088d49a4u, 0x088d0418u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (37u), 1u) & 0xffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 + (14896u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_5 + value_11;
    int take_branch_13 = value_12 == 0u;
    uint32_t value_15 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_13) {
        uint32_t value_24 = value_15 | 0u;
        uint32_t target_24 = value_24;
        uint32_t value_26 = value_13 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, value_13, returned_3.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, target_24, 0x088d046cu, sp, arguments_24, &returned_24);
        uint32_t value_28 = value_5 | 0u;
        const uint32_t arguments_26[4] = { value_28, returned_24.a1, returned_24.a2, returned_24.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x08807100u, 0x088d0474u, sp, arguments_26, &returned_26);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_26.v0;
    }
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_18 = value_12 << 3u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t value_23 = value_13 + value_20;
    uint32_t value_24 = value_21 | 0u;
    uint32_t target_24 = value_24;
    uint32_t value_26 = value_23 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_3.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, target_24, 0x088d046cu, sp, arguments_24, &returned_24);
    uint32_t value_28 = value_5 | 0u;
    const uint32_t arguments_26[4] = { value_28, returned_24.a1, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x08807100u, 0x088d0474u, sp, arguments_26, &returned_26);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_26.v0;
}

uint32_t mhx_088ea6d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088eac5cu, 0x088ea6e8u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (37u), 1u) & 0xffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 + (18800u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_5 + value_11;
    int take_branch_13 = value_12 == 0u;
    uint32_t value_15 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_13) {
        uint32_t value_24 = value_15 | 0u;
        uint32_t target_24 = value_24;
        uint32_t value_26 = value_13 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, value_13, returned_3.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, target_24, 0x088ea73cu, sp, arguments_24, &returned_24);
        uint32_t value_28 = value_5 | 0u;
        const uint32_t arguments_26[4] = { value_28, returned_24.a1, returned_24.a2, returned_24.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x08807100u, 0x088ea744u, sp, arguments_26, &returned_26);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_26.v0;
    }
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_18 = value_12 << 3u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t value_23 = value_13 + value_20;
    uint32_t value_24 = value_21 | 0u;
    uint32_t target_24 = value_24;
    uint32_t value_26 = value_23 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_3.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, target_24, 0x088ea73cu, sp, arguments_24, &returned_24);
    uint32_t value_28 = value_5 | 0u;
    const uint32_t arguments_26[4] = { value_28, returned_24.a1, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x08807100u, 0x088ea744u, sp, arguments_26, &returned_26);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_26.v0;
}

uint32_t mhx_088f583c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088f5920u, 0x088f5850u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (37u), 1u) & 0xffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 + (20184u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_5 + value_11;
    int take_branch_13 = value_12 == 0u;
    uint32_t value_15 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_13) {
        uint32_t value_24 = value_15 | 0u;
        uint32_t target_24 = value_24;
        uint32_t value_26 = value_13 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, value_13, returned_3.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, target_24, 0x088f58a4u, sp, arguments_24, &returned_24);
        uint32_t value_28 = value_5 | 0u;
        const uint32_t arguments_26[4] = { value_28, returned_24.a1, returned_24.a2, returned_24.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x08807100u, 0x088f58acu, sp, arguments_26, &returned_26);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_26.v0;
    }
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_18 = value_12 << 3u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t value_23 = value_13 + value_20;
    uint32_t value_24 = value_21 | 0u;
    uint32_t target_24 = value_24;
    uint32_t value_26 = value_23 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_3.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, target_24, 0x088f58a4u, sp, arguments_24, &returned_24);
    uint32_t value_28 = value_5 | 0u;
    const uint32_t arguments_26[4] = { value_28, returned_24.a1, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x08807100u, 0x088f58acu, sp, arguments_26, &returned_26);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_26.v0;
}

uint32_t mhx_088fcfb4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08807100u, 0x088fcfc8u, sp, arguments_3, &returned_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x088fd260u, 0x088fcfd0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = (memory->read(memory->context, value_5 + (37u), 1u) & 0xffu);
    uint32_t value_9 = 0x089b0000u;
    uint32_t value_10 = value_8 << 3u;
    uint32_t value_11 = value_9 + (20576u);
    uint32_t value_12 = value_10 + value_11;
    uint32_t value_13 = ((memory->read(memory->context, value_12 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = ((memory->read(memory->context, value_12 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = value_5 + value_13;
    int take_branch_15 = value_14 == 0u;
    uint32_t value_17 = memory->read(memory->context, value_12 + (4u), 4u);
    if (take_branch_15) {
        uint32_t value_26 = value_17 | 0u;
        uint32_t target_26 = value_26;
        uint32_t value_28 = value_15 | 0u;
        const uint32_t arguments_26[4] = { value_28, value_26, value_15, returned_5.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, target_26, 0x088fd024u, sp, arguments_26, &returned_26);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_26.v0;
    }
    uint32_t value_18 = value_15 + value_17;
    uint32_t value_19 = memory->read(memory->context, value_18 + (0u), 4u);
    uint32_t value_20 = value_14 << 3u;
    uint32_t value_21 = value_19 + value_20;
    uint32_t value_22 = ((memory->read(memory->context, value_21 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_23 = memory->read(memory->context, value_21 + (4u), 4u);
    uint32_t value_25 = value_15 + value_22;
    uint32_t value_26 = value_23 | 0u;
    uint32_t target_26 = value_26;
    uint32_t value_28 = value_25 | 0u;
    const uint32_t arguments_26[4] = { value_28, value_26, value_25, returned_5.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, target_26, 0x088fd024u, sp, arguments_26, &returned_26);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_26.v0;
}

uint32_t mhx_08900d0c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08903150u, 0x08900d20u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (37u), 1u) & 0xffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 + (20760u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_5 + value_11;
    int take_branch_13 = value_12 == 0u;
    uint32_t value_15 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_13) {
        uint32_t value_24 = value_15 | 0u;
        uint32_t target_24 = value_24;
        uint32_t value_26 = value_13 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, value_13, returned_3.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, target_24, 0x08900d74u, sp, arguments_24, &returned_24);
        uint32_t value_28 = value_5 | 0u;
        const uint32_t arguments_26[4] = { value_28, returned_24.a1, returned_24.a2, returned_24.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x08807100u, 0x08900d7cu, sp, arguments_26, &returned_26);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_26.v0;
    }
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_18 = value_12 << 3u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t value_23 = value_13 + value_20;
    uint32_t value_24 = value_21 | 0u;
    uint32_t target_24 = value_24;
    uint32_t value_26 = value_23 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_3.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, target_24, 0x08900d74u, sp, arguments_24, &returned_24);
    uint32_t value_28 = value_5 | 0u;
    const uint32_t arguments_26[4] = { value_28, returned_24.a1, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x08807100u, 0x08900d7cu, sp, arguments_26, &returned_26);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_26.v0;
}

uint32_t mhx_089480c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880baf4u, 0x089480dcu, sp, arguments_3, &returned_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880b7e0u, 0x089480e4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_9 = 0x089c0000u;
    uint32_t value_10 = value_8 << 3u;
    uint32_t value_11 = value_9 - 16792u;
    uint32_t value_12 = value_10 + value_11;
    uint32_t value_13 = ((memory->read(memory->context, value_12 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = ((memory->read(memory->context, value_12 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = value_5 + value_13;
    int take_branch_15 = value_14 == 0u;
    uint32_t value_17 = memory->read(memory->context, value_12 + (4u), 4u);
    if (take_branch_15) {
        uint32_t value_26 = value_17 | 0u;
        uint32_t target_26 = value_26;
        uint32_t value_28 = value_15 | 0u;
        const uint32_t arguments_26[4] = { value_28, value_26, value_15, returned_5.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, target_26, 0x08948138u, sp, arguments_26, &returned_26);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_26.v0;
    }
    uint32_t value_18 = value_15 + value_17;
    uint32_t value_19 = memory->read(memory->context, value_18 + (0u), 4u);
    uint32_t value_20 = value_14 << 3u;
    uint32_t value_21 = value_19 + value_20;
    uint32_t value_22 = ((memory->read(memory->context, value_21 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_23 = memory->read(memory->context, value_21 + (4u), 4u);
    uint32_t value_25 = value_15 + value_22;
    uint32_t value_26 = value_23 | 0u;
    uint32_t target_26 = value_26;
    uint32_t value_28 = value_25 | 0u;
    const uint32_t arguments_26[4] = { value_28, value_26, value_25, returned_5.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, target_26, 0x08948138u, sp, arguments_26, &returned_26);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_26.v0;
}

uint32_t mhx_08959860(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0u | 0x4u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_5 = 0u | 0x91u;
    const uint32_t arguments_3[4] = { value_2, value_5, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880689cu, 0x08959874u, sp, arguments_3, &returned_3);
    uint32_t value_6 = memory->read(memory->context, returned_3.v0 + (12u), 4u);
    uint32_t value_7 = value_6 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = returned_3.v0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_8, value_9, returned_3.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0895988cu, sp, arguments_9, &returned_9);
    uint32_t value_12 = 0x089f0000u;
    uint32_t value_13 = 0u | 0x8u;
    uint32_t value_15 = value_12 + (10752u);
    const uint32_t arguments_13[4] = { value_15, value_13, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x088184e0u, 0x0895989cu, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088fc604(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (20552u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t target_22 = value_14;
        const uint32_t arguments_22[4] = { value_11, value_14, value_10, in->base.base.registers.a3 };
        mhx_call_registers returned_22;
        const mhx_floating_registers floating_in_22 = {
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
        mhx_floating_return floating_out_22;
        environment->call(memory->context, target_22, 0x088fc664u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_26 = value_3 | 0u;
        const uint32_t arguments_24[4] = { value_26, returned_22.a1, returned_22.a2, returned_22.a3 };
        mhx_call_registers returned_24;
        const mhx_floating_registers floating_in_24 = {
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
        mhx_floating_return floating_out_24;
        environment->call(memory->context, 0x08807100u, 0x088fc66cu, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
        environment->call(memory->context, 0x088f6130u, 0x088fc674u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = memory->read(memory->context, value_3 + (196u), 4u);
        uint32_t value_30 = memory->read(memory->context, value_3 + 0x98u, 4u);
        uint32_t value_31 = memory->read(memory->context, value_29 + (128u), 4u);
        uint32_t value_32 = value_31 + (224u);
        uint32_t value_33 = memory->read(memory->context, value_32 + 0x30u, 4u);
        uint32_t value_34 = memory->read(memory->context, value_32 + 0x34u, 4u);
        uint32_t value_35 = mhx_bits32(mhx_float32(value_33) + mhx_float32(value_30));
        uint32_t value_36 = memory->read(memory->context, value_32 + 0x38u, 4u);
        uint32_t value_37 = value_3 + (708u);
        memory->write(memory->context, value_32 + 0x30u, 4u, value_35);
        uint32_t value_39 = memory->read(memory->context, value_3 + 0x9cu, 4u);
        uint32_t value_40 = mhx_bits32(mhx_float32(value_34) + mhx_float32(value_39));
        uint32_t value_41 = value_3 | 0u;
        memory->write(memory->context, value_32 + 0x34u, 4u, value_40);
        uint32_t value_43 = memory->read(memory->context, value_3 + 0xa0u, 4u);
        uint32_t value_44 = mhx_bits32(mhx_float32(value_36) + mhx_float32(value_43));
        memory->write(memory->context, value_32 + 0x38u, 4u, value_44);
        uint32_t value_46 = memory->read(memory->context, value_3 + 0x98u, 4u);
        uint32_t value_47 = memory->read(memory->context, value_3 + 0x9cu, 4u);
        uint32_t value_49 = memory->read(memory->context, value_3 + 0xa0u, 4u);
        const uint32_t arguments_47[4] = { value_41, value_37, value_32, returned_26.a3 };
        mhx_call_registers returned_47;
        const mhx_floating_registers floating_in_47 = {
            {
                floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
                floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
                floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
                value_46, value_47, value_49, value_36,
                floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_26.condition,
        };
        mhx_floating_return floating_out_47;
        environment->call(memory->context, 0x0880dca0u, 0x088fc6c8u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
        uint32_t value_50 = memory->read(memory->context, value_3 + (112u), 4u);
        int take_branch_50 = value_50 == 0u;
        if (take_branch_50) {
            uint32_t value_52 = 0u | 0x2u;
            memory->write(memory->context, value_3 + 0x24u, 1u, value_52 & 0xffu);
            memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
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
            in->floating.condition = floating_out_47.condition;
            return returned_47.v0;
        }
        uint32_t value_53 = memory->read(memory->context, value_3 + (116u), 4u);
        uint32_t value_54 = memory->read(memory->context, value_50 + (8u), 4u);
        int take_branch_54 = value_53 != value_54;
        if (take_branch_54) {
            uint32_t value_56 = 0u | 0x2u;
            memory->write(memory->context, value_3 + 0x24u, 1u, value_56 & 0xffu);
            memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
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
            in->floating.condition = floating_out_47.condition;
            return returned_47.v0;
        }
        uint32_t value_57 = (memory->read(memory->context, value_50 + (788u), 2u) & 0xffffu);
        int take_branch_57 = value_57 != 0u;
        if (take_branch_57) {
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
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
            in->floating.condition = floating_out_47.condition;
            return returned_47.v0;
        }
        uint32_t value_60 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_60 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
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
        in->floating.condition = floating_out_47.condition;
        return returned_47.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t target_22 = value_20;
    const uint32_t arguments_22[4] = { value_22, value_20, value_19, in->base.base.registers.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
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
    mhx_floating_return floating_out_22;
    environment->call(memory->context, target_22, 0x088fc664u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    uint32_t value_26 = value_3 | 0u;
    const uint32_t arguments_24[4] = { value_26, returned_22.a1, returned_22.a2, returned_22.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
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
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08807100u, 0x088fc66cu, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    environment->call(memory->context, 0x088f6130u, 0x088fc674u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_30 = memory->read(memory->context, value_3 + 0x98u, 4u);
    uint32_t value_31 = memory->read(memory->context, value_29 + (128u), 4u);
    uint32_t value_32 = value_31 + (224u);
    uint32_t value_33 = memory->read(memory->context, value_32 + 0x30u, 4u);
    uint32_t value_34 = memory->read(memory->context, value_32 + 0x34u, 4u);
    uint32_t value_35 = mhx_bits32(mhx_float32(value_33) + mhx_float32(value_30));
    uint32_t value_36 = memory->read(memory->context, value_32 + 0x38u, 4u);
    uint32_t value_37 = value_3 + (708u);
    memory->write(memory->context, value_32 + 0x30u, 4u, value_35);
    uint32_t value_39 = memory->read(memory->context, value_3 + 0x9cu, 4u);
    uint32_t value_40 = mhx_bits32(mhx_float32(value_34) + mhx_float32(value_39));
    uint32_t value_41 = value_3 | 0u;
    memory->write(memory->context, value_32 + 0x34u, 4u, value_40);
    uint32_t value_43 = memory->read(memory->context, value_3 + 0xa0u, 4u);
    uint32_t value_44 = mhx_bits32(mhx_float32(value_36) + mhx_float32(value_43));
    memory->write(memory->context, value_32 + 0x38u, 4u, value_44);
    uint32_t value_46 = memory->read(memory->context, value_3 + 0x98u, 4u);
    uint32_t value_47 = memory->read(memory->context, value_3 + 0x9cu, 4u);
    uint32_t value_49 = memory->read(memory->context, value_3 + 0xa0u, 4u);
    const uint32_t arguments_47[4] = { value_41, value_37, value_32, returned_26.a3 };
    mhx_call_registers returned_47;
    const mhx_floating_registers floating_in_47 = {
        {
            floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
            floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
            floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
            value_46, value_47, value_49, value_36,
            floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_26.condition,
    };
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x0880dca0u, 0x088fc6c8u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
    uint32_t value_50 = memory->read(memory->context, value_3 + (112u), 4u);
    int take_branch_50 = value_50 == 0u;
    if (take_branch_50) {
        uint32_t value_52 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_52 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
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
        in->floating.condition = floating_out_47.condition;
        return returned_47.v0;
    }
    uint32_t value_53 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_54 = memory->read(memory->context, value_50 + (8u), 4u);
    int take_branch_54 = value_53 != value_54;
    if (take_branch_54) {
        uint32_t value_56 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_56 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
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
        in->floating.condition = floating_out_47.condition;
        return returned_47.v0;
    }
    uint32_t value_57 = (memory->read(memory->context, value_50 + (788u), 2u) & 0xffffu);
    int take_branch_57 = value_57 != 0u;
    if (take_branch_57) {
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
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
        in->floating.condition = floating_out_47.condition;
        return returned_47.v0;
    }
    uint32_t value_60 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_60 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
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
    in->floating.condition = floating_out_47.condition;
    return returned_47.v0;
}

uint32_t mhx_088387f0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (37u), 1u) & 0xffu);
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    int take_branch_5 = value_2 != 0u;
    uint32_t value_7 = in->base.base.registers.a0 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_8 = 0x089f0000u;
    uint32_t value_9 = 0u;
    uint32_t value_10 = memory->read(memory->context, value_8 + 0xfffff680u, 4u);
    uint32_t value_11 = mhx_float32(value_10) == mhx_float32(value_9);
    int take_branch_12 = value_11 != 0u;
    uint32_t value_14 = 0u | 0x1u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        in->floating.fpr[12] = value_9;
        in->floating.fpr[13] = value_10;
        in->floating.condition = value_11;
        return in->base.base.registers.v0;
    }
    memory->write(memory->context, value_7 + 0x25u, 1u, value_14 & 0xffu);
    memory->write(memory->context, value_7 + 0x402u, 1u, value_14 & 0xffu);
    uint32_t value_17 = value_7 + (44u);
    uint32_t value_18 = memory->read(memory->context, value_17 + 0x4u, 4u);
    uint32_t value_19 = memory->read(memory->context, value_17 + 0x0u, 4u);
    uint32_t value_20 = value_18;
    uint32_t value_21 = memory->read(memory->context, value_17 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, value_20);
    uint32_t value_23 = value_19;
    uint32_t value_24 = memory->read(memory->context, sp + 0x14u, 4u);
    uint32_t value_25 = value_21;
    uint32_t value_26 = 0x41000000u;
    uint32_t value_27 = value_26;
    memory->write(memory->context, sp + 0x10u, 4u, value_23);
    uint32_t value_29 = mhx_bits32(mhx_float32(value_24) + mhx_float32(value_27));
    memory->write(memory->context, sp + 0x18u, 4u, value_25);
    uint32_t value_31 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
    uint32_t value_32 = sp + (16u);
    uint32_t value_33 = 0u | 0x9u;
    memory->write(memory->context, sp + 0x14u, 4u, value_29);
    const uint32_t arguments_33[4] = { value_33, value_32, value_31, in->base.base.registers.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_29, value_19, value_21, value_24,
            value_27, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_11,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0894d068u, 0x0883887cu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_36 = 0x00020000u;
    uint32_t value_37 = value_7 | 0u;
    uint32_t value_39 = value_36 + (12u);
    const uint32_t arguments_37[4] = { value_37, value_39, returned_33.a2, returned_33.a3 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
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
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08804544u, 0x0883888cu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    uint32_t value_40 = memory->read(memory->context, value_7 + (176u), 4u);
    uint32_t value_41 = 0x08a20000u;
    uint32_t value_42 = value_40 + (56u);
    uint32_t value_43 = ((memory->read(memory->context, value_42 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_44 = value_7 + value_43;
    uint32_t value_45 = value_41 + (30784u);
    uint32_t value_47 = value_45 + (56u);
    const uint32_t arguments_45[4] = { value_47, value_41, returned_37.a2, returned_37.a3 };
    mhx_call_registers returned_45;
    const mhx_floating_registers floating_in_45 = {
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
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x08922efcu, 0x088388acu, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
    uint32_t value_48 = returned_45.v0 & 0x1u;
    uint32_t value_49 = value_48 + (21u);
    uint32_t value_50 = memory->read(memory->context, value_42 + (4u), 4u);
    uint32_t value_51 = value_49 & 0xffu;
    uint32_t target_51 = value_50;
    uint32_t value_53 = value_44 | 0u;
    const uint32_t arguments_51[4] = { value_53, value_51, value_50, returned_45.a3 };
    mhx_call_registers returned_51;
    const mhx_floating_registers floating_in_51 = {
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
    mhx_floating_return floating_out_51;
    environment->call(memory->context, target_51, 0x088388c4u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    in->floating.fpr[0] = floating_out_51.fpr[0];
    in->floating.fpr[1] = floating_out_51.fpr[1];
    in->floating.fpr[2] = floating_out_51.fpr[2];
    in->floating.fpr[3] = floating_out_51.fpr[3];
    in->floating.fpr[4] = floating_out_51.fpr[4];
    in->floating.fpr[5] = floating_out_51.fpr[5];
    in->floating.fpr[6] = floating_out_51.fpr[6];
    in->floating.fpr[7] = floating_out_51.fpr[7];
    in->floating.fpr[8] = floating_out_51.fpr[8];
    in->floating.fpr[9] = floating_out_51.fpr[9];
    in->floating.fpr[10] = floating_out_51.fpr[10];
    in->floating.fpr[11] = floating_out_51.fpr[11];
    in->floating.fpr[12] = floating_out_51.fpr[12];
    in->floating.fpr[13] = floating_out_51.fpr[13];
    in->floating.fpr[14] = floating_out_51.fpr[14];
    in->floating.fpr[15] = floating_out_51.fpr[15];
    in->floating.fpr[16] = floating_out_51.fpr[16];
    in->floating.fpr[17] = floating_out_51.fpr[17];
    in->floating.fpr[18] = floating_out_51.fpr[18];
    in->floating.fpr[19] = floating_out_51.fpr[19];
    in->floating.condition = floating_out_51.condition;
    return returned_51.v0;
}

uint32_t mhx_0883a9bc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (37u), 1u) & 0xffu);
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    int take_branch_5 = value_2 != 0u;
    uint32_t value_7 = in->base.base.registers.a0 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_8 = 0x089f0000u;
    uint32_t value_9 = 0u;
    uint32_t value_10 = memory->read(memory->context, value_8 + 0xfffff680u, 4u);
    uint32_t value_11 = mhx_float32(value_10) == mhx_float32(value_9);
    int take_branch_12 = value_11 != 0u;
    uint32_t value_14 = 0u | 0x1u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        in->floating.fpr[12] = value_9;
        in->floating.fpr[13] = value_10;
        in->floating.condition = value_11;
        return in->base.base.registers.v0;
    }
    memory->write(memory->context, value_7 + 0x25u, 1u, value_14 & 0xffu);
    memory->write(memory->context, value_7 + 0x402u, 1u, value_14 & 0xffu);
    uint32_t value_17 = value_7 + (44u);
    uint32_t value_18 = memory->read(memory->context, value_17 + 0x4u, 4u);
    uint32_t value_19 = memory->read(memory->context, value_17 + 0x0u, 4u);
    uint32_t value_20 = value_18;
    uint32_t value_21 = memory->read(memory->context, value_17 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, value_20);
    uint32_t value_23 = value_19;
    uint32_t value_24 = memory->read(memory->context, sp + 0x14u, 4u);
    uint32_t value_25 = value_21;
    uint32_t value_26 = 0x41000000u;
    uint32_t value_27 = value_26;
    memory->write(memory->context, sp + 0x10u, 4u, value_23);
    uint32_t value_29 = mhx_bits32(mhx_float32(value_24) + mhx_float32(value_27));
    memory->write(memory->context, sp + 0x18u, 4u, value_25);
    uint32_t value_31 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
    uint32_t value_32 = sp + (16u);
    uint32_t value_33 = 0u | 0x9u;
    memory->write(memory->context, sp + 0x14u, 4u, value_29);
    const uint32_t arguments_33[4] = { value_33, value_32, value_31, in->base.base.registers.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_29, value_19, value_21, value_24,
            value_27, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_11,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0894d068u, 0x0883aa48u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_36 = 0x00020000u;
    uint32_t value_37 = value_7 | 0u;
    uint32_t value_39 = value_36 + (12u);
    const uint32_t arguments_37[4] = { value_37, value_39, returned_33.a2, returned_33.a3 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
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
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08804544u, 0x0883aa58u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    uint32_t value_40 = memory->read(memory->context, value_7 + (176u), 4u);
    uint32_t value_41 = 0x08a20000u;
    uint32_t value_42 = value_40 + (56u);
    uint32_t value_43 = ((memory->read(memory->context, value_42 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_44 = value_7 + value_43;
    uint32_t value_45 = value_41 + (30784u);
    uint32_t value_47 = value_45 + (56u);
    const uint32_t arguments_45[4] = { value_47, value_41, returned_37.a2, returned_37.a3 };
    mhx_call_registers returned_45;
    const mhx_floating_registers floating_in_45 = {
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
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x08922efcu, 0x0883aa78u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
    uint32_t value_48 = returned_45.v0 & 0x1u;
    uint32_t value_49 = value_48 + (21u);
    uint32_t value_50 = memory->read(memory->context, value_42 + (4u), 4u);
    uint32_t value_51 = value_49 & 0xffu;
    uint32_t target_51 = value_50;
    uint32_t value_53 = value_44 | 0u;
    const uint32_t arguments_51[4] = { value_53, value_51, value_50, returned_45.a3 };
    mhx_call_registers returned_51;
    const mhx_floating_registers floating_in_51 = {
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
    mhx_floating_return floating_out_51;
    environment->call(memory->context, target_51, 0x0883aa90u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    in->floating.fpr[0] = floating_out_51.fpr[0];
    in->floating.fpr[1] = floating_out_51.fpr[1];
    in->floating.fpr[2] = floating_out_51.fpr[2];
    in->floating.fpr[3] = floating_out_51.fpr[3];
    in->floating.fpr[4] = floating_out_51.fpr[4];
    in->floating.fpr[5] = floating_out_51.fpr[5];
    in->floating.fpr[6] = floating_out_51.fpr[6];
    in->floating.fpr[7] = floating_out_51.fpr[7];
    in->floating.fpr[8] = floating_out_51.fpr[8];
    in->floating.fpr[9] = floating_out_51.fpr[9];
    in->floating.fpr[10] = floating_out_51.fpr[10];
    in->floating.fpr[11] = floating_out_51.fpr[11];
    in->floating.fpr[12] = floating_out_51.fpr[12];
    in->floating.fpr[13] = floating_out_51.fpr[13];
    in->floating.fpr[14] = floating_out_51.fpr[14];
    in->floating.fpr[15] = floating_out_51.fpr[15];
    in->floating.fpr[16] = floating_out_51.fpr[16];
    in->floating.fpr[17] = floating_out_51.fpr[17];
    in->floating.fpr[18] = floating_out_51.fpr[18];
    in->floating.fpr[19] = floating_out_51.fpr[19];
    in->floating.condition = floating_out_51.condition;
    return returned_51.v0;
}

uint32_t mhx_0893171c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 21808u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x08931780u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = value_3 + (44u);
        uint32_t value_27 = memory->read(memory->context, value_26 + 0x4u, 4u);
        uint32_t value_28 = memory->read(memory->context, value_26 + 0x0u, 4u);
        uint32_t value_29 = value_27;
        uint32_t value_30 = memory->read(memory->context, value_26 + 0x8u, 4u);
        memory->write(memory->context, sp + 0x14u, 4u, value_29);
        uint32_t value_32 = value_28;
        uint32_t value_33 = memory->read(memory->context, sp + 0x14u, 4u);
        uint32_t value_34 = value_30;
        uint32_t value_35 = 0x43020000u;
        uint32_t value_36 = value_35;
        memory->write(memory->context, sp + 0x10u, 4u, value_32);
        uint32_t value_38 = mhx_bits32(mhx_float32(value_33) - mhx_float32(value_36));
        memory->write(memory->context, sp + 0x18u, 4u, value_34);
        uint32_t value_40 = sp + (16u);
        uint32_t value_41 = value_3 | 0u;
        memory->write(memory->context, sp + 0x14u, 4u, value_38);
        const uint32_t arguments_41[4] = { value_41, value_40, value_35, returned_23.a3 };
        mhx_call_registers returned_41;
        const mhx_floating_registers floating_in_41 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                value_38, value_28, value_30, value_33,
                value_36, floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_41;
        environment->call(memory->context, 0x0880b624u, 0x089317c8u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
        uint32_t value_45 = value_3 | 0u;
        const uint32_t arguments_43[4] = { value_45, returned_41.a1, returned_41.a2, returned_41.a3 };
        mhx_call_registers returned_43;
        const mhx_floating_registers floating_in_43 = {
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
        mhx_floating_return floating_out_43;
        environment->call(memory->context, 0x088044dcu, 0x089317d0u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
        uint32_t value_46 = value_3 | 0u;
        uint32_t value_48 = floating_out_43.fpr[0];
        const uint32_t arguments_46[4] = { value_46, returned_43.a1, returned_43.a2, returned_43.a3 };
        mhx_call_registers returned_46;
        const mhx_floating_registers floating_in_46 = {
            {
                floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
                floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
                floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
                value_48, floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
                floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_43.condition,
        };
        mhx_floating_return floating_out_46;
        environment->call(memory->context, 0x088041e8u, 0x089317dcu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
        int take_branch_48 = returned_46.v0 == 0u;
        uint32_t value_50 = 0u | 0x3u;
        if (take_branch_48) {
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_50 & 0xffu);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x08931780u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = value_3 + (44u);
    uint32_t value_27 = memory->read(memory->context, value_26 + 0x4u, 4u);
    uint32_t value_28 = memory->read(memory->context, value_26 + 0x0u, 4u);
    uint32_t value_29 = value_27;
    uint32_t value_30 = memory->read(memory->context, value_26 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, value_29);
    uint32_t value_32 = value_28;
    uint32_t value_33 = memory->read(memory->context, sp + 0x14u, 4u);
    uint32_t value_34 = value_30;
    uint32_t value_35 = 0x43020000u;
    uint32_t value_36 = value_35;
    memory->write(memory->context, sp + 0x10u, 4u, value_32);
    uint32_t value_38 = mhx_bits32(mhx_float32(value_33) - mhx_float32(value_36));
    memory->write(memory->context, sp + 0x18u, 4u, value_34);
    uint32_t value_40 = sp + (16u);
    uint32_t value_41 = value_3 | 0u;
    memory->write(memory->context, sp + 0x14u, 4u, value_38);
    const uint32_t arguments_41[4] = { value_41, value_40, value_35, returned_23.a3 };
    mhx_call_registers returned_41;
    const mhx_floating_registers floating_in_41 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_38, value_28, value_30, value_33,
            value_36, floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x0880b624u, 0x089317c8u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    uint32_t value_45 = value_3 | 0u;
    const uint32_t arguments_43[4] = { value_45, returned_41.a1, returned_41.a2, returned_41.a3 };
    mhx_call_registers returned_43;
    const mhx_floating_registers floating_in_43 = {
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
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x088044dcu, 0x089317d0u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    uint32_t value_46 = value_3 | 0u;
    uint32_t value_48 = floating_out_43.fpr[0];
    const uint32_t arguments_46[4] = { value_46, returned_43.a1, returned_43.a2, returned_43.a3 };
    mhx_call_registers returned_46;
    const mhx_floating_registers floating_in_46 = {
        {
            floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
            floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
            floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
            value_48, floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
            floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_43.condition,
    };
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x088041e8u, 0x089317dcu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    int take_branch_48 = returned_46.v0 == 0u;
    uint32_t value_50 = 0u | 0x3u;
    if (take_branch_48) {
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_50 & 0xffu);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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

uint32_t mhx_0885a3e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (2720u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0885a448u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_27 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_26);
        uint32_t value_29 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_27);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_29);
        uint32_t value_33 = value_3 | 0u;
        const uint32_t arguments_31[4] = { value_33, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                value_29, value_27, floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x088073ccu, 0x0885a468u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_34 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
        int take_branch_34 = value_34 == 0u;
        uint32_t value_36 = 0u | 0x2u;
        if (take_branch_34) {
            uint32_t value_41 = value_3 | 0u;
            const uint32_t arguments_39[4] = { value_41, returned_31.a1, returned_31.a2, returned_31.a3 };
            mhx_call_registers returned_39;
            const mhx_floating_registers floating_in_39 = {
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
            mhx_floating_return floating_out_39;
            environment->call(memory->context, 0x088044dcu, 0x0885a488u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
            uint32_t value_42 = value_3 | 0u;
            uint32_t value_44 = floating_out_39.fpr[0];
            const uint32_t arguments_42[4] = { value_42, returned_39.a1, returned_39.a2, returned_39.a3 };
            mhx_call_registers returned_42;
            const mhx_floating_registers floating_in_42 = {
                {
                    floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
                    floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
                    floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
                    value_44, floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
                    floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_39.condition,
            };
            mhx_floating_return floating_out_42;
            environment->call(memory->context, 0x088041e8u, 0x0885a494u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
            int take_branch_44 = returned_42.v0 == 0u;
            uint32_t value_46 = 0u | 0x3u;
            if (take_branch_44) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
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
                in->floating.fpr[12] = floating_out_42.fpr[12];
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
            memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
            in->floating.fpr[12] = floating_out_42.fpr[12];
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_41 = value_3 | 0u;
        const uint32_t arguments_39[4] = { value_41, returned_31.a1, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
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
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x088044dcu, 0x0885a488u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = value_3 | 0u;
        uint32_t value_44 = floating_out_39.fpr[0];
        const uint32_t arguments_42[4] = { value_42, returned_39.a1, returned_39.a2, returned_39.a3 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
            {
                floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
                floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
                floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
                value_44, floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
                floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_39.condition,
        };
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x088041e8u, 0x0885a494u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        int take_branch_44 = returned_42.v0 == 0u;
        uint32_t value_46 = 0u | 0x3u;
        if (take_branch_44) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
            in->floating.fpr[12] = floating_out_42.fpr[12];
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        in->floating.fpr[12] = floating_out_42.fpr[12];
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0885a448u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_27 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_26);
    uint32_t value_29 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_27);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_29);
    uint32_t value_33 = value_3 | 0u;
    const uint32_t arguments_31[4] = { value_33, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_29, value_27, floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x088073ccu, 0x0885a468u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
    int take_branch_34 = value_34 == 0u;
    uint32_t value_36 = 0u | 0x2u;
    if (take_branch_34) {
        uint32_t value_41 = value_3 | 0u;
        const uint32_t arguments_39[4] = { value_41, returned_31.a1, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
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
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x088044dcu, 0x0885a488u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = value_3 | 0u;
        uint32_t value_44 = floating_out_39.fpr[0];
        const uint32_t arguments_42[4] = { value_42, returned_39.a1, returned_39.a2, returned_39.a3 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
            {
                floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
                floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
                floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
                value_44, floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
                floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_39.condition,
        };
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x088041e8u, 0x0885a494u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        int take_branch_44 = returned_42.v0 == 0u;
        uint32_t value_46 = 0u | 0x3u;
        if (take_branch_44) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
            in->floating.fpr[12] = floating_out_42.fpr[12];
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        in->floating.fpr[12] = floating_out_42.fpr[12];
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_41 = value_3 | 0u;
    const uint32_t arguments_39[4] = { value_41, returned_31.a1, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_39;
    const mhx_floating_registers floating_in_39 = {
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
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x088044dcu, 0x0885a488u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_42 = value_3 | 0u;
    uint32_t value_44 = floating_out_39.fpr[0];
    const uint32_t arguments_42[4] = { value_42, returned_39.a1, returned_39.a2, returned_39.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
        {
            floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
            floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
            floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
            value_44, floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
            floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_39.condition,
    };
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x088041e8u, 0x0885a494u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    int take_branch_44 = returned_42.v0 == 0u;
    uint32_t value_46 = 0u | 0x3u;
    if (take_branch_44) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        in->floating.fpr[12] = floating_out_42.fpr[12];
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    in->floating.fpr[12] = floating_out_42.fpr[12];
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

uint32_t mhx_0885db70(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (4048u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0885dbd4u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_27 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_26);
        uint32_t value_29 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_27);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_29);
        uint32_t value_33 = value_3 | 0u;
        const uint32_t arguments_31[4] = { value_33, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                value_29, value_27, floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x088073ccu, 0x0885dbf4u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_34 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
        int take_branch_34 = value_34 == 0u;
        uint32_t value_36 = 0u | 0x2u;
        if (take_branch_34) {
            uint32_t value_41 = value_3 | 0u;
            const uint32_t arguments_39[4] = { value_41, returned_31.a1, returned_31.a2, returned_31.a3 };
            mhx_call_registers returned_39;
            const mhx_floating_registers floating_in_39 = {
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
            mhx_floating_return floating_out_39;
            environment->call(memory->context, 0x088044dcu, 0x0885dc14u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
            uint32_t value_42 = value_3 | 0u;
            uint32_t value_44 = floating_out_39.fpr[0];
            const uint32_t arguments_42[4] = { value_42, returned_39.a1, returned_39.a2, returned_39.a3 };
            mhx_call_registers returned_42;
            const mhx_floating_registers floating_in_42 = {
                {
                    floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
                    floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
                    floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
                    value_44, floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
                    floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_39.condition,
            };
            mhx_floating_return floating_out_42;
            environment->call(memory->context, 0x088041e8u, 0x0885dc20u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
            int take_branch_44 = returned_42.v0 == 0u;
            uint32_t value_46 = 0u | 0x3u;
            if (take_branch_44) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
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
                in->floating.fpr[12] = floating_out_42.fpr[12];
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
            memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
            in->floating.fpr[12] = floating_out_42.fpr[12];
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_41 = value_3 | 0u;
        const uint32_t arguments_39[4] = { value_41, returned_31.a1, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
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
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x088044dcu, 0x0885dc14u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = value_3 | 0u;
        uint32_t value_44 = floating_out_39.fpr[0];
        const uint32_t arguments_42[4] = { value_42, returned_39.a1, returned_39.a2, returned_39.a3 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
            {
                floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
                floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
                floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
                value_44, floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
                floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_39.condition,
        };
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x088041e8u, 0x0885dc20u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        int take_branch_44 = returned_42.v0 == 0u;
        uint32_t value_46 = 0u | 0x3u;
        if (take_branch_44) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
            in->floating.fpr[12] = floating_out_42.fpr[12];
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        in->floating.fpr[12] = floating_out_42.fpr[12];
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0885dbd4u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_27 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_26);
    uint32_t value_29 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_27);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_29);
    uint32_t value_33 = value_3 | 0u;
    const uint32_t arguments_31[4] = { value_33, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_29, value_27, floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x088073ccu, 0x0885dbf4u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
    int take_branch_34 = value_34 == 0u;
    uint32_t value_36 = 0u | 0x2u;
    if (take_branch_34) {
        uint32_t value_41 = value_3 | 0u;
        const uint32_t arguments_39[4] = { value_41, returned_31.a1, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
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
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x088044dcu, 0x0885dc14u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = value_3 | 0u;
        uint32_t value_44 = floating_out_39.fpr[0];
        const uint32_t arguments_42[4] = { value_42, returned_39.a1, returned_39.a2, returned_39.a3 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
            {
                floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
                floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
                floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
                value_44, floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
                floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_39.condition,
        };
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x088041e8u, 0x0885dc20u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        int take_branch_44 = returned_42.v0 == 0u;
        uint32_t value_46 = 0u | 0x3u;
        if (take_branch_44) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
            in->floating.fpr[12] = floating_out_42.fpr[12];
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        in->floating.fpr[12] = floating_out_42.fpr[12];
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_41 = value_3 | 0u;
    const uint32_t arguments_39[4] = { value_41, returned_31.a1, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_39;
    const mhx_floating_registers floating_in_39 = {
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
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x088044dcu, 0x0885dc14u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_42 = value_3 | 0u;
    uint32_t value_44 = floating_out_39.fpr[0];
    const uint32_t arguments_42[4] = { value_42, returned_39.a1, returned_39.a2, returned_39.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
        {
            floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
            floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
            floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
            value_44, floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
            floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_39.condition,
    };
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x088041e8u, 0x0885dc20u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    int take_branch_44 = returned_42.v0 == 0u;
    uint32_t value_46 = 0u | 0x3u;
    if (take_branch_44) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        in->floating.fpr[12] = floating_out_42.fpr[12];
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    in->floating.fpr[12] = floating_out_42.fpr[12];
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

uint32_t mhx_0888254c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (7696u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x088825b0u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_27 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_26);
        uint32_t value_29 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_27);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_29);
        uint32_t value_33 = value_3 | 0u;
        const uint32_t arguments_31[4] = { value_33, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                value_29, value_27, floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x088073ccu, 0x088825d0u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_34 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
        int take_branch_34 = value_34 == 0u;
        uint32_t value_36 = 0u | 0x2u;
        if (take_branch_34) {
            uint32_t value_41 = value_3 | 0u;
            const uint32_t arguments_39[4] = { value_41, returned_31.a1, returned_31.a2, returned_31.a3 };
            mhx_call_registers returned_39;
            const mhx_floating_registers floating_in_39 = {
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
            mhx_floating_return floating_out_39;
            environment->call(memory->context, 0x088044dcu, 0x088825f0u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
            uint32_t value_42 = value_3 | 0u;
            uint32_t value_44 = floating_out_39.fpr[0];
            const uint32_t arguments_42[4] = { value_42, returned_39.a1, returned_39.a2, returned_39.a3 };
            mhx_call_registers returned_42;
            const mhx_floating_registers floating_in_42 = {
                {
                    floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
                    floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
                    floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
                    value_44, floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
                    floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_39.condition,
            };
            mhx_floating_return floating_out_42;
            environment->call(memory->context, 0x088041e8u, 0x088825fcu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
            int take_branch_44 = returned_42.v0 == 0u;
            uint32_t value_46 = 0u | 0x3u;
            if (take_branch_44) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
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
                in->floating.fpr[12] = floating_out_42.fpr[12];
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
            memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
            in->floating.fpr[12] = floating_out_42.fpr[12];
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_41 = value_3 | 0u;
        const uint32_t arguments_39[4] = { value_41, returned_31.a1, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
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
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x088044dcu, 0x088825f0u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = value_3 | 0u;
        uint32_t value_44 = floating_out_39.fpr[0];
        const uint32_t arguments_42[4] = { value_42, returned_39.a1, returned_39.a2, returned_39.a3 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
            {
                floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
                floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
                floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
                value_44, floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
                floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_39.condition,
        };
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x088041e8u, 0x088825fcu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        int take_branch_44 = returned_42.v0 == 0u;
        uint32_t value_46 = 0u | 0x3u;
        if (take_branch_44) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
            in->floating.fpr[12] = floating_out_42.fpr[12];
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        in->floating.fpr[12] = floating_out_42.fpr[12];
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x088825b0u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_27 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_26);
    uint32_t value_29 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_27);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_29);
    uint32_t value_33 = value_3 | 0u;
    const uint32_t arguments_31[4] = { value_33, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_29, value_27, floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x088073ccu, 0x088825d0u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
    int take_branch_34 = value_34 == 0u;
    uint32_t value_36 = 0u | 0x2u;
    if (take_branch_34) {
        uint32_t value_41 = value_3 | 0u;
        const uint32_t arguments_39[4] = { value_41, returned_31.a1, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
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
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x088044dcu, 0x088825f0u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = value_3 | 0u;
        uint32_t value_44 = floating_out_39.fpr[0];
        const uint32_t arguments_42[4] = { value_42, returned_39.a1, returned_39.a2, returned_39.a3 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
            {
                floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
                floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
                floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
                value_44, floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
                floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_39.condition,
        };
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x088041e8u, 0x088825fcu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        int take_branch_44 = returned_42.v0 == 0u;
        uint32_t value_46 = 0u | 0x3u;
        if (take_branch_44) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
            in->floating.fpr[12] = floating_out_42.fpr[12];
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        in->floating.fpr[12] = floating_out_42.fpr[12];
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_41 = value_3 | 0u;
    const uint32_t arguments_39[4] = { value_41, returned_31.a1, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_39;
    const mhx_floating_registers floating_in_39 = {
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
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x088044dcu, 0x088825f0u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_42 = value_3 | 0u;
    uint32_t value_44 = floating_out_39.fpr[0];
    const uint32_t arguments_42[4] = { value_42, returned_39.a1, returned_39.a2, returned_39.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
        {
            floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
            floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
            floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
            value_44, floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
            floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_39.condition,
    };
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x088041e8u, 0x088825fcu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    int take_branch_44 = returned_42.v0 == 0u;
    uint32_t value_46 = 0u | 0x3u;
    if (take_branch_44) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        in->floating.fpr[12] = floating_out_42.fpr[12];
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    in->floating.fpr[12] = floating_out_42.fpr[12];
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

uint32_t mhx_0886b5ac(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (5536u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0886b610u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x0886b618u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = memory->read(memory->context, value_3 + (196u), 4u);
        uint32_t value_29 = memory->read(memory->context, value_3 + 0x80u, 4u);
        uint32_t value_30 = memory->read(memory->context, value_28 + (128u), 4u);
        uint32_t value_31 = value_29;
        uint32_t value_33 = value_29;
        const uint32_t arguments_31[4] = { value_30, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_31, value_33, value_29, floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x089268dcu, 0x0886b630u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_34 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
        int take_branch_34 = value_34 == 0u;
        uint32_t value_36 = 0x42200000u;
        if (take_branch_34) {
            uint32_t value_41 = value_3 | 0u;
            uint32_t value_43 = value_36;
            const uint32_t arguments_41[4] = { value_41, value_36, returned_31.a2, returned_31.a3 };
            mhx_call_registers returned_41;
            const mhx_floating_registers floating_in_41 = {
                {
                    floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
                    floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
                    floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
                    value_43, floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
                    floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_31.condition,
            };
            mhx_floating_return floating_out_41;
            environment->call(memory->context, 0x088041e8u, 0x0886b658u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
            int take_branch_43 = returned_41.v0 == 0u;
            uint32_t value_45 = 0u | 0x3u;
            if (take_branch_43) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                in->floating.fpr[0] = floating_out_41.fpr[0];
                in->floating.fpr[1] = floating_out_41.fpr[1];
                in->floating.fpr[2] = floating_out_41.fpr[2];
                in->floating.fpr[3] = floating_out_41.fpr[3];
                in->floating.fpr[4] = floating_out_41.fpr[4];
                in->floating.fpr[5] = floating_out_41.fpr[5];
                in->floating.fpr[6] = floating_out_41.fpr[6];
                in->floating.fpr[7] = floating_out_41.fpr[7];
                in->floating.fpr[8] = floating_out_41.fpr[8];
                in->floating.fpr[9] = floating_out_41.fpr[9];
                in->floating.fpr[10] = floating_out_41.fpr[10];
                in->floating.fpr[11] = floating_out_41.fpr[11];
                in->floating.fpr[12] = floating_out_41.fpr[12];
                in->floating.fpr[13] = floating_out_41.fpr[13];
                in->floating.fpr[14] = floating_out_41.fpr[14];
                in->floating.fpr[15] = floating_out_41.fpr[15];
                in->floating.fpr[16] = floating_out_41.fpr[16];
                in->floating.fpr[17] = floating_out_41.fpr[17];
                in->floating.fpr[18] = floating_out_41.fpr[18];
                in->floating.fpr[19] = floating_out_41.fpr[19];
                in->floating.condition = floating_out_41.condition;
                return returned_41.v0;
            }
            memory->write(memory->context, value_3 + 0x24u, 1u, value_45 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_41.fpr[0];
            in->floating.fpr[1] = floating_out_41.fpr[1];
            in->floating.fpr[2] = floating_out_41.fpr[2];
            in->floating.fpr[3] = floating_out_41.fpr[3];
            in->floating.fpr[4] = floating_out_41.fpr[4];
            in->floating.fpr[5] = floating_out_41.fpr[5];
            in->floating.fpr[6] = floating_out_41.fpr[6];
            in->floating.fpr[7] = floating_out_41.fpr[7];
            in->floating.fpr[8] = floating_out_41.fpr[8];
            in->floating.fpr[9] = floating_out_41.fpr[9];
            in->floating.fpr[10] = floating_out_41.fpr[10];
            in->floating.fpr[11] = floating_out_41.fpr[11];
            in->floating.fpr[12] = floating_out_41.fpr[12];
            in->floating.fpr[13] = floating_out_41.fpr[13];
            in->floating.fpr[14] = floating_out_41.fpr[14];
            in->floating.fpr[15] = floating_out_41.fpr[15];
            in->floating.fpr[16] = floating_out_41.fpr[16];
            in->floating.fpr[17] = floating_out_41.fpr[17];
            in->floating.fpr[18] = floating_out_41.fpr[18];
            in->floating.fpr[19] = floating_out_41.fpr[19];
            in->floating.condition = floating_out_41.condition;
            return returned_41.v0;
        }
        uint32_t value_37 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_37 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_41 = value_3 | 0u;
        uint32_t value_43 = value_36;
        const uint32_t arguments_41[4] = { value_41, value_36, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_41;
        const mhx_floating_registers floating_in_41 = {
            {
                floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
                floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
                floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
                value_43, floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
                floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_31.condition,
        };
        mhx_floating_return floating_out_41;
        environment->call(memory->context, 0x088041e8u, 0x0886b658u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
        int take_branch_43 = returned_41.v0 == 0u;
        uint32_t value_45 = 0u | 0x3u;
        if (take_branch_43) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_41.fpr[0];
            in->floating.fpr[1] = floating_out_41.fpr[1];
            in->floating.fpr[2] = floating_out_41.fpr[2];
            in->floating.fpr[3] = floating_out_41.fpr[3];
            in->floating.fpr[4] = floating_out_41.fpr[4];
            in->floating.fpr[5] = floating_out_41.fpr[5];
            in->floating.fpr[6] = floating_out_41.fpr[6];
            in->floating.fpr[7] = floating_out_41.fpr[7];
            in->floating.fpr[8] = floating_out_41.fpr[8];
            in->floating.fpr[9] = floating_out_41.fpr[9];
            in->floating.fpr[10] = floating_out_41.fpr[10];
            in->floating.fpr[11] = floating_out_41.fpr[11];
            in->floating.fpr[12] = floating_out_41.fpr[12];
            in->floating.fpr[13] = floating_out_41.fpr[13];
            in->floating.fpr[14] = floating_out_41.fpr[14];
            in->floating.fpr[15] = floating_out_41.fpr[15];
            in->floating.fpr[16] = floating_out_41.fpr[16];
            in->floating.fpr[17] = floating_out_41.fpr[17];
            in->floating.fpr[18] = floating_out_41.fpr[18];
            in->floating.fpr[19] = floating_out_41.fpr[19];
            in->floating.condition = floating_out_41.condition;
            return returned_41.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_45 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_41.fpr[0];
        in->floating.fpr[1] = floating_out_41.fpr[1];
        in->floating.fpr[2] = floating_out_41.fpr[2];
        in->floating.fpr[3] = floating_out_41.fpr[3];
        in->floating.fpr[4] = floating_out_41.fpr[4];
        in->floating.fpr[5] = floating_out_41.fpr[5];
        in->floating.fpr[6] = floating_out_41.fpr[6];
        in->floating.fpr[7] = floating_out_41.fpr[7];
        in->floating.fpr[8] = floating_out_41.fpr[8];
        in->floating.fpr[9] = floating_out_41.fpr[9];
        in->floating.fpr[10] = floating_out_41.fpr[10];
        in->floating.fpr[11] = floating_out_41.fpr[11];
        in->floating.fpr[12] = floating_out_41.fpr[12];
        in->floating.fpr[13] = floating_out_41.fpr[13];
        in->floating.fpr[14] = floating_out_41.fpr[14];
        in->floating.fpr[15] = floating_out_41.fpr[15];
        in->floating.fpr[16] = floating_out_41.fpr[16];
        in->floating.fpr[17] = floating_out_41.fpr[17];
        in->floating.fpr[18] = floating_out_41.fpr[18];
        in->floating.fpr[19] = floating_out_41.fpr[19];
        in->floating.condition = floating_out_41.condition;
        return returned_41.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0886b610u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x0886b618u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_29 = memory->read(memory->context, value_3 + 0x80u, 4u);
    uint32_t value_30 = memory->read(memory->context, value_28 + (128u), 4u);
    uint32_t value_31 = value_29;
    uint32_t value_33 = value_29;
    const uint32_t arguments_31[4] = { value_30, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_31, value_33, value_29, floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x089268dcu, 0x0886b630u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
    int take_branch_34 = value_34 == 0u;
    uint32_t value_36 = 0x42200000u;
    if (take_branch_34) {
        uint32_t value_41 = value_3 | 0u;
        uint32_t value_43 = value_36;
        const uint32_t arguments_41[4] = { value_41, value_36, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_41;
        const mhx_floating_registers floating_in_41 = {
            {
                floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
                floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
                floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
                value_43, floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
                floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_31.condition,
        };
        mhx_floating_return floating_out_41;
        environment->call(memory->context, 0x088041e8u, 0x0886b658u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
        int take_branch_43 = returned_41.v0 == 0u;
        uint32_t value_45 = 0u | 0x3u;
        if (take_branch_43) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_41.fpr[0];
            in->floating.fpr[1] = floating_out_41.fpr[1];
            in->floating.fpr[2] = floating_out_41.fpr[2];
            in->floating.fpr[3] = floating_out_41.fpr[3];
            in->floating.fpr[4] = floating_out_41.fpr[4];
            in->floating.fpr[5] = floating_out_41.fpr[5];
            in->floating.fpr[6] = floating_out_41.fpr[6];
            in->floating.fpr[7] = floating_out_41.fpr[7];
            in->floating.fpr[8] = floating_out_41.fpr[8];
            in->floating.fpr[9] = floating_out_41.fpr[9];
            in->floating.fpr[10] = floating_out_41.fpr[10];
            in->floating.fpr[11] = floating_out_41.fpr[11];
            in->floating.fpr[12] = floating_out_41.fpr[12];
            in->floating.fpr[13] = floating_out_41.fpr[13];
            in->floating.fpr[14] = floating_out_41.fpr[14];
            in->floating.fpr[15] = floating_out_41.fpr[15];
            in->floating.fpr[16] = floating_out_41.fpr[16];
            in->floating.fpr[17] = floating_out_41.fpr[17];
            in->floating.fpr[18] = floating_out_41.fpr[18];
            in->floating.fpr[19] = floating_out_41.fpr[19];
            in->floating.condition = floating_out_41.condition;
            return returned_41.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_45 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_41.fpr[0];
        in->floating.fpr[1] = floating_out_41.fpr[1];
        in->floating.fpr[2] = floating_out_41.fpr[2];
        in->floating.fpr[3] = floating_out_41.fpr[3];
        in->floating.fpr[4] = floating_out_41.fpr[4];
        in->floating.fpr[5] = floating_out_41.fpr[5];
        in->floating.fpr[6] = floating_out_41.fpr[6];
        in->floating.fpr[7] = floating_out_41.fpr[7];
        in->floating.fpr[8] = floating_out_41.fpr[8];
        in->floating.fpr[9] = floating_out_41.fpr[9];
        in->floating.fpr[10] = floating_out_41.fpr[10];
        in->floating.fpr[11] = floating_out_41.fpr[11];
        in->floating.fpr[12] = floating_out_41.fpr[12];
        in->floating.fpr[13] = floating_out_41.fpr[13];
        in->floating.fpr[14] = floating_out_41.fpr[14];
        in->floating.fpr[15] = floating_out_41.fpr[15];
        in->floating.fpr[16] = floating_out_41.fpr[16];
        in->floating.fpr[17] = floating_out_41.fpr[17];
        in->floating.fpr[18] = floating_out_41.fpr[18];
        in->floating.fpr[19] = floating_out_41.fpr[19];
        in->floating.condition = floating_out_41.condition;
        return returned_41.v0;
    }
    uint32_t value_37 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_37 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_41 = value_3 | 0u;
    uint32_t value_43 = value_36;
    const uint32_t arguments_41[4] = { value_41, value_36, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_41;
    const mhx_floating_registers floating_in_41 = {
        {
            floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
            floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
            floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
            value_43, floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
            floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x088041e8u, 0x0886b658u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    int take_branch_43 = returned_41.v0 == 0u;
    uint32_t value_45 = 0u | 0x3u;
    if (take_branch_43) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_41.fpr[0];
        in->floating.fpr[1] = floating_out_41.fpr[1];
        in->floating.fpr[2] = floating_out_41.fpr[2];
        in->floating.fpr[3] = floating_out_41.fpr[3];
        in->floating.fpr[4] = floating_out_41.fpr[4];
        in->floating.fpr[5] = floating_out_41.fpr[5];
        in->floating.fpr[6] = floating_out_41.fpr[6];
        in->floating.fpr[7] = floating_out_41.fpr[7];
        in->floating.fpr[8] = floating_out_41.fpr[8];
        in->floating.fpr[9] = floating_out_41.fpr[9];
        in->floating.fpr[10] = floating_out_41.fpr[10];
        in->floating.fpr[11] = floating_out_41.fpr[11];
        in->floating.fpr[12] = floating_out_41.fpr[12];
        in->floating.fpr[13] = floating_out_41.fpr[13];
        in->floating.fpr[14] = floating_out_41.fpr[14];
        in->floating.fpr[15] = floating_out_41.fpr[15];
        in->floating.fpr[16] = floating_out_41.fpr[16];
        in->floating.fpr[17] = floating_out_41.fpr[17];
        in->floating.fpr[18] = floating_out_41.fpr[18];
        in->floating.fpr[19] = floating_out_41.fpr[19];
        in->floating.condition = floating_out_41.condition;
        return returned_41.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_45 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_41.fpr[0];
    in->floating.fpr[1] = floating_out_41.fpr[1];
    in->floating.fpr[2] = floating_out_41.fpr[2];
    in->floating.fpr[3] = floating_out_41.fpr[3];
    in->floating.fpr[4] = floating_out_41.fpr[4];
    in->floating.fpr[5] = floating_out_41.fpr[5];
    in->floating.fpr[6] = floating_out_41.fpr[6];
    in->floating.fpr[7] = floating_out_41.fpr[7];
    in->floating.fpr[8] = floating_out_41.fpr[8];
    in->floating.fpr[9] = floating_out_41.fpr[9];
    in->floating.fpr[10] = floating_out_41.fpr[10];
    in->floating.fpr[11] = floating_out_41.fpr[11];
    in->floating.fpr[12] = floating_out_41.fpr[12];
    in->floating.fpr[13] = floating_out_41.fpr[13];
    in->floating.fpr[14] = floating_out_41.fpr[14];
    in->floating.fpr[15] = floating_out_41.fpr[15];
    in->floating.fpr[16] = floating_out_41.fpr[16];
    in->floating.fpr[17] = floating_out_41.fpr[17];
    in->floating.fpr[18] = floating_out_41.fpr[18];
    in->floating.fpr[19] = floating_out_41.fpr[19];
    in->floating.condition = floating_out_41.condition;
    return returned_41.v0;
}

uint32_t mhx_088b21ec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x088b6f9cu, 0x088b2200u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (37u), 1u) & 0xffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 + (11504u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_5 + value_11;
    int take_branch_13 = value_12 == 0u;
    uint32_t value_15 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_13) {
        uint32_t value_24 = value_15 | 0u;
        uint32_t target_24 = value_24;
        uint32_t value_26 = value_13 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, value_13, returned_3.a3 };
        mhx_call_registers returned_24;
        const mhx_floating_registers floating_in_24 = {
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
        mhx_floating_return floating_out_24;
        environment->call(memory->context, target_24, 0x088b2254u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
        uint32_t value_27 = memory->read(memory->context, value_5 + (196u), 4u);
        uint32_t value_29 = 0u | 0x1eu;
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
        environment->call(memory->context, 0x08963d88u, 0x088b2260u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = memory->read(memory->context, returned_27.v0 + 0x34u, 4u);
        uint32_t value_31 = memory->read(memory->context, value_5 + 0x30u, 4u);
        uint32_t value_32 = memory->read(memory->context, returned_27.v0 + 0x30u, 4u);
        uint32_t value_33 = mhx_bits32(mhx_float32(value_30) - mhx_float32(value_31));
        uint32_t value_34 = 0x40a00000u;
        uint32_t value_35 = 0x41000000u;
        uint32_t value_36 = value_5 + (708u);
        uint32_t value_37 = memory->read(memory->context, value_5 + 0x2cu, 4u);
        uint32_t value_38 = memory->read(memory->context, returned_27.v0 + 0x38u, 4u);
        uint32_t value_39 = mhx_bits32(mhx_float32(value_32) - mhx_float32(value_37));
        uint32_t value_40 = memory->read(memory->context, value_5 + 0x34u, 4u);
        uint32_t value_41 = mhx_bits32(mhx_float32(value_38) - mhx_float32(value_40));
        uint32_t value_42 = value_34;
        uint32_t value_43 = mhx_bits32(mhx_float32(value_33) + mhx_float32(value_42));
        uint32_t value_44 = value_5 | 0u;
        uint32_t value_46 = value_35;
        const uint32_t arguments_44[4] = { value_44, value_36, value_35, returned_27.a3 };
        mhx_call_registers returned_44;
        const mhx_floating_registers floating_in_44 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_46, value_39, value_43, value_41,
                value_40, floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_44;
        environment->call(memory->context, 0x0880dbc0u, 0x088b22a4u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        in->floating.fpr[0] = floating_out_44.fpr[0];
        in->floating.fpr[1] = floating_out_44.fpr[1];
        in->floating.fpr[2] = floating_out_44.fpr[2];
        in->floating.fpr[3] = floating_out_44.fpr[3];
        in->floating.fpr[4] = floating_out_44.fpr[4];
        in->floating.fpr[5] = floating_out_44.fpr[5];
        in->floating.fpr[6] = floating_out_44.fpr[6];
        in->floating.fpr[7] = floating_out_44.fpr[7];
        in->floating.fpr[8] = floating_out_44.fpr[8];
        in->floating.fpr[9] = floating_out_44.fpr[9];
        in->floating.fpr[10] = floating_out_44.fpr[10];
        in->floating.fpr[11] = floating_out_44.fpr[11];
        in->floating.fpr[12] = floating_out_44.fpr[12];
        in->floating.fpr[13] = floating_out_44.fpr[13];
        in->floating.fpr[14] = floating_out_44.fpr[14];
        in->floating.fpr[15] = floating_out_44.fpr[15];
        in->floating.fpr[16] = floating_out_44.fpr[16];
        in->floating.fpr[17] = floating_out_44.fpr[17];
        in->floating.fpr[18] = floating_out_44.fpr[18];
        in->floating.fpr[19] = floating_out_44.fpr[19];
        in->floating.condition = floating_out_44.condition;
        return returned_44.v0;
    }
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_18 = value_12 << 3u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t value_23 = value_13 + value_20;
    uint32_t value_24 = value_21 | 0u;
    uint32_t target_24 = value_24;
    uint32_t value_26 = value_23 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_3.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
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
    mhx_floating_return floating_out_24;
    environment->call(memory->context, target_24, 0x088b2254u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = memory->read(memory->context, value_5 + (196u), 4u);
    uint32_t value_29 = 0u | 0x1eu;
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
    environment->call(memory->context, 0x08963d88u, 0x088b2260u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = memory->read(memory->context, returned_27.v0 + 0x34u, 4u);
    uint32_t value_31 = memory->read(memory->context, value_5 + 0x30u, 4u);
    uint32_t value_32 = memory->read(memory->context, returned_27.v0 + 0x30u, 4u);
    uint32_t value_33 = mhx_bits32(mhx_float32(value_30) - mhx_float32(value_31));
    uint32_t value_34 = 0x40a00000u;
    uint32_t value_35 = 0x41000000u;
    uint32_t value_36 = value_5 + (708u);
    uint32_t value_37 = memory->read(memory->context, value_5 + 0x2cu, 4u);
    uint32_t value_38 = memory->read(memory->context, returned_27.v0 + 0x38u, 4u);
    uint32_t value_39 = mhx_bits32(mhx_float32(value_32) - mhx_float32(value_37));
    uint32_t value_40 = memory->read(memory->context, value_5 + 0x34u, 4u);
    uint32_t value_41 = mhx_bits32(mhx_float32(value_38) - mhx_float32(value_40));
    uint32_t value_42 = value_34;
    uint32_t value_43 = mhx_bits32(mhx_float32(value_33) + mhx_float32(value_42));
    uint32_t value_44 = value_5 | 0u;
    uint32_t value_46 = value_35;
    const uint32_t arguments_44[4] = { value_44, value_36, value_35, returned_27.a3 };
    mhx_call_registers returned_44;
    const mhx_floating_registers floating_in_44 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_46, value_39, value_43, value_41,
            value_40, floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0880dbc0u, 0x088b22a4u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    in->floating.fpr[0] = floating_out_44.fpr[0];
    in->floating.fpr[1] = floating_out_44.fpr[1];
    in->floating.fpr[2] = floating_out_44.fpr[2];
    in->floating.fpr[3] = floating_out_44.fpr[3];
    in->floating.fpr[4] = floating_out_44.fpr[4];
    in->floating.fpr[5] = floating_out_44.fpr[5];
    in->floating.fpr[6] = floating_out_44.fpr[6];
    in->floating.fpr[7] = floating_out_44.fpr[7];
    in->floating.fpr[8] = floating_out_44.fpr[8];
    in->floating.fpr[9] = floating_out_44.fpr[9];
    in->floating.fpr[10] = floating_out_44.fpr[10];
    in->floating.fpr[11] = floating_out_44.fpr[11];
    in->floating.fpr[12] = floating_out_44.fpr[12];
    in->floating.fpr[13] = floating_out_44.fpr[13];
    in->floating.fpr[14] = floating_out_44.fpr[14];
    in->floating.fpr[15] = floating_out_44.fpr[15];
    in->floating.fpr[16] = floating_out_44.fpr[16];
    in->floating.fpr[17] = floating_out_44.fpr[17];
    in->floating.fpr[18] = floating_out_44.fpr[18];
    in->floating.fpr[19] = floating_out_44.fpr[19];
    in->floating.condition = floating_out_44.condition;
    return returned_44.v0;
}

uint32_t mhx_08865990(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (5032u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x088659f4u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_27 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_26);
        uint32_t value_29 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_27);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_29);
        uint32_t value_33 = value_3 | 0u;
        const uint32_t arguments_31[4] = { value_33, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                value_29, value_27, floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x088073ccu, 0x08865a14u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_35 = value_3 | 0u;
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
        environment->call(memory->context, 0x088044dcu, 0x08865a1cu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
        uint32_t value_36 = 0x41a00000u;
        uint32_t value_37 = value_36;
        uint32_t value_38 = value_3 | 0u;
        uint32_t value_40 = mhx_bits32(mhx_float32(floating_out_33.fpr[0]) + mhx_float32(value_37));
        const uint32_t arguments_38[4] = { value_38, returned_33.a1, returned_33.a2, returned_33.a3 };
        mhx_call_registers returned_38;
        const mhx_floating_registers floating_in_38 = {
            {
                floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
                floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
                floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
                value_40, floating_out_33.fpr[13], floating_out_33.fpr[14], floating_out_33.fpr[15],
                floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_33.condition,
        };
        mhx_floating_return floating_out_38;
        environment->call(memory->context, 0x088041e8u, 0x08865a30u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
        int take_branch_40 = returned_38.v0 == 0u;
        uint32_t value_42 = 0u | 0x3u;
        if (take_branch_40) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_38.fpr[0];
            in->floating.fpr[1] = floating_out_38.fpr[1];
            in->floating.fpr[2] = floating_out_38.fpr[2];
            in->floating.fpr[3] = floating_out_38.fpr[3];
            in->floating.fpr[4] = floating_out_38.fpr[4];
            in->floating.fpr[5] = floating_out_38.fpr[5];
            in->floating.fpr[6] = floating_out_38.fpr[6];
            in->floating.fpr[7] = floating_out_38.fpr[7];
            in->floating.fpr[8] = floating_out_38.fpr[8];
            in->floating.fpr[9] = floating_out_38.fpr[9];
            in->floating.fpr[10] = floating_out_38.fpr[10];
            in->floating.fpr[11] = floating_out_38.fpr[11];
            in->floating.fpr[12] = floating_out_38.fpr[12];
            in->floating.fpr[13] = floating_out_38.fpr[13];
            in->floating.fpr[14] = floating_out_38.fpr[14];
            in->floating.fpr[15] = floating_out_38.fpr[15];
            in->floating.fpr[16] = floating_out_38.fpr[16];
            in->floating.fpr[17] = floating_out_38.fpr[17];
            in->floating.fpr[18] = floating_out_38.fpr[18];
            in->floating.fpr[19] = floating_out_38.fpr[19];
            in->floating.condition = floating_out_38.condition;
            return returned_38.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_42 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_38.fpr[0];
        in->floating.fpr[1] = floating_out_38.fpr[1];
        in->floating.fpr[2] = floating_out_38.fpr[2];
        in->floating.fpr[3] = floating_out_38.fpr[3];
        in->floating.fpr[4] = floating_out_38.fpr[4];
        in->floating.fpr[5] = floating_out_38.fpr[5];
        in->floating.fpr[6] = floating_out_38.fpr[6];
        in->floating.fpr[7] = floating_out_38.fpr[7];
        in->floating.fpr[8] = floating_out_38.fpr[8];
        in->floating.fpr[9] = floating_out_38.fpr[9];
        in->floating.fpr[10] = floating_out_38.fpr[10];
        in->floating.fpr[11] = floating_out_38.fpr[11];
        in->floating.fpr[12] = floating_out_38.fpr[12];
        in->floating.fpr[13] = floating_out_38.fpr[13];
        in->floating.fpr[14] = floating_out_38.fpr[14];
        in->floating.fpr[15] = floating_out_38.fpr[15];
        in->floating.fpr[16] = floating_out_38.fpr[16];
        in->floating.fpr[17] = floating_out_38.fpr[17];
        in->floating.fpr[18] = floating_out_38.fpr[18];
        in->floating.fpr[19] = floating_out_38.fpr[19];
        in->floating.condition = floating_out_38.condition;
        return returned_38.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x088659f4u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_27 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_26);
    uint32_t value_29 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_27);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_29);
    uint32_t value_33 = value_3 | 0u;
    const uint32_t arguments_31[4] = { value_33, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_29, value_27, floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x088073ccu, 0x08865a14u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_35 = value_3 | 0u;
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
    environment->call(memory->context, 0x088044dcu, 0x08865a1cu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_36 = 0x41a00000u;
    uint32_t value_37 = value_36;
    uint32_t value_38 = value_3 | 0u;
    uint32_t value_40 = mhx_bits32(mhx_float32(floating_out_33.fpr[0]) + mhx_float32(value_37));
    const uint32_t arguments_38[4] = { value_38, returned_33.a1, returned_33.a2, returned_33.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
        {
            floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
            floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
            floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
            value_40, floating_out_33.fpr[13], floating_out_33.fpr[14], floating_out_33.fpr[15],
            floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_33.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x088041e8u, 0x08865a30u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    int take_branch_40 = returned_38.v0 == 0u;
    uint32_t value_42 = 0u | 0x3u;
    if (take_branch_40) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_38.fpr[0];
        in->floating.fpr[1] = floating_out_38.fpr[1];
        in->floating.fpr[2] = floating_out_38.fpr[2];
        in->floating.fpr[3] = floating_out_38.fpr[3];
        in->floating.fpr[4] = floating_out_38.fpr[4];
        in->floating.fpr[5] = floating_out_38.fpr[5];
        in->floating.fpr[6] = floating_out_38.fpr[6];
        in->floating.fpr[7] = floating_out_38.fpr[7];
        in->floating.fpr[8] = floating_out_38.fpr[8];
        in->floating.fpr[9] = floating_out_38.fpr[9];
        in->floating.fpr[10] = floating_out_38.fpr[10];
        in->floating.fpr[11] = floating_out_38.fpr[11];
        in->floating.fpr[12] = floating_out_38.fpr[12];
        in->floating.fpr[13] = floating_out_38.fpr[13];
        in->floating.fpr[14] = floating_out_38.fpr[14];
        in->floating.fpr[15] = floating_out_38.fpr[15];
        in->floating.fpr[16] = floating_out_38.fpr[16];
        in->floating.fpr[17] = floating_out_38.fpr[17];
        in->floating.fpr[18] = floating_out_38.fpr[18];
        in->floating.fpr[19] = floating_out_38.fpr[19];
        in->floating.condition = floating_out_38.condition;
        return returned_38.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_42 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_38.fpr[0];
    in->floating.fpr[1] = floating_out_38.fpr[1];
    in->floating.fpr[2] = floating_out_38.fpr[2];
    in->floating.fpr[3] = floating_out_38.fpr[3];
    in->floating.fpr[4] = floating_out_38.fpr[4];
    in->floating.fpr[5] = floating_out_38.fpr[5];
    in->floating.fpr[6] = floating_out_38.fpr[6];
    in->floating.fpr[7] = floating_out_38.fpr[7];
    in->floating.fpr[8] = floating_out_38.fpr[8];
    in->floating.fpr[9] = floating_out_38.fpr[9];
    in->floating.fpr[10] = floating_out_38.fpr[10];
    in->floating.fpr[11] = floating_out_38.fpr[11];
    in->floating.fpr[12] = floating_out_38.fpr[12];
    in->floating.fpr[13] = floating_out_38.fpr[13];
    in->floating.fpr[14] = floating_out_38.fpr[14];
    in->floating.fpr[15] = floating_out_38.fpr[15];
    in->floating.fpr[16] = floating_out_38.fpr[16];
    in->floating.fpr[17] = floating_out_38.fpr[17];
    in->floating.fpr[18] = floating_out_38.fpr[18];
    in->floating.fpr[19] = floating_out_38.fpr[19];
    in->floating.condition = floating_out_38.condition;
    return returned_38.v0;
}

uint32_t mhx_088ea754(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x08a20000u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_6 = value_4 + (30784u);
    uint32_t value_7 = memory->read(memory->context, value_6 + (24u), 4u);
    uint32_t value_8 = 0u | 0x10u;
    uint32_t value_9 = value_7 | 0x20u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    memory->write(memory->context, value_6 + 0x18u, 4u, value_9);
    const uint32_t arguments_10[4] = { value_8, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0892a95cu, 0x088ea784u, sp, arguments_10, &returned_10);
    uint32_t value_13 = memory->read(memory->context, value_6 + (24u), 4u);
    uint32_t value_14 = 0u - 9u;
    uint32_t value_15 = value_13 & value_14;
    uint32_t value_16 = 0u - 3u;
    memory->write(memory->context, value_6 + 0x18u, 4u, value_15);
    uint32_t value_18 = value_15 & value_16;
    uint32_t value_19 = 0u - 5u;
    memory->write(memory->context, value_6 + 0x18u, 4u, value_18);
    uint32_t value_21 = value_18 & value_19;
    uint32_t value_22 = 0x08a20000u;
    uint32_t value_23 = memory->read(memory->context, value_22 + (31232u), 4u);
    memory->write(memory->context, value_6 + 0x18u, 4u, value_21);
    uint32_t value_26 = value_23 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_23, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x0883fe98u, 0x088ea7bcu, sp, arguments_24, &returned_24);
    uint32_t value_27 = 0x089f0000u;
    uint32_t value_28 = 0u | 0u;
    uint32_t value_30 = value_27 + (8928u);
    const uint32_t arguments_28[4] = { value_30, value_28, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x08916494u, 0x088ea7ccu, sp, arguments_28, &returned_28);
    int take_branch_30 = value_3 == 0u;
    if (take_branch_30) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_28.v0;
    }
    uint32_t value_33 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_34 = 0u | 0x3u;
    uint32_t value_35 = value_33 + (8u);
    uint32_t value_36 = ((memory->read(memory->context, value_35 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_37 = memory->read(memory->context, value_35 + (4u), 4u);
    uint32_t target_37 = value_37;
    uint32_t value_39 = value_3 + value_36;
    const uint32_t arguments_37[4] = { value_39, value_34, value_36, value_37 };
    mhx_call_registers returned_37;
    environment->call(memory->context, target_37, 0x088ea7f0u, sp, arguments_37, &returned_37);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_37.v0;
}

uint32_t mhx_0889d248(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x088a0c3cu, 0x0889d25cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (37u), 1u) & 0xffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 + (10280u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_5 + value_11;
    int take_branch_13 = value_12 == 0u;
    uint32_t value_15 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_13) {
        uint32_t target_23 = value_15;
        const uint32_t arguments_23[4] = { value_13, value_15, value_12, returned_3.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0889d2acu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_5 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x0889d2b4u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = memory->read(memory->context, value_5 + (196u), 4u);
        uint32_t value_30 = 0u | 0x7u;
        const uint32_t arguments_28[4] = { value_28, value_30, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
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
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x08963d88u, 0x0889d2c0u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        uint32_t value_31 = memory->read(memory->context, returned_28.v0 + 0x30u, 4u);
        uint32_t value_32 = memory->read(memory->context, value_5 + 0x2cu, 4u);
        uint32_t value_33 = (memory->read(memory->context, value_5 + (116u), 1u) & 0xffu);
        uint32_t value_34 = mhx_bits32(mhx_float32(value_31) - mhx_float32(value_32));
        int take_branch_34 = value_33 == 0u;
        memory->write(memory->context, value_5 + 0x16cu, 4u, value_34);
        if (take_branch_34) {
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
            in->floating.fpr[12] = value_34;
            in->floating.fpr[13] = value_32;
            in->floating.fpr[14] = floating_out_28.fpr[14];
            in->floating.fpr[15] = floating_out_28.fpr[15];
            in->floating.fpr[16] = floating_out_28.fpr[16];
            in->floating.fpr[17] = floating_out_28.fpr[17];
            in->floating.fpr[18] = floating_out_28.fpr[18];
            in->floating.fpr[19] = floating_out_28.fpr[19];
            in->floating.condition = floating_out_28.condition;
            return returned_28.v0;
        }
        uint32_t value_37 = value_33 - 1u;
        memory->write(memory->context, value_5 + 0x74u, 1u, value_37 & 0xffu);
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
        in->floating.fpr[12] = value_34;
        in->floating.fpr[13] = value_32;
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
    }
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_18 = value_12 << 3u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t value_23 = value_13 + value_20;
    uint32_t target_23 = value_21;
    const uint32_t arguments_23[4] = { value_23, value_21, value_20, returned_3.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0889d2acu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_5 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x0889d2b4u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = memory->read(memory->context, value_5 + (196u), 4u);
    uint32_t value_30 = 0u | 0x7u;
    const uint32_t arguments_28[4] = { value_28, value_30, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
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
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08963d88u, 0x0889d2c0u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = memory->read(memory->context, returned_28.v0 + 0x30u, 4u);
    uint32_t value_32 = memory->read(memory->context, value_5 + 0x2cu, 4u);
    uint32_t value_33 = (memory->read(memory->context, value_5 + (116u), 1u) & 0xffu);
    uint32_t value_34 = mhx_bits32(mhx_float32(value_31) - mhx_float32(value_32));
    int take_branch_34 = value_33 == 0u;
    memory->write(memory->context, value_5 + 0x16cu, 4u, value_34);
    if (take_branch_34) {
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
        in->floating.fpr[12] = value_34;
        in->floating.fpr[13] = value_32;
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
    }
    uint32_t value_37 = value_33 - 1u;
    memory->write(memory->context, value_5 + 0x74u, 1u, value_37 & 0xffu);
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
    in->floating.fpr[12] = value_34;
    in->floating.fpr[13] = value_32;
    in->floating.fpr[14] = floating_out_28.fpr[14];
    in->floating.fpr[15] = floating_out_28.fpr[15];
    in->floating.fpr[16] = floating_out_28.fpr[16];
    in->floating.fpr[17] = floating_out_28.fpr[17];
    in->floating.fpr[18] = floating_out_28.fpr[18];
    in->floating.fpr[19] = floating_out_28.fpr[19];
    in->floating.condition = floating_out_28.condition;
    return returned_28.v0;
}

uint32_t mhx_0885ccdc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (3944u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0885cd40u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x0885cd48u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
        environment->call(memory->context, 0x088044dcu, 0x0885cd50u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = 0x41200000u;
        uint32_t value_31 = value_30;
        uint32_t value_32 = value_3 | 0u;
        uint32_t value_34 = mhx_bits32(mhx_float32(floating_out_27.fpr[0]) + mhx_float32(value_31));
        const uint32_t arguments_32[4] = { value_32, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_32;
        const mhx_floating_registers floating_in_32 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_34, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
                floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_32;
        environment->call(memory->context, 0x088041e8u, 0x0885cd64u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
        int take_branch_34 = returned_32.v0 == 0u;
        uint32_t value_36 = 0u | 0x3u;
        if (take_branch_34) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0885cd40u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x0885cd48u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    environment->call(memory->context, 0x088044dcu, 0x0885cd50u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = 0x41200000u;
    uint32_t value_31 = value_30;
    uint32_t value_32 = value_3 | 0u;
    uint32_t value_34 = mhx_bits32(mhx_float32(floating_out_27.fpr[0]) + mhx_float32(value_31));
    const uint32_t arguments_32[4] = { value_32, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_34, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x088041e8u, 0x0885cd64u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    int take_branch_34 = returned_32.v0 == 0u;
    uint32_t value_36 = 0u | 0x3u;
    if (take_branch_34) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_08868940(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (5264u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x088689a4u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x088689acu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
        environment->call(memory->context, 0x088044dcu, 0x088689b4u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = 0x41200000u;
        uint32_t value_31 = value_30;
        uint32_t value_32 = value_3 | 0u;
        uint32_t value_34 = mhx_bits32(mhx_float32(floating_out_27.fpr[0]) + mhx_float32(value_31));
        const uint32_t arguments_32[4] = { value_32, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_32;
        const mhx_floating_registers floating_in_32 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_34, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
                floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_32;
        environment->call(memory->context, 0x088041e8u, 0x088689c8u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
        int take_branch_34 = returned_32.v0 == 0u;
        uint32_t value_36 = 0u | 0x3u;
        if (take_branch_34) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x088689a4u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x088689acu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    environment->call(memory->context, 0x088044dcu, 0x088689b4u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = 0x41200000u;
    uint32_t value_31 = value_30;
    uint32_t value_32 = value_3 | 0u;
    uint32_t value_34 = mhx_bits32(mhx_float32(floating_out_27.fpr[0]) + mhx_float32(value_31));
    const uint32_t arguments_32[4] = { value_32, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_34, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x088041e8u, 0x088689c8u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    int take_branch_34 = returned_32.v0 == 0u;
    uint32_t value_36 = 0u | 0x3u;
    if (take_branch_34) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_088693f4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (5320u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x08869458u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x08869460u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
        environment->call(memory->context, 0x088044dcu, 0x08869468u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = 0x41a00000u;
        uint32_t value_31 = value_30;
        uint32_t value_32 = value_3 | 0u;
        uint32_t value_34 = mhx_bits32(mhx_float32(floating_out_27.fpr[0]) + mhx_float32(value_31));
        const uint32_t arguments_32[4] = { value_32, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_32;
        const mhx_floating_registers floating_in_32 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_34, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
                floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_32;
        environment->call(memory->context, 0x088041e8u, 0x0886947cu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
        int take_branch_34 = returned_32.v0 == 0u;
        uint32_t value_36 = 0u | 0x3u;
        if (take_branch_34) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x08869458u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x08869460u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    environment->call(memory->context, 0x088044dcu, 0x08869468u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = 0x41a00000u;
    uint32_t value_31 = value_30;
    uint32_t value_32 = value_3 | 0u;
    uint32_t value_34 = mhx_bits32(mhx_float32(floating_out_27.fpr[0]) + mhx_float32(value_31));
    const uint32_t arguments_32[4] = { value_32, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_34, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x088041e8u, 0x0886947cu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    int take_branch_34 = returned_32.v0 == 0u;
    uint32_t value_36 = 0u | 0x3u;
    if (take_branch_34) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_0887420c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (6376u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x08874270u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x08874278u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
        environment->call(memory->context, 0x088044dcu, 0x08874280u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = 0x41a00000u;
        uint32_t value_31 = value_30;
        uint32_t value_32 = value_3 | 0u;
        uint32_t value_34 = mhx_bits32(mhx_float32(floating_out_27.fpr[0]) + mhx_float32(value_31));
        const uint32_t arguments_32[4] = { value_32, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_32;
        const mhx_floating_registers floating_in_32 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_34, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
                floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_32;
        environment->call(memory->context, 0x088041e8u, 0x08874294u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
        int take_branch_34 = returned_32.v0 == 0u;
        uint32_t value_36 = 0u | 0x3u;
        if (take_branch_34) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x08874270u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x08874278u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    environment->call(memory->context, 0x088044dcu, 0x08874280u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = 0x41a00000u;
    uint32_t value_31 = value_30;
    uint32_t value_32 = value_3 | 0u;
    uint32_t value_34 = mhx_bits32(mhx_float32(floating_out_27.fpr[0]) + mhx_float32(value_31));
    const uint32_t arguments_32[4] = { value_32, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_34, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x088041e8u, 0x08874294u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    int take_branch_34 = returned_32.v0 == 0u;
    uint32_t value_36 = 0u | 0x3u;
    if (take_branch_34) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_08870df0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08807100u, 0x08870e04u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (37u), 1u) & 0xffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 + (6128u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_5 + value_11;
    int take_branch_13 = value_12 == 0u;
    uint32_t value_15 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_13) {
        uint32_t value_24 = value_15 | 0u;
        uint32_t target_24 = value_24;
        uint32_t value_26 = value_13 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, value_13, returned_3.a3 };
        mhx_call_registers returned_24;
        const mhx_floating_registers floating_in_24 = {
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
        mhx_floating_return floating_out_24;
        environment->call(memory->context, target_24, 0x08870e58u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
        uint32_t value_28 = value_5 | 0u;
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
        environment->call(memory->context, 0x088044dcu, 0x08870e60u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = 0x41a00000u;
        uint32_t value_30 = value_29;
        uint32_t value_31 = value_5 | 0u;
        uint32_t value_33 = mhx_bits32(mhx_float32(floating_out_26.fpr[0]) + mhx_float32(value_30));
        const uint32_t arguments_31[4] = { value_31, returned_26.a1, returned_26.a2, returned_26.a3 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
            {
                floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
                floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
                floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
                value_33, floating_out_26.fpr[13], floating_out_26.fpr[14], floating_out_26.fpr[15],
                floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_26.condition,
        };
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x088041e8u, 0x08870e74u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        int take_branch_33 = returned_31.v0 == 0u;
        uint32_t value_35 = 0u | 0x3u;
        if (take_branch_33) {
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
        memory->write(memory->context, value_5 + 0x24u, 1u, value_35 & 0xffu);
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
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_18 = value_12 << 3u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t value_23 = value_13 + value_20;
    uint32_t value_24 = value_21 | 0u;
    uint32_t target_24 = value_24;
    uint32_t value_26 = value_23 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_3.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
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
    mhx_floating_return floating_out_24;
    environment->call(memory->context, target_24, 0x08870e58u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_28 = value_5 | 0u;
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
    environment->call(memory->context, 0x088044dcu, 0x08870e60u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = 0x41a00000u;
    uint32_t value_30 = value_29;
    uint32_t value_31 = value_5 | 0u;
    uint32_t value_33 = mhx_bits32(mhx_float32(floating_out_26.fpr[0]) + mhx_float32(value_30));
    const uint32_t arguments_31[4] = { value_31, returned_26.a1, returned_26.a2, returned_26.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
            floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
            floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
            value_33, floating_out_26.fpr[13], floating_out_26.fpr[14], floating_out_26.fpr[15],
            floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_26.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x088041e8u, 0x08870e74u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    int take_branch_33 = returned_31.v0 == 0u;
    uint32_t value_35 = 0u | 0x3u;
    if (take_branch_33) {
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_35 & 0xffu);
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

uint32_t mhx_0886188c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (4520u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x088618f0u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x088618f8u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
        environment->call(memory->context, 0x088044dcu, 0x08861900u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = value_3 | 0u;
        uint32_t value_32 = floating_out_27.fpr[0];
        const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
                floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x088041e8u, 0x0886190cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        int take_branch_32 = returned_30.v0 == 0u;
        uint32_t value_34 = 0u | 0x3u;
        if (take_branch_32) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x088618f0u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x088618f8u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    environment->call(memory->context, 0x088044dcu, 0x08861900u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = value_3 | 0u;
    uint32_t value_32 = floating_out_27.fpr[0];
    const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088041e8u, 0x0886190cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    int take_branch_32 = returned_30.v0 == 0u;
    uint32_t value_34 = 0u | 0x3u;
    if (take_branch_32) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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

uint32_t mhx_0886321c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (4672u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x08863280u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x08863288u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
        environment->call(memory->context, 0x088044dcu, 0x08863290u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = value_3 | 0u;
        uint32_t value_32 = floating_out_27.fpr[0];
        const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
                floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x088041e8u, 0x0886329cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        int take_branch_32 = returned_30.v0 == 0u;
        uint32_t value_34 = 0u | 0x3u;
        if (take_branch_32) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x08863280u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x08863288u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    environment->call(memory->context, 0x088044dcu, 0x08863290u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = value_3 | 0u;
    uint32_t value_32 = floating_out_27.fpr[0];
    const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088041e8u, 0x0886329cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    int take_branch_32 = returned_30.v0 == 0u;
    uint32_t value_34 = 0u | 0x3u;
    if (take_branch_32) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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

uint32_t mhx_08865364(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (4904u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x088653c8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x088653d0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
        environment->call(memory->context, 0x088044dcu, 0x088653d8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = value_3 | 0u;
        uint32_t value_32 = floating_out_27.fpr[0];
        const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
                floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x088041e8u, 0x088653e4u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        int take_branch_32 = returned_30.v0 == 0u;
        uint32_t value_34 = 0u | 0x3u;
        if (take_branch_32) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x088653c8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x088653d0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    environment->call(memory->context, 0x088044dcu, 0x088653d8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = value_3 | 0u;
    uint32_t value_32 = floating_out_27.fpr[0];
    const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088041e8u, 0x088653e4u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    int take_branch_32 = returned_30.v0 == 0u;
    uint32_t value_34 = 0u | 0x3u;
    if (take_branch_32) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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

uint32_t mhx_088676e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (5144u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x08867748u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x08867750u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
        environment->call(memory->context, 0x088044dcu, 0x08867758u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = value_3 | 0u;
        uint32_t value_32 = floating_out_27.fpr[0];
        const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
                floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x088041e8u, 0x08867764u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        int take_branch_32 = returned_30.v0 == 0u;
        uint32_t value_34 = 0u | 0x3u;
        if (take_branch_32) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x08867748u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x08867750u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    environment->call(memory->context, 0x088044dcu, 0x08867758u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = value_3 | 0u;
    uint32_t value_32 = floating_out_27.fpr[0];
    const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088041e8u, 0x08867764u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    int take_branch_32 = returned_30.v0 == 0u;
    uint32_t value_34 = 0u | 0x3u;
    if (take_branch_32) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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

uint32_t mhx_0886b1a0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (5480u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0886b204u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x0886b20cu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
        environment->call(memory->context, 0x088044dcu, 0x0886b214u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = value_3 | 0u;
        uint32_t value_32 = floating_out_27.fpr[0];
        const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
                floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x088041e8u, 0x0886b220u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        int take_branch_32 = returned_30.v0 == 0u;
        uint32_t value_34 = 0u | 0x3u;
        if (take_branch_32) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0886b204u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x0886b20cu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    environment->call(memory->context, 0x088044dcu, 0x0886b214u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = value_3 | 0u;
    uint32_t value_32 = floating_out_27.fpr[0];
    const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088041e8u, 0x0886b220u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    int take_branch_32 = returned_30.v0 == 0u;
    uint32_t value_34 = 0u | 0x3u;
    if (take_branch_32) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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

uint32_t mhx_0886c544(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (5656u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0886c5a8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x0886c5b0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
        environment->call(memory->context, 0x088044dcu, 0x0886c5b8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = value_3 | 0u;
        uint32_t value_32 = floating_out_27.fpr[0];
        const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
                floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x088041e8u, 0x0886c5c4u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        int take_branch_32 = returned_30.v0 == 0u;
        uint32_t value_34 = 0u | 0x3u;
        if (take_branch_32) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0886c5a8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x0886c5b0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    environment->call(memory->context, 0x088044dcu, 0x0886c5b8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = value_3 | 0u;
    uint32_t value_32 = floating_out_27.fpr[0];
    const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088041e8u, 0x0886c5c4u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    int take_branch_32 = returned_30.v0 == 0u;
    uint32_t value_34 = 0u | 0x3u;
    if (take_branch_32) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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

uint32_t mhx_0886cd78(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (5736u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0886cddcu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x0886cde4u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
        environment->call(memory->context, 0x088044dcu, 0x0886cdecu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = value_3 | 0u;
        uint32_t value_32 = floating_out_27.fpr[0];
        const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
                floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x088041e8u, 0x0886cdf8u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        int take_branch_32 = returned_30.v0 == 0u;
        uint32_t value_34 = 0u | 0x3u;
        if (take_branch_32) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0886cddcu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x0886cde4u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    environment->call(memory->context, 0x088044dcu, 0x0886cdecu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = value_3 | 0u;
    uint32_t value_32 = floating_out_27.fpr[0];
    const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088041e8u, 0x0886cdf8u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    int take_branch_32 = returned_30.v0 == 0u;
    uint32_t value_34 = 0u | 0x3u;
    if (take_branch_32) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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

uint32_t mhx_0886e588(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (5912u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0886e5ecu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x0886e5f4u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
        environment->call(memory->context, 0x088044dcu, 0x0886e5fcu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = value_3 | 0u;
        uint32_t value_32 = floating_out_27.fpr[0];
        const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
                floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x088041e8u, 0x0886e608u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        int take_branch_32 = returned_30.v0 == 0u;
        uint32_t value_34 = 0u | 0x3u;
        if (take_branch_32) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0886e5ecu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x0886e5f4u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    environment->call(memory->context, 0x088044dcu, 0x0886e5fcu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = value_3 | 0u;
    uint32_t value_32 = floating_out_27.fpr[0];
    const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088041e8u, 0x0886e608u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    int take_branch_32 = returned_30.v0 == 0u;
    uint32_t value_34 = 0u | 0x3u;
    if (take_branch_32) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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

uint32_t mhx_0886f384(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (6000u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0886f3e8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x0886f3f0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
        environment->call(memory->context, 0x088044dcu, 0x0886f3f8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = value_3 | 0u;
        uint32_t value_32 = floating_out_27.fpr[0];
        const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
                floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x088041e8u, 0x0886f404u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        int take_branch_32 = returned_30.v0 == 0u;
        uint32_t value_34 = 0u | 0x3u;
        if (take_branch_32) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0886f3e8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x0886f3f0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    environment->call(memory->context, 0x088044dcu, 0x0886f3f8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = value_3 | 0u;
    uint32_t value_32 = floating_out_27.fpr[0];
    const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088041e8u, 0x0886f404u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    int take_branch_32 = returned_30.v0 == 0u;
    uint32_t value_34 = 0u | 0x3u;
    if (take_branch_32) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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

uint32_t mhx_08871b64(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (6192u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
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
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x08871bc8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x08871bd0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
        environment->call(memory->context, 0x088044dcu, 0x08871bd8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = value_3 | 0u;
        uint32_t value_32 = floating_out_27.fpr[0];
        const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
                floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x088041e8u, 0x08871be4u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        int take_branch_32 = returned_30.v0 == 0u;
        uint32_t value_34 = 0u | 0x3u;
        if (take_branch_32) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x08871bc8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x08871bd0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    environment->call(memory->context, 0x088044dcu, 0x08871bd8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = value_3 | 0u;
    uint32_t value_32 = floating_out_27.fpr[0];
    const uint32_t arguments_30[4] = { value_30, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_32, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088041e8u, 0x08871be4u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    int take_branch_32 = returned_30.v0 == 0u;
    uint32_t value_34 = 0u | 0x3u;
    if (take_branch_32) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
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
