#include "cop1_call.h"

uint32_t mhx_08909f28(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0x0u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + 0x0u, 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a0 + 0x4u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_2) + mhx_float32(value_3));
    uint32_t value_6 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a0 + 0x8u, 4u);
    uint32_t value_8 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    uint32_t value_9 = memory->read(memory->context, in->base.base.registers.a0 + 0xcu, 4u);
    uint32_t value_10 = mhx_bits32(mhx_float32(value_4) + mhx_float32(value_6));
    memory->write(memory->context, sp + 0x20u, 4u, value_5);
    uint32_t value_12 = mhx_bits32(mhx_float32(value_7) + mhx_float32(value_8));
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, value_10);
    uint32_t value_15 = mhx_bits32(mhx_float32(value_9) + mhx_float32(value_13));
    uint32_t value_16 = sp + (32u);
    memory->write(memory->context, sp + 0x28u, 4u, value_12);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x2cu, 4u, value_15);
    const uint32_t arguments_18[4] = { in->base.base.registers.a0, value_16, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], value_12, value_15, value_10,
            value_6, value_7, value_8, value_9,
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08909e68u, 0x08909f78u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    (void)memory->read(memory->context, sp + 48u, 4u);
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

uint32_t mhx_089515f4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0x0u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a0 + 0x4u, 4u);
    uint32_t value_4 = value_2;
    uint32_t value_5 = memory->read(memory->context, in->base.base.registers.a0 + 0x8u, 4u);
    uint32_t value_6 = value_3;
    memory->write(memory->context, sp + 0x2cu, 4u, value_4);
    uint32_t value_8 = 0x40800000u;
    uint32_t value_9 = value_5;
    memory->write(memory->context, sp + 0x30u, 4u, value_6);
    uint32_t value_11 = value_8;
    uint32_t value_12 = in->floating.fpr[12];
    memory->write(memory->context, sp + 0x34u, 4u, value_9);
    uint32_t value_14 = in->base.base.registers.a1 & 0xffu;
    uint32_t value_15 = mhx_bits32(mhx_float32(in->floating.fpr[12]) * mhx_float32(value_11));
    uint32_t value_16 = sp + (44u);
    memory->write(memory->context, sp + 56u, 4u, in->base.base.ra);
    uint32_t value_19 = 0u | 0u;
    const uint32_t arguments_17[4] = { value_16, value_14, value_19, value_8 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], value_15, value_12, value_3,
            value_5, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0895164cu, 0x08951640u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    (void)memory->read(memory->context, sp + 56u, 4u);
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

uint32_t mhx_0880bd48(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0x38u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a0 + 0x3cu, 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a0 + 0x2cu, 4u);
    uint32_t value_5 = memory->read(memory->context, in->base.base.registers.a0 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_2);
    uint32_t value_7 = mhx_bits32(mhx_float32(value_4) - mhx_float32(value_2));
    memory->write(memory->context, sp + 0x14u, 4u, value_3);
    uint32_t value_9 = 0u;
    uint32_t value_10 = mhx_bits32(mhx_float32(value_5) - mhx_float32(value_3));
    memory->write(memory->context, sp + 0x18u, 4u, value_9);
    memory->write(memory->context, sp + 0x24u, 4u, value_9);
    memory->write(memory->context, sp + 0x1cu, 4u, value_7);
    uint32_t value_14 = sp + (16u);
    memory->write(memory->context, sp + 0x20u, 4u, value_10);
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_18 = sp + (28u);
    const uint32_t arguments_16[4] = { in->base.base.registers.a0, value_14, value_18, in->base.base.registers.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_7, value_9, value_10, value_4,
            value_5, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x0880bd9cu, 0x0880bd90u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    (void)memory->read(memory->context, sp + 40u, 4u);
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

uint32_t mhx_08940494(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (113u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_3 = value_2 == 0u;
    uint32_t value_5 = memory->read(memory->context, in->base.base.registers.a0 + 0x98u, 4u);
    if (take_branch_3) {
        uint32_t value_12 = 0x3f730000u;
        uint32_t value_13 = value_12 | 0x3333u;
        uint32_t value_14 = value_13;
        uint32_t value_15 = mhx_bits32(mhx_float32(value_5) * mhx_float32(value_14));
        memory->write(memory->context, in->base.base.registers.a0 + 0x44u, 4u, value_15);
        const uint32_t arguments_16[4] = { in->base.base.registers.a0, value_13, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_16;
        const mhx_floating_registers floating_in_16 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_15, value_14, in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_16;
        environment->call(memory->context, 0x08804000u, 0x089404dcu, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
        (void)memory->read(memory->context, sp + 16u, 4u);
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
    uint32_t value_6 = 0x40060000u;
    uint32_t value_7 = value_6 | 0x6666u;
    uint32_t value_8 = value_7;
    uint32_t value_9 = mhx_bits32(mhx_float32(value_5) * mhx_float32(value_8));
    memory->write(memory->context, in->base.base.registers.a0 + 0x44u, 4u, value_9);
    const uint32_t arguments_16[4] = { in->base.base.registers.a0, value_7, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_9, value_8, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x08804000u, 0x089404dcu, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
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

uint32_t mhx_0880786c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = value_4 == 0u;
    uint32_t value_7 = in->base.base.registers.a1 & 0xffu;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    const uint32_t arguments_7[4] = { value_4, value_7, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08962fd8u, 0x08807890u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_11 = memory->read(memory->context, value_10 + 0x40u, 4u);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_11);
    uint32_t value_13 = memory->read(memory->context, value_10 + 0x44u, 4u);
    memory->write(memory->context, value_3 + 0x30u, 4u, value_13);
    uint32_t value_15 = memory->read(memory->context, value_10 + 0x48u, 4u);
    memory->write(memory->context, value_3 + 0x34u, 4u, value_15);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    in->floating.fpr[12] = value_15;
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

uint32_t mhx_08864230(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804020u, 0x08864244u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + 0x80u, 4u);
    uint32_t value_7 = memory->read(memory->context, value_5 + 0x30u, 4u);
    uint32_t value_8 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_7));
    uint32_t value_9 = 0x41a00000u;
    uint32_t value_10 = value_9;
    uint32_t value_11 = mhx_float32(value_8) <= mhx_float32(value_10);
    int take_branch_12 = value_11 != 0u;
    uint32_t value_14 = 0u | 0x3u;
    if (take_branch_12) {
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
        in->floating.fpr[12] = value_8;
        in->floating.fpr[13] = value_7;
        in->floating.fpr[14] = value_10;
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_11;
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_14 & 0xffu);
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
    in->floating.fpr[12] = value_8;
    in->floating.fpr[13] = value_7;
    in->floating.fpr[14] = value_10;
    in->floating.fpr[15] = floating_out_3.fpr[15];
    in->floating.fpr[16] = floating_out_3.fpr[16];
    in->floating.fpr[17] = floating_out_3.fpr[17];
    in->floating.fpr[18] = floating_out_3.fpr[18];
    in->floating.fpr[19] = floating_out_3.fpr[19];
    in->floating.condition = value_11;
    return returned_3.v0;
}

uint32_t mhx_088e694c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x8u;
    uint32_t value_5 = 0u | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_8 = 0u | 0u;
    const uint32_t arguments_6[4] = { in->base.base.registers.a0, value_4, value_5, value_8 };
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
    environment->call(memory->context, 0x0880701cu, 0x088e696cu, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_9 & 0xffu);
    uint32_t value_11 = 0u;
    uint32_t value_12 = 0x41a00000u;
    uint32_t value_13 = value_12;
    memory->write(memory->context, value_3 + 0x14u, 4u, value_11);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_13);
    memory->write(memory->context, value_3 + 0x90u, 4u, 0u);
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
    in->floating.fpr[12] = value_11;
    in->floating.fpr[13] = value_13;
    in->floating.fpr[14] = floating_out_6.fpr[14];
    in->floating.fpr[15] = floating_out_6.fpr[15];
    in->floating.fpr[16] = floating_out_6.fpr[16];
    in->floating.fpr[17] = floating_out_6.fpr[17];
    in->floating.fpr[18] = floating_out_6.fpr[18];
    in->floating.fpr[19] = floating_out_6.fpr[19];
    in->floating.condition = floating_out_6.condition;
    return returned_6.v0;
}

uint32_t mhx_08943290(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (113u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_3 = value_2 == 0u;
    uint32_t value_5 = memory->read(memory->context, in->base.base.registers.a0 + 0x98u, 4u);
    if (take_branch_3) {
        uint32_t value_11 = 0x3f2a0000u;
        uint32_t value_12 = value_11 | 0xaae3u;
        uint32_t value_13 = value_12;
        uint32_t value_14 = mhx_bits32(mhx_float32(value_5) * mhx_float32(value_13));
        memory->write(memory->context, in->base.base.registers.a0 + 0x44u, 4u, value_14);
        const uint32_t arguments_15[4] = { in->base.base.registers.a0, value_12, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_15;
        const mhx_floating_registers floating_in_15 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_14, value_13, in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_15;
        environment->call(memory->context, 0x08804000u, 0x089432d4u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
        (void)memory->read(memory->context, sp + 16u, 4u);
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
    uint32_t value_6 = 0x40200000u;
    uint32_t value_7 = value_6;
    uint32_t value_8 = mhx_bits32(mhx_float32(value_5) * mhx_float32(value_7));
    memory->write(memory->context, in->base.base.registers.a0 + 0x44u, 4u, value_8);
    const uint32_t arguments_15[4] = { in->base.base.registers.a0, value_6, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08804000u, 0x089432d4u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    (void)memory->read(memory->context, sp + 16u, 4u);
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

uint32_t mhx_0887563c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (219u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_7 = value_6 | 0u;
    uint32_t value_8 = 0u | 0u;
    uint32_t value_9 = 0u | 0u;
    uint32_t value_11 = 0u | 0x10u;
    const uint32_t arguments_9[4] = { value_7, value_8, value_9, value_11 };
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
    environment->call(memory->context, 0x0880701cu, 0x08875668u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_13 = 0u;
    memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_6 + 0x10u, 4u, value_13);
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
    in->floating.fpr[12] = value_13;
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

uint32_t mhx_088e6900(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a1 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_5 = in->base.base.registers.a0 | 0u;
    uint32_t value_6 = 0u | 0u;
    uint32_t value_7 = 0u | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    uint32_t value_10 = 0u | 0u;
    const uint32_t arguments_8[4] = { in->base.base.registers.a0, value_6, value_7, value_10 };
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
    environment->call(memory->context, 0x0880701cu, 0x088e6928u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = 0u;
    memory->write(memory->context, value_5 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x10u, 4u, value_11);
    memory->write(memory->context, value_5 + 0xa8u, 4u, value_3);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    in->floating.fpr[0] = floating_out_8.fpr[0];
    in->floating.fpr[1] = floating_out_8.fpr[1];
    in->floating.fpr[2] = floating_out_8.fpr[2];
    in->floating.fpr[3] = floating_out_8.fpr[3];
    in->floating.fpr[4] = floating_out_8.fpr[4];
    in->floating.fpr[5] = floating_out_8.fpr[5];
    in->floating.fpr[6] = floating_out_8.fpr[6];
    in->floating.fpr[7] = floating_out_8.fpr[7];
    in->floating.fpr[8] = floating_out_8.fpr[8];
    in->floating.fpr[9] = floating_out_8.fpr[9];
    in->floating.fpr[10] = floating_out_8.fpr[10];
    in->floating.fpr[11] = floating_out_8.fpr[11];
    in->floating.fpr[12] = value_11;
    in->floating.fpr[13] = floating_out_8.fpr[13];
    in->floating.fpr[14] = floating_out_8.fpr[14];
    in->floating.fpr[15] = floating_out_8.fpr[15];
    in->floating.fpr[16] = floating_out_8.fpr[16];
    in->floating.fpr[17] = floating_out_8.fpr[17];
    in->floating.fpr[18] = floating_out_8.fpr[18];
    in->floating.fpr[19] = floating_out_8.fpr[19];
    in->floating.condition = floating_out_8.condition;
    return returned_8.v0;
}

uint32_t mhx_0885c0e0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    uint32_t value_5 = 0u | 0xau;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_8 = memory->read(memory->context, value_4 + (196u), 4u);
    const uint32_t arguments_6[4] = { value_8, value_5, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08963d88u, 0x0885c100u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, returned_6.v0 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_9);
    uint32_t value_11 = memory->read(memory->context, returned_6.v0 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x30u, 4u, value_11);
    uint32_t value_13 = memory->read(memory->context, returned_6.v0 + 0x38u, 4u);
    memory->write(memory->context, value_3 + 0x34u, 4u, value_13);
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
    in->floating.fpr[12] = value_13;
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

uint32_t mhx_08884798(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    uint32_t value_5 = 0u | 0xau;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_8 = memory->read(memory->context, value_4 + (196u), 4u);
    const uint32_t arguments_6[4] = { value_8, value_5, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08963d88u, 0x088847b8u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, returned_6.v0 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_9);
    uint32_t value_11 = memory->read(memory->context, returned_6.v0 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x30u, 4u, value_11);
    uint32_t value_13 = memory->read(memory->context, returned_6.v0 + 0x38u, 4u);
    memory->write(memory->context, value_3 + 0x34u, 4u, value_13);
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
    in->floating.fpr[12] = value_13;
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

uint32_t mhx_088b97b4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_6 = 0u | 0u;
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
    environment->call(memory->context, 0x088b9c74u, 0x088b97ccu, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    uint32_t value_7 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_7 & 0xffu);
    uint32_t value_9 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, value_9 & 0xffu);
    uint32_t value_12 = 0x3f800000u;
    uint32_t value_13 = value_12;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    in->floating.fpr[12] = value_13;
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

uint32_t mhx_088b98b0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_6 = 0u | 0u;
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
    environment->call(memory->context, 0x088b9c74u, 0x088b98c8u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    uint32_t value_7 = 0u | 0x6u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_7 & 0xffu);
    uint32_t value_9 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, value_9 & 0xffu);
    uint32_t value_12 = 0x3f800000u;
    uint32_t value_13 = value_12;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    in->floating.fpr[12] = value_13;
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

uint32_t mhx_08916240(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x21cu, 4u, 0u);
    uint32_t value_3 = 0u | 0x7fu;
    memory->write(memory->context, in->base.base.registers.a0 + 0x220u, 4u, 0u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x204u, 2u, value_3 & 0xffffu);
    uint32_t value_6 = 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x20au, 2u, value_3 & 0xffffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x210u, 4u, value_6);
    memory->write(memory->context, in->base.base.registers.a0 + 0x6d4u, 4u, 0u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x6d8u, 4u, 0u);
    uint32_t value_11 = 0u | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    uint32_t value_14 = 0u | 0u;
    const uint32_t arguments_12[4] = { in->base.base.registers.a0, value_11, value_14, in->base.base.registers.a3 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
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
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x08916284u, 0x08916278u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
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

uint32_t mhx_0893e780(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08806918u, 0x0893e794u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, value_5 + 0x6cu, 1u, value_6 & 0xffu);
    uint32_t value_8 = 0x43160000u;
    uint32_t value_9 = value_8;
    memory->write(memory->context, value_5 + 0x24u, 1u, value_6 & 0xffu);
    memory->write(memory->context, value_5 + 0x10u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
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
    in->floating.fpr[12] = value_9;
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

uint32_t mhx_08945eb4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = in->base.base.registers.a0 + (44u);
    uint32_t value_3 = memory->read(memory->context, value_2 + 0x0u, 4u);
    uint32_t value_4 = memory->read(memory->context, value_2 + 0x4u, 4u);
    uint32_t value_5 = value_3;
    uint32_t value_6 = memory->read(memory->context, value_2 + 0x8u, 4u);
    uint32_t value_7 = value_4;
    memory->write(memory->context, sp + 0x10u, 4u, value_5);
    uint32_t value_9 = value_6;
    memory->write(memory->context, sp + 0x14u, 4u, value_7);
    memory->write(memory->context, sp + 0x18u, 4u, value_9);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
    uint32_t value_14 = sp + (16u);
    const uint32_t arguments_12[4] = { in->base.base.registers.a0, value_14, value_9, in->base.base.registers.a3 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_3, value_4, value_6, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0880b624u, 0x08945eecu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    (void)memory->read(memory->context, sp + 28u, 4u);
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

uint32_t mhx_08952f40(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0x0u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a0 + 0x4u, 4u);
    uint32_t value_4 = value_2;
    uint32_t value_5 = memory->read(memory->context, in->base.base.registers.a0 + 0x8u, 4u);
    uint32_t value_6 = value_3;
    memory->write(memory->context, sp + 0x1cu, 4u, value_4);
    uint32_t value_8 = value_5;
    memory->write(memory->context, sp + 0x20u, 4u, value_6);
    uint32_t value_10 = in->base.base.registers.a1 & 0xffu;
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_14 = sp + (28u);
    const uint32_t arguments_12[4] = { value_14, value_10, value_8, in->base.base.registers.a3 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], value_2, value_3, value_5,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x089515f4u, 0x08952f78u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    (void)memory->read(memory->context, sp + 40u, 4u);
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

uint32_t mhx_0880dbfc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = ((memory->read(memory->context, in->base.base.registers.a1 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_3 = 0u - 7u;
    uint32_t value_4 = value_2 & value_3;
    memory->write(memory->context, in->base.base.registers.a1 + 0x0u, 2u, value_4 & 0xffffu);
    memory->write(memory->context, in->base.base.registers.a1 + 0x4u, 4u, in->floating.fpr[12]);
    memory->write(memory->context, in->base.base.registers.a1 + 0xcu, 4u, in->floating.fpr[13]);
    uint32_t value_8 = in->floating.fpr[15];
    memory->write(memory->context, in->base.base.registers.a1 + 0x10u, 4u, in->floating.fpr[14]);
    uint32_t value_10 = in->floating.fpr[16];
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    uint32_t value_13 = in->floating.fpr[17];
    const uint32_t arguments_11[4] = { in->base.base.registers.a0, in->base.base.registers.a1, value_4, value_3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_8, value_10, value_13, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x0880dca0u, 0x0880dc30u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    (void)memory->read(memory->context, sp + 32u, 4u);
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
    in->floating.fpr[12] = floating_out_11.fpr[12];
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

uint32_t mhx_08819a10(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x2u;
    uint32_t value_5 = 0u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_5);
    uint32_t value_8 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_11 = 0u | 0x1u;
    const uint32_t arguments_9[4] = { value_8, value_11, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_5, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08819aacu, 0x08819a3cu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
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

uint32_t mhx_0880dbc0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = ((memory->read(memory->context, in->base.base.registers.a1 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_3 = 0u - 7u;
    memory->write(memory->context, in->base.base.registers.a1 + 0x4u, 4u, in->floating.fpr[12]);
    uint32_t value_5 = value_2 & value_3;
    uint32_t value_6 = in->floating.fpr[13];
    uint32_t value_7 = value_5 | 0x2u;
    uint32_t value_8 = in->floating.fpr[14];
    memory->write(memory->context, in->base.base.registers.a1 + 0x0u, 2u, value_7 & 0xffffu);
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    uint32_t value_12 = in->floating.fpr[15];
    const uint32_t arguments_10[4] = { in->base.base.registers.a0, in->base.base.registers.a1, value_7, value_3 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_6, value_8, value_12, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880dca0u, 0x0880dbf0u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    (void)memory->read(memory->context, sp + 32u, 4u);
    in->floating.fpr[0] = floating_out_10.fpr[0];
    in->floating.fpr[1] = floating_out_10.fpr[1];
    in->floating.fpr[2] = floating_out_10.fpr[2];
    in->floating.fpr[3] = floating_out_10.fpr[3];
    in->floating.fpr[4] = floating_out_10.fpr[4];
    in->floating.fpr[5] = floating_out_10.fpr[5];
    in->floating.fpr[6] = floating_out_10.fpr[6];
    in->floating.fpr[7] = floating_out_10.fpr[7];
    in->floating.fpr[8] = floating_out_10.fpr[8];
    in->floating.fpr[9] = floating_out_10.fpr[9];
    in->floating.fpr[10] = floating_out_10.fpr[10];
    in->floating.fpr[11] = floating_out_10.fpr[11];
    in->floating.fpr[12] = floating_out_10.fpr[12];
    in->floating.fpr[13] = floating_out_10.fpr[13];
    in->floating.fpr[14] = floating_out_10.fpr[14];
    in->floating.fpr[15] = floating_out_10.fpr[15];
    in->floating.fpr[16] = floating_out_10.fpr[16];
    in->floating.fpr[17] = floating_out_10.fpr[17];
    in->floating.fpr[18] = floating_out_10.fpr[18];
    in->floating.fpr[19] = floating_out_10.fpr[19];
    in->floating.condition = floating_out_10.condition;
    return returned_10.v0;
}

uint32_t mhx_088e7bcc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0xbe190000u;
    uint32_t value_3 = value_2 | 0x999au;
    memory->write(memory->context, in->base.base.registers.a0 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_5 = value_3;
    memory->write(memory->context, in->base.base.registers.a0 + 0x54u, 4u, value_5);
    uint32_t value_7 = 0u | 0u;
    uint32_t value_8 = 0u | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    uint32_t value_11 = 0u | 0u;
    const uint32_t arguments_9[4] = { in->base.base.registers.a0, value_7, value_8, value_11 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_5, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x0880701cu, 0x088e7bf8u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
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

uint32_t mhx_0880da5c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = ((memory->read(memory->context, in->base.base.registers.a1 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, in->base.base.registers.a1 + 0x8u, 4u, in->floating.fpr[12]);
    uint32_t value_4 = in->floating.fpr[13];
    uint32_t value_5 = value_2 | 0x2u;
    uint32_t value_6 = in->floating.fpr[14];
    memory->write(memory->context, in->base.base.registers.a1 + 0x0u, 2u, value_5 & 0xffffu);
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    uint32_t value_10 = in->floating.fpr[15];
    const uint32_t arguments_8[4] = { in->base.base.registers.a0, in->base.base.registers.a1, value_5, in->base.base.registers.a3 };
    mhx_call_registers returned_8;
    const mhx_floating_registers floating_in_8 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_4, value_6, value_10, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x0880daecu, 0x0880da84u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    (void)memory->read(memory->context, sp + 32u, 4u);
    in->floating.fpr[0] = floating_out_8.fpr[0];
    in->floating.fpr[1] = floating_out_8.fpr[1];
    in->floating.fpr[2] = floating_out_8.fpr[2];
    in->floating.fpr[3] = floating_out_8.fpr[3];
    in->floating.fpr[4] = floating_out_8.fpr[4];
    in->floating.fpr[5] = floating_out_8.fpr[5];
    in->floating.fpr[6] = floating_out_8.fpr[6];
    in->floating.fpr[7] = floating_out_8.fpr[7];
    in->floating.fpr[8] = floating_out_8.fpr[8];
    in->floating.fpr[9] = floating_out_8.fpr[9];
    in->floating.fpr[10] = floating_out_8.fpr[10];
    in->floating.fpr[11] = floating_out_8.fpr[11];
    in->floating.fpr[12] = floating_out_8.fpr[12];
    in->floating.fpr[13] = floating_out_8.fpr[13];
    in->floating.fpr[14] = floating_out_8.fpr[14];
    in->floating.fpr[15] = floating_out_8.fpr[15];
    in->floating.fpr[16] = floating_out_8.fpr[16];
    in->floating.fpr[17] = floating_out_8.fpr[17];
    in->floating.fpr[18] = floating_out_8.fpr[18];
    in->floating.fpr[19] = floating_out_8.fpr[19];
    in->floating.condition = floating_out_8.condition;
    return returned_8.v0;
}

uint32_t mhx_0892b708(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0x2cu, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a0 + 0x30u, 4u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x120u, 4u, value_2);
    uint32_t value_5 = memory->read(memory->context, in->base.base.registers.a0 + 0x34u, 4u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x124u, 4u, value_3);
    memory->write(memory->context, in->base.base.registers.a0 + 0x128u, 4u, value_5);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    uint32_t value_10 = in->base.base.registers.a0 + (240u);
    const uint32_t arguments_8[4] = { in->base.base.registers.a0, value_10, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_8;
    const mhx_floating_registers floating_in_8 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_5, value_3, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x0880bb5cu, 0x0892b730u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_8.fpr[0];
    in->floating.fpr[1] = floating_out_8.fpr[1];
    in->floating.fpr[2] = floating_out_8.fpr[2];
    in->floating.fpr[3] = floating_out_8.fpr[3];
    in->floating.fpr[4] = floating_out_8.fpr[4];
    in->floating.fpr[5] = floating_out_8.fpr[5];
    in->floating.fpr[6] = floating_out_8.fpr[6];
    in->floating.fpr[7] = floating_out_8.fpr[7];
    in->floating.fpr[8] = floating_out_8.fpr[8];
    in->floating.fpr[9] = floating_out_8.fpr[9];
    in->floating.fpr[10] = floating_out_8.fpr[10];
    in->floating.fpr[11] = floating_out_8.fpr[11];
    in->floating.fpr[12] = floating_out_8.fpr[12];
    in->floating.fpr[13] = floating_out_8.fpr[13];
    in->floating.fpr[14] = floating_out_8.fpr[14];
    in->floating.fpr[15] = floating_out_8.fpr[15];
    in->floating.fpr[16] = floating_out_8.fpr[16];
    in->floating.fpr[17] = floating_out_8.fpr[17];
    in->floating.fpr[18] = floating_out_8.fpr[18];
    in->floating.fpr[19] = floating_out_8.fpr[19];
    in->floating.condition = floating_out_8.condition;
    return returned_8.v0;
}

uint32_t mhx_08819a50(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0u | 0x3u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x25u, 1u, value_2 & 0xffu);
    uint32_t value_4 = 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x10u, 4u, value_4);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    uint32_t value_9 = 0u | 0u;
    const uint32_t arguments_7[4] = { in->base.base.registers.a0, value_9, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_7;
    const mhx_floating_registers floating_in_7 = {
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
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08819aacu, 0x08819a74u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    (void)memory->read(memory->context, sp + 16u, 4u);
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
    in->floating.fpr[12] = floating_out_7.fpr[12];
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

uint32_t mhx_0883dafc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a0 + 0x2cu, 4u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x27u, 1u, value_2 & 0xffu);
    uint32_t value_5 = 0u | 0x4000u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x3f4u, 4u, value_3);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    memory->write(memory->context, in->base.base.registers.a0 + 0x3f8u, 2u, value_5 & 0xffffu);
    const uint32_t arguments_7[4] = { in->base.base.registers.a0, value_5, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_7;
    const mhx_floating_registers floating_in_7 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_3, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x0883db2cu, 0x0883db20u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    (void)memory->read(memory->context, sp + 16u, 4u);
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
    in->floating.fpr[12] = floating_out_7.fpr[12];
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

uint32_t mhx_0880dafc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, in->base.base.registers.a1 + 0x2cu, 4u, in->floating.fpr[12]);
    memory->write(memory->context, in->base.base.registers.a1 + 0x30u, 4u, in->floating.fpr[13]);
    memory->write(memory->context, in->base.base.registers.a1 + 0x34u, 4u, in->floating.fpr[14]);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    memory->write(memory->context, in->base.base.registers.a1 + 0x38u, 2u, in->base.base.registers.a2 & 0xffffu);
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
    environment->call(memory->context, 0x0880db40u, 0x0880db18u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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

uint32_t mhx_0880dcb0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, in->base.base.registers.a1 + 0x28u, 4u, in->floating.fpr[12]);
    memory->write(memory->context, in->base.base.registers.a1 + 0x2cu, 4u, in->floating.fpr[13]);
    memory->write(memory->context, in->base.base.registers.a1 + 0x30u, 4u, in->floating.fpr[14]);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    memory->write(memory->context, in->base.base.registers.a1 + 0x34u, 2u, in->base.base.registers.a2 & 0xffffu);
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
    environment->call(memory->context, 0x0880dcf4u, 0x0880dcccu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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

uint32_t mhx_0887fcc0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = value_4 | 0x1u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u | 0x29u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_8 & 0xffu);
    uint32_t value_11 = 0x3f800000u;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    uint32_t value_13 = value_11;
    uint32_t value_14 = 0x41b40000u;
    uint32_t value_15 = value_14;
    uint32_t value_16 = 0u | 0x2u;
    uint32_t value_17 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = 0x40400000u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_16 & 0xffu);
    uint32_t value_20 = value_18;
    uint32_t value_21 = 0u;
    uint32_t value_22 = value_17 | 0x4u;
    uint32_t value_23 = 0xc0a00000u;
    uint32_t value_24 = value_21;
    uint32_t value_25 = value_21;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_22 & 0xffffu);
    uint32_t value_27 = value_13;
    uint32_t value_28 = value_3 + (332u);
    uint32_t value_29 = value_23;
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 60u, 4u, in->base.base.ra);
    uint32_t value_33 = value_3 | 0u;
    const uint32_t arguments_31[4] = { value_33, value_28, value_23, in->base.base.registers.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_15, value_20, value_29, value_21,
            value_24, value_25, value_27, in->floating.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0880da90u, 0x0887fd44u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_35 = 0u - 2u;
    uint32_t value_36 = value_34 & value_35;
    uint32_t value_37 = 0u | 0xffu;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_36 & 0xffffu);
    uint32_t value_39 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_37 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_39 & 0xffu);
    uint32_t value_42 = 0u | 0x15u;
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_42 & 0xffu);
    uint32_t value_46 = value_3 | 0u;
    const uint32_t arguments_44[4] = { value_46, value_37, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_44;
    const mhx_floating_registers floating_in_44 = {
        {
            floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
            floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
            floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
            floating_out_31.fpr[12], floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
            floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x08806918u, 0x0887fd78u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    uint32_t value_47 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_39 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_39 & 0xffu);
    uint32_t value_50 = 0u | 0x4000u;
    int take_branch_50 = value_47 != value_50;
    memory->write(memory->context, value_3 + 0x62u, 2u, value_47 & 0xffffu);
    if (take_branch_50) {
        memory->write(memory->context, value_3 + 0x44u, 4u, value_13);
        uint32_t value_58 = 0xbe190000u;
        uint32_t value_59 = value_58 | 0x999au;
        memory->write(memory->context, value_3 + 0x48u, 4u, value_13);
        uint32_t value_61 = value_59;
        memory->write(memory->context, value_3 + 0x54u, 4u, value_61);
        uint32_t value_63 = memory->read(memory->context, sp + 0x30u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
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
        in->floating.fpr[12] = value_61;
        in->floating.fpr[13] = floating_out_44.fpr[13];
        in->floating.fpr[14] = floating_out_44.fpr[14];
        in->floating.fpr[15] = floating_out_44.fpr[15];
        in->floating.fpr[16] = floating_out_44.fpr[16];
        in->floating.fpr[17] = floating_out_44.fpr[17];
        in->floating.fpr[18] = floating_out_44.fpr[18];
        in->floating.fpr[19] = floating_out_44.fpr[19];
        in->floating.fpr[20] = value_63;
        in->floating.condition = floating_out_44.condition;
        return returned_44.v0;
    }
    uint32_t value_53 = 0xbf800000u;
    uint32_t value_54 = value_53;
    memory->write(memory->context, value_3 + 0x44u, 4u, value_54);
    uint32_t value_58 = 0xbe190000u;
    uint32_t value_59 = value_58 | 0x999au;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_13);
    uint32_t value_61 = value_59;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_61);
    uint32_t value_63 = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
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
    in->floating.fpr[12] = value_61;
    in->floating.fpr[13] = floating_out_44.fpr[13];
    in->floating.fpr[14] = floating_out_44.fpr[14];
    in->floating.fpr[15] = floating_out_44.fpr[15];
    in->floating.fpr[16] = floating_out_44.fpr[16];
    in->floating.fpr[17] = floating_out_44.fpr[17];
    in->floating.fpr[18] = floating_out_44.fpr[18];
    in->floating.fpr[19] = floating_out_44.fpr[19];
    in->floating.fpr[20] = value_63;
    in->floating.condition = floating_out_44.condition;
    return returned_44.v0;
}

uint32_t mhx_08886278(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    uint32_t value_6 = memory->read(memory->context, value_3 + 0x78u, 4u);
    uint32_t value_7 = memory->read(memory->context, value_3 + 0x7cu, 4u);
    uint32_t value_8 = memory->read(memory->context, value_3 + 0x80u, 4u);
    uint32_t value_9 = value_4 | 0x1u;
    uint32_t value_10 = value_3 + (708u);
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    int take_branch_11 = value_5 == 0u;
    uint32_t value_13 = memory->read(memory->context, value_3 + 0x84u, 4u);
    if (take_branch_11) {
        uint32_t value_31 = value_13;
        uint32_t value_32 = value_10 | 0u;
        uint32_t value_33 = value_8;
        uint32_t value_34 = value_3 | 0u;
        uint32_t value_35 = value_6;
        uint32_t value_36 = memory->read(memory->context, value_3 + 0x88u, 4u);
        uint32_t value_37 = value_7;
        uint32_t value_38 = memory->read(memory->context, value_3 + 0x8cu, 4u);
        memory->write(memory->context, value_3 + 0x2c4u, 2u, value_9 & 0xffffu);
        uint32_t value_41 = value_32 | 0u;
        const uint32_t arguments_39[4] = { value_34, value_41, value_32, in->base.base.registers.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_35, value_36, value_38, value_37,
                value_33, value_31, in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x0880dbfcu, 0x0888631cu, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = (memory->read(memory->context, value_3 + (144u), 2u) & 0xffffu);
        uint32_t value_43 = (memory->read(memory->context, value_3 + (148u), 1u) & 0xffu);
        uint32_t value_44 = memory->read(memory->context, value_3 + (112u), 4u);
        uint32_t value_45 = (memory->read(memory->context, value_3 + (146u), 2u) & 0xffffu);
        uint32_t value_46 = (memory->read(memory->context, value_3 + (149u), 1u) & 0xffu);
        uint32_t value_47 = value_44 + (44u);
        memory->write(memory->context, value_3 + 0x314u, 2u, value_42 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31du, 1u, value_43 & 0xffu);
        memory->write(memory->context, value_3 + 0x316u, 2u, value_45 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_46 & 0xffu);
        uint32_t value_52 = memory->read(memory->context, value_47 + 0x0u, 4u);
        uint32_t value_53 = memory->read(memory->context, value_47 + 0x4u, 4u);
        uint32_t value_54 = value_3 + (44u);
        uint32_t value_55 = value_52;
        uint32_t value_56 = memory->read(memory->context, value_47 + 0x8u, 4u);
        uint32_t value_57 = value_53;
        memory->write(memory->context, value_54 + 0x0u, 4u, value_55);
        uint32_t value_59 = value_56;
        memory->write(memory->context, value_54 + 0x4u, 4u, value_57);
        memory->write(memory->context, value_54 + 0x8u, 4u, value_59);
        uint32_t value_62 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_62 & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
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
        in->floating.fpr[12] = value_52;
        in->floating.fpr[13] = value_53;
        in->floating.fpr[14] = value_56;
        in->floating.fpr[15] = floating_out_39.fpr[15];
        in->floating.fpr[16] = floating_out_39.fpr[16];
        in->floating.fpr[17] = floating_out_39.fpr[17];
        in->floating.fpr[18] = floating_out_39.fpr[18];
        in->floating.fpr[19] = floating_out_39.fpr[19];
        in->floating.condition = floating_out_39.condition;
        return returned_39.v0;
    }
    uint32_t value_14 = value_8;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_9 & 0xffffu);
    uint32_t value_16 = value_13;
    uint32_t value_17 = value_10 | 0u;
    uint32_t value_18 = value_6;
    uint32_t value_19 = value_3 | 0u;
    uint32_t value_20 = value_7;
    uint32_t value_21 = value_14;
    uint32_t value_23 = value_16;
    const uint32_t arguments_21[4] = { value_19, value_17, value_5, in->base.base.registers.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_18, value_20, value_21, value_23,
            value_14, value_16, in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x0880dbc0u, 0x088862d4u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = (memory->read(memory->context, value_3 + (144u), 2u) & 0xffffu);
    uint32_t value_25 = (memory->read(memory->context, value_3 + (148u), 1u) & 0xffu);
    uint32_t value_26 = memory->read(memory->context, value_3 + (112u), 4u);
    uint32_t value_27 = (memory->read(memory->context, value_3 + (146u), 2u) & 0xffffu);
    uint32_t value_28 = (memory->read(memory->context, value_3 + (149u), 1u) & 0xffu);
    uint32_t value_30 = value_26 + (44u);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_24 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_25 & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, value_27 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_28 & 0xffu);
    uint32_t value_52 = memory->read(memory->context, value_30 + 0x0u, 4u);
    uint32_t value_53 = memory->read(memory->context, value_30 + 0x4u, 4u);
    uint32_t value_54 = value_3 + (44u);
    uint32_t value_55 = value_52;
    uint32_t value_56 = memory->read(memory->context, value_30 + 0x8u, 4u);
    uint32_t value_57 = value_53;
    memory->write(memory->context, value_54 + 0x0u, 4u, value_55);
    uint32_t value_59 = value_56;
    memory->write(memory->context, value_54 + 0x4u, 4u, value_57);
    memory->write(memory->context, value_54 + 0x8u, 4u, value_59);
    uint32_t value_62 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_62 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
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
    in->floating.fpr[12] = value_52;
    in->floating.fpr[13] = value_53;
    in->floating.fpr[14] = value_56;
    in->floating.fpr[15] = floating_out_21.fpr[15];
    in->floating.fpr[16] = floating_out_21.fpr[16];
    in->floating.fpr[17] = floating_out_21.fpr[17];
    in->floating.fpr[18] = floating_out_21.fpr[18];
    in->floating.fpr[19] = floating_out_21.fpr[19];
    in->floating.condition = floating_out_21.condition;
    return returned_21.v0;
}

uint32_t mhx_0883d51c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_3 = 0u | 0x1u;
    uint32_t value_4 = (memory->read(memory->context, in->base.base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x39fu, 1u, value_3 & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_7 = value_4 != 0u;
    uint32_t value_9 = in->base.base.registers.a0 | 0u;
    if (take_branch_7) {
        uint32_t value_36 = memory->read(memory->context, value_9 + 0x30u, 4u);
        uint32_t value_37 = memory->read(memory->context, value_9 + 0x48u, 4u);
        uint32_t value_38 = memory->read(memory->context, value_9 + 0x38cu, 4u);
        uint32_t value_39 = mhx_bits32(mhx_float32(value_36) + mhx_float32(value_37));
        uint32_t value_40 = mhx_float32(value_39) <= mhx_float32(value_38);
        int take_branch_41 = value_40 != 0u;
        if (take_branch_41) {
            uint32_t value_43 = (memory->read(memory->context, value_9 + (219u), 1u) & 0xffu);
            int take_branch_47 = value_43 == 0u;
            if (take_branch_47) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
                in->floating.fpr[12] = value_38;
                in->floating.fpr[13] = value_39;
                in->floating.fpr[14] = value_37;
                in->floating.condition = value_40;
                return in->base.base.registers.v0;
            }
            uint32_t value_50 = ((memory->read(memory->context, value_9 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_51 = 0u - 5u;
            uint32_t value_52 = value_50 & value_51;
            memory->write(memory->context, value_9 + 0x25u, 1u, value_3 & 0xffu);
            memory->write(memory->context, value_9 + 0x14cu, 2u, value_52 & 0xffffu);
            memory->write(memory->context, value_9 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_9 + 0x3d4u, 1u, value_3 & 0xffu);
            uint32_t value_57 = ((memory->read(memory->context, value_9 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_58 = value_57 | 0x1u;
            memory->write(memory->context, value_9 + 0x14cu, 2u, value_58 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            in->floating.fpr[12] = value_38;
            in->floating.fpr[13] = value_39;
            in->floating.fpr[14] = value_37;
            in->floating.condition = value_40;
            return in->base.base.registers.v0;
        }
        uint32_t value_44 = 0u;
        memory->write(memory->context, value_9 + 0x30u, 4u, value_38);
        memory->write(memory->context, value_9 + 0x48u, 4u, value_44);
        uint32_t value_47 = (memory->read(memory->context, value_9 + (219u), 1u) & 0xffu);
        int take_branch_47 = value_47 == 0u;
        if (take_branch_47) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            in->floating.fpr[12] = value_38;
            in->floating.fpr[13] = value_44;
            in->floating.fpr[14] = value_37;
            in->floating.condition = value_40;
            return in->base.base.registers.v0;
        }
        uint32_t value_50 = ((memory->read(memory->context, value_9 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_51 = 0u - 5u;
        uint32_t value_52 = value_50 & value_51;
        memory->write(memory->context, value_9 + 0x25u, 1u, value_3 & 0xffu);
        memory->write(memory->context, value_9 + 0x14cu, 2u, value_52 & 0xffffu);
        memory->write(memory->context, value_9 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_9 + 0x3d4u, 1u, value_3 & 0xffu);
        uint32_t value_57 = ((memory->read(memory->context, value_9 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_58 = value_57 | 0x1u;
        memory->write(memory->context, value_9 + 0x14cu, 2u, value_58 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        in->floating.fpr[12] = value_38;
        in->floating.fpr[13] = value_44;
        in->floating.fpr[14] = value_37;
        in->floating.condition = value_40;
        return in->base.base.registers.v0;
    }
    uint32_t value_10 = ((memory->read(memory->context, value_9 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_9 + 0x26u, 1u, value_3 & 0xffu);
    uint32_t value_12 = value_10 | 0x4u;
    uint32_t value_13 = 0u;
    memory->write(memory->context, value_9 + 0x14cu, 2u, value_12 & 0xffffu);
    uint32_t value_15 = ((memory->read(memory->context, value_9 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = 0u - 2u;
    uint32_t value_17 = value_15 & value_16;
    memory->write(memory->context, value_9 + 0x14cu, 2u, value_17 & 0xffffu);
    uint32_t value_19 = 0x3f4c0000u;
    uint32_t value_20 = value_19 | 0xcccdu;
    memory->write(memory->context, value_9 + 0x44u, 4u, value_13);
    uint32_t value_22 = value_20;
    memory->write(memory->context, value_9 + 0x48u, 4u, value_22);
    uint32_t value_24 = (memory->read(memory->context, value_9 + (102u), 2u) & 0xffffu);
    uint32_t value_25 = 0u | 0x4000u;
    int take_branch_25 = value_24 != value_25;
    memory->write(memory->context, value_9 + 0x54u, 4u, value_13);
    if (take_branch_25) {
        uint32_t value_33 = value_9 | 0u;
        uint32_t value_35 = 0u | 0x11u;
        const uint32_t arguments_33[4] = { value_33, value_35, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_33;
        const mhx_floating_registers floating_in_33 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_13, value_22, in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_33;
        environment->call(memory->context, 0x0883fa20u, 0x0883d5a8u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
        uint32_t value_36 = memory->read(memory->context, value_9 + 0x30u, 4u);
        uint32_t value_37 = memory->read(memory->context, value_9 + 0x48u, 4u);
        uint32_t value_38 = memory->read(memory->context, value_9 + 0x38cu, 4u);
        uint32_t value_39 = mhx_bits32(mhx_float32(value_36) + mhx_float32(value_37));
        uint32_t value_40 = mhx_float32(value_39) <= mhx_float32(value_38);
        int take_branch_41 = value_40 != 0u;
        if (take_branch_41) {
            uint32_t value_43 = (memory->read(memory->context, value_9 + (219u), 1u) & 0xffu);
            int take_branch_47 = value_43 == 0u;
            if (take_branch_47) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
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
                in->floating.fpr[12] = value_38;
                in->floating.fpr[13] = value_39;
                in->floating.fpr[14] = value_37;
                in->floating.fpr[15] = floating_out_33.fpr[15];
                in->floating.fpr[16] = floating_out_33.fpr[16];
                in->floating.fpr[17] = floating_out_33.fpr[17];
                in->floating.fpr[18] = floating_out_33.fpr[18];
                in->floating.fpr[19] = floating_out_33.fpr[19];
                in->floating.condition = value_40;
                return returned_33.v0;
            }
            uint32_t value_50 = ((memory->read(memory->context, value_9 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_51 = 0u - 5u;
            uint32_t value_52 = value_50 & value_51;
            memory->write(memory->context, value_9 + 0x25u, 1u, value_3 & 0xffu);
            memory->write(memory->context, value_9 + 0x14cu, 2u, value_52 & 0xffffu);
            memory->write(memory->context, value_9 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_9 + 0x3d4u, 1u, value_3 & 0xffu);
            uint32_t value_57 = ((memory->read(memory->context, value_9 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_58 = value_57 | 0x1u;
            memory->write(memory->context, value_9 + 0x14cu, 2u, value_58 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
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
            in->floating.fpr[12] = value_38;
            in->floating.fpr[13] = value_39;
            in->floating.fpr[14] = value_37;
            in->floating.fpr[15] = floating_out_33.fpr[15];
            in->floating.fpr[16] = floating_out_33.fpr[16];
            in->floating.fpr[17] = floating_out_33.fpr[17];
            in->floating.fpr[18] = floating_out_33.fpr[18];
            in->floating.fpr[19] = floating_out_33.fpr[19];
            in->floating.condition = value_40;
            return returned_33.v0;
        }
        uint32_t value_44 = 0u;
        memory->write(memory->context, value_9 + 0x30u, 4u, value_38);
        memory->write(memory->context, value_9 + 0x48u, 4u, value_44);
        uint32_t value_47 = (memory->read(memory->context, value_9 + (219u), 1u) & 0xffu);
        int take_branch_47 = value_47 == 0u;
        if (take_branch_47) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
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
            in->floating.fpr[12] = value_38;
            in->floating.fpr[13] = value_44;
            in->floating.fpr[14] = value_37;
            in->floating.fpr[15] = floating_out_33.fpr[15];
            in->floating.fpr[16] = floating_out_33.fpr[16];
            in->floating.fpr[17] = floating_out_33.fpr[17];
            in->floating.fpr[18] = floating_out_33.fpr[18];
            in->floating.fpr[19] = floating_out_33.fpr[19];
            in->floating.condition = value_40;
            return returned_33.v0;
        }
        uint32_t value_50 = ((memory->read(memory->context, value_9 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_51 = 0u - 5u;
        uint32_t value_52 = value_50 & value_51;
        memory->write(memory->context, value_9 + 0x25u, 1u, value_3 & 0xffu);
        memory->write(memory->context, value_9 + 0x14cu, 2u, value_52 & 0xffffu);
        memory->write(memory->context, value_9 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_9 + 0x3d4u, 1u, value_3 & 0xffu);
        uint32_t value_57 = ((memory->read(memory->context, value_9 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_58 = value_57 | 0x1u;
        memory->write(memory->context, value_9 + 0x14cu, 2u, value_58 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_38;
        in->floating.fpr[13] = value_44;
        in->floating.fpr[14] = value_37;
        in->floating.fpr[15] = floating_out_33.fpr[15];
        in->floating.fpr[16] = floating_out_33.fpr[16];
        in->floating.fpr[17] = floating_out_33.fpr[17];
        in->floating.fpr[18] = floating_out_33.fpr[18];
        in->floating.fpr[19] = floating_out_33.fpr[19];
        in->floating.condition = value_40;
        return returned_33.v0;
    }
    uint32_t value_28 = value_9 | 0u;
    uint32_t value_30 = 0u | 0x10u;
    const uint32_t arguments_28[4] = { value_28, value_30, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_13, value_22, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0883fa20u, 0x0883d594u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_32 = memory->read(memory->context, value_9 + 0x30u, 4u);
    uint32_t value_37 = memory->read(memory->context, value_9 + 0x48u, 4u);
    uint32_t value_38 = memory->read(memory->context, value_9 + 0x38cu, 4u);
    uint32_t value_39 = mhx_bits32(mhx_float32(value_32) + mhx_float32(value_37));
    uint32_t value_40 = mhx_float32(value_39) <= mhx_float32(value_38);
    int take_branch_41 = value_40 != 0u;
    if (take_branch_41) {
        uint32_t value_43 = (memory->read(memory->context, value_9 + (219u), 1u) & 0xffu);
        int take_branch_47 = value_43 == 0u;
        if (take_branch_47) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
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
            in->floating.fpr[12] = value_38;
            in->floating.fpr[13] = value_39;
            in->floating.fpr[14] = value_37;
            in->floating.fpr[15] = floating_out_28.fpr[15];
            in->floating.fpr[16] = floating_out_28.fpr[16];
            in->floating.fpr[17] = floating_out_28.fpr[17];
            in->floating.fpr[18] = floating_out_28.fpr[18];
            in->floating.fpr[19] = floating_out_28.fpr[19];
            in->floating.condition = value_40;
            return returned_28.v0;
        }
        uint32_t value_50 = ((memory->read(memory->context, value_9 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_51 = 0u - 5u;
        uint32_t value_52 = value_50 & value_51;
        memory->write(memory->context, value_9 + 0x25u, 1u, value_3 & 0xffu);
        memory->write(memory->context, value_9 + 0x14cu, 2u, value_52 & 0xffffu);
        memory->write(memory->context, value_9 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_9 + 0x3d4u, 1u, value_3 & 0xffu);
        uint32_t value_57 = ((memory->read(memory->context, value_9 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_58 = value_57 | 0x1u;
        memory->write(memory->context, value_9 + 0x14cu, 2u, value_58 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_38;
        in->floating.fpr[13] = value_39;
        in->floating.fpr[14] = value_37;
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = value_40;
        return returned_28.v0;
    }
    uint32_t value_44 = 0u;
    memory->write(memory->context, value_9 + 0x30u, 4u, value_38);
    memory->write(memory->context, value_9 + 0x48u, 4u, value_44);
    uint32_t value_47 = (memory->read(memory->context, value_9 + (219u), 1u) & 0xffu);
    int take_branch_47 = value_47 == 0u;
    if (take_branch_47) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_38;
        in->floating.fpr[13] = value_44;
        in->floating.fpr[14] = value_37;
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = value_40;
        return returned_28.v0;
    }
    uint32_t value_50 = ((memory->read(memory->context, value_9 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_51 = 0u - 5u;
    uint32_t value_52 = value_50 & value_51;
    memory->write(memory->context, value_9 + 0x25u, 1u, value_3 & 0xffu);
    memory->write(memory->context, value_9 + 0x14cu, 2u, value_52 & 0xffffu);
    memory->write(memory->context, value_9 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_9 + 0x3d4u, 1u, value_3 & 0xffu);
    uint32_t value_57 = ((memory->read(memory->context, value_9 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_58 = value_57 | 0x1u;
    memory->write(memory->context, value_9 + 0x14cu, 2u, value_58 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[12] = value_38;
    in->floating.fpr[13] = value_44;
    in->floating.fpr[14] = value_37;
    in->floating.fpr[15] = floating_out_28.fpr[15];
    in->floating.fpr[16] = floating_out_28.fpr[16];
    in->floating.fpr[17] = floating_out_28.fpr[17];
    in->floating.fpr[18] = floating_out_28.fpr[18];
    in->floating.fpr[19] = floating_out_28.fpr[19];
    in->floating.condition = value_40;
    return returned_28.v0;
}

uint32_t mhx_0892836c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = 0x3f000000u;
    uint32_t value_3 = value_2;
    memory->write(memory->context, sp + 0x14u, 4u, in->floating.fpr[22]);
    uint32_t value_5 = mhx_bits32(mhx_float32(in->floating.fpr[12]) * mhx_float32(value_3));
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x18u, 4u, in->floating.fpr[24]);
    memory->write(memory->context, sp + 0x1cu, 4u, in->floating.fpr[26]);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_10 = in->floating.fpr[15];
    uint32_t value_11 = in->base.base.registers.a0 | 0u;
    uint32_t value_12 = in->floating.fpr[14];
    uint32_t value_13 = mhx_bits32(mhx_float32(in->floating.fpr[13]) * mhx_float32(value_3));
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[28]);
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_17 = value_5;
    const uint32_t arguments_15[4] = { in->base.base.registers.a0, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_17, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            value_3, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_10, in->floating.fpr[21], value_5, in->floating.fpr[23],
            value_12, in->floating.fpr[25], value_13, in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0898193cu, 0x089283b0u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_18 = value_5;
    uint32_t value_20 = floating_out_15.fpr[0];
    const uint32_t arguments_18[4] = { returned_15.a0, returned_15.a1, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
        {
            floating_out_15.fpr[0], floating_out_15.fpr[1], floating_out_15.fpr[2], floating_out_15.fpr[3],
            floating_out_15.fpr[4], floating_out_15.fpr[5], floating_out_15.fpr[6], floating_out_15.fpr[7],
            floating_out_15.fpr[8], floating_out_15.fpr[9], floating_out_15.fpr[10], floating_out_15.fpr[11],
            value_18, floating_out_15.fpr[13], floating_out_15.fpr[14], floating_out_15.fpr[15],
            floating_out_15.fpr[16], floating_out_15.fpr[17], floating_out_15.fpr[18], floating_out_15.fpr[19],
            value_10, in->floating.fpr[21], value_5, in->floating.fpr[23],
            value_12, in->floating.fpr[25], value_13, in->floating.fpr[27],
            value_20, in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_15.condition,
    };
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08981a70u, 0x089283bcu, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    uint32_t value_21 = mhx_bits32(mhx_float32(floating_out_18.fpr[0]) / mhx_float32(value_20));
    uint32_t value_22 = 0x3f800000u;
    uint32_t value_23 = value_22;
    uint32_t value_24 = mhx_bits32(mhx_float32(value_23) / mhx_float32(value_21));
    uint32_t value_25 = mhx_bits32(mhx_float32(value_13) * mhx_float32(value_21));
    uint32_t value_26 = mhx_bits32(mhx_float32(value_23) / mhx_float32(value_25));
    memory->write(memory->context, value_11 + 0x14u, 4u, value_24);
    uint32_t value_28 = mhx_bits32(mhx_float32(value_10) + mhx_float32(value_12));
    uint32_t value_29 = mhx_bits32(mhx_float32(value_12) - mhx_float32(value_10));
    uint32_t value_30 = mhx_bits32(mhx_float32(value_28) / mhx_float32(value_29));
    uint32_t value_31 = 0x40000000u;
    memory->write(memory->context, value_11 + 0x0u, 4u, value_26);
    uint32_t value_33 = mhx_bits32(mhx_float32(value_10) * mhx_float32(value_12));
    uint32_t value_34 = value_31;
    uint32_t value_35 = mhx_bits32(mhx_float32(value_33) * mhx_float32(value_34));
    uint32_t value_36 = mhx_bits32(mhx_float32(value_35) / mhx_float32(value_29));
    memory->write(memory->context, value_11 + 0x28u, 4u, value_30);
    uint32_t value_38 = 0u;
    memory->write(memory->context, value_11 + 0x4u, 4u, value_38);
    memory->write(memory->context, value_11 + 0x8u, 4u, value_38);
    memory->write(memory->context, value_11 + 0xcu, 4u, value_38);
    memory->write(memory->context, value_11 + 0x10u, 4u, value_38);
    memory->write(memory->context, value_11 + 0x18u, 4u, value_38);
    memory->write(memory->context, value_11 + 0x1cu, 4u, value_38);
    uint32_t value_45 = 0xbf800000u;
    memory->write(memory->context, value_11 + 0x20u, 4u, value_38);
    uint32_t value_47 = value_45;
    memory->write(memory->context, value_11 + 0x24u, 4u, value_38);
    memory->write(memory->context, value_11 + 0x2cu, 4u, value_47);
    memory->write(memory->context, value_11 + 0x30u, 4u, value_38);
    memory->write(memory->context, value_11 + 0x34u, 4u, value_38);
    memory->write(memory->context, value_11 + 0x38u, 4u, value_36);
    memory->write(memory->context, value_11 + 0x3cu, 4u, value_38);
    uint32_t value_54 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_55 = memory->read(memory->context, sp + 0x14u, 4u);
    uint32_t value_56 = memory->read(memory->context, sp + 0x18u, 4u);
    uint32_t value_57 = memory->read(memory->context, sp + 0x1cu, 4u);
    uint32_t value_58 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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
    in->floating.fpr[12] = value_36;
    in->floating.fpr[13] = value_38;
    in->floating.fpr[14] = value_47;
    in->floating.fpr[15] = value_29;
    in->floating.fpr[16] = value_33;
    in->floating.fpr[17] = floating_out_18.fpr[17];
    in->floating.fpr[18] = floating_out_18.fpr[18];
    in->floating.fpr[19] = floating_out_18.fpr[19];
    in->floating.fpr[20] = value_54;
    in->floating.fpr[22] = value_55;
    in->floating.fpr[24] = value_56;
    in->floating.fpr[26] = value_57;
    in->floating.fpr[28] = value_58;
    in->floating.condition = floating_out_18.condition;
    return returned_18.v0;
}

uint32_t mhx_08945794(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        environment->call(memory->context, 0x08946228u, 0x089457d0u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
        uint32_t value_16 = 0u;
        uint32_t value_17 = 0xc1480000u;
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
        uint32_t value_38 = 0x41200000u;
        uint32_t value_39 = value_37 | 0x1u;
        memory->write(memory->context, sp + 0x20u, 4u, value_34);
        uint32_t value_41 = mhx_bits32(mhx_float32(value_35) + mhx_float32(value_16));
        memory->write(memory->context, sp + 0x24u, 4u, value_36);
        memory->write(memory->context, value_3 + 0x324u, 2u, value_39 & 0xffffu);
        uint32_t value_44 = value_38;
        uint32_t value_45 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        memory->write(memory->context, sp + 0x28u, 4u, value_41);
        uint32_t value_47 = value_44;
        uint32_t value_48 = value_45 | 0x4u;
        memory->write(memory->context, value_3 + 0x324u, 2u, value_48 & 0xffffu);
        uint32_t value_50 = 0x41f00000u;
        uint32_t value_51 = value_3 + (804u);
        uint32_t value_52 = value_50;
        uint32_t value_53 = sp + (32u);
        uint32_t value_55 = value_3 | 0u;
        const uint32_t arguments_53[4] = { value_55, value_51, value_53, value_50 };
        mhx_call_registers returned_53;
        const mhx_floating_registers floating_in_53 = {
            {
                floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
                floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
                floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
                value_52, value_44, value_47, value_24,
                value_26, value_34, value_33, floating_out_13.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_13.condition,
        };
        mhx_floating_return floating_out_53;
        environment->call(memory->context, 0x0880b30cu, 0x08945870u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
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
        environment->call(memory->context, 0x08946228u, 0x089457d0u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
        uint32_t value_16 = 0u;
        uint32_t value_17 = 0xc1480000u;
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
        uint32_t value_38 = 0x41200000u;
        uint32_t value_39 = value_37 | 0x1u;
        memory->write(memory->context, sp + 0x20u, 4u, value_34);
        uint32_t value_41 = mhx_bits32(mhx_float32(value_35) + mhx_float32(value_16));
        memory->write(memory->context, sp + 0x24u, 4u, value_36);
        memory->write(memory->context, value_3 + 0x324u, 2u, value_39 & 0xffffu);
        uint32_t value_44 = value_38;
        uint32_t value_45 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        memory->write(memory->context, sp + 0x28u, 4u, value_41);
        uint32_t value_47 = value_44;
        uint32_t value_48 = value_45 | 0x4u;
        memory->write(memory->context, value_3 + 0x324u, 2u, value_48 & 0xffffu);
        uint32_t value_50 = 0x41f00000u;
        uint32_t value_51 = value_3 + (804u);
        uint32_t value_52 = value_50;
        uint32_t value_53 = sp + (32u);
        uint32_t value_55 = value_3 | 0u;
        const uint32_t arguments_53[4] = { value_55, value_51, value_53, value_50 };
        mhx_call_registers returned_53;
        const mhx_floating_registers floating_in_53 = {
            {
                floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
                floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
                floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
                value_52, value_44, value_47, value_24,
                value_26, value_34, value_33, floating_out_13.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_13.condition,
        };
        mhx_floating_return floating_out_53;
        environment->call(memory->context, 0x0880b30cu, 0x08945870u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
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
    environment->call(memory->context, 0x08946228u, 0x089457d0u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = 0u;
    uint32_t value_17 = 0xc1480000u;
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
    uint32_t value_38 = 0x41200000u;
    uint32_t value_39 = value_37 | 0x1u;
    memory->write(memory->context, sp + 0x20u, 4u, value_34);
    uint32_t value_41 = mhx_bits32(mhx_float32(value_35) + mhx_float32(value_16));
    memory->write(memory->context, sp + 0x24u, 4u, value_36);
    memory->write(memory->context, value_3 + 0x324u, 2u, value_39 & 0xffffu);
    uint32_t value_44 = value_38;
    uint32_t value_45 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x28u, 4u, value_41);
    uint32_t value_47 = value_44;
    uint32_t value_48 = value_45 | 0x4u;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_48 & 0xffffu);
    uint32_t value_50 = 0x41f00000u;
    uint32_t value_51 = value_3 + (804u);
    uint32_t value_52 = value_50;
    uint32_t value_53 = sp + (32u);
    uint32_t value_55 = value_3 | 0u;
    const uint32_t arguments_53[4] = { value_55, value_51, value_53, value_50 };
    mhx_call_registers returned_53;
    const mhx_floating_registers floating_in_53 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            value_52, value_44, value_47, value_24,
            value_26, value_34, value_33, floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x0880b30cu, 0x08945870u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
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

uint32_t mhx_0895cfac(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a2 | 0u;
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[12]);
    uint32_t value_5 = 0x3f800000u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[2]);
    uint32_t value_8 = 0u;
    uint32_t value_9 = in->base.base.registers.a1 | 0u;
    uint32_t value_10 = value_5;
    uint32_t value_11 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 0x14u, 4u, value_8);
    uint32_t value_13 = sp + (16u);
    uint32_t value_14 = sp + (20u);
    uint32_t value_15 = sp + (24u);
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x18u, 4u, value_10);
    const uint32_t arguments_16[4] = { value_13, value_14, value_15, in->base.base.registers.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_10, value_8, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x089a4c3cu, 0x0895cff4u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = memory->read(memory->context, value_11 + (20u), 4u);
    uint32_t value_20 = value_19;
    uint32_t value_21 = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, floating_out_16.fpr[0]);
    uint32_t value_23 = mhx_bits32((float)mhx_signed_word(value_20));
    int take_branch_23 = (value_19 ^ 0x80000000u) >= 0x80000000u;
    uint32_t value_25 = value_21;
    if (take_branch_23) {
        uint32_t value_29 = value_19;
        int take_branch_29 = (value_19 ^ 0x80000000u) >= 0x80000000u;
        uint32_t value_31 = mhx_bits32((float)mhx_signed_word(value_29));
        if (take_branch_29) {
            uint32_t value_35 = memory->read(memory->context, sp + 0x10u, 4u);
            uint32_t value_36 = mhx_bits32(mhx_float32(value_31) * mhx_float32(value_35));
            uint32_t value_37 = mhx_bits32(mhx_float32(value_23) - mhx_float32(value_36));
            uint32_t value_38 = mhx_float32(value_37) < mhx_float32(value_25);
            int take_branch_39 = value_38 == 0u;
            if (take_branch_39) {
                uint32_t value_41 = mhx_bits32(mhx_float32(value_37) - mhx_float32(value_25));
                uint32_t value_45 = 0x80000000u;
                uint32_t value_46 = (uint32_t)(int32_t)mhx_float32(value_41);
                uint32_t value_47 = value_46;
                uint32_t value_48 = value_47 + value_45;
                uint32_t value_49 = value_48 | 0u;
                uint32_t value_50 = value_11 | 0u;
                uint32_t value_51 = value_9 | 0u;
                uint32_t value_53 = value_3 | 0u;
                const uint32_t arguments_51[4] = { value_50, value_51, value_53, value_49 };
                mhx_call_registers returned_51;
                const mhx_floating_registers floating_in_51 = {
                    {
                        floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
                        floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
                        floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
                        value_46, value_37, value_36, value_35,
                        floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
                        in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                        in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                        in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                    },
                    value_38,
                };
                mhx_floating_return floating_out_51;
                environment->call(memory->context, 0x0895cf00u, 0x0895d080u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
                (void)memory->read(memory->context, sp + 28u, 4u);
                (void)memory->read(memory->context, sp + 32u, 4u);
                (void)memory->read(memory->context, sp + 36u, 4u);
                (void)memory->read(memory->context, sp + 40u, 4u);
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
            uint32_t value_42 = (uint32_t)(int32_t)mhx_float32(value_37);
            uint32_t value_44 = value_42;
            uint32_t value_49 = value_44 | 0u;
            uint32_t value_50 = value_11 | 0u;
            uint32_t value_51 = value_9 | 0u;
            uint32_t value_53 = value_3 | 0u;
            const uint32_t arguments_51[4] = { value_50, value_51, value_53, value_49 };
            mhx_call_registers returned_51;
            const mhx_floating_registers floating_in_51 = {
                {
                    floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
                    floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
                    floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
                    value_42, value_37, value_36, value_35,
                    floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                value_38,
            };
            mhx_floating_return floating_out_51;
            environment->call(memory->context, 0x0895cf00u, 0x0895d080u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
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
        uint32_t value_32 = 0x4f800000u;
        uint32_t value_33 = value_32;
        uint32_t value_34 = mhx_bits32(mhx_float32(value_31) + mhx_float32(value_33));
        uint32_t value_35 = memory->read(memory->context, sp + 0x10u, 4u);
        uint32_t value_36 = mhx_bits32(mhx_float32(value_34) * mhx_float32(value_35));
        uint32_t value_37 = mhx_bits32(mhx_float32(value_23) - mhx_float32(value_36));
        uint32_t value_38 = mhx_float32(value_37) < mhx_float32(value_25);
        int take_branch_39 = value_38 == 0u;
        if (take_branch_39) {
            uint32_t value_41 = mhx_bits32(mhx_float32(value_37) - mhx_float32(value_25));
            uint32_t value_45 = 0x80000000u;
            uint32_t value_46 = (uint32_t)(int32_t)mhx_float32(value_41);
            uint32_t value_47 = value_46;
            uint32_t value_48 = value_47 + value_45;
            uint32_t value_49 = value_48 | 0u;
            uint32_t value_50 = value_11 | 0u;
            uint32_t value_51 = value_9 | 0u;
            uint32_t value_53 = value_3 | 0u;
            const uint32_t arguments_51[4] = { value_50, value_51, value_53, value_49 };
            mhx_call_registers returned_51;
            const mhx_floating_registers floating_in_51 = {
                {
                    floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
                    floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
                    floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
                    value_46, value_37, value_36, value_35,
                    floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                value_38,
            };
            mhx_floating_return floating_out_51;
            environment->call(memory->context, 0x0895cf00u, 0x0895d080u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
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
        uint32_t value_42 = (uint32_t)(int32_t)mhx_float32(value_37);
        uint32_t value_44 = value_42;
        uint32_t value_49 = value_44 | 0u;
        uint32_t value_50 = value_11 | 0u;
        uint32_t value_51 = value_9 | 0u;
        uint32_t value_53 = value_3 | 0u;
        const uint32_t arguments_51[4] = { value_50, value_51, value_53, value_49 };
        mhx_call_registers returned_51;
        const mhx_floating_registers floating_in_51 = {
            {
                floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
                floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
                floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
                value_42, value_37, value_36, value_35,
                floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_38,
        };
        mhx_floating_return floating_out_51;
        environment->call(memory->context, 0x0895cf00u, 0x0895d080u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
    uint32_t value_26 = 0x4f800000u;
    uint32_t value_27 = value_26;
    uint32_t value_28 = mhx_bits32(mhx_float32(value_23) + mhx_float32(value_27));
    uint32_t value_29 = value_19;
    int take_branch_29 = (value_19 ^ 0x80000000u) >= 0x80000000u;
    uint32_t value_31 = mhx_bits32((float)mhx_signed_word(value_29));
    if (take_branch_29) {
        uint32_t value_35 = memory->read(memory->context, sp + 0x10u, 4u);
        uint32_t value_36 = mhx_bits32(mhx_float32(value_31) * mhx_float32(value_35));
        uint32_t value_37 = mhx_bits32(mhx_float32(value_28) - mhx_float32(value_36));
        uint32_t value_38 = mhx_float32(value_37) < mhx_float32(value_25);
        int take_branch_39 = value_38 == 0u;
        if (take_branch_39) {
            uint32_t value_41 = mhx_bits32(mhx_float32(value_37) - mhx_float32(value_25));
            uint32_t value_45 = 0x80000000u;
            uint32_t value_46 = (uint32_t)(int32_t)mhx_float32(value_41);
            uint32_t value_47 = value_46;
            uint32_t value_48 = value_47 + value_45;
            uint32_t value_49 = value_48 | 0u;
            uint32_t value_50 = value_11 | 0u;
            uint32_t value_51 = value_9 | 0u;
            uint32_t value_53 = value_3 | 0u;
            const uint32_t arguments_51[4] = { value_50, value_51, value_53, value_49 };
            mhx_call_registers returned_51;
            const mhx_floating_registers floating_in_51 = {
                {
                    floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
                    floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
                    floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
                    value_46, value_37, value_36, value_35,
                    floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                value_38,
            };
            mhx_floating_return floating_out_51;
            environment->call(memory->context, 0x0895cf00u, 0x0895d080u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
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
        uint32_t value_42 = (uint32_t)(int32_t)mhx_float32(value_37);
        uint32_t value_44 = value_42;
        uint32_t value_49 = value_44 | 0u;
        uint32_t value_50 = value_11 | 0u;
        uint32_t value_51 = value_9 | 0u;
        uint32_t value_53 = value_3 | 0u;
        const uint32_t arguments_51[4] = { value_50, value_51, value_53, value_49 };
        mhx_call_registers returned_51;
        const mhx_floating_registers floating_in_51 = {
            {
                floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
                floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
                floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
                value_42, value_37, value_36, value_35,
                floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_38,
        };
        mhx_floating_return floating_out_51;
        environment->call(memory->context, 0x0895cf00u, 0x0895d080u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
    uint32_t value_32 = 0x4f800000u;
    uint32_t value_33 = value_32;
    uint32_t value_34 = mhx_bits32(mhx_float32(value_31) + mhx_float32(value_33));
    uint32_t value_35 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_36 = mhx_bits32(mhx_float32(value_34) * mhx_float32(value_35));
    uint32_t value_37 = mhx_bits32(mhx_float32(value_28) - mhx_float32(value_36));
    uint32_t value_38 = mhx_float32(value_37) < mhx_float32(value_25);
    int take_branch_39 = value_38 == 0u;
    if (take_branch_39) {
        uint32_t value_41 = mhx_bits32(mhx_float32(value_37) - mhx_float32(value_25));
        uint32_t value_45 = 0x80000000u;
        uint32_t value_46 = (uint32_t)(int32_t)mhx_float32(value_41);
        uint32_t value_47 = value_46;
        uint32_t value_48 = value_47 + value_45;
        uint32_t value_49 = value_48 | 0u;
        uint32_t value_50 = value_11 | 0u;
        uint32_t value_51 = value_9 | 0u;
        uint32_t value_53 = value_3 | 0u;
        const uint32_t arguments_51[4] = { value_50, value_51, value_53, value_49 };
        mhx_call_registers returned_51;
        const mhx_floating_registers floating_in_51 = {
            {
                floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
                floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
                floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
                value_46, value_37, value_36, value_35,
                floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_38,
        };
        mhx_floating_return floating_out_51;
        environment->call(memory->context, 0x0895cf00u, 0x0895d080u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
    uint32_t value_42 = (uint32_t)(int32_t)mhx_float32(value_37);
    uint32_t value_44 = value_42;
    uint32_t value_49 = value_44 | 0u;
    uint32_t value_50 = value_11 | 0u;
    uint32_t value_51 = value_9 | 0u;
    uint32_t value_53 = value_3 | 0u;
    const uint32_t arguments_51[4] = { value_50, value_51, value_53, value_49 };
    mhx_call_registers returned_51;
    const mhx_floating_registers floating_in_51 = {
        {
            floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
            floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
            floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
            value_42, value_37, value_36, value_35,
            floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_38,
    };
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x0895cf00u, 0x0895d080u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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

uint32_t mhx_0885d3cc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 64u, 4u, in->base.base.ra);
    int take_branch_5 = value_4 != 0u;
    uint32_t value_7 = 0u | 0x1u;
    if (take_branch_5) {
        uint32_t value_25 = value_3 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_7, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x08804000u, 0x0885d430u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_27 = memory->read(memory->context, value_3 + 0x38u, 4u);
        uint32_t value_28 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_29 = mhx_bits32(mhx_float32(value_26) - mhx_float32(value_27));
        uint32_t value_30 = memory->read(memory->context, value_3 + 0x3cu, 4u);
        uint32_t value_31 = memory->read(memory->context, value_3 + 0x34u, 4u);
        uint32_t value_32 = memory->read(memory->context, value_3 + 0x40u, 4u);
        uint32_t value_33 = mhx_bits32(mhx_float32(value_28) - mhx_float32(value_30));
        uint32_t value_34 = 0x80000000u;
        memory->write(memory->context, sp + 0x30u, 4u, value_29);
        uint32_t value_36 = mhx_bits32(mhx_float32(value_31) - mhx_float32(value_32));
        uint32_t value_37 = value_3 + (56u);
        memory->write(memory->context, sp + 0x34u, 4u, value_33);
        uint32_t value_39 = sp + (48u);
        uint32_t value_40 = value_3 + (44u);
        (void)value_40;
        memory->write(memory->context, sp + 0x38u, 4u, value_36);
        uint32_t value_42 = value_3 | 0u;
        uint32_t value_43 = 0u - 4u;
        uint32_t value_44 = 0u | 0u;
        (void)value_44;
        uint32_t value_45 = 0u | 0u;
        (void)value_45;
        memory->write(memory->context, sp + 0x0u, 4u, 0u);
        uint32_t value_48 = value_34 + (3u);
        (void)value_48;
        const uint32_t arguments_46[4] = { value_42, value_37, value_39, value_43 };
        mhx_call_registers returned_46;
        const mhx_floating_registers floating_in_46 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                value_36, value_27, value_33, value_30,
                value_31, value_32, floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_46;
        environment->call(memory->context, 0x0880d45cu, 0x0885d48cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
        int take_branch_48 = returned_46.v0 == 0u;
        uint32_t value_50 = 0u | 0x2u;
        if (take_branch_48) {
            (void)memory->read(memory->context, sp + 60u, 4u);
            (void)memory->read(memory->context, sp + 64u, 4u);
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
        uint32_t value_51 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_50 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, value_51 & 0xffu);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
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
    memory->write(memory->context, value_3 + 0x31du, 1u, value_7 & 0xffu);
    uint32_t value_9 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_7 & 0xffu);
    uint32_t value_11 = 0u | 0x4000u;
    int take_branch_11 = value_9 != value_11;
    uint32_t value_13 = 0xbfa00000u;
    if (take_branch_11) {
        uint32_t value_18 = value_13;
        memory->write(memory->context, value_3 + 0x44u, 4u, value_18);
        uint32_t value_20 = memory->read(memory->context, value_3 + 0x70u, 4u);
        uint32_t value_21 = value_4 + (1u);
        memory->write(memory->context, value_3 + 0x38u, 4u, value_20);
        memory->write(memory->context, value_3 + 0x26u, 1u, value_21 & 0xffu);
        uint32_t value_25 = value_3 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_13, value_9, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_20, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, 0x08804000u, 0x0885d430u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_27 = memory->read(memory->context, value_3 + 0x38u, 4u);
        uint32_t value_28 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_29 = mhx_bits32(mhx_float32(value_26) - mhx_float32(value_27));
        uint32_t value_30 = memory->read(memory->context, value_3 + 0x3cu, 4u);
        uint32_t value_31 = memory->read(memory->context, value_3 + 0x34u, 4u);
        uint32_t value_32 = memory->read(memory->context, value_3 + 0x40u, 4u);
        uint32_t value_33 = mhx_bits32(mhx_float32(value_28) - mhx_float32(value_30));
        uint32_t value_34 = 0x80000000u;
        memory->write(memory->context, sp + 0x30u, 4u, value_29);
        uint32_t value_36 = mhx_bits32(mhx_float32(value_31) - mhx_float32(value_32));
        uint32_t value_37 = value_3 + (56u);
        memory->write(memory->context, sp + 0x34u, 4u, value_33);
        uint32_t value_39 = sp + (48u);
        uint32_t value_40 = value_3 + (44u);
        (void)value_40;
        memory->write(memory->context, sp + 0x38u, 4u, value_36);
        uint32_t value_42 = value_3 | 0u;
        uint32_t value_43 = 0u - 4u;
        uint32_t value_44 = 0u | 0u;
        (void)value_44;
        uint32_t value_45 = 0u | 0u;
        (void)value_45;
        memory->write(memory->context, sp + 0x0u, 4u, 0u);
        uint32_t value_48 = value_34 + (3u);
        (void)value_48;
        const uint32_t arguments_46[4] = { value_42, value_37, value_39, value_43 };
        mhx_call_registers returned_46;
        const mhx_floating_registers floating_in_46 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                value_36, value_27, value_33, value_30,
                value_31, value_32, floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_46;
        environment->call(memory->context, 0x0880d45cu, 0x0885d48cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
        int take_branch_48 = returned_46.v0 == 0u;
        uint32_t value_50 = 0u | 0x2u;
        if (take_branch_48) {
            (void)memory->read(memory->context, sp + 60u, 4u);
            (void)memory->read(memory->context, sp + 64u, 4u);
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
        uint32_t value_51 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_50 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, value_51 & 0xffu);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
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
    uint32_t value_14 = 0x3fa00000u;
    uint32_t value_15 = value_14;
    memory->write(memory->context, value_3 + 0x44u, 4u, value_15);
    uint32_t value_20 = memory->read(memory->context, value_3 + 0x70u, 4u);
    uint32_t value_21 = value_4 + (1u);
    memory->write(memory->context, value_3 + 0x38u, 4u, value_20);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_21 & 0xffu);
    uint32_t value_25 = value_3 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_14, value_9, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_20, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08804000u, 0x0885d430u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_27 = memory->read(memory->context, value_3 + 0x38u, 4u);
    uint32_t value_28 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_29 = mhx_bits32(mhx_float32(value_26) - mhx_float32(value_27));
    uint32_t value_30 = memory->read(memory->context, value_3 + 0x3cu, 4u);
    uint32_t value_31 = memory->read(memory->context, value_3 + 0x34u, 4u);
    uint32_t value_32 = memory->read(memory->context, value_3 + 0x40u, 4u);
    uint32_t value_33 = mhx_bits32(mhx_float32(value_28) - mhx_float32(value_30));
    uint32_t value_34 = 0x80000000u;
    memory->write(memory->context, sp + 0x30u, 4u, value_29);
    uint32_t value_36 = mhx_bits32(mhx_float32(value_31) - mhx_float32(value_32));
    uint32_t value_37 = value_3 + (56u);
    memory->write(memory->context, sp + 0x34u, 4u, value_33);
    uint32_t value_39 = sp + (48u);
    uint32_t value_40 = value_3 + (44u);
    (void)value_40;
    memory->write(memory->context, sp + 0x38u, 4u, value_36);
    uint32_t value_42 = value_3 | 0u;
    uint32_t value_43 = 0u - 4u;
    uint32_t value_44 = 0u | 0u;
    (void)value_44;
    uint32_t value_45 = 0u | 0u;
    (void)value_45;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    uint32_t value_48 = value_34 + (3u);
    (void)value_48;
    const uint32_t arguments_46[4] = { value_42, value_37, value_39, value_43 };
    mhx_call_registers returned_46;
    const mhx_floating_registers floating_in_46 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_36, value_27, value_33, value_30,
            value_31, value_32, floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x0880d45cu, 0x0885d48cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    int take_branch_48 = returned_46.v0 == 0u;
    uint32_t value_50 = 0u | 0x2u;
    if (take_branch_48) {
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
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
    uint32_t value_51 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_50 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_51 & 0xffu);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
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

uint32_t mhx_08946064(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        uint32_t value_7 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_7 & 0xffu);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (132u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    uint32_t value_11 = 0u | 0x3u;
    if (take_branch_9) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_11 & 0xffu);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_13 = value_3 | 0u;
    const uint32_t arguments_11[4] = { value_13, value_8, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08946228u, 0x08946098u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = value_3 + (44u);
    uint32_t value_15 = memory->read(memory->context, value_14 + 0x0u, 4u);
    uint32_t value_16 = memory->read(memory->context, value_14 + 0x4u, 4u);
    uint32_t value_17 = value_15;
    uint32_t value_18 = memory->read(memory->context, value_14 + 0x8u, 4u);
    uint32_t value_19 = value_16;
    memory->write(memory->context, sp + 0x10u, 4u, value_17);
    uint32_t value_21 = value_18;
    memory->write(memory->context, sp + 0x14u, 4u, value_19);
    memory->write(memory->context, sp + 0x18u, 4u, value_21);
    uint32_t value_24 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_25 = memory->read(memory->context, value_3 + 0x78u, 4u);
    uint32_t value_26 = memory->read(memory->context, sp + 0x14u, 4u);
    uint32_t value_27 = mhx_bits32(mhx_float32(value_24) + mhx_float32(value_25));
    uint32_t value_28 = memory->read(memory->context, value_3 + 0x7cu, 4u);
    uint32_t value_29 = memory->read(memory->context, sp + 0x18u, 4u);
    uint32_t value_30 = memory->read(memory->context, value_3 + 0x80u, 4u);
    uint32_t value_31 = mhx_bits32(mhx_float32(value_26) + mhx_float32(value_28));
    uint32_t value_32 = sp + (16u);
    memory->write(memory->context, sp + 0x10u, 4u, value_27);
    uint32_t value_34 = mhx_bits32(mhx_float32(value_29) + mhx_float32(value_30));
    uint32_t value_35 = value_3 | 0u;
    memory->write(memory->context, sp + 0x14u, 4u, value_31);
    memory->write(memory->context, sp + 0x18u, 4u, value_34);
    const uint32_t arguments_36[4] = { value_35, value_32, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            value_34, value_31, value_29, value_24,
            value_25, value_26, value_30, floating_out_11.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0880b624u, 0x089460fcu, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    uint32_t value_39 = memory->read(memory->context, value_3 + (136u), 4u);
    int take_branch_39 = value_39 == 0u;
    if (take_branch_39) {
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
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
    uint32_t value_42 = memory->read(memory->context, value_39 + (116u), 4u);
    uint32_t value_43 = memory->read(memory->context, value_3 + (8u), 4u);
    int take_branch_43 = value_42 != value_43;
    uint32_t value_45 = 0u | 0xffu;
    if (take_branch_43) {
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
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
    memory->write(memory->context, value_39 + 0x314u, 2u, value_45 & 0xffffu);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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

uint32_t mhx_088f1418(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0x8bu;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_8 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x08806918u, 0x088f144cu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = memory->read(memory->context, value_3 + (168u), 4u);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_8 & 0xffu);
    uint32_t value_16 = memory->read(memory->context, value_14 + (196u), 4u);
    uint32_t value_18 = 0u | 0x6u;
    const uint32_t arguments_16[4] = { value_16, value_18, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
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
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x08963d88u, 0x088f1460u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = memory->read(memory->context, returned_16.v0 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_19);
    uint32_t value_21 = memory->read(memory->context, returned_16.v0 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x30u, 4u, value_21);
    uint32_t value_23 = memory->read(memory->context, returned_16.v0 + 0x38u, 4u);
    uint32_t value_24 = value_3 + (44u);
    memory->write(memory->context, value_3 + 0x34u, 4u, value_23);
    uint32_t value_26 = memory->read(memory->context, value_24 + 0x0u, 4u);
    uint32_t value_27 = memory->read(memory->context, value_24 + 0x4u, 4u);
    uint32_t value_28 = value_3 + (56u);
    uint32_t value_29 = value_26;
    uint32_t value_30 = memory->read(memory->context, value_24 + 0x8u, 4u);
    uint32_t value_31 = value_27;
    memory->write(memory->context, value_28 + 0x0u, 4u, value_29);
    uint32_t value_33 = value_30;
    memory->write(memory->context, value_28 + 0x4u, 4u, value_31);
    memory->write(memory->context, value_28 + 0x8u, 4u, value_33);
    uint32_t value_36 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    int take_branch_36 = value_36 != 0u;
    uint32_t value_38 = 0u | 0xa000u;
    if (take_branch_36) {
        memory->write(memory->context, value_3 + 0x70u, 2u, value_38 & 0xffffu);
        memory->write(memory->context, value_3 + 0x72u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_26;
        in->floating.fpr[13] = value_27;
        in->floating.fpr[14] = value_30;
        in->floating.fpr[15] = floating_out_16.fpr[15];
        in->floating.fpr[16] = floating_out_16.fpr[16];
        in->floating.fpr[17] = floating_out_16.fpr[17];
        in->floating.fpr[18] = floating_out_16.fpr[18];
        in->floating.fpr[19] = floating_out_16.fpr[19];
        in->floating.condition = floating_out_16.condition;
        return returned_16.v0;
    }
    memory->write(memory->context, value_3 + 0x70u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x72u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[12] = value_26;
    in->floating.fpr[13] = value_27;
    in->floating.fpr[14] = value_30;
    in->floating.fpr[15] = floating_out_16.fpr[15];
    in->floating.fpr[16] = floating_out_16.fpr[16];
    in->floating.fpr[17] = floating_out_16.fpr[17];
    in->floating.fpr[18] = floating_out_16.fpr[18];
    in->floating.fpr[19] = floating_out_16.fpr[19];
    in->floating.condition = floating_out_16.condition;
    return returned_16.v0;
}

uint32_t mhx_0885c018(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_9 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_6 & 0xffu);
    uint32_t value_11 = 0u - 2u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_9 & 0xffu);
    uint32_t value_13 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_7 & value_11;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_14 & 0xffffu);
    uint32_t value_16 = value_13 | 0x1u;
    uint32_t value_17 = 0u;
    uint32_t value_18 = 0x41700000u;
    uint32_t value_19 = value_17;
    uint32_t value_20 = value_17;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_16 & 0xffffu);
    uint32_t value_22 = value_3 + (708u);
    uint32_t value_23 = value_18;
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_26 = value_3 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_22, value_18, in->base.base.registers.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_23, value_17, value_19, value_20,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880dbc0u, 0x0885c080u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0u | 0x40u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_27 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, value_27 & 0xffffu);
    uint32_t value_31 = 0u | 0xeu;
    uint32_t value_32 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_31 & 0xffu);
    uint32_t value_34 = (memory->read(memory->context, value_32 + (102u), 2u) & 0xffffu);
    uint32_t value_35 = 0u | 0xau;
    memory->write(memory->context, value_3 + 0x62u, 2u, value_34 & 0xffffu);
    uint32_t value_38 = memory->read(memory->context, value_32 + (196u), 4u);
    const uint32_t arguments_36[4] = { value_38, value_35, value_34, returned_24.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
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
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08963d88u, 0x0885c0b0u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    uint32_t value_39 = memory->read(memory->context, returned_36.v0 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_39);
    uint32_t value_41 = memory->read(memory->context, returned_36.v0 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x30u, 4u, value_41);
    uint32_t value_43 = memory->read(memory->context, returned_36.v0 + 0x38u, 4u);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_3 + 0x34u, 4u, value_43);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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
    in->floating.fpr[12] = value_43;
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

uint32_t mhx_088846d0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0u | 0x2bu;
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_9 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_6 & 0xffu);
    uint32_t value_11 = 0u - 2u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_9 & 0xffu);
    uint32_t value_13 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_7 & value_11;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_14 & 0xffffu);
    uint32_t value_16 = value_13 | 0x1u;
    uint32_t value_17 = 0u;
    uint32_t value_18 = 0x41700000u;
    uint32_t value_19 = value_17;
    uint32_t value_20 = value_17;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_16 & 0xffffu);
    uint32_t value_22 = value_3 + (708u);
    uint32_t value_23 = value_18;
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_26 = value_3 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_22, value_18, in->base.base.registers.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_23, value_17, value_19, value_20,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880dbc0u, 0x08884738u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0u | 0x40u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_27 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, value_27 & 0xffffu);
    uint32_t value_31 = 0u | 0xeu;
    uint32_t value_32 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_31 & 0xffu);
    uint32_t value_34 = (memory->read(memory->context, value_32 + (102u), 2u) & 0xffffu);
    uint32_t value_35 = 0u | 0xau;
    memory->write(memory->context, value_3 + 0x62u, 2u, value_34 & 0xffffu);
    uint32_t value_38 = memory->read(memory->context, value_32 + (196u), 4u);
    const uint32_t arguments_36[4] = { value_38, value_35, value_34, returned_24.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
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
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08963d88u, 0x08884768u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    uint32_t value_39 = memory->read(memory->context, returned_36.v0 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_39);
    uint32_t value_41 = memory->read(memory->context, returned_36.v0 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x30u, 4u, value_41);
    uint32_t value_43 = memory->read(memory->context, returned_36.v0 + 0x38u, 4u);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_3 + 0x34u, 4u, value_43);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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
    in->floating.fpr[12] = value_43;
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

uint32_t mhx_0894548c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = 0u;
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, value_4 + 0x78u, 4u, value_3);
    uint32_t value_6 = 0x40f00000u;
    uint32_t value_7 = value_6;
    memory->write(memory->context, value_4 + 0x80u, 4u, value_3);
    memory->write(memory->context, value_4 + 0x7cu, 4u, value_7);
    uint32_t value_10 = value_4 + (44u);
    uint32_t value_11 = memory->read(memory->context, value_10 + 0x0u, 4u);
    uint32_t value_12 = memory->read(memory->context, value_10 + 0x4u, 4u);
    uint32_t value_13 = memory->read(memory->context, value_10 + 0x8u, 4u);
    uint32_t value_14 = value_11;
    uint32_t value_15 = ((memory->read(memory->context, value_4 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 4u, value_14);
    uint32_t value_17 = value_15 | 0x1u;
    uint32_t value_18 = value_12;
    memory->write(memory->context, value_4 + 0x324u, 2u, value_17 & 0xffffu);
    memory->write(memory->context, sp + 0x24u, 4u, value_18);
    uint32_t value_21 = value_13;
    uint32_t value_22 = ((memory->read(memory->context, value_4 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x28u, 4u, value_21);
    uint32_t value_24 = 0x41f00000u;
    uint32_t value_25 = value_24;
    uint32_t value_26 = 0x41900000u;
    uint32_t value_27 = value_22 | 0x4u;
    uint32_t value_28 = value_26;
    memory->write(memory->context, value_4 + 0x324u, 2u, value_27 & 0xffffu);
    uint32_t value_30 = 0x41200000u;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    uint32_t value_32 = value_30;
    uint32_t value_33 = value_4 + (804u);
    uint32_t value_34 = sp + (32u);
    uint32_t value_35 = value_4 | 0u;
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_38 = value_33 | 0u;
    const uint32_t arguments_36[4] = { value_35, value_38, value_34, value_30 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_25, value_28, value_32, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0880b30cu, 0x08945524u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    uint32_t value_39 = value_4 | 0u;
    uint32_t value_40 = value_33 | 0u;
    uint32_t value_41 = 0u | 0x20u;
    uint32_t value_42 = 0u | 0x20u;
    uint32_t value_43 = 0u | 0x20u;
    (void)value_43;
    uint32_t value_45 = 0u | 0x20u;
    (void)value_45;
    const uint32_t arguments_43[4] = { value_39, value_40, value_41, value_42 };
    mhx_call_registers returned_43;
    const mhx_floating_registers floating_in_43 = {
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
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x0880b43cu, 0x08945540u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    in->floating.fpr[0] = floating_out_43.fpr[0];
    in->floating.fpr[1] = floating_out_43.fpr[1];
    in->floating.fpr[2] = floating_out_43.fpr[2];
    in->floating.fpr[3] = floating_out_43.fpr[3];
    in->floating.fpr[4] = floating_out_43.fpr[4];
    in->floating.fpr[5] = floating_out_43.fpr[5];
    in->floating.fpr[6] = floating_out_43.fpr[6];
    in->floating.fpr[7] = floating_out_43.fpr[7];
    in->floating.fpr[8] = floating_out_43.fpr[8];
    in->floating.fpr[9] = floating_out_43.fpr[9];
    in->floating.fpr[10] = floating_out_43.fpr[10];
    in->floating.fpr[11] = floating_out_43.fpr[11];
    in->floating.fpr[12] = floating_out_43.fpr[12];
    in->floating.fpr[13] = floating_out_43.fpr[13];
    in->floating.fpr[14] = floating_out_43.fpr[14];
    in->floating.fpr[15] = floating_out_43.fpr[15];
    in->floating.fpr[16] = floating_out_43.fpr[16];
    in->floating.fpr[17] = floating_out_43.fpr[17];
    in->floating.fpr[18] = floating_out_43.fpr[18];
    in->floating.fpr[19] = floating_out_43.fpr[19];
    in->floating.condition = floating_out_43.condition;
    return returned_43.v0;
}

uint32_t mhx_08948788(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_5 = 0x41a00000u;
    memory->write(memory->context, sp + 0x2cu, 4u, in->floating.fpr[20]);
    uint32_t value_7 = value_5;
    uint32_t value_8 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_9 = mhx_bits32(mhx_float32(value_4) - mhx_float32(value_7));
    uint32_t value_10 = 0x41480000u;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[22]);
    uint32_t value_12 = value_10;
    uint32_t value_13 = mhx_bits32(mhx_float32(value_8) - mhx_float32(value_12));
    uint32_t value_14 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x20u, 4u, value_9);
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[2]);
    uint32_t value_18 = in->base.base.registers.a1 | 0u;
    uint32_t value_19 = sp + (32u);
    memory->write(memory->context, sp + 0x28u, 4u, value_14);
    uint32_t value_21 = value_3 | 0u;
    memory->write(memory->context, sp + 0x24u, 4u, value_13);
    uint32_t value_23 = 0u | 0x79u;
    uint32_t value_24 = value_19 | 0u;
    uint32_t value_25 = 0u | 0u;
    memory->write(memory->context, sp + 64u, 4u, in->base.base.ra);
    uint32_t value_28 = value_18 | 0u;
    (void)value_28;
    const uint32_t arguments_26[4] = { value_21, value_23, value_24, value_25 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_9, value_13, value_14, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_7, in->floating.fpr[21], value_12, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0894e6a0u, 0x089487f8u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_30 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_31 = mhx_bits32(mhx_float32(value_29) + mhx_float32(value_7));
    uint32_t value_32 = memory->read(memory->context, value_3 + 0x34u, 4u);
    uint32_t value_33 = mhx_bits32(mhx_float32(value_30) - mhx_float32(value_12));
    memory->write(memory->context, sp + 0x28u, 4u, value_32);
    memory->write(memory->context, sp + 0x20u, 4u, value_31);
    uint32_t value_36 = value_3 | 0u;
    uint32_t value_37 = 0u | 0x79u;
    memory->write(memory->context, sp + 0x24u, 4u, value_33);
    uint32_t value_39 = value_19 | 0u;
    uint32_t value_40 = 0u | 0u;
    uint32_t value_42 = value_18 | 0u;
    (void)value_42;
    const uint32_t arguments_40[4] = { value_36, value_37, value_39, value_40 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
            floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
            floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
            value_31, value_33, value_32, floating_out_26.fpr[15],
            floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
            value_7, in->floating.fpr[21], value_12, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_26.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0894e6a0u, 0x08948830u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_43 = memory->read(memory->context, sp + 0x2cu, 4u);
    uint32_t value_44 = memory->read(memory->context, sp + 0x30u, 4u);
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
    in->floating.fpr[20] = value_43;
    in->floating.fpr[22] = value_44;
    in->floating.condition = floating_out_40.condition;
    return returned_40.v0;
}

uint32_t mhx_08854974(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 144u;
    memory->write(memory->context, sp + 124u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a1 | 0u;
    uint32_t value_4 = 0x43480000u;
    memory->write(memory->context, sp + 0x78u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 128u, 4u, in->base.saved[1]);
    uint32_t value_7 = value_4;
    uint32_t value_8 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 132u, 4u, in->base.saved[2]);
    uint32_t value_10 = value_7;
    uint32_t value_11 = sp + (48u);
    uint32_t value_12 = (memory->read(memory->context, value_8 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 136u, 4u, in->base.base.ra);
    uint32_t value_15 = value_11 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_15, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_10, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_7, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08926514u, 0x088549b0u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = value_8 + (44u);
    uint32_t value_17 = sp + (60u);
    (void)value_17;
    uint32_t value_18 = sp + (116u);
    (void)value_18;
    uint32_t value_19 = value_8 | 0u;
    uint32_t value_20 = value_11 | 0u;
    uint32_t value_21 = 0u - 6u;
    uint32_t value_22 = value_3 | 0u;
    (void)value_22;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    uint32_t value_25 = 0x20010000u;
    (void)value_25;
    const uint32_t arguments_23[4] = { value_19, value_16, value_20, value_21 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            floating_out_13.fpr[12], floating_out_13.fpr[13], floating_out_13.fpr[14], floating_out_13.fpr[15],
            floating_out_13.fpr[16], floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
            value_7, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0880d45cu, 0x088549d8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    int take_branch_25 = returned_23.v0 != 0u;
    if (take_branch_25) {
        uint32_t value_27 = memory->read(memory->context, sp + 0x74u, 4u);
        uint32_t value_42 = mhx_bits32(mhx_float32(value_27) * mhx_float32(value_7));
        uint32_t value_43 = memory->read(memory->context, sp + 0x78u, 4u);
        (void)memory->read(memory->context, sp + 124u, 4u);
        (void)memory->read(memory->context, sp + 128u, 4u);
        (void)memory->read(memory->context, sp + 132u, 4u);
        (void)memory->read(memory->context, sp + 136u, 4u);
        in->floating.fpr[0] = value_42;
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
        in->floating.fpr[20] = value_43;
        in->floating.condition = floating_out_23.condition;
        return returned_23.v0;
    }
    uint32_t value_28 = memory->read(memory->context, value_8 + 0x2cu, 4u);
    uint32_t value_29 = memory->read(memory->context, sp + 0x30u, 4u);
    uint32_t value_30 = 0x3f800000u;
    uint32_t value_31 = mhx_bits32(mhx_float32(value_28) + mhx_float32(value_29));
    uint32_t value_32 = memory->read(memory->context, sp + 0x34u, 4u);
    uint32_t value_33 = value_30;
    memory->write(memory->context, sp + 0x74u, 4u, value_33);
    uint32_t value_35 = 0u;
    memory->write(memory->context, value_3 + 0x0u, 4u, value_31);
    uint32_t value_37 = memory->read(memory->context, value_8 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x8u, 4u, value_35);
    uint32_t value_39 = mhx_bits32(mhx_float32(value_37) + mhx_float32(value_32));
    memory->write(memory->context, value_3 + 0x4u, 4u, value_39);
    uint32_t value_41 = memory->read(memory->context, sp + 0x74u, 4u);
    uint32_t value_42 = mhx_bits32(mhx_float32(value_41) * mhx_float32(value_7));
    uint32_t value_43 = memory->read(memory->context, sp + 0x78u, 4u);
    (void)memory->read(memory->context, sp + 124u, 4u);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    in->floating.fpr[0] = value_42;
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
    in->floating.fpr[12] = value_39;
    in->floating.fpr[13] = value_29;
    in->floating.fpr[14] = value_32;
    in->floating.fpr[15] = value_35;
    in->floating.fpr[16] = floating_out_23.fpr[16];
    in->floating.fpr[17] = floating_out_23.fpr[17];
    in->floating.fpr[18] = floating_out_23.fpr[18];
    in->floating.fpr[19] = floating_out_23.fpr[19];
    in->floating.fpr[20] = value_43;
    in->floating.condition = floating_out_23.condition;
    return returned_23.v0;
}

uint32_t mhx_08854f3c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 144u;
    memory->write(memory->context, sp + 124u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a1 | 0u;
    uint32_t value_4 = 0x43480000u;
    memory->write(memory->context, sp + 0x78u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 128u, 4u, in->base.saved[1]);
    uint32_t value_7 = value_4;
    uint32_t value_8 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 132u, 4u, in->base.saved[2]);
    uint32_t value_10 = value_7;
    uint32_t value_11 = sp + (48u);
    uint32_t value_12 = (memory->read(memory->context, value_8 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 136u, 4u, in->base.base.ra);
    uint32_t value_15 = value_11 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_15, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_10, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_7, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08926514u, 0x08854f78u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = value_8 + (44u);
    uint32_t value_17 = sp + (60u);
    (void)value_17;
    uint32_t value_18 = sp + (116u);
    (void)value_18;
    uint32_t value_19 = value_8 | 0u;
    uint32_t value_20 = value_11 | 0u;
    uint32_t value_21 = 0u - 6u;
    uint32_t value_22 = value_3 | 0u;
    (void)value_22;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    uint32_t value_25 = 0x20010000u;
    (void)value_25;
    const uint32_t arguments_23[4] = { value_19, value_16, value_20, value_21 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            floating_out_13.fpr[12], floating_out_13.fpr[13], floating_out_13.fpr[14], floating_out_13.fpr[15],
            floating_out_13.fpr[16], floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
            value_7, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0880d45cu, 0x08854fa0u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    int take_branch_25 = returned_23.v0 != 0u;
    if (take_branch_25) {
        uint32_t value_27 = memory->read(memory->context, sp + 0x74u, 4u);
        uint32_t value_42 = mhx_bits32(mhx_float32(value_27) * mhx_float32(value_7));
        uint32_t value_43 = memory->read(memory->context, sp + 0x78u, 4u);
        (void)memory->read(memory->context, sp + 124u, 4u);
        (void)memory->read(memory->context, sp + 128u, 4u);
        (void)memory->read(memory->context, sp + 132u, 4u);
        (void)memory->read(memory->context, sp + 136u, 4u);
        in->floating.fpr[0] = value_42;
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
        in->floating.fpr[20] = value_43;
        in->floating.condition = floating_out_23.condition;
        return returned_23.v0;
    }
    uint32_t value_28 = memory->read(memory->context, value_8 + 0x2cu, 4u);
    uint32_t value_29 = memory->read(memory->context, sp + 0x30u, 4u);
    uint32_t value_30 = 0x3f800000u;
    uint32_t value_31 = mhx_bits32(mhx_float32(value_28) + mhx_float32(value_29));
    uint32_t value_32 = memory->read(memory->context, sp + 0x34u, 4u);
    uint32_t value_33 = value_30;
    memory->write(memory->context, sp + 0x74u, 4u, value_33);
    uint32_t value_35 = 0u;
    memory->write(memory->context, value_3 + 0x0u, 4u, value_31);
    uint32_t value_37 = memory->read(memory->context, value_8 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x8u, 4u, value_35);
    uint32_t value_39 = mhx_bits32(mhx_float32(value_37) + mhx_float32(value_32));
    memory->write(memory->context, value_3 + 0x4u, 4u, value_39);
    uint32_t value_41 = memory->read(memory->context, sp + 0x74u, 4u);
    uint32_t value_42 = mhx_bits32(mhx_float32(value_41) * mhx_float32(value_7));
    uint32_t value_43 = memory->read(memory->context, sp + 0x78u, 4u);
    (void)memory->read(memory->context, sp + 124u, 4u);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    in->floating.fpr[0] = value_42;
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
    in->floating.fpr[12] = value_39;
    in->floating.fpr[13] = value_29;
    in->floating.fpr[14] = value_32;
    in->floating.fpr[15] = value_35;
    in->floating.fpr[16] = floating_out_23.fpr[16];
    in->floating.fpr[17] = floating_out_23.fpr[17];
    in->floating.fpr[18] = floating_out_23.fpr[18];
    in->floating.fpr[19] = floating_out_23.fpr[19];
    in->floating.fpr[20] = value_43;
    in->floating.condition = floating_out_23.condition;
    return returned_23.v0;
}

uint32_t mhx_08945fa8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        uint32_t value_7 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_7 & 0xffu);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (132u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    uint32_t value_11 = 0u | 0x3u;
    if (take_branch_9) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_11 & 0xffu);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_13 = value_3 | 0u;
    const uint32_t arguments_11[4] = { value_13, value_8, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08946228u, 0x08945fdcu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = value_3 + (44u);
    uint32_t value_15 = memory->read(memory->context, value_14 + 0x0u, 4u);
    uint32_t value_16 = memory->read(memory->context, value_14 + 0x4u, 4u);
    uint32_t value_17 = value_15;
    uint32_t value_18 = memory->read(memory->context, value_14 + 0x8u, 4u);
    uint32_t value_19 = value_16;
    memory->write(memory->context, sp + 0x10u, 4u, value_17);
    uint32_t value_21 = value_18;
    memory->write(memory->context, sp + 0x14u, 4u, value_19);
    memory->write(memory->context, sp + 0x18u, 4u, value_21);
    uint32_t value_24 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_25 = memory->read(memory->context, value_3 + 0x78u, 4u);
    uint32_t value_26 = memory->read(memory->context, sp + 0x14u, 4u);
    uint32_t value_27 = mhx_bits32(mhx_float32(value_24) + mhx_float32(value_25));
    uint32_t value_28 = memory->read(memory->context, value_3 + 0x7cu, 4u);
    uint32_t value_29 = memory->read(memory->context, sp + 0x18u, 4u);
    uint32_t value_30 = memory->read(memory->context, value_3 + 0x80u, 4u);
    uint32_t value_31 = mhx_bits32(mhx_float32(value_26) + mhx_float32(value_28));
    uint32_t value_32 = sp + (16u);
    memory->write(memory->context, sp + 0x10u, 4u, value_27);
    uint32_t value_34 = mhx_bits32(mhx_float32(value_29) + mhx_float32(value_30));
    uint32_t value_35 = value_3 | 0u;
    memory->write(memory->context, sp + 0x14u, 4u, value_31);
    memory->write(memory->context, sp + 0x18u, 4u, value_34);
    const uint32_t arguments_36[4] = { value_35, value_32, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            value_34, value_31, value_29, value_24,
            value_25, value_26, value_30, floating_out_11.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0880b624u, 0x08946040u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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

uint32_t mhx_088fd630(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = in->floating.fpr[12];
    uint32_t value_5 = in->base.base.registers.a2 | 0u;
    memory->write(memory->context, value_3 + 0x70u, 4u, 0u);
    uint32_t value_7 = 0u;
    uint32_t value_8 = in->base.base.registers.a1 & 0xffu;
    memory->write(memory->context, value_3 + 0x74u, 4u, value_4);
    uint32_t value_10 = mhx_float32(in->floating.fpr[13]) < mhx_float32(value_7);
    uint32_t value_11 = value_5 & 0xffu;
    memory->write(memory->context, value_3 + 0x44u, 4u, in->floating.fpr[13]);
    uint32_t value_13 = 0u | 0x4000u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_14 = value_10 != 0u;
    if (take_branch_14) {
        uint32_t value_16 = 0u | 0xc000u;
        memory->write(memory->context, value_3 + 0x66u, 2u, value_16 & 0xffffu);
        uint32_t value_18 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x26u, 1u, value_18 & 0xffu);
        memory->write(memory->context, value_3 + 0x7cu, 4u, value_8);
        memory->write(memory->context, value_3 + 0x84u, 4u, value_11);
        memory->write(memory->context, value_3 + 0x2e0u, 4u, value_7);
        memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
        uint32_t value_24 = 0u | 0x5u;
        uint32_t value_25 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_3 + 0xe4u, 1u, value_24 & 0xffu);
        uint32_t value_27 = 0u | 0xc000u;
        int take_branch_27 = value_25 != value_27;
        uint32_t value_29 = value_3 | 0u;
        if (take_branch_27) {
            uint32_t value_37 = 0u | 0xfu;
            uint32_t value_38 = 0u | 0u;
            uint32_t value_40 = 0u | 0x10u;
            const uint32_t arguments_38[4] = { value_29, value_37, value_38, value_40 };
            mhx_call_registers returned_38;
            const mhx_floating_registers floating_in_38 = {
                {
                    in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                    in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                    in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                    value_7, in->floating.fpr[13], value_4, in->floating.fpr[15],
                    in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                value_10,
            };
            mhx_floating_return floating_out_38;
            environment->call(memory->context, 0x0880701cu, 0x088fd6d0u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
            memory->write(memory->context, value_3 + 0xe4u, 1u, 0u & 0xffu);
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
        uint32_t value_30 = value_3 | 0u;
        uint32_t value_31 = 0u | 0xeu;
        uint32_t value_32 = 0u | 0u;
        uint32_t value_34 = 0u | 0x10u;
        const uint32_t arguments_32[4] = { value_30, value_31, value_32, value_34 };
        mhx_call_registers returned_32;
        const mhx_floating_registers floating_in_32 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_7, in->floating.fpr[13], value_4, in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_10,
        };
        mhx_floating_return floating_out_32;
        environment->call(memory->context, 0x0880701cu, 0x088fd6b8u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
        memory->write(memory->context, value_3 + 0xe4u, 1u, 0u & 0xffu);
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
    memory->write(memory->context, value_3 + 0x66u, 2u, value_13 & 0xffffu);
    uint32_t value_18 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x26u, 1u, value_18 & 0xffu);
    memory->write(memory->context, value_3 + 0x7cu, 4u, value_8);
    memory->write(memory->context, value_3 + 0x84u, 4u, value_11);
    memory->write(memory->context, value_3 + 0x2e0u, 4u, value_7);
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    uint32_t value_24 = 0u | 0x5u;
    uint32_t value_25 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0xe4u, 1u, value_24 & 0xffu);
    uint32_t value_27 = 0u | 0xc000u;
    int take_branch_27 = value_25 != value_27;
    uint32_t value_29 = value_3 | 0u;
    if (take_branch_27) {
        uint32_t value_37 = 0u | 0xfu;
        uint32_t value_38 = 0u | 0u;
        uint32_t value_40 = 0u | 0x10u;
        const uint32_t arguments_38[4] = { value_29, value_37, value_38, value_40 };
        mhx_call_registers returned_38;
        const mhx_floating_registers floating_in_38 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_7, in->floating.fpr[13], value_4, in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_10,
        };
        mhx_floating_return floating_out_38;
        environment->call(memory->context, 0x0880701cu, 0x088fd6d0u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
        memory->write(memory->context, value_3 + 0xe4u, 1u, 0u & 0xffu);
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
    uint32_t value_30 = value_3 | 0u;
    uint32_t value_31 = 0u | 0xeu;
    uint32_t value_32 = 0u | 0u;
    uint32_t value_34 = 0u | 0x10u;
    const uint32_t arguments_32[4] = { value_30, value_31, value_32, value_34 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_7, in->floating.fpr[13], value_4, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_10,
    };
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880701cu, 0x088fd6b8u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    memory->write(memory->context, value_3 + 0xe4u, 1u, 0u & 0xffu);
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

uint32_t mhx_0892e668(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    uint32_t value_5 = 0u | 0x3u;
    uint32_t value_6 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_7 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_7 & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_11 = 0u;
    memory->write(memory->context, value_3 + 0x6au, 1u, 0u & 0xffu);
    uint32_t value_13 = value_6 | 0x1u;
    uint32_t value_14 = 0x41200000u;
    uint32_t value_15 = value_11;
    uint32_t value_16 = value_11;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_13 & 0xffffu);
    uint32_t value_18 = value_11;
    uint32_t value_19 = value_3 + (708u);
    uint32_t value_20 = value_14;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    uint32_t value_24 = value_3 | 0u;
    const uint32_t arguments_22[4] = { value_24, value_19, value_14, in->base.base.registers.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_20, value_15, value_16, value_18,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x0880dbc0u, 0x0892e6c8u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    uint32_t value_25 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_5 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_25 & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_25 & 0xffu);
    uint32_t value_31 = value_3 | 0u;
    const uint32_t arguments_29[4] = { value_31, returned_22.a1, returned_22.a2, returned_22.a3 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
            floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
            floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
            floating_out_22.fpr[12], floating_out_22.fpr[13], floating_out_22.fpr[14], floating_out_22.fpr[15],
            floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_22.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08806918u, 0x0892e6e4u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = 0xbe190000u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_25 & 0xffu);
    uint32_t value_34 = value_32 | 0x999au;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_11);
    uint32_t value_36 = value_34;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_36);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_25 & 0xffu);
    uint32_t value_39 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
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
    in->floating.fpr[12] = value_36;
    in->floating.fpr[13] = floating_out_29.fpr[13];
    in->floating.fpr[14] = floating_out_29.fpr[14];
    in->floating.fpr[15] = floating_out_29.fpr[15];
    in->floating.fpr[16] = floating_out_29.fpr[16];
    in->floating.fpr[17] = floating_out_29.fpr[17];
    in->floating.fpr[18] = floating_out_29.fpr[18];
    in->floating.fpr[19] = floating_out_29.fpr[19];
    in->floating.fpr[20] = value_39;
    in->floating.condition = floating_out_29.condition;
    return returned_29.v0;
}

uint32_t mhx_08962a3c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 160u;
    uint32_t value_2 = 0u;
    memory->write(memory->context, sp + 0x40u, 4u, value_2);
    memory->write(memory->context, sp + 0x30u, 4u, value_2);
    memory->write(memory->context, sp + 0x20u, 4u, value_2);
    memory->write(memory->context, sp + 0x10u, 4u, value_2);
    memory->write(memory->context, sp + 0x44u, 4u, value_2);
    memory->write(memory->context, sp + 0x34u, 4u, value_2);
    memory->write(memory->context, sp + 0x24u, 4u, value_2);
    memory->write(memory->context, sp + 0x14u, 4u, value_2);
    memory->write(memory->context, sp + 0x48u, 4u, value_2);
    memory->write(memory->context, sp + 0x38u, 4u, value_2);
    memory->write(memory->context, sp + 0x28u, 4u, value_2);
    memory->write(memory->context, sp + 0x18u, 4u, value_2);
    memory->write(memory->context, sp + 0x4cu, 4u, value_2);
    memory->write(memory->context, sp + 0x3cu, 4u, value_2);
    memory->write(memory->context, sp + 144u, 4u, in->base.saved[0]);
    uint32_t value_18 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 0x2cu, 4u, value_2);
    memory->write(memory->context, sp + 0x1cu, 4u, value_2);
    uint32_t value_21 = 0x3f800000u;
    uint32_t value_22 = value_21;
    memory->write(memory->context, sp + 0x58u, 4u, value_22);
    memory->write(memory->context, sp + 0x54u, 4u, value_22);
    memory->write(memory->context, sp + 0x50u, 4u, value_22);
    memory->write(memory->context, sp + 0x68u, 4u, value_22);
    memory->write(memory->context, sp + 0x64u, 4u, value_22);
    memory->write(memory->context, sp + 0x60u, 4u, value_22);
    memory->write(memory->context, sp + 0x78u, 4u, value_22);
    memory->write(memory->context, sp + 0x74u, 4u, value_22);
    memory->write(memory->context, sp + 0x70u, 4u, value_22);
    memory->write(memory->context, sp + 0x88u, 4u, value_22);
    memory->write(memory->context, sp + 0x84u, 4u, value_22);
    memory->write(memory->context, sp + 0x80u, 4u, value_22);
    uint32_t value_35 = sp + (16u);
    memory->write(memory->context, sp + 148u, 4u, in->base.base.ra);
    uint32_t value_38 = value_18 | 0u;
    const uint32_t arguments_36[4] = { value_38, value_35, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08962d34u, 0x08962ad4u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    uint32_t value_39 = sp + (80u);
    uint32_t value_41 = value_18 | 0u;
    const uint32_t arguments_39[4] = { value_41, value_39, returned_36.a2, returned_36.a3 };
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
    environment->call(memory->context, 0x08962cacu, 0x08962ae0u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    (void)memory->read(memory->context, sp + 144u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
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

uint32_t mhx_088ba910(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0x8au;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_7 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_10 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_7 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[2]);
    uint32_t value_13 = value_3 + (240u);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_10 & 0xffu);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
    uint32_t value_17 = value_13 | 0u;
    const uint32_t arguments_15[4] = { value_17, value_5, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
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
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x089267d8u, 0x088ba954u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_18 = value_3 | 0u;
    uint32_t value_19 = 0u | 0x103u;
    uint32_t value_21 = value_13 | 0u;
    const uint32_t arguments_19[4] = { value_18, value_19, value_21, returned_15.a3 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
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
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08807928u, 0x088ba964u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_22 = memory->read(memory->context, value_3 + (204u), 4u);
    int take_branch_22 = value_22 == 0u;
    uint32_t value_24 = 0x43340000u;
    if (take_branch_22) {
        uint32_t value_27 = 0xc0800000u;
        uint32_t value_28 = value_27;
        uint32_t value_29 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        memory->write(memory->context, value_3 + 0x44u, 4u, value_28);
        memory->write(memory->context, value_3 + 0x70u, 4u, value_29);
        uint32_t value_32 = 0x40a00000u;
        uint32_t value_33 = value_32;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_10 & 0xffu);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_33);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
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
        in->floating.fpr[12] = value_33;
        in->floating.fpr[13] = value_29;
        in->floating.fpr[14] = floating_out_19.fpr[14];
        in->floating.fpr[15] = floating_out_19.fpr[15];
        in->floating.fpr[16] = floating_out_19.fpr[16];
        in->floating.fpr[17] = floating_out_19.fpr[17];
        in->floating.fpr[18] = floating_out_19.fpr[18];
        in->floating.fpr[19] = floating_out_19.fpr[19];
        in->floating.condition = floating_out_19.condition;
        return returned_19.v0;
    }
    uint32_t value_25 = value_24;
    memory->write(memory->context, value_22 + 0x1cu, 4u, value_25);
    uint32_t value_27 = 0xc0800000u;
    uint32_t value_28 = value_27;
    uint32_t value_29 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    memory->write(memory->context, value_3 + 0x44u, 4u, value_28);
    memory->write(memory->context, value_3 + 0x70u, 4u, value_29);
    uint32_t value_32 = 0x40a00000u;
    uint32_t value_33 = value_32;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_10 & 0xffu);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_33);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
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
    in->floating.fpr[12] = value_33;
    in->floating.fpr[13] = value_29;
    in->floating.fpr[14] = floating_out_19.fpr[14];
    in->floating.fpr[15] = floating_out_19.fpr[15];
    in->floating.fpr[16] = floating_out_19.fpr[16];
    in->floating.fpr[17] = floating_out_19.fpr[17];
    in->floating.fpr[18] = floating_out_19.fpr[18];
    in->floating.fpr[19] = floating_out_19.fpr[19];
    in->floating.condition = floating_out_19.condition;
    return returned_19.v0;
}

uint32_t mhx_08945dfc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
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
        environment->call(memory->context, 0x08946228u, 0x08945e38u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
        uint32_t value_16 = value_3 + (44u);
        uint32_t value_17 = memory->read(memory->context, value_16 + 0x0u, 4u);
        uint32_t value_18 = memory->read(memory->context, value_16 + 0x4u, 4u);
        uint32_t value_19 = value_17;
        uint32_t value_20 = memory->read(memory->context, value_16 + 0x8u, 4u);
        uint32_t value_21 = value_18;
        memory->write(memory->context, sp + 0x10u, 4u, value_19);
        uint32_t value_23 = value_20;
        memory->write(memory->context, sp + 0x14u, 4u, value_21);
        memory->write(memory->context, sp + 0x18u, 4u, value_23);
        uint32_t value_26 = memory->read(memory->context, sp + 0x10u, 4u);
        uint32_t value_27 = memory->read(memory->context, value_3 + 0x78u, 4u);
        uint32_t value_28 = memory->read(memory->context, sp + 0x14u, 4u);
        uint32_t value_29 = mhx_bits32(mhx_float32(value_26) + mhx_float32(value_27));
        uint32_t value_30 = memory->read(memory->context, value_3 + 0x7cu, 4u);
        uint32_t value_31 = memory->read(memory->context, sp + 0x18u, 4u);
        uint32_t value_32 = memory->read(memory->context, value_3 + 0x80u, 4u);
        uint32_t value_33 = mhx_bits32(mhx_float32(value_28) + mhx_float32(value_30));
        uint32_t value_34 = sp + (16u);
        memory->write(memory->context, sp + 0x10u, 4u, value_29);
        uint32_t value_36 = mhx_bits32(mhx_float32(value_31) + mhx_float32(value_32));
        uint32_t value_37 = value_3 | 0u;
        memory->write(memory->context, sp + 0x14u, 4u, value_33);
        memory->write(memory->context, sp + 0x18u, 4u, value_36);
        const uint32_t arguments_38[4] = { value_37, value_34, returned_13.a2, returned_13.a3 };
        mhx_call_registers returned_38;
        const mhx_floating_registers floating_in_38 = {
            {
                floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
                floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
                floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
                value_36, value_33, value_31, value_26,
                value_27, value_28, value_32, floating_out_13.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_13.condition,
        };
        mhx_floating_return floating_out_38;
        environment->call(memory->context, 0x0880b624u, 0x08945e9cu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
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
        environment->call(memory->context, 0x08946228u, 0x08945e38u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
        uint32_t value_16 = value_3 + (44u);
        uint32_t value_17 = memory->read(memory->context, value_16 + 0x0u, 4u);
        uint32_t value_18 = memory->read(memory->context, value_16 + 0x4u, 4u);
        uint32_t value_19 = value_17;
        uint32_t value_20 = memory->read(memory->context, value_16 + 0x8u, 4u);
        uint32_t value_21 = value_18;
        memory->write(memory->context, sp + 0x10u, 4u, value_19);
        uint32_t value_23 = value_20;
        memory->write(memory->context, sp + 0x14u, 4u, value_21);
        memory->write(memory->context, sp + 0x18u, 4u, value_23);
        uint32_t value_26 = memory->read(memory->context, sp + 0x10u, 4u);
        uint32_t value_27 = memory->read(memory->context, value_3 + 0x78u, 4u);
        uint32_t value_28 = memory->read(memory->context, sp + 0x14u, 4u);
        uint32_t value_29 = mhx_bits32(mhx_float32(value_26) + mhx_float32(value_27));
        uint32_t value_30 = memory->read(memory->context, value_3 + 0x7cu, 4u);
        uint32_t value_31 = memory->read(memory->context, sp + 0x18u, 4u);
        uint32_t value_32 = memory->read(memory->context, value_3 + 0x80u, 4u);
        uint32_t value_33 = mhx_bits32(mhx_float32(value_28) + mhx_float32(value_30));
        uint32_t value_34 = sp + (16u);
        memory->write(memory->context, sp + 0x10u, 4u, value_29);
        uint32_t value_36 = mhx_bits32(mhx_float32(value_31) + mhx_float32(value_32));
        uint32_t value_37 = value_3 | 0u;
        memory->write(memory->context, sp + 0x14u, 4u, value_33);
        memory->write(memory->context, sp + 0x18u, 4u, value_36);
        const uint32_t arguments_38[4] = { value_37, value_34, returned_13.a2, returned_13.a3 };
        mhx_call_registers returned_38;
        const mhx_floating_registers floating_in_38 = {
            {
                floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
                floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
                floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
                value_36, value_33, value_31, value_26,
                value_27, value_28, value_32, floating_out_13.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_13.condition,
        };
        mhx_floating_return floating_out_38;
        environment->call(memory->context, 0x0880b624u, 0x08945e9cu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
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
    environment->call(memory->context, 0x08946228u, 0x08945e38u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = value_3 + (44u);
    uint32_t value_17 = memory->read(memory->context, value_16 + 0x0u, 4u);
    uint32_t value_18 = memory->read(memory->context, value_16 + 0x4u, 4u);
    uint32_t value_19 = value_17;
    uint32_t value_20 = memory->read(memory->context, value_16 + 0x8u, 4u);
    uint32_t value_21 = value_18;
    memory->write(memory->context, sp + 0x10u, 4u, value_19);
    uint32_t value_23 = value_20;
    memory->write(memory->context, sp + 0x14u, 4u, value_21);
    memory->write(memory->context, sp + 0x18u, 4u, value_23);
    uint32_t value_26 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_27 = memory->read(memory->context, value_3 + 0x78u, 4u);
    uint32_t value_28 = memory->read(memory->context, sp + 0x14u, 4u);
    uint32_t value_29 = mhx_bits32(mhx_float32(value_26) + mhx_float32(value_27));
    uint32_t value_30 = memory->read(memory->context, value_3 + 0x7cu, 4u);
    uint32_t value_31 = memory->read(memory->context, sp + 0x18u, 4u);
    uint32_t value_32 = memory->read(memory->context, value_3 + 0x80u, 4u);
    uint32_t value_33 = mhx_bits32(mhx_float32(value_28) + mhx_float32(value_30));
    uint32_t value_34 = sp + (16u);
    memory->write(memory->context, sp + 0x10u, 4u, value_29);
    uint32_t value_36 = mhx_bits32(mhx_float32(value_31) + mhx_float32(value_32));
    uint32_t value_37 = value_3 | 0u;
    memory->write(memory->context, sp + 0x14u, 4u, value_33);
    memory->write(memory->context, sp + 0x18u, 4u, value_36);
    const uint32_t arguments_38[4] = { value_37, value_34, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            value_36, value_33, value_31, value_26,
            value_27, value_28, value_32, floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0880b624u, 0x08945e9cu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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

uint32_t mhx_08945ef8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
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
        environment->call(memory->context, 0x08946228u, 0x08945f34u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
        uint32_t value_16 = value_3 + (44u);
        uint32_t value_17 = memory->read(memory->context, value_16 + 0x0u, 4u);
        uint32_t value_18 = memory->read(memory->context, value_16 + 0x4u, 4u);
        uint32_t value_19 = value_17;
        uint32_t value_20 = memory->read(memory->context, value_16 + 0x8u, 4u);
        uint32_t value_21 = value_18;
        memory->write(memory->context, sp + 0x10u, 4u, value_19);
        uint32_t value_23 = value_20;
        memory->write(memory->context, sp + 0x14u, 4u, value_21);
        memory->write(memory->context, sp + 0x18u, 4u, value_23);
        uint32_t value_26 = memory->read(memory->context, sp + 0x10u, 4u);
        uint32_t value_27 = memory->read(memory->context, value_3 + 0x78u, 4u);
        uint32_t value_28 = memory->read(memory->context, sp + 0x14u, 4u);
        uint32_t value_29 = mhx_bits32(mhx_float32(value_26) + mhx_float32(value_27));
        uint32_t value_30 = memory->read(memory->context, value_3 + 0x7cu, 4u);
        uint32_t value_31 = memory->read(memory->context, sp + 0x18u, 4u);
        uint32_t value_32 = memory->read(memory->context, value_3 + 0x80u, 4u);
        uint32_t value_33 = mhx_bits32(mhx_float32(value_28) + mhx_float32(value_30));
        uint32_t value_34 = sp + (16u);
        memory->write(memory->context, sp + 0x10u, 4u, value_29);
        uint32_t value_36 = mhx_bits32(mhx_float32(value_31) + mhx_float32(value_32));
        uint32_t value_37 = value_3 | 0u;
        memory->write(memory->context, sp + 0x14u, 4u, value_33);
        memory->write(memory->context, sp + 0x18u, 4u, value_36);
        const uint32_t arguments_38[4] = { value_37, value_34, returned_13.a2, returned_13.a3 };
        mhx_call_registers returned_38;
        const mhx_floating_registers floating_in_38 = {
            {
                floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
                floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
                floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
                value_36, value_33, value_31, value_26,
                value_27, value_28, value_32, floating_out_13.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_13.condition,
        };
        mhx_floating_return floating_out_38;
        environment->call(memory->context, 0x0880b624u, 0x08945f98u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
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
        environment->call(memory->context, 0x08946228u, 0x08945f34u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
        uint32_t value_16 = value_3 + (44u);
        uint32_t value_17 = memory->read(memory->context, value_16 + 0x0u, 4u);
        uint32_t value_18 = memory->read(memory->context, value_16 + 0x4u, 4u);
        uint32_t value_19 = value_17;
        uint32_t value_20 = memory->read(memory->context, value_16 + 0x8u, 4u);
        uint32_t value_21 = value_18;
        memory->write(memory->context, sp + 0x10u, 4u, value_19);
        uint32_t value_23 = value_20;
        memory->write(memory->context, sp + 0x14u, 4u, value_21);
        memory->write(memory->context, sp + 0x18u, 4u, value_23);
        uint32_t value_26 = memory->read(memory->context, sp + 0x10u, 4u);
        uint32_t value_27 = memory->read(memory->context, value_3 + 0x78u, 4u);
        uint32_t value_28 = memory->read(memory->context, sp + 0x14u, 4u);
        uint32_t value_29 = mhx_bits32(mhx_float32(value_26) + mhx_float32(value_27));
        uint32_t value_30 = memory->read(memory->context, value_3 + 0x7cu, 4u);
        uint32_t value_31 = memory->read(memory->context, sp + 0x18u, 4u);
        uint32_t value_32 = memory->read(memory->context, value_3 + 0x80u, 4u);
        uint32_t value_33 = mhx_bits32(mhx_float32(value_28) + mhx_float32(value_30));
        uint32_t value_34 = sp + (16u);
        memory->write(memory->context, sp + 0x10u, 4u, value_29);
        uint32_t value_36 = mhx_bits32(mhx_float32(value_31) + mhx_float32(value_32));
        uint32_t value_37 = value_3 | 0u;
        memory->write(memory->context, sp + 0x14u, 4u, value_33);
        memory->write(memory->context, sp + 0x18u, 4u, value_36);
        const uint32_t arguments_38[4] = { value_37, value_34, returned_13.a2, returned_13.a3 };
        mhx_call_registers returned_38;
        const mhx_floating_registers floating_in_38 = {
            {
                floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
                floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
                floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
                value_36, value_33, value_31, value_26,
                value_27, value_28, value_32, floating_out_13.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_13.condition,
        };
        mhx_floating_return floating_out_38;
        environment->call(memory->context, 0x0880b624u, 0x08945f98u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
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
    environment->call(memory->context, 0x08946228u, 0x08945f34u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = value_3 + (44u);
    uint32_t value_17 = memory->read(memory->context, value_16 + 0x0u, 4u);
    uint32_t value_18 = memory->read(memory->context, value_16 + 0x4u, 4u);
    uint32_t value_19 = value_17;
    uint32_t value_20 = memory->read(memory->context, value_16 + 0x8u, 4u);
    uint32_t value_21 = value_18;
    memory->write(memory->context, sp + 0x10u, 4u, value_19);
    uint32_t value_23 = value_20;
    memory->write(memory->context, sp + 0x14u, 4u, value_21);
    memory->write(memory->context, sp + 0x18u, 4u, value_23);
    uint32_t value_26 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_27 = memory->read(memory->context, value_3 + 0x78u, 4u);
    uint32_t value_28 = memory->read(memory->context, sp + 0x14u, 4u);
    uint32_t value_29 = mhx_bits32(mhx_float32(value_26) + mhx_float32(value_27));
    uint32_t value_30 = memory->read(memory->context, value_3 + 0x7cu, 4u);
    uint32_t value_31 = memory->read(memory->context, sp + 0x18u, 4u);
    uint32_t value_32 = memory->read(memory->context, value_3 + 0x80u, 4u);
    uint32_t value_33 = mhx_bits32(mhx_float32(value_28) + mhx_float32(value_30));
    uint32_t value_34 = sp + (16u);
    memory->write(memory->context, sp + 0x10u, 4u, value_29);
    uint32_t value_36 = mhx_bits32(mhx_float32(value_31) + mhx_float32(value_32));
    uint32_t value_37 = value_3 | 0u;
    memory->write(memory->context, sp + 0x14u, 4u, value_33);
    memory->write(memory->context, sp + 0x18u, 4u, value_36);
    const uint32_t arguments_38[4] = { value_37, value_34, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            value_36, value_33, value_31, value_26,
            value_27, value_28, value_32, floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0880b624u, 0x08945f98u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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
