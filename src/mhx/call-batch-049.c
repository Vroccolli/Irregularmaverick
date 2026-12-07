#include "cop1_call.h"

uint32_t mhx_08909140(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x0u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a0 + 0x0u, 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_2) - mhx_float32(value_3));
    uint32_t value_6 = memory->read(memory->context, in->base.base.registers.a0 + 0x4u, 4u);
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    uint32_t value_8 = mhx_bits32(mhx_float32(value_4) - mhx_float32(value_6));
    uint32_t value_9 = memory->read(memory->context, in->base.base.registers.a0 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_5);
    uint32_t value_11 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    uint32_t value_12 = mhx_bits32(mhx_float32(value_7) - mhx_float32(value_9));
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a0 + 0xcu, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, value_8);
    uint32_t value_15 = memory->read(memory->context, in->base.base.registers.a2 + 0x0u, 4u);
    uint32_t value_16 = mhx_bits32(mhx_float32(value_11) - mhx_float32(value_13));
    uint32_t value_17 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    memory->write(memory->context, sp + 0x18u, 4u, value_12);
    uint32_t value_19 = mhx_bits32(mhx_float32(value_15) - mhx_float32(value_2));
    uint32_t value_20 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, value_16);
    uint32_t value_22 = mhx_bits32(mhx_float32(value_17) - mhx_float32(value_4));
    uint32_t value_23 = memory->read(memory->context, in->base.base.registers.a2 + 0xcu, 4u);
    uint32_t value_24 = mhx_bits32(mhx_float32(value_20) - mhx_float32(value_7));
    memory->write(memory->context, sp + 0x20u, 4u, value_19);
    uint32_t value_26 = mhx_bits32(mhx_float32(value_23) - mhx_float32(value_11));
    memory->write(memory->context, sp + 0x24u, 4u, value_22);
    memory->write(memory->context, sp + 0x28u, 4u, value_24);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[0]);
    uint32_t value_30 = in->base.base.registers.a3 | 0u;
    uint32_t value_31 = sp + (16u);
    uint32_t value_32 = sp + (32u);
    memory->write(memory->context, sp + 0x2cu, 4u, value_26);
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_36 = value_30 | 0u;
    const uint32_t arguments_34[4] = { value_36, value_31, value_32, in->base.base.registers.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_26, value_11, value_22, value_15,
            value_24, value_20, value_23, value_17,
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x089264f8u, 0x089091d0u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_37 = value_30 | 0u;
    uint32_t value_39 = value_30 | 0u;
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
    environment->call(memory->context, 0x089260d0u, 0x089091dcu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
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

uint32_t mhx_08933fec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x3u;
    uint32_t value_5 = 0u | 0xfu;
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
    environment->call(memory->context, 0x089340d8u, 0x08934020u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    environment->call(memory->context, 0x0880b9ecu, 0x08934028u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_17 = 0u;
    uint32_t value_18 = mhx_float32(value_16) < mhx_float32(value_17);
    int take_branch_19 = value_18 == 0u;
    if (take_branch_19) {
        uint32_t value_24 = 0x43430000u;
        uint32_t value_25 = value_24;
        uint32_t value_26 = mhx_bits32(mhx_float32(value_16) / mhx_float32(value_25));
        uint32_t value_27 = memory->read(memory->context, value_3 + (196u), 4u);
        memory->write(memory->context, value_3 + 0x84u, 4u, value_26);
        uint32_t value_29 = memory->read(memory->context, value_27 + (124u), 4u);
        uint32_t value_30 = memory->read(memory->context, value_29 + (164u), 4u);
        memory->write(memory->context, value_3 + 0x74u, 4u, value_30);
        uint32_t value_32 = memory->read(memory->context, value_27 + (124u), 4u);
        uint32_t value_33 = memory->read(memory->context, value_32 + (404u), 4u);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_8 & 0xffu);
        memory->write(memory->context, value_3 + 0x78u, 4u, value_33);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
        memory->write(memory->context, value_3 + 0x48u, 4u, value_17);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_26;
        in->floating.fpr[13] = value_17;
        in->floating.fpr[14] = value_25;
        in->floating.fpr[15] = floating_out_13.fpr[15];
        in->floating.fpr[16] = floating_out_13.fpr[16];
        in->floating.fpr[17] = floating_out_13.fpr[17];
        in->floating.fpr[18] = floating_out_13.fpr[18];
        in->floating.fpr[19] = floating_out_13.fpr[19];
        in->floating.condition = value_18;
        return returned_13.v0;
    }
    uint32_t value_23 = value_16 ^ 0x80000000u;
    uint32_t value_24 = 0x43430000u;
    uint32_t value_25 = value_24;
    uint32_t value_26 = mhx_bits32(mhx_float32(value_23) / mhx_float32(value_25));
    uint32_t value_27 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, value_3 + 0x84u, 4u, value_26);
    uint32_t value_29 = memory->read(memory->context, value_27 + (124u), 4u);
    uint32_t value_30 = memory->read(memory->context, value_29 + (164u), 4u);
    memory->write(memory->context, value_3 + 0x74u, 4u, value_30);
    uint32_t value_32 = memory->read(memory->context, value_27 + (124u), 4u);
    uint32_t value_33 = memory->read(memory->context, value_32 + (404u), 4u);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x78u, 4u, value_33);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x48u, 4u, value_17);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[12] = value_26;
    in->floating.fpr[13] = value_17;
    in->floating.fpr[14] = value_25;
    in->floating.fpr[15] = floating_out_13.fpr[15];
    in->floating.fpr[16] = floating_out_13.fpr[16];
    in->floating.fpr[17] = floating_out_13.fpr[17];
    in->floating.fpr[18] = floating_out_13.fpr[18];
    in->floating.fpr[19] = floating_out_13.fpr[19];
    in->floating.condition = value_18;
    return returned_13.v0;
}

uint32_t mhx_0883b780(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (860u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = (value_2 ^ 0x80000000u) < 0x8000000au;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_6 = value_5 == 0u;
    uint32_t value_8 = 0u | 0x3u;
    if (take_branch_6) {
        memory->write(memory->context, value_4 + 0x26u, 1u, value_8 & 0xffu);
        uint32_t value_13 = ((memory->read(memory->context, value_4 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_14 = value_13 & 0x2u;
        uint32_t value_15 = value_14 >> 1u;
        memory->write(memory->context, value_4 + 0x27u, 1u, value_15 & 0xffu);
        uint32_t value_17 = (memory->read(memory->context, value_4 + (39u), 1u) & 0xffu);
        int take_branch_17 = value_17 == 0u;
        uint32_t value_19 = value_4 | 0u;
        if (take_branch_17) {
            uint32_t value_29 = 0u | 0x4du;
            const uint32_t arguments_27[4] = { value_19, value_29, in->base.base.registers.a2, in->base.base.registers.a3 };
            mhx_call_registers returned_27;
            const mhx_floating_registers floating_in_27 = {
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
            mhx_floating_return floating_out_27;
            environment->call(memory->context, 0x0883fa20u, 0x0883b7f4u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
            uint32_t value_30 = ((memory->read(memory->context, value_4 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_31 = value_30 | 0x4u;
            memory->write(memory->context, value_4 + 0x14cu, 2u, value_31 & 0xffffu);
            uint32_t value_33 = 0u;
            memory->write(memory->context, value_4 + 0x44u, 4u, value_33);
            memory->write(memory->context, value_4 + 0x48u, 4u, value_33);
            memory->write(memory->context, value_4 + 0x54u, 4u, value_33);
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
            in->floating.fpr[12] = value_33;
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
        uint32_t value_20 = value_4 | 0u;
        uint32_t value_22 = 0u | 0x4au;
        const uint32_t arguments_20[4] = { value_20, value_22, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x0883fa20u, 0x0883b7d8u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
        uint32_t value_23 = ((memory->read(memory->context, value_4 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_24 = 0u - 5u;
        uint32_t value_25 = value_23 & value_24;
        memory->write(memory->context, value_4 + 0x14cu, 2u, value_25 & 0xffffu);
        uint32_t value_33 = 0u;
        memory->write(memory->context, value_4 + 0x44u, 4u, value_33);
        memory->write(memory->context, value_4 + 0x48u, 4u, value_33);
        memory->write(memory->context, value_4 + 0x54u, 4u, value_33);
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
        in->floating.fpr[12] = value_33;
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
    uint32_t value_9 = 0u | 0x1u;
    memory->write(memory->context, value_4 + 0x26u, 1u, value_9 & 0xffu);
    uint32_t value_13 = ((memory->read(memory->context, value_4 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_13 & 0x2u;
    uint32_t value_15 = value_14 >> 1u;
    memory->write(memory->context, value_4 + 0x27u, 1u, value_15 & 0xffu);
    uint32_t value_17 = (memory->read(memory->context, value_4 + (39u), 1u) & 0xffu);
    int take_branch_17 = value_17 == 0u;
    uint32_t value_19 = value_4 | 0u;
    if (take_branch_17) {
        uint32_t value_29 = 0u | 0x4du;
        const uint32_t arguments_27[4] = { value_19, value_29, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_27;
        const mhx_floating_registers floating_in_27 = {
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
        mhx_floating_return floating_out_27;
        environment->call(memory->context, 0x0883fa20u, 0x0883b7f4u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = ((memory->read(memory->context, value_4 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_31 = value_30 | 0x4u;
        memory->write(memory->context, value_4 + 0x14cu, 2u, value_31 & 0xffffu);
        uint32_t value_33 = 0u;
        memory->write(memory->context, value_4 + 0x44u, 4u, value_33);
        memory->write(memory->context, value_4 + 0x48u, 4u, value_33);
        memory->write(memory->context, value_4 + 0x54u, 4u, value_33);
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
        in->floating.fpr[12] = value_33;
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
    uint32_t value_20 = value_4 | 0u;
    uint32_t value_22 = 0u | 0x4au;
    const uint32_t arguments_20[4] = { value_20, value_22, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x0883fa20u, 0x0883b7d8u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = ((memory->read(memory->context, value_4 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_24 = 0u - 5u;
    uint32_t value_25 = value_23 & value_24;
    memory->write(memory->context, value_4 + 0x14cu, 2u, value_25 & 0xffffu);
    uint32_t value_33 = 0u;
    memory->write(memory->context, value_4 + 0x44u, 4u, value_33);
    memory->write(memory->context, value_4 + 0x48u, 4u, value_33);
    memory->write(memory->context, value_4 + 0x54u, 4u, value_33);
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
    in->floating.fpr[12] = value_33;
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

uint32_t mhx_0892f3b0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x3u;
    uint32_t value_5 = 0u | 0x6u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    uint32_t value_8 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    int take_branch_10 = value_8 != 0u;
    uint32_t value_12 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    if (take_branch_10) {
        uint32_t value_27 = 0u - 2u;
        uint32_t value_28 = value_12 & value_27;
        memory->write(memory->context, value_3 + 0x324u, 2u, value_28 & 0xffffu);
        uint32_t value_31 = value_3 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_27, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_29;
        const mhx_floating_registers floating_in_29 = {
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
        mhx_floating_return floating_out_29;
        environment->call(memory->context, 0x08806918u, 0x0892f42cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
        uint32_t value_32 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_32 & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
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
    uint32_t value_13 = 0x41a00000u;
    uint32_t value_14 = value_13;
    uint32_t value_15 = value_12 | 0x1u;
    uint32_t value_16 = 0x437a0000u;
    uint32_t value_17 = value_16;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_15 & 0xffffu);
    uint32_t value_19 = 0x41200000u;
    uint32_t value_20 = value_3 + (804u);
    uint32_t value_21 = value_19;
    uint32_t value_22 = value_3 + (44u);
    uint32_t value_24 = value_3 | 0u;
    const uint32_t arguments_22[4] = { value_24, value_20, value_22, value_19 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_14, value_17, value_21, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x0880b30cu, 0x0892f410u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_22.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08806918u, 0x0892f42cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_32 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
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

uint32_t mhx_088c6c64(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        uint32_t value_17 = 0u;
        uint32_t value_18 = value_7 | 0u;
        memory->write(memory->context, value_7 + 0x50u, 4u, value_17);
        memory->write(memory->context, value_7 + 0x48u, 4u, value_17);
        memory->write(memory->context, value_7 + 0x54u, 4u, value_17);
        uint32_t value_23 = 0u | 0x4u;
        const uint32_t arguments_21[4] = { value_18, value_23, value_3, in->base.base.registers.a3 };
        mhx_call_registers returned_21;
        const mhx_floating_registers floating_in_21 = {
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
        mhx_floating_return floating_out_21;
        environment->call(memory->context, 0x088c76a8u, 0x088c6cc0u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
        uint32_t value_24 = 0u | 0x9u;
        memory->write(memory->context, value_7 + 0x25u, 1u, value_24 & 0xffu);
        uint32_t value_27 = value_7 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_21.a1, returned_21.a2, returned_21.a3 };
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
        environment->call(memory->context, 0x088c745cu, 0x088c6cd0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = 0u | 0x1u;
        int take_branch_28 = returned_25.v0 != value_28;
        uint32_t value_30 = 0u | 0x2u;
        if (take_branch_28) {
            memory->write(memory->context, value_7 + 0x26u, 1u, value_30 & 0xffu);
            memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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
        memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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
    uint32_t value_8 = 0x3f730000u;
    uint32_t value_9 = value_8 | 0x3333u;
    uint32_t value_10 = value_9;
    memory->write(memory->context, value_7 + 0x44u, 4u, value_10);
    uint32_t value_17 = 0u;
    uint32_t value_18 = value_7 | 0u;
    memory->write(memory->context, value_7 + 0x50u, 4u, value_17);
    memory->write(memory->context, value_7 + 0x48u, 4u, value_17);
    memory->write(memory->context, value_7 + 0x54u, 4u, value_17);
    uint32_t value_23 = 0u | 0x4u;
    const uint32_t arguments_21[4] = { value_18, value_23, value_3, in->base.base.registers.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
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
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x088c76a8u, 0x088c6cc0u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = 0u | 0x9u;
    memory->write(memory->context, value_7 + 0x25u, 1u, value_24 & 0xffu);
    uint32_t value_27 = value_7 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_21.a1, returned_21.a2, returned_21.a3 };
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
    environment->call(memory->context, 0x088c745cu, 0x088c6cd0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = 0u | 0x1u;
    int take_branch_28 = returned_25.v0 != value_28;
    uint32_t value_30 = 0u | 0x2u;
    if (take_branch_28) {
        memory->write(memory->context, value_7 + 0x26u, 1u, value_30 & 0xffu);
        memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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
    memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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

uint32_t mhx_0892716c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    uint32_t value_3 = in->floating.fpr[12];
    memory->write(memory->context, sp + 0x14u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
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
            value_3, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x0898193cu, 0x0892718cu, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = value_3;
    uint32_t value_11 = floating_out_6.fpr[0];
    const uint32_t arguments_9[4] = { returned_6.a0, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_9, floating_out_6.fpr[13], floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            value_3, in->floating.fpr[21], value_11, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08981a70u, 0x08927198u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = 0x3f800000u;
    uint32_t value_13 = 0u;
    uint32_t value_14 = value_12;
    memory->write(memory->context, value_8 + 0x4u, 4u, value_13);
    memory->write(memory->context, value_8 + 0x0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x8u, 4u, value_13);
    memory->write(memory->context, value_8 + 0xcu, 4u, value_13);
    memory->write(memory->context, value_8 + 0x10u, 4u, value_13);
    memory->write(memory->context, value_8 + 0x14u, 4u, floating_out_9.fpr[0]);
    memory->write(memory->context, value_8 + 0x18u, 4u, value_11);
    memory->write(memory->context, value_8 + 0x1cu, 4u, value_13);
    uint32_t value_23 = value_11 ^ 0x80000000u;
    memory->write(memory->context, value_8 + 0x20u, 4u, value_13);
    memory->write(memory->context, value_8 + 0x24u, 4u, value_23);
    memory->write(memory->context, value_8 + 0x28u, 4u, floating_out_9.fpr[0]);
    memory->write(memory->context, value_8 + 0x2cu, 4u, value_13);
    memory->write(memory->context, value_8 + 0x30u, 4u, value_13);
    memory->write(memory->context, value_8 + 0x34u, 4u, value_13);
    memory->write(memory->context, value_8 + 0x38u, 4u, value_13);
    memory->write(memory->context, value_8 + 0x3cu, 4u, value_14);
    uint32_t value_32 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_33 = memory->read(memory->context, sp + 0x14u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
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
    in->floating.fpr[12] = value_14;
    in->floating.fpr[13] = value_13;
    in->floating.fpr[14] = value_23;
    in->floating.fpr[15] = floating_out_9.fpr[15];
    in->floating.fpr[16] = floating_out_9.fpr[16];
    in->floating.fpr[17] = floating_out_9.fpr[17];
    in->floating.fpr[18] = floating_out_9.fpr[18];
    in->floating.fpr[19] = floating_out_9.fpr[19];
    in->floating.fpr[20] = value_32;
    in->floating.fpr[22] = value_33;
    in->floating.condition = floating_out_9.condition;
    return returned_9.v0;
}

uint32_t mhx_08927200(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    uint32_t value_3 = in->floating.fpr[12];
    memory->write(memory->context, sp + 0x14u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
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
            value_3, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x0898193cu, 0x08927220u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = value_3;
    uint32_t value_11 = floating_out_6.fpr[0];
    const uint32_t arguments_9[4] = { returned_6.a0, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_9, floating_out_6.fpr[13], floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            value_3, in->floating.fpr[21], value_11, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08981a70u, 0x0892722cu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = 0u;
    memory->write(memory->context, value_8 + 0x0u, 4u, floating_out_9.fpr[0]);
    uint32_t value_14 = value_11 ^ 0x80000000u;
    memory->write(memory->context, value_8 + 0x4u, 4u, value_12);
    memory->write(memory->context, value_8 + 0x8u, 4u, value_14);
    memory->write(memory->context, value_8 + 0xcu, 4u, value_12);
    memory->write(memory->context, value_8 + 0x10u, 4u, value_12);
    uint32_t value_19 = 0x3f800000u;
    uint32_t value_20 = value_19;
    memory->write(memory->context, value_8 + 0x18u, 4u, value_12);
    memory->write(memory->context, value_8 + 0x14u, 4u, value_20);
    memory->write(memory->context, value_8 + 0x1cu, 4u, value_12);
    memory->write(memory->context, value_8 + 0x20u, 4u, value_11);
    memory->write(memory->context, value_8 + 0x24u, 4u, value_12);
    memory->write(memory->context, value_8 + 0x28u, 4u, floating_out_9.fpr[0]);
    memory->write(memory->context, value_8 + 0x2cu, 4u, value_12);
    memory->write(memory->context, value_8 + 0x30u, 4u, value_12);
    memory->write(memory->context, value_8 + 0x34u, 4u, value_12);
    memory->write(memory->context, value_8 + 0x38u, 4u, value_12);
    memory->write(memory->context, value_8 + 0x3cu, 4u, value_20);
    uint32_t value_32 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_33 = memory->read(memory->context, sp + 0x14u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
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
    in->floating.fpr[12] = value_20;
    in->floating.fpr[13] = value_12;
    in->floating.fpr[14] = value_14;
    in->floating.fpr[15] = floating_out_9.fpr[15];
    in->floating.fpr[16] = floating_out_9.fpr[16];
    in->floating.fpr[17] = floating_out_9.fpr[17];
    in->floating.fpr[18] = floating_out_9.fpr[18];
    in->floating.fpr[19] = floating_out_9.fpr[19];
    in->floating.fpr[20] = value_32;
    in->floating.fpr[22] = value_33;
    in->floating.condition = floating_out_9.condition;
    return returned_9.v0;
}

uint32_t mhx_08927294(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    uint32_t value_3 = in->floating.fpr[12];
    memory->write(memory->context, sp + 0x14u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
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
            value_3, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x0898193cu, 0x089272b4u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = value_3;
    uint32_t value_11 = floating_out_6.fpr[0];
    const uint32_t arguments_9[4] = { returned_6.a0, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_9, floating_out_6.fpr[13], floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            value_3, in->floating.fpr[21], value_11, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08981a70u, 0x089272c0u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    memory->write(memory->context, value_8 + 0x0u, 4u, floating_out_9.fpr[0]);
    uint32_t value_13 = 0u;
    memory->write(memory->context, value_8 + 0x4u, 4u, value_11);
    memory->write(memory->context, value_8 + 0x8u, 4u, value_13);
    uint32_t value_16 = value_11 ^ 0x80000000u;
    memory->write(memory->context, value_8 + 0xcu, 4u, value_13);
    memory->write(memory->context, value_8 + 0x10u, 4u, value_16);
    memory->write(memory->context, value_8 + 0x14u, 4u, floating_out_9.fpr[0]);
    memory->write(memory->context, value_8 + 0x18u, 4u, value_13);
    memory->write(memory->context, value_8 + 0x1cu, 4u, value_13);
    memory->write(memory->context, value_8 + 0x20u, 4u, value_13);
    memory->write(memory->context, value_8 + 0x24u, 4u, value_13);
    uint32_t value_24 = 0x3f800000u;
    uint32_t value_25 = value_24;
    memory->write(memory->context, value_8 + 0x2cu, 4u, value_13);
    memory->write(memory->context, value_8 + 0x28u, 4u, value_25);
    memory->write(memory->context, value_8 + 0x30u, 4u, value_13);
    memory->write(memory->context, value_8 + 0x34u, 4u, value_13);
    memory->write(memory->context, value_8 + 0x38u, 4u, value_13);
    memory->write(memory->context, value_8 + 0x3cu, 4u, value_25);
    uint32_t value_32 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_33 = memory->read(memory->context, sp + 0x14u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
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
    in->floating.fpr[12] = value_25;
    in->floating.fpr[13] = value_13;
    in->floating.fpr[14] = value_16;
    in->floating.fpr[15] = floating_out_9.fpr[15];
    in->floating.fpr[16] = floating_out_9.fpr[16];
    in->floating.fpr[17] = floating_out_9.fpr[17];
    in->floating.fpr[18] = floating_out_9.fpr[18];
    in->floating.fpr[19] = floating_out_9.fpr[19];
    in->floating.fpr[20] = value_32;
    in->floating.fpr[22] = value_33;
    in->floating.condition = floating_out_9.condition;
    return returned_9.v0;
}

uint32_t mhx_08819b7c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    uint32_t value_5 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_4 & 0xffu);
    uint32_t value_10 = 0xc59c0000u;
    uint32_t value_11 = value_10 | 0x4000u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_4 & 0xffu);
    uint32_t value_13 = value_11;
    uint32_t value_14 = 0x459c0000u;
    uint32_t value_15 = value_14 | 0x4000u;
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_13);
    uint32_t value_17 = value_15;
    memory->write(memory->context, value_3 + 0x30u, 4u, value_17);
    uint32_t value_19 = 0xc3480000u;
    uint32_t value_20 = value_19;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_22 = value_3 + (240u);
    memory->write(memory->context, value_3 + 0x34u, 4u, value_20);
    const uint32_t arguments_22[4] = { value_22, value_11, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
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
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x089267d8u, 0x08819bdcu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    uint32_t value_25 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_26 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_25);
    uint32_t value_28 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_26);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_28);
    uint32_t value_32 = value_3 | 0u;
    const uint32_t arguments_30[4] = { value_32, returned_22.a1, returned_22.a2, returned_22.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
            floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
            floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
            value_28, value_26, floating_out_22.fpr[14], floating_out_22.fpr[15],
            floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_22.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08806b68u, 0x08819bfcu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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

uint32_t mhx_08897804(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0u | 0x1bu;
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    uint32_t value_10 = 0u | 0x10u;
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
    environment->call(memory->context, 0x0880701cu, 0x0889782cu, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = 0x43960000u;
    memory->write(memory->context, value_4 + 0x90u, 4u, 0u);
    uint32_t value_13 = value_11;
    uint32_t value_14 = 0x42700000u;
    memory->write(memory->context, value_4 + 0x10u, 4u, value_13);
    uint32_t value_16 = value_14;
    memory->write(memory->context, value_4 + 0x14u, 4u, value_16);
    uint32_t value_18 = 0x42200000u;
    uint32_t value_19 = value_18;
    memory->write(memory->context, value_4 + 0x77u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x18u, 4u, value_19);
    memory->write(memory->context, value_4 + 0x72u, 1u, value_5 & 0xffu);
    uint32_t value_23 = 0x00030000u;
    memory->write(memory->context, value_4 + 0x71u, 1u, 0u & 0xffu);
    uint32_t value_25 = value_4 | 0u;
    uint32_t value_27 = value_23 + (87u);
    const uint32_t arguments_25[4] = { value_25, value_27, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_8.fpr[0], floating_out_8.fpr[1], floating_out_8.fpr[2], floating_out_8.fpr[3],
            floating_out_8.fpr[4], floating_out_8.fpr[5], floating_out_8.fpr[6], floating_out_8.fpr[7],
            floating_out_8.fpr[8], floating_out_8.fpr[9], floating_out_8.fpr[10], floating_out_8.fpr[11],
            value_19, floating_out_8.fpr[13], floating_out_8.fpr[14], floating_out_8.fpr[15],
            floating_out_8.fpr[16], floating_out_8.fpr[17], floating_out_8.fpr[18], floating_out_8.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_8.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08804544u, 0x08897870u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = (memory->read(memory->context, value_4 + (38u), 1u) & 0xffu);
    uint32_t value_29 = value_28 + (1u);
    memory->write(memory->context, value_4 + 0x26u, 1u, value_29 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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

uint32_t mhx_088b9674(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_3 = 0u | 0x4000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_6 = value_2 != value_3;
    uint32_t value_8 = in->base.base.registers.a0 | 0u;
    if (take_branch_6) {
        uint32_t value_14 = 0xbf730000u;
        uint32_t value_15 = value_14 | 0x3333u;
        uint32_t value_16 = value_15;
        memory->write(memory->context, value_8 + 0x44u, 4u, value_16);
        uint32_t value_18 = (memory->read(memory->context, value_8 + (788u), 2u) & 0xffffu);
        uint32_t value_19 = (value_18 ^ 0x80000000u) < 0x80000011u;
        int take_branch_19 = value_19 == 0u;
        uint32_t value_21 = 0u | 0x4u;
        if (take_branch_19) {
            uint32_t value_25 = value_8 | 0u;
            uint32_t value_27 = 0u | 0x4u;
            const uint32_t arguments_25[4] = { value_25, value_27, value_3, in->base.base.registers.a3 };
            mhx_call_registers returned_25;
            const mhx_floating_registers floating_in_25 = {
                {
                    in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                    in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                    in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                    value_16, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                    in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                in->floating.condition,
            };
            mhx_floating_return floating_out_25;
            environment->call(memory->context, 0x088b9c74u, 0x088b96e0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
            memory->write(memory->context, value_8 + 0x25u, 1u, value_21 & 0xffu);
            memory->write(memory->context, value_8 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_8 + 0x27u, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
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
        uint32_t value_23 = value_8 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_2, value_3, in->base.base.registers.a3 };
        mhx_call_registers returned_21;
        const mhx_floating_registers floating_in_21 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_16, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_21;
        environment->call(memory->context, 0x088b9db0u, 0x088b96d0u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
        uint32_t value_24 = 0u | 0x4u;
        uint32_t value_25 = value_8 | 0u;
        uint32_t value_27 = 0u | 0x4u;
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
        environment->call(memory->context, 0x088b9c74u, 0x088b96e0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        memory->write(memory->context, value_8 + 0x25u, 1u, value_24 & 0xffu);
        memory->write(memory->context, value_8 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_8 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
    uint32_t value_9 = 0x3f730000u;
    uint32_t value_10 = value_9 | 0x3333u;
    uint32_t value_11 = value_10;
    memory->write(memory->context, value_8 + 0x44u, 4u, value_11);
    uint32_t value_18 = (memory->read(memory->context, value_8 + (788u), 2u) & 0xffffu);
    uint32_t value_19 = (value_18 ^ 0x80000000u) < 0x80000011u;
    int take_branch_19 = value_19 == 0u;
    uint32_t value_21 = 0u | 0x4u;
    if (take_branch_19) {
        uint32_t value_25 = value_8 | 0u;
        uint32_t value_27 = 0u | 0x4u;
        const uint32_t arguments_25[4] = { value_25, value_27, value_3, in->base.base.registers.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088b9c74u, 0x088b96e0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        memory->write(memory->context, value_8 + 0x25u, 1u, value_21 & 0xffu);
        memory->write(memory->context, value_8 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_8 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
    uint32_t value_23 = value_8 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_2, value_3, in->base.base.registers.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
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
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x088b9db0u, 0x088b96d0u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = 0u | 0x4u;
    uint32_t value_25 = value_8 | 0u;
    uint32_t value_27 = 0u | 0x4u;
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
    environment->call(memory->context, 0x088b9c74u, 0x088b96e0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    memory->write(memory->context, value_8 + 0x25u, 1u, value_24 & 0xffu);
    memory->write(memory->context, value_8 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_8 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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

uint32_t mhx_0886c868(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0x12u;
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
    environment->call(memory->context, 0x08806918u, 0x0886c89cu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_8 & 0xffu);
    uint32_t value_16 = memory->read(memory->context, value_14 + (124u), 4u);
    uint32_t value_17 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_18 = value_17 | 0x200u;
    memory->write(memory->context, value_16 + 0x4u, 4u, value_18);
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
    uint32_t value_25 = 0u;
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_25);
    uint32_t value_29 = value_3 | 0u;
    const uint32_t arguments_27[4] = { value_29, value_18, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            value_25, floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
            floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0886c934u, 0x0886c8dcu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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

uint32_t mhx_0893eccc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x08806918u, 0x0893ece4u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    uint32_t value_7 = (memory->read(memory->context, value_6 + (107u), 1u) & 0xffu);
    uint32_t value_8 = 0u | 0x1u;
    int take_branch_8 = value_7 == 0u;
    memory->write(memory->context, value_6 + 0x6cu, 1u, value_8 & 0xffu);
    if (take_branch_8) {
        uint32_t value_17 = 0u | 0x200u;
        memory->write(memory->context, value_6 + 0x70u, 2u, value_17 & 0xffffu);
        uint32_t value_19 = 0x42f00000u;
        uint32_t value_20 = value_19;
        memory->write(memory->context, value_6 + 0x10u, 4u, value_20);
        uint32_t value_22 = value_6 + (44u);
        uint32_t value_23 = 0u | 0x98u;
        uint32_t value_25 = 0u | 0u;
        const uint32_t arguments_23[4] = { value_23, value_22, value_25, returned_4.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                floating_out_4.fpr[0], floating_out_4.fpr[1], floating_out_4.fpr[2], floating_out_4.fpr[3],
                floating_out_4.fpr[4], floating_out_4.fpr[5], floating_out_4.fpr[6], floating_out_4.fpr[7],
                floating_out_4.fpr[8], floating_out_4.fpr[9], floating_out_4.fpr[10], floating_out_4.fpr[11],
                value_20, floating_out_4.fpr[13], floating_out_4.fpr[14], floating_out_4.fpr[15],
                floating_out_4.fpr[16], floating_out_4.fpr[17], floating_out_4.fpr[18], floating_out_4.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_4.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, 0x0894dd34u, 0x0893ed30u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = memory->read(memory->context, value_6 + 0x10u, 4u);
        memory->write(memory->context, value_6 + 0x72u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_6 + 0x14u, 4u, value_26);
        memory->write(memory->context, value_6 + 0x24u, 1u, value_8 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_26;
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
    uint32_t value_11 = 0u | 0x600u;
    memory->write(memory->context, value_6 + 0x70u, 2u, value_11 & 0xffffu);
    uint32_t value_13 = 0x42c80000u;
    uint32_t value_14 = value_13;
    memory->write(memory->context, value_6 + 0x10u, 4u, value_14);
    uint32_t value_22 = value_6 + (44u);
    uint32_t value_23 = 0u | 0x98u;
    uint32_t value_25 = 0u | 0u;
    const uint32_t arguments_23[4] = { value_23, value_22, value_25, returned_4.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_4.fpr[0], floating_out_4.fpr[1], floating_out_4.fpr[2], floating_out_4.fpr[3],
            floating_out_4.fpr[4], floating_out_4.fpr[5], floating_out_4.fpr[6], floating_out_4.fpr[7],
            floating_out_4.fpr[8], floating_out_4.fpr[9], floating_out_4.fpr[10], floating_out_4.fpr[11],
            value_14, floating_out_4.fpr[13], floating_out_4.fpr[14], floating_out_4.fpr[15],
            floating_out_4.fpr[16], floating_out_4.fpr[17], floating_out_4.fpr[18], floating_out_4.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_4.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0894dd34u, 0x0893ed30u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = memory->read(memory->context, value_6 + 0x10u, 4u);
    memory->write(memory->context, value_6 + 0x72u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_6 + 0x14u, 4u, value_26);
    memory->write(memory->context, value_6 + 0x24u, 1u, value_8 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[12] = value_26;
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

uint32_t mhx_0883dca8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (1028u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_5 = value_2 != 0u;
    uint32_t value_7 = in->base.base.registers.a0 | 0u;
    if (take_branch_5) {
        uint32_t value_29 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        in->floating.fpr[20] = value_29;
        return in->base.base.registers.v0;
    }
    uint32_t value_8 = (memory->read(memory->context, value_7 + (1018u), 2u) & 0xffffu);
    int take_branch_8 = value_8 == 0u;
    uint32_t value_10 = 0u;
    if (take_branch_8) {
        uint32_t value_21 = value_7 | 0u;
        const uint32_t arguments_19[4] = { value_21, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_19;
        const mhx_floating_registers floating_in_19 = {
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
        mhx_floating_return floating_out_19;
        environment->call(memory->context, 0x088041b4u, 0x0883dcfcu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        uint32_t value_22 = memory->read(memory->context, value_7 + 0x48u, 4u);
        uint32_t value_23 = mhx_float32(value_22) <= mhx_float32(value_10);
        int take_branch_24 = value_23 != 0u;
        if (take_branch_24) {
            uint32_t value_29 = memory->read(memory->context, sp + 0x10u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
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
            in->floating.fpr[12] = value_22;
            in->floating.fpr[13] = floating_out_19.fpr[13];
            in->floating.fpr[14] = floating_out_19.fpr[14];
            in->floating.fpr[15] = floating_out_19.fpr[15];
            in->floating.fpr[16] = floating_out_19.fpr[16];
            in->floating.fpr[17] = floating_out_19.fpr[17];
            in->floating.fpr[18] = floating_out_19.fpr[18];
            in->floating.fpr[19] = floating_out_19.fpr[19];
            in->floating.fpr[20] = value_29;
            in->floating.condition = value_23;
            return returned_19.v0;
        }
        uint32_t value_28 = value_7 | 0u;
        const uint32_t arguments_26[4] = { value_28, returned_19.a1, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_26;
        const mhx_floating_registers floating_in_26 = {
            {
                floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
                floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
                floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
                value_22, floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
                floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
                value_10, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_23,
        };
        mhx_floating_return floating_out_26;
        environment->call(memory->context, 0x0883f110u, 0x0883dd18u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = floating_out_26.fpr[12];
        in->floating.fpr[13] = floating_out_26.fpr[13];
        in->floating.fpr[14] = floating_out_26.fpr[14];
        in->floating.fpr[15] = floating_out_26.fpr[15];
        in->floating.fpr[16] = floating_out_26.fpr[16];
        in->floating.fpr[17] = floating_out_26.fpr[17];
        in->floating.fpr[18] = floating_out_26.fpr[18];
        in->floating.fpr[19] = floating_out_26.fpr[19];
        in->floating.fpr[20] = value_29;
        in->floating.condition = floating_out_26.condition;
        return returned_26.v0;
    }
    uint32_t value_11 = memory->read(memory->context, value_7 + 0x38u, 4u);
    memory->write(memory->context, value_7 + 0x44u, 4u, value_10);
    memory->write(memory->context, value_7 + 0x50u, 4u, value_10);
    uint32_t value_14 = memory->read(memory->context, value_7 + 0x48u, 4u);
    uint32_t value_15 = mhx_float32(value_14) <= mhx_float32(value_10);
    int take_branch_16 = value_15 != 0u;
    memory->write(memory->context, value_7 + 0x2cu, 4u, value_11);
    if (take_branch_16) {
        uint32_t value_21 = value_7 | 0u;
        const uint32_t arguments_19[4] = { value_21, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_19;
        const mhx_floating_registers floating_in_19 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_11, value_14, in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                value_10, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_15,
        };
        mhx_floating_return floating_out_19;
        environment->call(memory->context, 0x088041b4u, 0x0883dcfcu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        uint32_t value_22 = memory->read(memory->context, value_7 + 0x48u, 4u);
        uint32_t value_23 = mhx_float32(value_22) <= mhx_float32(value_10);
        int take_branch_24 = value_23 != 0u;
        if (take_branch_24) {
            uint32_t value_29 = memory->read(memory->context, sp + 0x10u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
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
            in->floating.fpr[12] = value_22;
            in->floating.fpr[13] = floating_out_19.fpr[13];
            in->floating.fpr[14] = floating_out_19.fpr[14];
            in->floating.fpr[15] = floating_out_19.fpr[15];
            in->floating.fpr[16] = floating_out_19.fpr[16];
            in->floating.fpr[17] = floating_out_19.fpr[17];
            in->floating.fpr[18] = floating_out_19.fpr[18];
            in->floating.fpr[19] = floating_out_19.fpr[19];
            in->floating.fpr[20] = value_29;
            in->floating.condition = value_23;
            return returned_19.v0;
        }
        uint32_t value_28 = value_7 | 0u;
        const uint32_t arguments_26[4] = { value_28, returned_19.a1, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_26;
        const mhx_floating_registers floating_in_26 = {
            {
                floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
                floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
                floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
                value_22, floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
                floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
                value_10, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_23,
        };
        mhx_floating_return floating_out_26;
        environment->call(memory->context, 0x0883f110u, 0x0883dd18u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = floating_out_26.fpr[12];
        in->floating.fpr[13] = floating_out_26.fpr[13];
        in->floating.fpr[14] = floating_out_26.fpr[14];
        in->floating.fpr[15] = floating_out_26.fpr[15];
        in->floating.fpr[16] = floating_out_26.fpr[16];
        in->floating.fpr[17] = floating_out_26.fpr[17];
        in->floating.fpr[18] = floating_out_26.fpr[18];
        in->floating.fpr[19] = floating_out_26.fpr[19];
        in->floating.fpr[20] = value_29;
        in->floating.condition = floating_out_26.condition;
        return returned_26.v0;
    }
    memory->write(memory->context, value_7 + 0x48u, 4u, value_10);
    uint32_t value_21 = value_7 | 0u;
    const uint32_t arguments_19[4] = { value_21, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_11, value_14, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_10, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_15,
    };
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x088041b4u, 0x0883dcfcu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_22 = memory->read(memory->context, value_7 + 0x48u, 4u);
    uint32_t value_23 = mhx_float32(value_22) <= mhx_float32(value_10);
    int take_branch_24 = value_23 != 0u;
    if (take_branch_24) {
        uint32_t value_29 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_22;
        in->floating.fpr[13] = floating_out_19.fpr[13];
        in->floating.fpr[14] = floating_out_19.fpr[14];
        in->floating.fpr[15] = floating_out_19.fpr[15];
        in->floating.fpr[16] = floating_out_19.fpr[16];
        in->floating.fpr[17] = floating_out_19.fpr[17];
        in->floating.fpr[18] = floating_out_19.fpr[18];
        in->floating.fpr[19] = floating_out_19.fpr[19];
        in->floating.fpr[20] = value_29;
        in->floating.condition = value_23;
        return returned_19.v0;
    }
    uint32_t value_28 = value_7 | 0u;
    const uint32_t arguments_26[4] = { value_28, returned_19.a1, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
            floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
            floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
            value_22, floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
            floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
            value_10, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_23,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0883f110u, 0x0883dd18u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[12] = floating_out_26.fpr[12];
    in->floating.fpr[13] = floating_out_26.fpr[13];
    in->floating.fpr[14] = floating_out_26.fpr[14];
    in->floating.fpr[15] = floating_out_26.fpr[15];
    in->floating.fpr[16] = floating_out_26.fpr[16];
    in->floating.fpr[17] = floating_out_26.fpr[17];
    in->floating.fpr[18] = floating_out_26.fpr[18];
    in->floating.fpr[19] = floating_out_26.fpr[19];
    in->floating.fpr[20] = value_29;
    in->floating.condition = floating_out_26.condition;
    return returned_26.v0;
}

uint32_t mhx_0884a03c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = value_3 + (44u);
    uint32_t value_5 = memory->read(memory->context, value_4 + 0x0u, 4u);
    uint32_t value_6 = memory->read(memory->context, value_4 + 0x4u, 4u);
    uint32_t value_7 = value_5;
    uint32_t value_8 = memory->read(memory->context, value_4 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_7);
    uint32_t value_10 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_11 = value_6;
    uint32_t value_12 = memory->read(memory->context, value_3 + 0x16cu, 4u);
    uint32_t value_13 = value_8;
    memory->write(memory->context, sp + 0x14u, 4u, value_11);
    memory->write(memory->context, sp + 0x18u, 4u, value_13);
    uint32_t value_16 = mhx_bits32(mhx_float32(value_10) + mhx_float32(value_12));
    uint32_t value_17 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_18 = sp + (16u);
    uint32_t value_19 = 0u | 0u;
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x10u, 4u, value_16);
    const uint32_t arguments_20[4] = { value_19, value_18, value_17, in->base.base.registers.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_5, value_6, value_8, value_16,
            value_12, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08952de8u, 0x0884a094u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_23 & 0xffu);
    uint32_t value_25 = 0x00010000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_27 = value_3 | 0u;
    uint32_t value_29 = value_25 + (20u);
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
    environment->call(memory->context, 0x08804544u, 0x0884a0b0u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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

uint32_t mhx_0884fde4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = value_3 + (44u);
    uint32_t value_5 = memory->read(memory->context, value_4 + 0x0u, 4u);
    uint32_t value_6 = memory->read(memory->context, value_4 + 0x4u, 4u);
    uint32_t value_7 = value_5;
    uint32_t value_8 = memory->read(memory->context, value_4 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_7);
    uint32_t value_10 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_11 = value_6;
    uint32_t value_12 = memory->read(memory->context, value_3 + 0x16cu, 4u);
    uint32_t value_13 = value_8;
    memory->write(memory->context, sp + 0x14u, 4u, value_11);
    memory->write(memory->context, sp + 0x18u, 4u, value_13);
    uint32_t value_16 = mhx_bits32(mhx_float32(value_10) + mhx_float32(value_12));
    uint32_t value_17 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_18 = sp + (16u);
    uint32_t value_19 = 0u | 0u;
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x10u, 4u, value_16);
    const uint32_t arguments_20[4] = { value_19, value_18, value_17, in->base.base.registers.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_5, value_6, value_8, value_16,
            value_12, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08952de8u, 0x0884fe3cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_23 & 0xffu);
    uint32_t value_25 = 0x00010000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_27 = value_3 | 0u;
    uint32_t value_29 = value_25 + (20u);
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
    environment->call(memory->context, 0x08804544u, 0x0884fe58u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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

uint32_t mhx_08850028(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = value_3 + (44u);
    uint32_t value_5 = memory->read(memory->context, value_4 + 0x0u, 4u);
    uint32_t value_6 = memory->read(memory->context, value_4 + 0x4u, 4u);
    uint32_t value_7 = value_5;
    uint32_t value_8 = memory->read(memory->context, value_4 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_7);
    uint32_t value_10 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_11 = value_6;
    uint32_t value_12 = memory->read(memory->context, value_3 + 0x16cu, 4u);
    uint32_t value_13 = value_8;
    memory->write(memory->context, sp + 0x14u, 4u, value_11);
    memory->write(memory->context, sp + 0x18u, 4u, value_13);
    uint32_t value_16 = mhx_bits32(mhx_float32(value_10) + mhx_float32(value_12));
    uint32_t value_17 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_18 = sp + (16u);
    uint32_t value_19 = 0u | 0u;
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x10u, 4u, value_16);
    const uint32_t arguments_20[4] = { value_19, value_18, value_17, in->base.base.registers.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_5, value_6, value_8, value_16,
            value_12, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08952de8u, 0x08850080u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_23 & 0xffu);
    uint32_t value_25 = 0x00010000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_27 = value_3 | 0u;
    uint32_t value_29 = value_25 + (20u);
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
    environment->call(memory->context, 0x08804544u, 0x0885009cu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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

uint32_t mhx_08850ffc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = value_3 + (44u);
    uint32_t value_5 = memory->read(memory->context, value_4 + 0x0u, 4u);
    uint32_t value_6 = memory->read(memory->context, value_4 + 0x4u, 4u);
    uint32_t value_7 = value_5;
    uint32_t value_8 = memory->read(memory->context, value_4 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_7);
    uint32_t value_10 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_11 = value_6;
    uint32_t value_12 = memory->read(memory->context, value_3 + 0x16cu, 4u);
    uint32_t value_13 = value_8;
    memory->write(memory->context, sp + 0x14u, 4u, value_11);
    memory->write(memory->context, sp + 0x18u, 4u, value_13);
    uint32_t value_16 = mhx_bits32(mhx_float32(value_10) + mhx_float32(value_12));
    uint32_t value_17 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_18 = sp + (16u);
    uint32_t value_19 = 0u | 0u;
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x10u, 4u, value_16);
    const uint32_t arguments_20[4] = { value_19, value_18, value_17, in->base.base.registers.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_5, value_6, value_8, value_16,
            value_12, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08952de8u, 0x08851054u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_23 & 0xffu);
    uint32_t value_25 = 0x00010000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_27 = value_3 | 0u;
    uint32_t value_29 = value_25 + (20u);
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
    environment->call(memory->context, 0x08804544u, 0x08851070u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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

uint32_t mhx_0885174c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = value_3 + (44u);
    uint32_t value_5 = memory->read(memory->context, value_4 + 0x0u, 4u);
    uint32_t value_6 = memory->read(memory->context, value_4 + 0x4u, 4u);
    uint32_t value_7 = value_5;
    uint32_t value_8 = memory->read(memory->context, value_4 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_7);
    uint32_t value_10 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_11 = value_6;
    uint32_t value_12 = memory->read(memory->context, value_3 + 0x16cu, 4u);
    uint32_t value_13 = value_8;
    memory->write(memory->context, sp + 0x14u, 4u, value_11);
    memory->write(memory->context, sp + 0x18u, 4u, value_13);
    uint32_t value_16 = mhx_bits32(mhx_float32(value_10) + mhx_float32(value_12));
    uint32_t value_17 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_18 = sp + (16u);
    uint32_t value_19 = 0u | 0u;
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x10u, 4u, value_16);
    const uint32_t arguments_20[4] = { value_19, value_18, value_17, in->base.base.registers.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_5, value_6, value_8, value_16,
            value_12, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08952de8u, 0x088517a4u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_23 & 0xffu);
    uint32_t value_25 = 0x00010000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_27 = value_3 | 0u;
    uint32_t value_29 = value_25 + (20u);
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
    environment->call(memory->context, 0x08804544u, 0x088517c0u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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

uint32_t mhx_088509a0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = value_3 + (44u);
    uint32_t value_5 = memory->read(memory->context, value_4 + 0x0u, 4u);
    uint32_t value_6 = memory->read(memory->context, value_4 + 0x4u, 4u);
    uint32_t value_7 = value_5;
    uint32_t value_8 = memory->read(memory->context, value_4 + 0x8u, 4u);
    uint32_t value_9 = value_6;
    memory->write(memory->context, sp + 0x10u, 4u, value_7);
    memory->write(memory->context, sp + 0x14u, 4u, value_9);
    uint32_t value_12 = value_8;
    uint32_t value_13 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x18u, 4u, value_12);
    uint32_t value_15 = sp + (16u);
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    uint32_t value_18 = 0u | 0u;
    const uint32_t arguments_16[4] = { value_18, value_15, value_13, in->base.base.registers.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_5, value_6, value_8, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x08952de8u, 0x088509e8u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_19 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_22 = 0u;
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_24 = 0x00010000u;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_22);
    uint32_t value_26 = value_3 | 0u;
    uint32_t value_28 = value_24 + (20u);
    const uint32_t arguments_26[4] = { value_26, value_28, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
            floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
            floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
            value_22, floating_out_16.fpr[13], floating_out_16.fpr[14], floating_out_16.fpr[15],
            floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_16.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08804544u, 0x08850a10u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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
    in->floating.fpr[12] = floating_out_26.fpr[12];
    in->floating.fpr[13] = floating_out_26.fpr[13];
    in->floating.fpr[14] = floating_out_26.fpr[14];
    in->floating.fpr[15] = floating_out_26.fpr[15];
    in->floating.fpr[16] = floating_out_26.fpr[16];
    in->floating.fpr[17] = floating_out_26.fpr[17];
    in->floating.fpr[18] = floating_out_26.fpr[18];
    in->floating.fpr[19] = floating_out_26.fpr[19];
    in->floating.condition = floating_out_26.condition;
    return returned_26.v0;
}

uint32_t mhx_088bac08(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08806918u, 0x088bac3cu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_8 & 0xffu);
    uint32_t value_16 = memory->read(memory->context, value_14 + (128u), 4u);
    uint32_t value_17 = 0u | 0xc00u;
    uint32_t value_19 = value_16 | 0u;
    const uint32_t arguments_17[4] = { value_19, value_16, value_17, returned_11.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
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
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x08927d68u, 0x088bac54u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = 0u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x78u, 4u, value_20);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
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
    in->floating.fpr[12] = value_20;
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

uint32_t mhx_088d141c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08806918u, 0x088d1450u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_8 & 0xffu);
    uint32_t value_16 = memory->read(memory->context, value_14 + (128u), 4u);
    uint32_t value_17 = 0u | 0xc00u;
    uint32_t value_19 = value_16 | 0u;
    const uint32_t arguments_17[4] = { value_19, value_16, value_17, returned_11.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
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
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x08927d68u, 0x088d1468u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = 0u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x70u, 4u, value_20);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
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
    in->floating.fpr[12] = value_20;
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

uint32_t mhx_088d77b0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08807100u, 0x088d77c4u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (219u), 1u) & 0xffu);
    int take_branch_6 = value_6 == 0u;
    if (take_branch_6) {
        uint32_t value_8 = (memory->read(memory->context, value_5 + (175u), 1u) & 0xffu);
        int take_branch_22 = value_8 == 0u;
        uint32_t value_24 = 0u | 0xau;
        if (take_branch_22) {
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
        memory->write(memory->context, value_5 + 0x25u, 1u, value_24 & 0xffu);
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
    uint32_t value_9 = memory->read(memory->context, value_5 + (124u), 4u);
    uint32_t value_10 = value_5 | 0u;
    uint32_t value_11 = value_9 & 0xffffu;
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
    environment->call(memory->context, 0x0880701cu, 0x088d77e8u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0u | 0x4u;
    memory->write(memory->context, value_5 + 0x25u, 1u, value_15 & 0xffu);
    uint32_t value_17 = 0x42b40000u;
    uint32_t value_18 = value_17;
    uint32_t value_19 = 0u | 0x5u;
    memory->write(memory->context, value_5 + 0x10u, 4u, value_18);
    memory->write(memory->context, value_5 + 0x78u, 4u, value_19);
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
    in->floating.fpr[12] = value_18;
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

uint32_t mhx_08927a08(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    uint32_t value_3 = in->floating.fpr[12];
    memory->write(memory->context, sp + 0x14u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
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
            value_3, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x0898193cu, 0x08927a28u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = value_3;
    uint32_t value_11 = floating_out_6.fpr[0];
    const uint32_t arguments_9[4] = { returned_6.a0, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_9, floating_out_6.fpr[13], floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            value_3, in->floating.fpr[21], value_11, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08981a70u, 0x08927a34u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = 0x3f800000u;
    uint32_t value_13 = 0u;
    uint32_t value_14 = value_12;
    memory->write(memory->context, value_8 + 0x4u, 4u, value_13);
    memory->write(memory->context, value_8 + 0x0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x8u, 4u, value_13);
    memory->write(memory->context, value_8 + 0x10u, 4u, value_13);
    memory->write(memory->context, value_8 + 0x14u, 4u, floating_out_9.fpr[0]);
    memory->write(memory->context, value_8 + 0x18u, 4u, value_11);
    uint32_t value_21 = value_11 ^ 0x80000000u;
    memory->write(memory->context, value_8 + 0x20u, 4u, value_13);
    memory->write(memory->context, value_8 + 0x24u, 4u, value_21);
    memory->write(memory->context, value_8 + 0x28u, 4u, floating_out_9.fpr[0]);
    uint32_t value_25 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_26 = memory->read(memory->context, sp + 0x14u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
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
    in->floating.fpr[12] = value_21;
    in->floating.fpr[13] = value_13;
    in->floating.fpr[14] = floating_out_9.fpr[14];
    in->floating.fpr[15] = floating_out_9.fpr[15];
    in->floating.fpr[16] = floating_out_9.fpr[16];
    in->floating.fpr[17] = floating_out_9.fpr[17];
    in->floating.fpr[18] = floating_out_9.fpr[18];
    in->floating.fpr[19] = floating_out_9.fpr[19];
    in->floating.fpr[20] = value_25;
    in->floating.fpr[22] = value_26;
    in->floating.condition = floating_out_9.condition;
    return returned_9.v0;
}

uint32_t mhx_08927a80(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    uint32_t value_3 = in->floating.fpr[12];
    memory->write(memory->context, sp + 0x14u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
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
            value_3, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x0898193cu, 0x08927aa0u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = value_3;
    uint32_t value_11 = floating_out_6.fpr[0];
    const uint32_t arguments_9[4] = { returned_6.a0, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_9, floating_out_6.fpr[13], floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            value_3, in->floating.fpr[21], value_11, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08981a70u, 0x08927aacu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = 0u;
    memory->write(memory->context, value_8 + 0x0u, 4u, floating_out_9.fpr[0]);
    uint32_t value_14 = value_11 ^ 0x80000000u;
    memory->write(memory->context, value_8 + 0x4u, 4u, value_12);
    memory->write(memory->context, value_8 + 0x8u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x10u, 4u, value_12);
    uint32_t value_18 = 0x3f800000u;
    uint32_t value_19 = value_18;
    memory->write(memory->context, value_8 + 0x18u, 4u, value_12);
    memory->write(memory->context, value_8 + 0x14u, 4u, value_19);
    memory->write(memory->context, value_8 + 0x20u, 4u, value_11);
    memory->write(memory->context, value_8 + 0x24u, 4u, value_12);
    memory->write(memory->context, value_8 + 0x28u, 4u, floating_out_9.fpr[0]);
    uint32_t value_25 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_26 = memory->read(memory->context, sp + 0x14u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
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
    in->floating.fpr[12] = value_19;
    in->floating.fpr[13] = value_12;
    in->floating.fpr[14] = value_14;
    in->floating.fpr[15] = floating_out_9.fpr[15];
    in->floating.fpr[16] = floating_out_9.fpr[16];
    in->floating.fpr[17] = floating_out_9.fpr[17];
    in->floating.fpr[18] = floating_out_9.fpr[18];
    in->floating.fpr[19] = floating_out_9.fpr[19];
    in->floating.fpr[20] = value_25;
    in->floating.fpr[22] = value_26;
    in->floating.condition = floating_out_9.condition;
    return returned_9.v0;
}

uint32_t mhx_08927af8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    uint32_t value_3 = in->floating.fpr[12];
    memory->write(memory->context, sp + 0x14u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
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
            value_3, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x0898193cu, 0x08927b18u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = value_3;
    uint32_t value_11 = floating_out_6.fpr[0];
    const uint32_t arguments_9[4] = { returned_6.a0, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_9, floating_out_6.fpr[13], floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            value_3, in->floating.fpr[21], value_11, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08981a70u, 0x08927b24u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    memory->write(memory->context, value_8 + 0x0u, 4u, floating_out_9.fpr[0]);
    uint32_t value_13 = 0u;
    memory->write(memory->context, value_8 + 0x4u, 4u, value_11);
    uint32_t value_15 = value_11 ^ 0x80000000u;
    memory->write(memory->context, value_8 + 0x8u, 4u, value_13);
    memory->write(memory->context, value_8 + 0x10u, 4u, value_15);
    memory->write(memory->context, value_8 + 0x14u, 4u, floating_out_9.fpr[0]);
    memory->write(memory->context, value_8 + 0x18u, 4u, value_13);
    memory->write(memory->context, value_8 + 0x20u, 4u, value_13);
    uint32_t value_21 = 0x3f800000u;
    memory->write(memory->context, value_8 + 0x24u, 4u, value_13);
    uint32_t value_23 = value_21;
    memory->write(memory->context, value_8 + 0x28u, 4u, value_23);
    uint32_t value_25 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_26 = memory->read(memory->context, sp + 0x14u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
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
    in->floating.fpr[12] = value_23;
    in->floating.fpr[13] = value_13;
    in->floating.fpr[14] = value_15;
    in->floating.fpr[15] = floating_out_9.fpr[15];
    in->floating.fpr[16] = floating_out_9.fpr[16];
    in->floating.fpr[17] = floating_out_9.fpr[17];
    in->floating.fpr[18] = floating_out_9.fpr[18];
    in->floating.fpr[19] = floating_out_9.fpr[19];
    in->floating.fpr[20] = value_25;
    in->floating.fpr[22] = value_26;
    in->floating.condition = floating_out_9.condition;
    return returned_9.v0;
}

uint32_t mhx_08950724(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x5u;
    uint32_t value_5 = 0u | 0x6u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_7 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_7 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, value_5, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08806b68u, 0x08950754u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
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
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x08807364u, 0x0895075cu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0u | 0x1u;
    uint32_t value_16 = 0u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_15 & 0xffu);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_16);
    memory->write(memory->context, value_3 + 0x30u, 4u, value_16);
    uint32_t value_20 = 0xc1f00000u;
    uint32_t value_21 = value_20;
    memory->write(memory->context, value_3 + 0x120u, 4u, value_16);
    memory->write(memory->context, value_3 + 0x34u, 4u, value_21);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_16);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_21);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_15 & 0xffu);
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
    in->floating.fpr[12] = value_16;
    in->floating.fpr[13] = value_21;
    in->floating.fpr[14] = floating_out_12.fpr[14];
    in->floating.fpr[15] = floating_out_12.fpr[15];
    in->floating.fpr[16] = floating_out_12.fpr[16];
    in->floating.fpr[17] = floating_out_12.fpr[17];
    in->floating.fpr[18] = floating_out_12.fpr[18];
    in->floating.fpr[19] = floating_out_12.fpr[19];
    in->floating.condition = floating_out_12.condition;
    return returned_12.v0;
}

uint32_t mhx_0888baa8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u | 0x81u;
    memory->write(memory->context, value_4 + 0x68u, 1u, value_6 & 0xffu);
    uint32_t value_10 = 0u | 0x8u;
    memory->write(memory->context, value_4 + 0x69u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_4 + 0x6au, 1u, value_10 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    uint32_t value_15 = value_4 | 0u;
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
    environment->call(memory->context, 0x08806b68u, 0x0888bae4u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_17 = value_4 + (240u);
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
    environment->call(memory->context, 0x089267d8u, 0x0888baecu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_18 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_19 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, value_4 + 0x120u, 4u, value_18);
    uint32_t value_21 = 0u;
    memory->write(memory->context, value_4 + 0x124u, 4u, value_19);
    memory->write(memory->context, value_4 + 0x128u, 4u, value_21);
    memory->write(memory->context, value_4 + 0x6cu, 1u, value_5 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[12] = value_18;
    in->floating.fpr[13] = value_21;
    in->floating.fpr[14] = value_19;
    in->floating.fpr[15] = floating_out_15.fpr[15];
    in->floating.fpr[16] = floating_out_15.fpr[16];
    in->floating.fpr[17] = floating_out_15.fpr[17];
    in->floating.fpr[18] = floating_out_15.fpr[18];
    in->floating.fpr[19] = floating_out_15.fpr[19];
    in->floating.condition = floating_out_15.condition;
    return returned_15.v0;
}

uint32_t mhx_08936578(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + (120u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = value_2 & 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_7 = value_5 == 0u;
    uint32_t value_9 = 0u | 0x1u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_10 = value_4 | 0u;
    uint32_t value_11 = 0u | 0x6u;
    uint32_t value_12 = 0u | 0x1u;
    uint32_t value_14 = 0u | 0x10u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_12, value_14 };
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
    environment->call(memory->context, 0x0880701cu, 0x089365b0u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0x00010000u;
    uint32_t value_16 = value_4 | 0u;
    uint32_t value_18 = value_15 + (94u);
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
    environment->call(memory->context, 0x08804544u, 0x089365c0u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = 0u;
    memory->write(memory->context, value_4 + 0x25u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_4 + 0x10u, 4u, value_19);
    memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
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

uint32_t mhx_088aefac(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_4 & 0xffu);
    uint32_t value_8 = value_3 + (240u);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    uint32_t value_11 = value_8 | 0u;
    const uint32_t arguments_9[4] = { value_11, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x089267d8u, 0x088aefd8u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = value_3 | 0u;
    uint32_t value_13 = 0u | 0xe9u;
    uint32_t value_15 = value_8 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_13, value_15, returned_9.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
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
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08807928u, 0x088aefe8u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_17 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_16);
    uint32_t value_19 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_17);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_19);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[12] = value_19;
    in->floating.fpr[13] = value_17;
    in->floating.fpr[14] = floating_out_13.fpr[14];
    in->floating.fpr[15] = floating_out_13.fpr[15];
    in->floating.fpr[16] = floating_out_13.fpr[16];
    in->floating.fpr[17] = floating_out_13.fpr[17];
    in->floating.fpr[18] = floating_out_13.fpr[18];
    in->floating.fpr[19] = floating_out_13.fpr[19];
    in->floating.condition = floating_out_13.condition;
    return returned_13.v0;
}

uint32_t mhx_088bf534(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (788u), 2u) & 0xffffu);
    uint32_t value_3 = 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x10u, 4u, value_3);
    uint32_t value_5 = (value_2 ^ 0x80000000u) < 0x80000008u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_7 = value_5 == 0u;
    uint32_t value_9 = in->base.base.registers.a0 | 0u;
    if (take_branch_7) {
        uint32_t value_15 = value_9 | 0u;
        uint32_t value_17 = 0u | 0u;
        const uint32_t arguments_15[4] = { value_15, value_17, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_15;
        const mhx_floating_registers floating_in_15 = {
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
        mhx_floating_return floating_out_15;
        environment->call(memory->context, 0x088bfbc4u, 0x088bf578u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
        uint32_t value_18 = 0u | 0x14u;
        memory->write(memory->context, value_9 + 0x31cu, 1u, 0u & 0xffu);
        memory->write(memory->context, value_9 + 0x25u, 1u, value_18 & 0xffu);
        memory->write(memory->context, value_9 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_9 + 0x27u, 1u, 0u & 0xffu);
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
    uint32_t value_10 = value_9 | 0u;
    uint32_t value_12 = 0u | 0x1u;
    const uint32_t arguments_10[4] = { value_10, value_12, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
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
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x088bfbc4u, 0x088bf564u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_14 = 0u | 0x14u;
    memory->write(memory->context, value_9 + 0x31cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_9 + 0x25u, 1u, value_14 & 0xffu);
    memory->write(memory->context, value_9 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_9 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_0893f258(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0x41200000u;
    uint32_t value_6 = value_5;
    uint32_t value_7 = value_4 | 0x1u;
    uint32_t value_8 = 0x41a00000u;
    uint32_t value_9 = value_6;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_7 & 0xffffu);
    uint32_t value_11 = value_8;
    uint32_t value_12 = value_3 + (804u);
    uint32_t value_13 = value_3 + (44u);
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    uint32_t value_16 = value_3 | 0u;
    const uint32_t arguments_14[4] = { value_16, value_12, value_13, value_8 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_11, value_6, value_9, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0880b30cu, 0x0893f298u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
    environment->call(memory->context, 0x08806918u, 0x0893f2a0u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_19 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_19 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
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

uint32_t mhx_089303d0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0x41200000u;
    uint32_t value_6 = value_4 | 0x1u;
    uint32_t value_7 = value_5;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_6 & 0xffffu);
    uint32_t value_9 = value_7;
    uint32_t value_10 = value_3 + (804u);
    uint32_t value_11 = value_7;
    uint32_t value_12 = value_3 + (44u);
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    uint32_t value_15 = value_3 | 0u;
    const uint32_t arguments_13[4] = { value_15, value_10, value_12, value_5 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_7, value_9, value_11, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x0880b30cu, 0x0893040cu, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_17 = value_3 | 0u;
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
    environment->call(memory->context, 0x08806918u, 0x08930414u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_18 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_18 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_18 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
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

uint32_t mhx_0885e3c8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08807100u, 0x0885e3dcu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (219u), 1u) & 0xffu);
    int take_branch_6 = value_6 == 0u;
    uint32_t value_8 = value_5 | 0u;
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
    uint32_t value_9 = 0u | 0u;
    uint32_t value_10 = 0u | 0u;
    uint32_t value_12 = 0u | 0x10u;
    const uint32_t arguments_10[4] = { value_8, value_9, value_10, value_12 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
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
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880701cu, 0x0885e3f8u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = 0u;
    uint32_t value_14 = 0u | 0x7u;
    memory->write(memory->context, value_5 + 0x44u, 4u, value_13);
    memory->write(memory->context, value_5 + 0x48u, 4u, value_13);
    memory->write(memory->context, value_5 + 0x54u, 4u, value_13);
    memory->write(memory->context, value_5 + 0x25u, 1u, value_14 & 0xffu);
    memory->write(memory->context, value_5 + 0x10u, 4u, value_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    in->floating.fpr[12] = value_13;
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

uint32_t mhx_088a93dc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = 0x00030000u;
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_7 = value_3 + (96u);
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
    environment->call(memory->context, 0x08804544u, 0x088a93f8u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = value_4 | 0u;
    uint32_t value_9 = 0u | 0x17u;
    uint32_t value_10 = 0u | 0x1u;
    uint32_t value_12 = 0u | 0x10u;
    const uint32_t arguments_10[4] = { value_8, value_9, value_10, value_12 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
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
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880701cu, 0x088a940cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = 0x425c0000u;
    uint32_t value_14 = value_13;
    uint32_t value_15 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x158u, 4u, value_14);
    memory->write(memory->context, value_4 + 0x25u, 1u, value_15 & 0xffu);
    memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    in->floating.fpr[12] = value_14;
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

uint32_t mhx_088a9590(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = 0x00030000u;
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_7 = value_3 + (96u);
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
    environment->call(memory->context, 0x08804544u, 0x088a95acu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = value_4 | 0u;
    uint32_t value_9 = 0u | 0x17u;
    uint32_t value_10 = 0u | 0x1u;
    uint32_t value_12 = 0u | 0x10u;
    const uint32_t arguments_10[4] = { value_8, value_9, value_10, value_12 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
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
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0880701cu, 0x088a95c0u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = 0x3f800000u;
    uint32_t value_14 = value_13;
    uint32_t value_15 = 0u | 0x5u;
    memory->write(memory->context, value_4 + 0x158u, 4u, value_14);
    memory->write(memory->context, value_4 + 0x25u, 1u, value_15 & 0xffu);
    memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    in->floating.fpr[12] = value_14;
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

uint32_t mhx_088e72e0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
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
    environment->call(memory->context, 0x088e7540u, 0x088e7304u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = 0xbe190000u;
    uint32_t value_11 = value_10 | 0x999au;
    uint32_t value_12 = value_11;
    uint32_t value_13 = 0u | 0u;
    uint32_t value_14 = value_3 | 0u;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_12);
    uint32_t value_16 = 0u | 0u;
    uint32_t value_18 = 0u | 0u;
    const uint32_t arguments_16[4] = { value_14, value_13, value_16, value_18 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_12, floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
            floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x0880701cu, 0x088e7328u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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

uint32_t mhx_088f69dc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x088f69fcu, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_9);
    uint32_t value_12 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, value_10);
    memory->write(memory->context, sp + 0x48u, 4u, value_12);
    uint32_t value_15 = value_4 | 0u;
    uint32_t value_17 = value_5 | 0u;
    const uint32_t arguments_15[4] = { value_15, value_17, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_12, value_10, floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880bb5cu, 0x088f6a20u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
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

uint32_t mhx_08948148(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x08948168u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_9);
    uint32_t value_12 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, value_10);
    memory->write(memory->context, sp + 0x48u, 4u, value_12);
    uint32_t value_15 = value_4 | 0u;
    uint32_t value_17 = value_5 | 0u;
    const uint32_t arguments_15[4] = { value_15, value_17, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_12, value_10, floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880bb5cu, 0x0894818cu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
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

uint32_t mhx_089484d0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x089484f0u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_9);
    uint32_t value_12 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, value_10);
    memory->write(memory->context, sp + 0x48u, 4u, value_12);
    uint32_t value_15 = value_4 | 0u;
    uint32_t value_17 = value_5 | 0u;
    const uint32_t arguments_15[4] = { value_15, value_17, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_12, value_10, floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880bb5cu, 0x08948514u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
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

uint32_t mhx_089488c8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x089488e8u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_9);
    uint32_t value_12 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, value_10);
    memory->write(memory->context, sp + 0x48u, 4u, value_12);
    uint32_t value_15 = value_4 | 0u;
    uint32_t value_17 = value_5 | 0u;
    const uint32_t arguments_15[4] = { value_15, value_17, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_12, value_10, floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880bb5cu, 0x0894890cu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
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

uint32_t mhx_08948fd4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x08948ff4u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_9);
    uint32_t value_12 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, value_10);
    memory->write(memory->context, sp + 0x48u, 4u, value_12);
    uint32_t value_15 = value_4 | 0u;
    uint32_t value_17 = value_5 | 0u;
    const uint32_t arguments_15[4] = { value_15, value_17, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_12, value_10, floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880bb5cu, 0x08949018u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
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

uint32_t mhx_08949cb4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x08949cd4u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_9);
    uint32_t value_12 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, value_10);
    memory->write(memory->context, sp + 0x48u, 4u, value_12);
    uint32_t value_15 = value_4 | 0u;
    uint32_t value_17 = value_5 | 0u;
    const uint32_t arguments_15[4] = { value_15, value_17, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_12, value_10, floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880bb5cu, 0x08949cf8u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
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

uint32_t mhx_0894a1a0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x0894a1c0u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_9);
    uint32_t value_12 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, value_10);
    memory->write(memory->context, sp + 0x48u, 4u, value_12);
    uint32_t value_15 = value_4 | 0u;
    uint32_t value_17 = value_5 | 0u;
    const uint32_t arguments_15[4] = { value_15, value_17, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_12, value_10, floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880bb5cu, 0x0894a1e4u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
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

uint32_t mhx_0894aa64(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x0894aa84u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_9);
    uint32_t value_12 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, value_10);
    memory->write(memory->context, sp + 0x48u, 4u, value_12);
    uint32_t value_15 = value_4 | 0u;
    uint32_t value_17 = value_5 | 0u;
    const uint32_t arguments_15[4] = { value_15, value_17, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_12, value_10, floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880bb5cu, 0x0894aaa8u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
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

uint32_t mhx_0894b5f8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x0894b618u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_9);
    uint32_t value_12 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, value_10);
    memory->write(memory->context, sp + 0x48u, 4u, value_12);
    uint32_t value_15 = value_4 | 0u;
    uint32_t value_17 = value_5 | 0u;
    const uint32_t arguments_15[4] = { value_15, value_17, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_12, value_10, floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880bb5cu, 0x0894b63cu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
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

uint32_t mhx_0894b824(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x0894b844u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_9);
    uint32_t value_12 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, value_10);
    memory->write(memory->context, sp + 0x48u, 4u, value_12);
    uint32_t value_15 = value_4 | 0u;
    uint32_t value_17 = value_5 | 0u;
    const uint32_t arguments_15[4] = { value_15, value_17, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_12, value_10, floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880bb5cu, 0x0894b868u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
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

uint32_t mhx_0894ce34(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x0894ce54u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_9);
    uint32_t value_12 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x44u, 4u, value_10);
    memory->write(memory->context, sp + 0x48u, 4u, value_12);
    uint32_t value_15 = value_4 | 0u;
    uint32_t value_17 = value_5 | 0u;
    const uint32_t arguments_15[4] = { value_15, value_17, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_12, value_10, floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880bb5cu, 0x0894ce78u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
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

uint32_t mhx_088b9930(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0x41a00000u;
    uint32_t value_5 = value_4;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_7 = value_3 | 0u;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_5);
    const uint32_t arguments_7[4] = { value_7, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_7;
    const mhx_floating_registers floating_in_7 = {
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
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x088b9c98u, 0x088b9954u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = value_3 | 0u;
    uint32_t value_12 = 0u | 0u;
    const uint32_t arguments_10[4] = { value_10, value_12, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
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
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x088b9c74u, 0x088b9960u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = 0u | 0x8u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_13 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_0891a2a0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (0u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    uint32_t value_6 = in->floating.fpr[12];
    uint32_t value_7 = value_4 | 0x1100u;
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    memory->write(memory->context, value_3 + 0x0u, 4u, value_7);
    const uint32_t arguments_8[4] = { value_7, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_8;
    const mhx_floating_registers floating_in_8 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x0891a080u, 0x0891a2c8u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    memory->write(memory->context, value_3 + 0x34u, 4u, returned_8.v0);
    uint32_t value_13 = value_6;
    const uint32_t arguments_11[4] = { returned_8.a0, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
        {
            floating_out_8.fpr[0], floating_out_8.fpr[1], floating_out_8.fpr[2], floating_out_8.fpr[3],
            floating_out_8.fpr[4], floating_out_8.fpr[5], floating_out_8.fpr[6], floating_out_8.fpr[7],
            floating_out_8.fpr[8], floating_out_8.fpr[9], floating_out_8.fpr[10], floating_out_8.fpr[11],
            value_13, floating_out_8.fpr[13], floating_out_8.fpr[14], floating_out_8.fpr[15],
            floating_out_8.fpr[16], floating_out_8.fpr[17], floating_out_8.fpr[18], floating_out_8.fpr[19],
            value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_8.condition,
    };
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x0891a10cu, 0x0891a2d4u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = returned_11.v0 + (64u);
    memory->write(memory->context, value_3 + 0x24u, 4u, value_14);
    uint32_t value_16 = memory->read(memory->context, sp + 0x10u, 4u);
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
    in->floating.fpr[12] = floating_out_11.fpr[12];
    in->floating.fpr[13] = floating_out_11.fpr[13];
    in->floating.fpr[14] = floating_out_11.fpr[14];
    in->floating.fpr[15] = floating_out_11.fpr[15];
    in->floating.fpr[16] = floating_out_11.fpr[16];
    in->floating.fpr[17] = floating_out_11.fpr[17];
    in->floating.fpr[18] = floating_out_11.fpr[18];
    in->floating.fpr[19] = floating_out_11.fpr[19];
    in->floating.fpr[20] = value_16;
    in->floating.condition = floating_out_11.condition;
    return returned_11.v0;
}
