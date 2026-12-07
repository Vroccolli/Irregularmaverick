#include "cop1_call.h"

uint32_t mhx_088dcfb4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0x45600000u;
    uint32_t value_5 = value_4 | 0x6000u;
    uint32_t value_6 = value_5;
    uint32_t value_7 = 0x45720000u;
    memory->write(memory->context, sp + 0x10u, 4u, value_6);
    uint32_t value_9 = value_7 | 0xd000u;
    uint32_t value_10 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    uint32_t value_11 = value_9;
    uint32_t value_12 = value_10 << 2u;
    memory->write(memory->context, sp + 0x14u, 4u, value_11);
    uint32_t value_14 = sp + value_12;
    uint32_t value_15 = memory->read(memory->context, value_14 + 0x10u, 4u);
    uint32_t value_16 = 0x08a20000u;
    uint32_t value_17 = memory->read(memory->context, value_16 + (31232u), 4u);
    uint32_t value_18 = memory->read(memory->context, value_17 + 0x2cu, 4u);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
    uint32_t value_20 = mhx_float32(value_15) <= mhx_float32(value_18);
    int take_branch_21 = value_20 == 0u;
    uint32_t value_23 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    if (take_branch_21) {
        uint32_t value_54 = 0u - 2u;
        uint32_t value_55 = value_23 & value_54;
        memory->write(memory->context, value_3 + 0x2c4u, 2u, value_55 & 0xffffu);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        in->floating.fpr[12] = value_15;
        in->floating.fpr[13] = value_18;
        in->floating.condition = value_20;
        return in->base.base.registers.v0;
    }
    uint32_t value_24 = value_10 + value_10;
    uint32_t value_25 = value_10 + value_24;
    uint32_t value_26 = 0x089b0000u;
    uint32_t value_27 = value_25 << 2u;
    uint32_t value_28 = value_26 + (16672u);
    uint32_t value_29 = value_27 + value_28;
    uint32_t value_30 = memory->read(memory->context, value_29 + 0x0u, 4u);
    uint32_t value_31 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_32 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_33 = mhx_bits32(mhx_float32(value_30) - mhx_float32(value_31));
    uint32_t value_34 = memory->read(memory->context, value_3 + 0x34u, 4u);
    uint32_t value_35 = value_23 | 0x1u;
    uint32_t value_36 = value_3 + (68u);
    memory->write(memory->context, value_3 + 0x44u, 4u, value_33);
    uint32_t value_38 = memory->read(memory->context, value_29 + 0x4u, 4u);
    uint32_t value_39 = mhx_bits32(mhx_float32(value_38) - mhx_float32(value_32));
    uint32_t value_40 = value_36 | 0u;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_39);
    uint32_t value_42 = memory->read(memory->context, value_29 + 0x8u, 4u);
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_35 & 0xffffu);
    uint32_t value_44 = mhx_bits32(mhx_float32(value_42) - mhx_float32(value_34));
    memory->write(memory->context, value_3 + 0x4cu, 4u, value_44);
    const uint32_t arguments_44[4] = { value_36, value_40, value_29, value_35 };
    mhx_call_registers returned_44;
    const mhx_floating_registers floating_in_44 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_44, value_31, value_32, value_34,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_20,
    };
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x08926070u, 0x088dd06cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_44.condition,
    };
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x088dc1ecu, 0x088dd074u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_49 = memory->read(memory->context, value_3 + 0x44u, 4u);
    uint32_t value_50 = memory->read(memory->context, value_3 + 0x48u, 4u);
    memory->write(memory->context, value_3 + 0x8cu, 4u, value_49);
    memory->write(memory->context, value_3 + 0x90u, 4u, value_50);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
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
    in->floating.fpr[12] = value_49;
    in->floating.fpr[13] = value_50;
    in->floating.fpr[14] = floating_out_46.fpr[14];
    in->floating.fpr[15] = floating_out_46.fpr[15];
    in->floating.fpr[16] = floating_out_46.fpr[16];
    in->floating.fpr[17] = floating_out_46.fpr[17];
    in->floating.fpr[18] = floating_out_46.fpr[18];
    in->floating.fpr[19] = floating_out_46.fpr[19];
    in->floating.condition = floating_out_46.condition;
    return returned_46.v0;
}

uint32_t mhx_088d7d1c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_7 = value_5 | 0x1u;
    uint32_t value_8 = 0x41200000u;
    uint32_t value_9 = value_8;
    uint32_t value_10 = 0x41e00000u;
    uint32_t value_11 = value_10;
    uint32_t value_12 = 0u | 0x92u;
    uint32_t value_13 = 0x40000000u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_12 & 0xffu);
    uint32_t value_15 = value_13;
    uint32_t value_16 = 0u;
    memory->write(memory->context, value_3 + 0x6au, 1u, 0u & 0xffu);
    uint32_t value_18 = 0xc1880000u;
    uint32_t value_19 = value_16;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_7 & 0xffffu);
    uint32_t value_21 = value_18;
    uint32_t value_22 = value_3 + (708u);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_26 = value_3 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_22, value_18, in->base.base.registers.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_9, value_11, value_15, value_21,
            value_16, value_19, in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880dbfcu, 0x088d7d84u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_27 & 0xffffu);
    uint32_t value_29 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_31 = value_29 + (30784u);
    uint32_t value_32 = (memory->read(memory->context, value_31 + (18u), 1u) & 0xffu);
    uint32_t value_33 = 0u | 0x6u;
    int take_branch_33 = value_32 == 0u;
    if (take_branch_33) {
        uint32_t value_35 = 0u | 0x4u;
        uint32_t value_36 = 0u | 0xc000u;
        memory->write(memory->context, value_3 + 0x66u, 2u, value_36 & 0xffffu);
        memory->write(memory->context, value_3 + 0x316u, 2u, value_35 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, 0u & 0xffu);
        uint32_t value_40 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_41 = value_3 | 0u;
        memory->write(memory->context, value_3 + 0x62u, 2u, value_40 & 0xffffu);
        const uint32_t arguments_41[4] = { value_41, value_40, returned_24.a2, returned_24.a3 };
        mhx_call_registers returned_41;
        const mhx_floating_registers floating_in_41 = {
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
        mhx_floating_return floating_out_41;
        environment->call(memory->context, 0x08806918u, 0x088d7dc8u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
        uint32_t value_44 = memory->read(memory->context, value_3 + (112u), 4u);
        uint32_t value_45 = memory->read(memory->context, value_44 + 0x2cu, 4u);
        memory->write(memory->context, value_3 + 0x2cu, 4u, value_45);
        uint32_t value_47 = memory->read(memory->context, value_44 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x30u, 4u, value_47);
        uint32_t value_49 = memory->read(memory->context, value_44 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_27 & 0xffu);
        memory->write(memory->context, value_3 + 0x34u, 4u, value_49);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
        in->floating.fpr[12] = value_49;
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
    uint32_t value_36 = 0u | 0xc000u;
    memory->write(memory->context, value_3 + 0x66u, 2u, value_36 & 0xffffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, value_33 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, 0u & 0xffu);
    uint32_t value_40 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_41 = value_3 | 0u;
    memory->write(memory->context, value_3 + 0x62u, 2u, value_40 & 0xffffu);
    const uint32_t arguments_41[4] = { value_41, value_40, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_41;
    const mhx_floating_registers floating_in_41 = {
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
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08806918u, 0x088d7dc8u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    uint32_t value_44 = memory->read(memory->context, value_3 + (112u), 4u);
    uint32_t value_45 = memory->read(memory->context, value_44 + 0x2cu, 4u);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_45);
    uint32_t value_47 = memory->read(memory->context, value_44 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x30u, 4u, value_47);
    uint32_t value_49 = memory->read(memory->context, value_44 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_27 & 0xffu);
    memory->write(memory->context, value_3 + 0x34u, 4u, value_49);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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
    in->floating.fpr[12] = value_49;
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

uint32_t mhx_08893224(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_6 = 0u | 0xcu;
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
    environment->call(memory->context, 0x0880e274u, 0x0889323cu, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    memory->write(memory->context, value_3 + 0x44u, 4u, floating_out_4.fpr[0]);
    uint32_t value_9 = value_3 | 0u;
    const uint32_t arguments_7[4] = { value_9, returned_4.a1, returned_4.a2, returned_4.a3 };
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
    environment->call(memory->context, 0x08804000u, 0x08893248u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = memory->read(memory->context, value_3 + 0x98u, 4u);
    uint32_t value_11 = 0x41a00000u;
    uint32_t value_12 = value_11;
    uint32_t value_13 = mhx_bits32(mhx_float32(value_10) + mhx_float32(value_12));
    uint32_t value_14 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_15 = mhx_float32(value_14) < mhx_float32(value_13);
    int take_branch_16 = value_15 != 0u;
    uint32_t value_18 = value_3 + (56u);
    if (take_branch_16) {
        uint32_t value_26 = memory->read(memory->context, value_18 + 0x0u, 4u);
        uint32_t value_27 = memory->read(memory->context, value_18 + 0x4u, 4u);
        uint32_t value_28 = value_3 + (44u);
        uint32_t value_29 = value_26;
        uint32_t value_30 = memory->read(memory->context, value_18 + 0x8u, 4u);
        uint32_t value_31 = value_27;
        memory->write(memory->context, value_28 + 0x0u, 4u, value_29);
        uint32_t value_33 = value_30;
        memory->write(memory->context, value_28 + 0x4u, 4u, value_31);
        memory->write(memory->context, value_28 + 0x8u, 4u, value_33);
        uint32_t value_36 = ((memory->read(memory->context, value_3 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_37 = value_36 & 0x4u;
        int take_branch_37 = value_37 != 0u;
        uint32_t value_39 = value_36 & 0x8u;
        if (take_branch_37) {
            uint32_t value_42 = memory->read(memory->context, value_3 + 0x18u, 4u);
            uint32_t value_43 = 0x089f0000u;
            uint32_t value_44 = memory->read(memory->context, value_43 + 0xfffff680u, 4u);
            uint32_t value_45 = mhx_bits32(mhx_float32(value_42) + mhx_float32(value_44));
            memory->write(memory->context, value_3 + 0x18u, 4u, value_45);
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
            in->floating.fpr[12] = value_45;
            in->floating.fpr[13] = value_44;
            in->floating.fpr[14] = value_30;
            in->floating.fpr[15] = floating_out_7.fpr[15];
            in->floating.fpr[16] = floating_out_7.fpr[16];
            in->floating.fpr[17] = floating_out_7.fpr[17];
            in->floating.fpr[18] = floating_out_7.fpr[18];
            in->floating.fpr[19] = floating_out_7.fpr[19];
            in->floating.condition = value_15;
            return returned_7.v0;
        }
        int take_branch_39 = value_39 == 0u;
        if (take_branch_39) {
            uint32_t value_41 = 0u;
            memory->write(memory->context, value_3 + 0x18u, 4u, value_41);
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
            in->floating.fpr[12] = value_41;
            in->floating.fpr[13] = value_27;
            in->floating.fpr[14] = value_30;
            in->floating.fpr[15] = floating_out_7.fpr[15];
            in->floating.fpr[16] = floating_out_7.fpr[16];
            in->floating.fpr[17] = floating_out_7.fpr[17];
            in->floating.fpr[18] = floating_out_7.fpr[18];
            in->floating.fpr[19] = floating_out_7.fpr[19];
            in->floating.condition = value_15;
            return returned_7.v0;
        }
        uint32_t value_42 = memory->read(memory->context, value_3 + 0x18u, 4u);
        uint32_t value_43 = 0x089f0000u;
        uint32_t value_44 = memory->read(memory->context, value_43 + 0xfffff680u, 4u);
        uint32_t value_45 = mhx_bits32(mhx_float32(value_42) + mhx_float32(value_44));
        memory->write(memory->context, value_3 + 0x18u, 4u, value_45);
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
        in->floating.fpr[12] = value_45;
        in->floating.fpr[13] = value_44;
        in->floating.fpr[14] = value_30;
        in->floating.fpr[15] = floating_out_7.fpr[15];
        in->floating.fpr[16] = floating_out_7.fpr[16];
        in->floating.fpr[17] = floating_out_7.fpr[17];
        in->floating.fpr[18] = floating_out_7.fpr[18];
        in->floating.fpr[19] = floating_out_7.fpr[19];
        in->floating.condition = value_15;
        return returned_7.v0;
    }
    uint32_t value_19 = memory->read(memory->context, value_3 + 0x9cu, 4u);
    uint32_t value_20 = mhx_bits32(mhx_float32(value_19) - mhx_float32(value_12));
    uint32_t value_21 = mhx_float32(value_14) <= mhx_float32(value_20);
    int take_branch_22 = value_21 != 0u;
    if (take_branch_22) {
        uint32_t value_24 = ((memory->read(memory->context, value_3 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_37 = value_24 & 0x4u;
        int take_branch_37 = value_37 != 0u;
        uint32_t value_39 = value_24 & 0x8u;
        if (take_branch_37) {
            uint32_t value_42 = memory->read(memory->context, value_3 + 0x18u, 4u);
            uint32_t value_43 = 0x089f0000u;
            uint32_t value_44 = memory->read(memory->context, value_43 + 0xfffff680u, 4u);
            uint32_t value_45 = mhx_bits32(mhx_float32(value_42) + mhx_float32(value_44));
            memory->write(memory->context, value_3 + 0x18u, 4u, value_45);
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
            in->floating.fpr[12] = value_45;
            in->floating.fpr[13] = value_44;
            in->floating.fpr[14] = value_19;
            in->floating.fpr[15] = floating_out_7.fpr[15];
            in->floating.fpr[16] = floating_out_7.fpr[16];
            in->floating.fpr[17] = floating_out_7.fpr[17];
            in->floating.fpr[18] = floating_out_7.fpr[18];
            in->floating.fpr[19] = floating_out_7.fpr[19];
            in->floating.condition = value_21;
            return returned_7.v0;
        }
        int take_branch_39 = value_39 == 0u;
        if (take_branch_39) {
            uint32_t value_41 = 0u;
            memory->write(memory->context, value_3 + 0x18u, 4u, value_41);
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
            in->floating.fpr[12] = value_41;
            in->floating.fpr[13] = value_14;
            in->floating.fpr[14] = value_19;
            in->floating.fpr[15] = floating_out_7.fpr[15];
            in->floating.fpr[16] = floating_out_7.fpr[16];
            in->floating.fpr[17] = floating_out_7.fpr[17];
            in->floating.fpr[18] = floating_out_7.fpr[18];
            in->floating.fpr[19] = floating_out_7.fpr[19];
            in->floating.condition = value_21;
            return returned_7.v0;
        }
        uint32_t value_42 = memory->read(memory->context, value_3 + 0x18u, 4u);
        uint32_t value_43 = 0x089f0000u;
        uint32_t value_44 = memory->read(memory->context, value_43 + 0xfffff680u, 4u);
        uint32_t value_45 = mhx_bits32(mhx_float32(value_42) + mhx_float32(value_44));
        memory->write(memory->context, value_3 + 0x18u, 4u, value_45);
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
        in->floating.fpr[12] = value_45;
        in->floating.fpr[13] = value_44;
        in->floating.fpr[14] = value_19;
        in->floating.fpr[15] = floating_out_7.fpr[15];
        in->floating.fpr[16] = floating_out_7.fpr[16];
        in->floating.fpr[17] = floating_out_7.fpr[17];
        in->floating.fpr[18] = floating_out_7.fpr[18];
        in->floating.fpr[19] = floating_out_7.fpr[19];
        in->floating.condition = value_21;
        return returned_7.v0;
    }
    uint32_t value_25 = value_3 + (56u);
    uint32_t value_26 = memory->read(memory->context, value_25 + 0x0u, 4u);
    uint32_t value_27 = memory->read(memory->context, value_25 + 0x4u, 4u);
    uint32_t value_28 = value_3 + (44u);
    uint32_t value_29 = value_26;
    uint32_t value_30 = memory->read(memory->context, value_25 + 0x8u, 4u);
    uint32_t value_31 = value_27;
    memory->write(memory->context, value_28 + 0x0u, 4u, value_29);
    uint32_t value_33 = value_30;
    memory->write(memory->context, value_28 + 0x4u, 4u, value_31);
    memory->write(memory->context, value_28 + 0x8u, 4u, value_33);
    uint32_t value_36 = ((memory->read(memory->context, value_3 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_37 = value_36 & 0x4u;
    int take_branch_37 = value_37 != 0u;
    uint32_t value_39 = value_36 & 0x8u;
    if (take_branch_37) {
        uint32_t value_42 = memory->read(memory->context, value_3 + 0x18u, 4u);
        uint32_t value_43 = 0x089f0000u;
        uint32_t value_44 = memory->read(memory->context, value_43 + 0xfffff680u, 4u);
        uint32_t value_45 = mhx_bits32(mhx_float32(value_42) + mhx_float32(value_44));
        memory->write(memory->context, value_3 + 0x18u, 4u, value_45);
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
        in->floating.fpr[12] = value_45;
        in->floating.fpr[13] = value_44;
        in->floating.fpr[14] = value_30;
        in->floating.fpr[15] = floating_out_7.fpr[15];
        in->floating.fpr[16] = floating_out_7.fpr[16];
        in->floating.fpr[17] = floating_out_7.fpr[17];
        in->floating.fpr[18] = floating_out_7.fpr[18];
        in->floating.fpr[19] = floating_out_7.fpr[19];
        in->floating.condition = value_21;
        return returned_7.v0;
    }
    int take_branch_39 = value_39 == 0u;
    if (take_branch_39) {
        uint32_t value_41 = 0u;
        memory->write(memory->context, value_3 + 0x18u, 4u, value_41);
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
        in->floating.fpr[12] = value_41;
        in->floating.fpr[13] = value_27;
        in->floating.fpr[14] = value_30;
        in->floating.fpr[15] = floating_out_7.fpr[15];
        in->floating.fpr[16] = floating_out_7.fpr[16];
        in->floating.fpr[17] = floating_out_7.fpr[17];
        in->floating.fpr[18] = floating_out_7.fpr[18];
        in->floating.fpr[19] = floating_out_7.fpr[19];
        in->floating.condition = value_21;
        return returned_7.v0;
    }
    uint32_t value_42 = memory->read(memory->context, value_3 + 0x18u, 4u);
    uint32_t value_43 = 0x089f0000u;
    uint32_t value_44 = memory->read(memory->context, value_43 + 0xfffff680u, 4u);
    uint32_t value_45 = mhx_bits32(mhx_float32(value_42) + mhx_float32(value_44));
    memory->write(memory->context, value_3 + 0x18u, 4u, value_45);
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
    in->floating.fpr[12] = value_45;
    in->floating.fpr[13] = value_44;
    in->floating.fpr[14] = value_30;
    in->floating.fpr[15] = floating_out_7.fpr[15];
    in->floating.fpr[16] = floating_out_7.fpr[16];
    in->floating.fpr[17] = floating_out_7.fpr[17];
    in->floating.fpr[18] = floating_out_7.fpr[18];
    in->floating.fpr[19] = floating_out_7.fpr[19];
    in->floating.condition = value_21;
    return returned_7.v0;
}

uint32_t mhx_0897ca10(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 0x20u, 4u, in->base.base.registers.a0);
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[12]);
    memory->write(memory->context, sp + 0x14u, 4u, in->floating.fpr[13]);
    memory->write(memory->context, sp + 0x18u, 4u, in->floating.fpr[14]);
    uint32_t value_6 = 0x08a30000u;
    memory->write(memory->context, sp + 0x1cu, 4u, in->floating.fpr[15]);
    uint32_t value_8 = 0u | 0x18u;
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    uint32_t value_11 = value_6 - 19504u;
    const uint32_t arguments_9[4] = { value_11, value_8, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08925928u, 0x0897ca3cu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = memory->read(memory->context, sp + 0x1cu, 4u);
    uint32_t value_13 = memory->read(memory->context, sp + 0x18u, 4u);
    uint32_t value_14 = memory->read(memory->context, sp + 0x14u, 4u);
    uint32_t value_15 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_16 = returned_9.v0 | 0u;
    int take_branch_16 = value_16 == 0u;
    uint32_t value_18 = memory->read(memory->context, sp + (32u), 4u);
    if (take_branch_16) {
        (void)memory->read(memory->context, sp + 36u, 4u);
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
        in->floating.fpr[12] = value_12;
        in->floating.fpr[13] = value_13;
        in->floating.fpr[14] = value_14;
        in->floating.fpr[15] = value_15;
        in->floating.fpr[16] = floating_out_9.fpr[16];
        in->floating.fpr[17] = floating_out_9.fpr[17];
        in->floating.fpr[18] = floating_out_9.fpr[18];
        in->floating.fpr[19] = floating_out_9.fpr[19];
        in->floating.condition = floating_out_9.condition;
        return returned_9.v0;
    }
    uint32_t value_19 = value_15;
    uint32_t value_20 = 0x48000000u;
    uint32_t value_21 = value_19 >> 8u;
    uint32_t value_22 = value_14;
    uint32_t value_23 = value_21 | value_20;
    uint32_t value_24 = value_12;
    memory->write(memory->context, value_16 + 0x0u, 4u, value_23);
    uint32_t value_26 = value_13;
    uint32_t value_27 = value_22 >> 8u;
    uint32_t value_28 = 0x49000000u;
    uint32_t value_29 = value_16 + (4u);
    uint32_t value_30 = value_27 | value_28;
    memory->write(memory->context, value_29 + 0x0u, 4u, value_30);
    uint32_t value_32 = value_26 >> 8u;
    uint32_t value_33 = 0x4a000000u;
    uint32_t value_34 = value_29 + (4u);
    uint32_t value_35 = value_32 | value_33;
    memory->write(memory->context, value_34 + 0x0u, 4u, value_35);
    uint32_t value_37 = value_24 >> 8u;
    uint32_t value_38 = 0x4b000000u;
    uint32_t value_39 = value_34 + (4u);
    uint32_t value_40 = value_37 | value_38;
    memory->write(memory->context, value_39 + 0x0u, 4u, value_40);
    uint32_t value_42 = value_18 | 0u;
    uint32_t value_43 = 0x08a30000u;
    uint32_t value_44 = value_39 + (4u);
    uint32_t value_46 = value_43 + (10320u);
    const uint32_t arguments_44[4] = { value_46, value_16, value_44, value_42 };
    mhx_call_registers returned_44;
    const mhx_floating_registers floating_in_44 = {
        {
            floating_out_9.fpr[0], floating_out_9.fpr[1], floating_out_9.fpr[2], floating_out_9.fpr[3],
            floating_out_9.fpr[4], floating_out_9.fpr[5], floating_out_9.fpr[6], floating_out_9.fpr[7],
            floating_out_9.fpr[8], floating_out_9.fpr[9], floating_out_9.fpr[10], floating_out_9.fpr[11],
            value_12, value_13, value_14, value_15,
            floating_out_9.fpr[16], floating_out_9.fpr[17], floating_out_9.fpr[18], floating_out_9.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_9.condition,
    };
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0895cf00u, 0x0897cac8u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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

uint32_t mhx_088434ac(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + 0x44u, 4u);
    uint32_t value_5 = 0x089f0000u;
    uint32_t value_6 = memory->read(memory->context, value_5 + 0xfffff680u, 4u);
    uint32_t value_7 = 0x41f00000u;
    uint32_t value_8 = mhx_bits32(mhx_float32(value_4) * mhx_float32(value_6));
    uint32_t value_9 = value_7;
    uint32_t value_10 = mhx_bits32(mhx_float32(value_8) / mhx_float32(value_9));
    uint32_t value_11 = memory->read(memory->context, value_3 + 0x48u, 4u);
    uint32_t value_12 = (memory->read(memory->context, value_3 + (122u), 2u) & 0xffffu);
    uint32_t value_13 = mhx_bits32(mhx_float32(value_4) - mhx_float32(value_10));
    memory->write(memory->context, value_3 + 0x44u, 4u, value_13);
    uint32_t value_15 = memory->read(memory->context, value_5 + 0xfffff680u, 4u);
    uint32_t value_16 = mhx_bits32(mhx_float32(value_11) * mhx_float32(value_15));
    uint32_t value_17 = mhx_bits32(mhx_float32(value_16) / mhx_float32(value_9));
    uint32_t value_18 = 0x3e4c0000u;
    uint32_t value_19 = value_18 | 0xcccdu;
    uint32_t value_20 = value_3 + (80u);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_22 = value_19;
    uint32_t value_23 = mhx_bits32(mhx_float32(value_11) - mhx_float32(value_17));
    memory->write(memory->context, value_3 + 0x48u, 4u, value_23);
    const uint32_t arguments_23[4] = { value_12, value_20, value_5, value_19 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, value_23, value_9, value_10,
            value_11, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08926514u, 0x08843510u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    environment->call(memory->context, 0x088041b4u, 0x08843518u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = memory->read(memory->context, value_3 + 0x44u, 4u);
    uint32_t value_29 = memory->read(memory->context, value_3 + 0x48u, 4u);
    uint32_t value_30 = mhx_bits32(mhx_float32(value_28) * mhx_float32(value_28));
    uint32_t value_31 = mhx_bits32(mhx_float32(value_29) * mhx_float32(value_29));
    uint32_t value_32 = mhx_bits32(mhx_float32(value_30) + mhx_float32(value_31));
    uint32_t value_33 = 0x40400000u;
    uint32_t value_34 = value_33;
    uint32_t value_35 = mhx_bits32(sqrtf(mhx_float32(value_32)));
    uint32_t value_36 = mhx_float32(value_35) <= mhx_float32(value_34);
    int take_branch_37 = value_36 != 0u;
    if (take_branch_37) {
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
        in->floating.fpr[12] = value_34;
        in->floating.fpr[13] = value_35;
        in->floating.fpr[14] = value_29;
        in->floating.fpr[15] = value_28;
        in->floating.fpr[16] = floating_out_25.fpr[16];
        in->floating.fpr[17] = value_31;
        in->floating.fpr[18] = floating_out_25.fpr[18];
        in->floating.fpr[19] = floating_out_25.fpr[19];
        in->floating.condition = value_36;
        return returned_25.v0;
    }
    uint32_t value_40 = mhx_bits32(mhx_float32(value_34) / mhx_float32(value_35));
    uint32_t value_41 = mhx_bits32(mhx_float32(value_28) * mhx_float32(value_40));
    uint32_t value_42 = mhx_bits32(mhx_float32(value_29) * mhx_float32(value_40));
    memory->write(memory->context, value_3 + 0x44u, 4u, value_41);
    memory->write(memory->context, value_3 + 0x48u, 4u, value_42);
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
    in->floating.fpr[12] = value_42;
    in->floating.fpr[13] = value_35;
    in->floating.fpr[14] = value_29;
    in->floating.fpr[15] = value_41;
    in->floating.fpr[16] = floating_out_25.fpr[16];
    in->floating.fpr[17] = value_31;
    in->floating.fpr[18] = floating_out_25.fpr[18];
    in->floating.fpr[19] = floating_out_25.fpr[19];
    in->floating.condition = value_36;
    return returned_25.v0;
}

uint32_t mhx_088462bc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + 0x44u, 4u);
    uint32_t value_5 = 0x089f0000u;
    uint32_t value_6 = memory->read(memory->context, value_5 + 0xfffff680u, 4u);
    uint32_t value_7 = 0x41700000u;
    uint32_t value_8 = mhx_bits32(mhx_float32(value_4) * mhx_float32(value_6));
    uint32_t value_9 = value_7;
    uint32_t value_10 = mhx_bits32(mhx_float32(value_8) / mhx_float32(value_9));
    uint32_t value_11 = memory->read(memory->context, value_3 + 0x48u, 4u);
    uint32_t value_12 = (memory->read(memory->context, value_3 + (122u), 2u) & 0xffffu);
    uint32_t value_13 = mhx_bits32(mhx_float32(value_4) - mhx_float32(value_10));
    memory->write(memory->context, value_3 + 0x44u, 4u, value_13);
    uint32_t value_15 = memory->read(memory->context, value_5 + 0xfffff680u, 4u);
    uint32_t value_16 = mhx_bits32(mhx_float32(value_11) * mhx_float32(value_15));
    uint32_t value_17 = mhx_bits32(mhx_float32(value_16) / mhx_float32(value_9));
    uint32_t value_18 = 0x3e990000u;
    uint32_t value_19 = value_18 | 0x999au;
    uint32_t value_20 = value_3 + (80u);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_22 = value_19;
    uint32_t value_23 = mhx_bits32(mhx_float32(value_11) - mhx_float32(value_17));
    memory->write(memory->context, value_3 + 0x48u, 4u, value_23);
    const uint32_t arguments_23[4] = { value_12, value_20, value_5, value_19 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, value_23, value_9, value_10,
            value_11, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08926514u, 0x08846320u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    environment->call(memory->context, 0x088041b4u, 0x08846328u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = memory->read(memory->context, value_3 + 0x44u, 4u);
    uint32_t value_29 = memory->read(memory->context, value_3 + 0x48u, 4u);
    uint32_t value_30 = mhx_bits32(mhx_float32(value_28) * mhx_float32(value_28));
    uint32_t value_31 = mhx_bits32(mhx_float32(value_29) * mhx_float32(value_29));
    uint32_t value_32 = mhx_bits32(mhx_float32(value_30) + mhx_float32(value_31));
    uint32_t value_33 = 0x40400000u;
    uint32_t value_34 = value_33;
    uint32_t value_35 = mhx_bits32(sqrtf(mhx_float32(value_32)));
    uint32_t value_36 = mhx_float32(value_35) <= mhx_float32(value_34);
    int take_branch_37 = value_36 != 0u;
    if (take_branch_37) {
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
        in->floating.fpr[12] = value_34;
        in->floating.fpr[13] = value_35;
        in->floating.fpr[14] = value_29;
        in->floating.fpr[15] = value_28;
        in->floating.fpr[16] = floating_out_25.fpr[16];
        in->floating.fpr[17] = value_31;
        in->floating.fpr[18] = floating_out_25.fpr[18];
        in->floating.fpr[19] = floating_out_25.fpr[19];
        in->floating.condition = value_36;
        return returned_25.v0;
    }
    uint32_t value_40 = mhx_bits32(mhx_float32(value_34) / mhx_float32(value_35));
    uint32_t value_41 = mhx_bits32(mhx_float32(value_28) * mhx_float32(value_40));
    uint32_t value_42 = mhx_bits32(mhx_float32(value_29) * mhx_float32(value_40));
    memory->write(memory->context, value_3 + 0x44u, 4u, value_41);
    memory->write(memory->context, value_3 + 0x48u, 4u, value_42);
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
    in->floating.fpr[12] = value_42;
    in->floating.fpr[13] = value_35;
    in->floating.fpr[14] = value_29;
    in->floating.fpr[15] = value_41;
    in->floating.fpr[16] = floating_out_25.fpr[16];
    in->floating.fpr[17] = value_31;
    in->floating.fpr[18] = floating_out_25.fpr[18];
    in->floating.fpr[19] = floating_out_25.fpr[19];
    in->floating.condition = value_36;
    return returned_25.v0;
}

uint32_t mhx_088c8930(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + 0x44u, 4u);
    uint32_t value_5 = 0x089f0000u;
    uint32_t value_6 = memory->read(memory->context, value_5 + 0xfffff680u, 4u);
    uint32_t value_7 = 0x41f00000u;
    uint32_t value_8 = mhx_bits32(mhx_float32(value_4) * mhx_float32(value_6));
    uint32_t value_9 = value_7;
    uint32_t value_10 = mhx_bits32(mhx_float32(value_8) / mhx_float32(value_9));
    uint32_t value_11 = memory->read(memory->context, value_3 + 0x48u, 4u);
    uint32_t value_12 = (memory->read(memory->context, value_3 + (116u), 2u) & 0xffffu);
    uint32_t value_13 = mhx_bits32(mhx_float32(value_4) - mhx_float32(value_10));
    memory->write(memory->context, value_3 + 0x44u, 4u, value_13);
    uint32_t value_15 = memory->read(memory->context, value_5 + 0xfffff680u, 4u);
    uint32_t value_16 = mhx_bits32(mhx_float32(value_11) * mhx_float32(value_15));
    uint32_t value_17 = mhx_bits32(mhx_float32(value_16) / mhx_float32(value_9));
    uint32_t value_18 = 0x3dcc0000u;
    uint32_t value_19 = value_18 | 0xcccdu;
    uint32_t value_20 = value_3 + (80u);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_22 = value_19;
    uint32_t value_23 = mhx_bits32(mhx_float32(value_11) - mhx_float32(value_17));
    memory->write(memory->context, value_3 + 0x48u, 4u, value_23);
    const uint32_t arguments_23[4] = { value_12, value_20, value_5, value_19 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, value_23, value_9, value_10,
            value_11, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08926514u, 0x088c8994u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    environment->call(memory->context, 0x088041b4u, 0x088c899cu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = memory->read(memory->context, value_3 + 0x44u, 4u);
    uint32_t value_29 = memory->read(memory->context, value_3 + 0x48u, 4u);
    uint32_t value_30 = mhx_bits32(mhx_float32(value_28) * mhx_float32(value_28));
    uint32_t value_31 = mhx_bits32(mhx_float32(value_29) * mhx_float32(value_29));
    uint32_t value_32 = mhx_bits32(mhx_float32(value_30) + mhx_float32(value_31));
    uint32_t value_33 = 0x3fc00000u;
    uint32_t value_34 = value_33;
    uint32_t value_35 = mhx_bits32(sqrtf(mhx_float32(value_32)));
    uint32_t value_36 = mhx_float32(value_35) <= mhx_float32(value_34);
    int take_branch_37 = value_36 != 0u;
    if (take_branch_37) {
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
        in->floating.fpr[12] = value_34;
        in->floating.fpr[13] = value_35;
        in->floating.fpr[14] = value_29;
        in->floating.fpr[15] = value_28;
        in->floating.fpr[16] = floating_out_25.fpr[16];
        in->floating.fpr[17] = value_31;
        in->floating.fpr[18] = floating_out_25.fpr[18];
        in->floating.fpr[19] = floating_out_25.fpr[19];
        in->floating.condition = value_36;
        return returned_25.v0;
    }
    uint32_t value_40 = mhx_bits32(mhx_float32(value_34) / mhx_float32(value_35));
    uint32_t value_41 = mhx_bits32(mhx_float32(value_28) * mhx_float32(value_40));
    uint32_t value_42 = mhx_bits32(mhx_float32(value_29) * mhx_float32(value_40));
    memory->write(memory->context, value_3 + 0x44u, 4u, value_41);
    memory->write(memory->context, value_3 + 0x48u, 4u, value_42);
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
    in->floating.fpr[12] = value_42;
    in->floating.fpr[13] = value_35;
    in->floating.fpr[14] = value_29;
    in->floating.fpr[15] = value_41;
    in->floating.fpr[16] = floating_out_25.fpr[16];
    in->floating.fpr[17] = value_31;
    in->floating.fpr[18] = floating_out_25.fpr[18];
    in->floating.fpr[19] = floating_out_25.fpr[19];
    in->floating.condition = value_36;
    return returned_25.v0;
}

uint32_t mhx_08928750(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t value_2 = 0x089f0000u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_4 = value_2 - 2416u;
    uint32_t value_5 = memory->read(memory->context, value_4 + (11264u), 4u);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[2]);
    uint32_t value_8 = in->base.base.registers.a2 | 0u;
    uint32_t value_9 = in->base.base.registers.a0 | 0u;
    uint32_t value_10 = in->base.base.registers.a1 | 0u;
    uint32_t value_11 = value_5 << 9u;
    uint32_t value_12 = 0u - value_11;
    uint32_t value_13 = value_11 << 2u;
    uint32_t value_14 = value_12 + value_13;
    uint32_t value_15 = value_13 << 1u;
    uint32_t value_16 = value_14 + value_15;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[3]);
    uint32_t value_18 = sp + (16u);
    uint32_t value_19 = value_16 + value_4;
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    uint32_t value_22 = value_18 | 0u;
    const uint32_t arguments_20[4] = { value_22, value_19, value_10, value_5 };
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
    environment->call(memory->context, 0x08926644u, 0x089287a8u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = memory->read(memory->context, value_4 + (11264u), 4u);
    uint32_t value_24 = value_23 << 9u;
    uint32_t value_25 = 0u - value_24;
    uint32_t value_26 = value_24 << 2u;
    uint32_t value_27 = value_25 + value_26;
    uint32_t value_28 = value_26 << 1u;
    uint32_t value_29 = value_27 + value_28;
    uint32_t value_30 = value_4 + (128u);
    uint32_t value_31 = value_29 + value_30;
    uint32_t value_32 = value_9 | 0u;
    uint32_t value_34 = value_18 | 0u;
    const uint32_t arguments_32[4] = { value_32, value_31, value_34, returned_20.a3 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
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
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x08928810u, 0x089287d8u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    uint32_t value_35 = value_8;
    uint32_t value_36 = mhx_bits32((float)mhx_signed_word(value_35));
    uint32_t value_37 = memory->read(memory->context, value_9 + 0x8u, 4u);
    uint32_t value_38 = mhx_bits32(mhx_float32(value_36) * mhx_float32(value_37));
    uint32_t value_39 = mhx_bits32(mhx_float32(value_36) - mhx_float32(value_38));
    uint32_t value_40 = (uint32_t)(int32_t)mhx_float32(value_39);
    uint32_t value_41 = value_40;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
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
    in->floating.fpr[12] = value_40;
    in->floating.fpr[13] = value_38;
    in->floating.fpr[14] = floating_out_32.fpr[14];
    in->floating.fpr[15] = floating_out_32.fpr[15];
    in->floating.fpr[16] = floating_out_32.fpr[16];
    in->floating.fpr[17] = floating_out_32.fpr[17];
    in->floating.fpr[18] = floating_out_32.fpr[18];
    in->floating.fpr[19] = floating_out_32.fpr[19];
    in->floating.condition = floating_out_32.condition;
    return value_41;
}

uint32_t mhx_0894fa88(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0xacu, 4u, 0u);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_10 = 0x089f0000u;
    uint32_t value_11 = memory->read(memory->context, value_3 + (124u), 4u);
    uint32_t value_12 = value_10 + (10752u);
    uint32_t value_13 = memory->read(memory->context, value_3 + (128u), 4u);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    uint32_t value_16 = value_12 | 0u;
    const uint32_t arguments_14[4] = { value_16, value_11, value_13, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08818574u, 0x0894fac8u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    int take_branch_16 = returned_14.v0 == 0u;
    if (take_branch_16) {
        uint32_t value_24 = value_3 | 0u;
        const uint32_t arguments_22[4] = { value_24, returned_14.a1, returned_14.a2, returned_14.a3 };
        mhx_call_registers returned_22;
        const mhx_floating_registers floating_in_22 = {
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
        mhx_floating_return floating_out_22;
        environment->call(memory->context, 0x08806918u, 0x0894fae8u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        int take_branch_24 = returned_22.v0 == 0u;
        uint32_t value_26 = 0u | 0x3u;
        if (take_branch_24) {
            memory->write(memory->context, value_3 + 0x24u, 1u, value_26 & 0xffu);
            uint32_t value_32 = memory->read(memory->context, value_3 + (120u), 4u);
            uint32_t value_33 = value_32;
            int take_branch_33 = (value_32 ^ 0x80000000u) >= 0x80000000u;
            uint32_t value_35 = mhx_bits32((float)mhx_signed_word(value_33));
            if (take_branch_33) {
                memory->write(memory->context, value_3 + 0x10u, 4u, value_35);
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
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
                in->floating.fpr[12] = value_35;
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
            uint32_t value_36 = 0x4f800000u;
            uint32_t value_37 = value_36;
            uint32_t value_38 = mhx_bits32(mhx_float32(value_35) + mhx_float32(value_37));
            memory->write(memory->context, value_3 + 0x10u, 4u, value_38);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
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
            in->floating.fpr[12] = value_38;
            in->floating.fpr[13] = value_37;
            in->floating.fpr[14] = floating_out_22.fpr[14];
            in->floating.fpr[15] = floating_out_22.fpr[15];
            in->floating.fpr[16] = floating_out_22.fpr[16];
            in->floating.fpr[17] = floating_out_22.fpr[17];
            in->floating.fpr[18] = floating_out_22.fpr[18];
            in->floating.fpr[19] = floating_out_22.fpr[19];
            in->floating.condition = floating_out_22.condition;
            return returned_22.v0;
        }
        uint32_t value_27 = memory->read(memory->context, value_3 + (172u), 4u);
        int take_branch_27 = value_27 != 0u;
        if (take_branch_27) {
            uint32_t value_29 = memory->read(memory->context, value_3 + (120u), 4u);
            uint32_t value_33 = value_29;
            int take_branch_33 = (value_29 ^ 0x80000000u) >= 0x80000000u;
            uint32_t value_35 = mhx_bits32((float)mhx_signed_word(value_33));
            if (take_branch_33) {
                memory->write(memory->context, value_3 + 0x10u, 4u, value_35);
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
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
                in->floating.fpr[12] = value_35;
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
            uint32_t value_36 = 0x4f800000u;
            uint32_t value_37 = value_36;
            uint32_t value_38 = mhx_bits32(mhx_float32(value_35) + mhx_float32(value_37));
            memory->write(memory->context, value_3 + 0x10u, 4u, value_38);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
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
            in->floating.fpr[12] = value_38;
            in->floating.fpr[13] = value_37;
            in->floating.fpr[14] = floating_out_22.fpr[14];
            in->floating.fpr[15] = floating_out_22.fpr[15];
            in->floating.fpr[16] = floating_out_22.fpr[16];
            in->floating.fpr[17] = floating_out_22.fpr[17];
            in->floating.fpr[18] = floating_out_22.fpr[18];
            in->floating.fpr[19] = floating_out_22.fpr[19];
            in->floating.condition = floating_out_22.condition;
            return returned_22.v0;
        }
        uint32_t value_30 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_30 & 0xffu);
        uint32_t value_32 = memory->read(memory->context, value_3 + (120u), 4u);
        uint32_t value_33 = value_32;
        int take_branch_33 = (value_32 ^ 0x80000000u) >= 0x80000000u;
        uint32_t value_35 = mhx_bits32((float)mhx_signed_word(value_33));
        if (take_branch_33) {
            memory->write(memory->context, value_3 + 0x10u, 4u, value_35);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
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
            in->floating.fpr[12] = value_35;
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
        uint32_t value_36 = 0x4f800000u;
        uint32_t value_37 = value_36;
        uint32_t value_38 = mhx_bits32(mhx_float32(value_35) + mhx_float32(value_37));
        memory->write(memory->context, value_3 + 0x10u, 4u, value_38);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_38;
        in->floating.fpr[13] = value_37;
        in->floating.fpr[14] = floating_out_22.fpr[14];
        in->floating.fpr[15] = floating_out_22.fpr[15];
        in->floating.fpr[16] = floating_out_22.fpr[16];
        in->floating.fpr[17] = floating_out_22.fpr[17];
        in->floating.fpr[18] = floating_out_22.fpr[18];
        in->floating.fpr[19] = floating_out_22.fpr[19];
        in->floating.condition = floating_out_22.condition;
        return returned_22.v0;
    }
    uint32_t value_19 = memory->read(memory->context, value_12 + (4u), 4u);
    memory->write(memory->context, value_3 + 0xacu, 4u, value_19);
    uint32_t value_21 = memory->read(memory->context, value_19 + (8u), 4u);
    memory->write(memory->context, value_3 + 0xa8u, 4u, value_21);
    uint32_t value_24 = value_3 | 0u;
    const uint32_t arguments_22[4] = { value_24, returned_14.a1, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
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
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x08806918u, 0x0894fae8u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    int take_branch_24 = returned_22.v0 == 0u;
    uint32_t value_26 = 0u | 0x3u;
    if (take_branch_24) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_26 & 0xffu);
        uint32_t value_32 = memory->read(memory->context, value_3 + (120u), 4u);
        uint32_t value_33 = value_32;
        int take_branch_33 = (value_32 ^ 0x80000000u) >= 0x80000000u;
        uint32_t value_35 = mhx_bits32((float)mhx_signed_word(value_33));
        if (take_branch_33) {
            memory->write(memory->context, value_3 + 0x10u, 4u, value_35);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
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
            in->floating.fpr[12] = value_35;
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
        uint32_t value_36 = 0x4f800000u;
        uint32_t value_37 = value_36;
        uint32_t value_38 = mhx_bits32(mhx_float32(value_35) + mhx_float32(value_37));
        memory->write(memory->context, value_3 + 0x10u, 4u, value_38);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_38;
        in->floating.fpr[13] = value_37;
        in->floating.fpr[14] = floating_out_22.fpr[14];
        in->floating.fpr[15] = floating_out_22.fpr[15];
        in->floating.fpr[16] = floating_out_22.fpr[16];
        in->floating.fpr[17] = floating_out_22.fpr[17];
        in->floating.fpr[18] = floating_out_22.fpr[18];
        in->floating.fpr[19] = floating_out_22.fpr[19];
        in->floating.condition = floating_out_22.condition;
        return returned_22.v0;
    }
    uint32_t value_27 = memory->read(memory->context, value_3 + (172u), 4u);
    int take_branch_27 = value_27 != 0u;
    if (take_branch_27) {
        uint32_t value_29 = memory->read(memory->context, value_3 + (120u), 4u);
        uint32_t value_33 = value_29;
        int take_branch_33 = (value_29 ^ 0x80000000u) >= 0x80000000u;
        uint32_t value_35 = mhx_bits32((float)mhx_signed_word(value_33));
        if (take_branch_33) {
            memory->write(memory->context, value_3 + 0x10u, 4u, value_35);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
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
            in->floating.fpr[12] = value_35;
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
        uint32_t value_36 = 0x4f800000u;
        uint32_t value_37 = value_36;
        uint32_t value_38 = mhx_bits32(mhx_float32(value_35) + mhx_float32(value_37));
        memory->write(memory->context, value_3 + 0x10u, 4u, value_38);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_38;
        in->floating.fpr[13] = value_37;
        in->floating.fpr[14] = floating_out_22.fpr[14];
        in->floating.fpr[15] = floating_out_22.fpr[15];
        in->floating.fpr[16] = floating_out_22.fpr[16];
        in->floating.fpr[17] = floating_out_22.fpr[17];
        in->floating.fpr[18] = floating_out_22.fpr[18];
        in->floating.fpr[19] = floating_out_22.fpr[19];
        in->floating.condition = floating_out_22.condition;
        return returned_22.v0;
    }
    uint32_t value_30 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_30 & 0xffu);
    uint32_t value_32 = memory->read(memory->context, value_3 + (120u), 4u);
    uint32_t value_33 = value_32;
    int take_branch_33 = (value_32 ^ 0x80000000u) >= 0x80000000u;
    uint32_t value_35 = mhx_bits32((float)mhx_signed_word(value_33));
    if (take_branch_33) {
        memory->write(memory->context, value_3 + 0x10u, 4u, value_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_35;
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
    uint32_t value_36 = 0x4f800000u;
    uint32_t value_37 = value_36;
    uint32_t value_38 = mhx_bits32(mhx_float32(value_35) + mhx_float32(value_37));
    memory->write(memory->context, value_3 + 0x10u, 4u, value_38);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[12] = value_38;
    in->floating.fpr[13] = value_37;
    in->floating.fpr[14] = floating_out_22.fpr[14];
    in->floating.fpr[15] = floating_out_22.fpr[15];
    in->floating.fpr[16] = floating_out_22.fpr[16];
    in->floating.fpr[17] = floating_out_22.fpr[17];
    in->floating.fpr[18] = floating_out_22.fpr[18];
    in->floating.fpr[19] = floating_out_22.fpr[19];
    in->floating.condition = floating_out_22.condition;
    return returned_22.v0;
}

uint32_t mhx_08852578(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
    uint32_t value_9 = 0u | 0x340u;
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
    environment->call(memory->context, 0x0880bde8u, 0x0885259cu, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = returned_7.v0 | 0u;
    int take_branch_10 = value_10 == 0u;
    if (take_branch_10) {
        int take_branch_23 = value_5 == 0u;
        uint32_t value_25 = 0u | 0x1u;
        if (take_branch_23) {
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
        memory->write(memory->context, value_5 + 0x6bu, 1u, value_25 & 0xffu);
        uint32_t value_27 = value_4 + (776u);
        uint32_t value_28 = memory->read(memory->context, value_27 + 0x0u, 4u);
        uint32_t value_29 = memory->read(memory->context, value_27 + 0x4u, 4u);
        uint32_t value_30 = value_5 + (44u);
        uint32_t value_31 = value_28;
        uint32_t value_32 = memory->read(memory->context, value_27 + 0x8u, 4u);
        uint32_t value_33 = value_29;
        memory->write(memory->context, value_30 + 0x0u, 4u, value_31);
        uint32_t value_35 = value_32;
        memory->write(memory->context, value_30 + 0x4u, 4u, value_33);
        memory->write(memory->context, value_30 + 0x8u, 4u, value_35);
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
        in->floating.fpr[12] = value_28;
        in->floating.fpr[13] = value_29;
        in->floating.fpr[14] = value_32;
        in->floating.fpr[15] = floating_out_7.fpr[15];
        in->floating.fpr[16] = floating_out_7.fpr[16];
        in->floating.fpr[17] = floating_out_7.fpr[17];
        in->floating.fpr[18] = floating_out_7.fpr[18];
        in->floating.fpr[19] = floating_out_7.fpr[19];
        in->floating.condition = floating_out_7.condition;
        return returned_7.v0;
    }
    uint32_t value_14 = value_10 | 0u;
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
    environment->call(memory->context, 0x0880cd58u, 0x088525b0u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0x089d0000u;
    uint32_t value_16 = value_15 - 19856u;
    memory->write(memory->context, value_10 + 0xb0u, 4u, value_16);
    memory->write(memory->context, value_10 + 0x330u, 4u, 0u);
    uint32_t value_19 = 0x089d0000u;
    memory->write(memory->context, value_10 + 0x32cu, 4u, 0u);
    uint32_t value_21 = value_19 - 17472u;
    memory->write(memory->context, value_10 + 0xb0u, 4u, value_21);
    uint32_t value_23 = value_10 | 0u;
    int take_branch_23 = value_23 == 0u;
    uint32_t value_25 = 0u | 0x1u;
    if (take_branch_23) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
    memory->write(memory->context, value_23 + 0x6bu, 1u, value_25 & 0xffu);
    uint32_t value_27 = value_4 + (776u);
    uint32_t value_28 = memory->read(memory->context, value_27 + 0x0u, 4u);
    uint32_t value_29 = memory->read(memory->context, value_27 + 0x4u, 4u);
    uint32_t value_30 = value_23 + (44u);
    uint32_t value_31 = value_28;
    uint32_t value_32 = memory->read(memory->context, value_27 + 0x8u, 4u);
    uint32_t value_33 = value_29;
    memory->write(memory->context, value_30 + 0x0u, 4u, value_31);
    uint32_t value_35 = value_32;
    memory->write(memory->context, value_30 + 0x4u, 4u, value_33);
    memory->write(memory->context, value_30 + 0x8u, 4u, value_35);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[12] = value_28;
    in->floating.fpr[13] = value_29;
    in->floating.fpr[14] = value_32;
    in->floating.fpr[15] = floating_out_12.fpr[15];
    in->floating.fpr[16] = floating_out_12.fpr[16];
    in->floating.fpr[17] = floating_out_12.fpr[17];
    in->floating.fpr[18] = floating_out_12.fpr[18];
    in->floating.fpr[19] = floating_out_12.fpr[19];
    in->floating.condition = floating_out_12.condition;
    return returned_12.v0;
}

uint32_t mhx_088634e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_18 = 0x089f0000u;
        uint32_t value_19 = memory->read(memory->context, value_18 + 0xfffff680u, 4u);
        uint32_t value_20 = 0x47000000u;
        uint32_t value_21 = value_20;
        uint32_t value_22 = 0x41f00000u;
        uint32_t value_23 = mhx_bits32(mhx_float32(value_19) * mhx_float32(value_21));
        uint32_t value_24 = value_22;
        uint32_t value_25 = mhx_bits32(mhx_float32(value_23) / mhx_float32(value_24));
        uint32_t value_26 = (memory->read(memory->context, value_6 + (98u), 2u) & 0xffffu);
        uint32_t value_27 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
        uint32_t value_28 = value_26;
        uint32_t value_29 = mhx_bits32((float)mhx_signed_word(value_28));
        uint32_t value_30 = mhx_bits32(mhx_float32(value_29) + mhx_float32(value_25));
        uint32_t value_31 = (uint32_t)(int32_t)mhx_float32(value_30);
        uint32_t value_32 = value_31;
        int take_branch_32 = value_27 == 0u;
        memory->write(memory->context, value_6 + 0x62u, 2u, value_32 & 0xffffu);
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[12] = value_31;
            in->floating.fpr[13] = value_21;
            in->floating.fpr[14] = value_24;
            in->floating.fpr[15] = value_29;
            return in->base.base.registers.v0;
        }
        uint32_t value_35 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_6 + 0x62u, 2u, value_35 & 0xffffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[12] = value_31;
        in->floating.fpr[13] = value_21;
        in->floating.fpr[14] = value_24;
        in->floating.fpr[15] = value_29;
        return in->base.base.registers.v0;
    }
    uint32_t value_8 = value_6 | 0u;
    const uint32_t arguments_6[4] = { value_8, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08863628u, 0x08863504u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    memory->write(memory->context, value_6 + 0x66u, 2u, returned_6.v0 & 0xffffu);
    uint32_t value_10 = value_6 | 0u;
    uint32_t value_11 = 0u | 0x12u;
    uint32_t value_12 = 0u | 0u;
    uint32_t value_14 = 0u | 0x10u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_12, value_14 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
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
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0880701cu, 0x0886351cu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = (memory->read(memory->context, value_6 + (38u), 1u) & 0xffu);
    uint32_t value_16 = value_15 + (1u);
    memory->write(memory->context, value_6 + 0x26u, 1u, value_16 & 0xffu);
    uint32_t value_18 = 0x089f0000u;
    uint32_t value_19 = memory->read(memory->context, value_18 + 0xfffff680u, 4u);
    uint32_t value_20 = 0x47000000u;
    uint32_t value_21 = value_20;
    uint32_t value_22 = 0x41f00000u;
    uint32_t value_23 = mhx_bits32(mhx_float32(value_19) * mhx_float32(value_21));
    uint32_t value_24 = value_22;
    uint32_t value_25 = mhx_bits32(mhx_float32(value_23) / mhx_float32(value_24));
    uint32_t value_26 = (memory->read(memory->context, value_6 + (98u), 2u) & 0xffffu);
    uint32_t value_27 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
    uint32_t value_28 = value_26;
    uint32_t value_29 = mhx_bits32((float)mhx_signed_word(value_28));
    uint32_t value_30 = mhx_bits32(mhx_float32(value_29) + mhx_float32(value_25));
    uint32_t value_31 = (uint32_t)(int32_t)mhx_float32(value_30);
    uint32_t value_32 = value_31;
    int take_branch_32 = value_27 == 0u;
    memory->write(memory->context, value_6 + 0x62u, 2u, value_32 & 0xffffu);
    if (take_branch_32) {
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
        in->floating.fpr[12] = value_31;
        in->floating.fpr[13] = value_21;
        in->floating.fpr[14] = value_24;
        in->floating.fpr[15] = value_29;
        in->floating.fpr[16] = floating_out_12.fpr[16];
        in->floating.fpr[17] = floating_out_12.fpr[17];
        in->floating.fpr[18] = floating_out_12.fpr[18];
        in->floating.fpr[19] = floating_out_12.fpr[19];
        in->floating.condition = floating_out_12.condition;
        return returned_12.v0;
    }
    uint32_t value_35 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_6 + 0x62u, 2u, value_35 & 0xffffu);
    memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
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
    in->floating.fpr[12] = value_31;
    in->floating.fpr[13] = value_21;
    in->floating.fpr[14] = value_24;
    in->floating.fpr[15] = value_29;
    in->floating.fpr[16] = floating_out_12.fpr[16];
    in->floating.fpr[17] = floating_out_12.fpr[17];
    in->floating.fpr[18] = floating_out_12.fpr[18];
    in->floating.fpr[19] = floating_out_12.fpr[19];
    in->floating.condition = floating_out_12.condition;
    return returned_12.v0;
}

uint32_t mhx_089585e0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
    uint32_t value_9 = 0u | 0xb4u;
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
    environment->call(memory->context, 0x08804c48u, 0x08958604u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = returned_7.v0 | 0u;
    int take_branch_10 = value_10 == 0u;
    if (take_branch_10) {
        int take_branch_18 = value_5 == 0u;
        uint32_t value_20 = 0u | 0x1u;
        if (take_branch_18) {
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
        uint32_t value_21 = 0u | 0xfu;
        memory->write(memory->context, value_5 + 0x68u, 1u, value_20 & 0xffu);
        memory->write(memory->context, value_5 + 0x69u, 1u, value_21 & 0xffu);
        memory->write(memory->context, value_5 + 0x6au, 1u, 0u & 0xffu);
        memory->write(memory->context, value_5 + 0x6bu, 1u, 0u & 0xffu);
        uint32_t value_26 = value_4 + (44u);
        uint32_t value_27 = memory->read(memory->context, value_26 + 0x0u, 4u);
        uint32_t value_28 = memory->read(memory->context, value_26 + 0x4u, 4u);
        uint32_t value_29 = value_5 + (44u);
        uint32_t value_30 = value_27;
        uint32_t value_31 = memory->read(memory->context, value_26 + 0x8u, 4u);
        uint32_t value_32 = value_28;
        memory->write(memory->context, value_29 + 0x0u, 4u, value_30);
        uint32_t value_34 = value_31;
        memory->write(memory->context, value_29 + 0x4u, 4u, value_32);
        memory->write(memory->context, value_29 + 0x8u, 4u, value_34);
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
        in->floating.fpr[12] = value_27;
        in->floating.fpr[13] = value_28;
        in->floating.fpr[14] = value_31;
        in->floating.fpr[15] = floating_out_7.fpr[15];
        in->floating.fpr[16] = floating_out_7.fpr[16];
        in->floating.fpr[17] = floating_out_7.fpr[17];
        in->floating.fpr[18] = floating_out_7.fpr[18];
        in->floating.fpr[19] = floating_out_7.fpr[19];
        in->floating.condition = floating_out_7.condition;
        return returned_7.v0;
    }
    uint32_t value_14 = value_10 | 0u;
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
    environment->call(memory->context, 0x088046b8u, 0x08958618u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0x089d0000u;
    uint32_t value_16 = value_15 - 3800u;
    memory->write(memory->context, value_10 + 0xb0u, 4u, value_16);
    uint32_t value_18 = value_10 | 0u;
    int take_branch_18 = value_18 == 0u;
    uint32_t value_20 = 0u | 0x1u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
    uint32_t value_21 = 0u | 0xfu;
    memory->write(memory->context, value_18 + 0x68u, 1u, value_20 & 0xffu);
    memory->write(memory->context, value_18 + 0x69u, 1u, value_21 & 0xffu);
    memory->write(memory->context, value_18 + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, value_18 + 0x6bu, 1u, 0u & 0xffu);
    uint32_t value_26 = value_4 + (44u);
    uint32_t value_27 = memory->read(memory->context, value_26 + 0x0u, 4u);
    uint32_t value_28 = memory->read(memory->context, value_26 + 0x4u, 4u);
    uint32_t value_29 = value_18 + (44u);
    uint32_t value_30 = value_27;
    uint32_t value_31 = memory->read(memory->context, value_26 + 0x8u, 4u);
    uint32_t value_32 = value_28;
    memory->write(memory->context, value_29 + 0x0u, 4u, value_30);
    uint32_t value_34 = value_31;
    memory->write(memory->context, value_29 + 0x4u, 4u, value_32);
    memory->write(memory->context, value_29 + 0x8u, 4u, value_34);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[12] = value_27;
    in->floating.fpr[13] = value_28;
    in->floating.fpr[14] = value_31;
    in->floating.fpr[15] = floating_out_12.fpr[15];
    in->floating.fpr[16] = floating_out_12.fpr[16];
    in->floating.fpr[17] = floating_out_12.fpr[17];
    in->floating.fpr[18] = floating_out_12.fpr[18];
    in->floating.fpr[19] = floating_out_12.fpr[19];
    in->floating.condition = floating_out_12.condition;
    return returned_12.v0;
}

uint32_t mhx_088074ac(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x088046b8u, 0x088074c0u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = 0x089d0000u;
    uint32_t value_7 = value_6 - 20016u;
    memory->write(memory->context, value_5 + 0xb0u, 4u, value_7);
    memory->write(memory->context, value_5 + 0xb4u, 4u, 0u);
    memory->write(memory->context, value_5 + 0xb8u, 4u, 0u);
    memory->write(memory->context, value_5 + 0xbcu, 4u, 0u);
    memory->write(memory->context, value_5 + 0xc0u, 4u, 0u);
    memory->write(memory->context, value_5 + 0xc4u, 4u, 0u);
    memory->write(memory->context, value_5 + 0xd4u, 4u, 0u);
    memory->write(memory->context, value_5 + 0xc8u, 4u, 0u);
    memory->write(memory->context, value_5 + 0xccu, 4u, 0u);
    uint32_t value_17 = 0u | 0x1u;
    memory->write(memory->context, value_5 + 0xd0u, 4u, 0u);
    memory->write(memory->context, value_5 + 0xd8u, 1u, value_17 & 0xffu);
    memory->write(memory->context, value_5 + 0xd9u, 1u, 0u & 0xffu);
    uint32_t value_21 = 0u | 0x100u;
    memory->write(memory->context, value_5 + 0xdcu, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_5 + 0xdeu, 2u, value_21 & 0xffffu);
    memory->write(memory->context, value_5 + 0xe0u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_5 + 0xe4u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0xdau, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0xdbu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0xe8u, 4u, 0u);
    memory->write(memory->context, value_5 + 0xecu, 4u, 0u);
    uint32_t value_30 = 0u;
    memory->write(memory->context, value_5 + 0xe5u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x130u, 4u, value_30);
    memory->write(memory->context, value_5 + 0x134u, 4u, value_30);
    memory->write(memory->context, value_5 + 0x138u, 4u, value_30);
    uint32_t value_36 = value_5 + (240u);
    const uint32_t arguments_34[4] = { value_36, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            value_30, floating_out_3.fpr[13], floating_out_3.fpr[14], floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_3.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08926788u, 0x0880753cu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_37 = value_5 | 0u;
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
    return value_37;
}

uint32_t mhx_0884f904(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
    uint32_t value_9 = 0u | 0x340u;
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
    environment->call(memory->context, 0x0880bde8u, 0x0884f928u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = returned_7.v0 | 0u;
    int take_branch_10 = value_10 == 0u;
    if (take_branch_10) {
        int take_branch_23 = value_5 == 0u;
        uint32_t value_25 = value_4 + (44u);
        if (take_branch_23) {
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
        uint32_t value_26 = memory->read(memory->context, value_25 + 0x0u, 4u);
        uint32_t value_27 = memory->read(memory->context, value_25 + 0x4u, 4u);
        uint32_t value_28 = value_5 + (44u);
        uint32_t value_29 = value_26;
        uint32_t value_30 = memory->read(memory->context, value_25 + 0x8u, 4u);
        uint32_t value_31 = value_27;
        memory->write(memory->context, value_28 + 0x0u, 4u, value_29);
        uint32_t value_33 = value_30;
        memory->write(memory->context, value_28 + 0x4u, 4u, value_31);
        memory->write(memory->context, value_28 + 0x8u, 4u, value_33);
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
        in->floating.fpr[12] = value_26;
        in->floating.fpr[13] = value_27;
        in->floating.fpr[14] = value_30;
        in->floating.fpr[15] = floating_out_7.fpr[15];
        in->floating.fpr[16] = floating_out_7.fpr[16];
        in->floating.fpr[17] = floating_out_7.fpr[17];
        in->floating.fpr[18] = floating_out_7.fpr[18];
        in->floating.fpr[19] = floating_out_7.fpr[19];
        in->floating.condition = floating_out_7.condition;
        return returned_7.v0;
    }
    uint32_t value_14 = value_10 | 0u;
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
    environment->call(memory->context, 0x0880cd58u, 0x0884f93cu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0x089d0000u;
    uint32_t value_16 = value_15 - 19856u;
    memory->write(memory->context, value_10 + 0xb0u, 4u, value_16);
    memory->write(memory->context, value_10 + 0x330u, 4u, 0u);
    uint32_t value_19 = 0x089d0000u;
    memory->write(memory->context, value_10 + 0x32cu, 4u, 0u);
    uint32_t value_21 = value_19 - 17728u;
    memory->write(memory->context, value_10 + 0xb0u, 4u, value_21);
    uint32_t value_23 = value_10 | 0u;
    int take_branch_23 = value_23 == 0u;
    uint32_t value_25 = value_4 + (44u);
    if (take_branch_23) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
    uint32_t value_26 = memory->read(memory->context, value_25 + 0x0u, 4u);
    uint32_t value_27 = memory->read(memory->context, value_25 + 0x4u, 4u);
    uint32_t value_28 = value_23 + (44u);
    uint32_t value_29 = value_26;
    uint32_t value_30 = memory->read(memory->context, value_25 + 0x8u, 4u);
    uint32_t value_31 = value_27;
    memory->write(memory->context, value_28 + 0x0u, 4u, value_29);
    uint32_t value_33 = value_30;
    memory->write(memory->context, value_28 + 0x4u, 4u, value_31);
    memory->write(memory->context, value_28 + 0x8u, 4u, value_33);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[12] = value_26;
    in->floating.fpr[13] = value_27;
    in->floating.fpr[14] = value_30;
    in->floating.fpr[15] = floating_out_12.fpr[15];
    in->floating.fpr[16] = floating_out_12.fpr[16];
    in->floating.fpr[17] = floating_out_12.fpr[17];
    in->floating.fpr[18] = floating_out_12.fpr[18];
    in->floating.fpr[19] = floating_out_12.fpr[19];
    in->floating.condition = floating_out_12.condition;
    return returned_12.v0;
}

uint32_t mhx_08959b7c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_5 = 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x10u, 4u, value_5);
    memory->write(memory->context, in->base.base.registers.a0 + 0x14u, 4u, value_5);
    memory->write(memory->context, in->base.base.registers.a0 + 0x20u, 4u, 0u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x78u, 4u, 0u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x80u, 4u, 0u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x88u, 4u, 0u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x8cu, 4u, 0u);
    uint32_t value_14 = 0x08a20000u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x90u, 4u, value_5);
    uint32_t value_16 = value_14 + (30784u);
    uint32_t value_17 = memory->read(memory->context, value_16 + (24u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_19 = in->base.base.registers.a0 | 0u;
    uint32_t value_20 = value_17 & 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_22 = value_20 == 0u;
    uint32_t value_24 = 0x089f0000u;
    if (take_branch_22) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        in->floating.fpr[12] = value_5;
        return in->base.base.registers.v0;
    }
    uint32_t value_25 = value_24 + (10752u);
    uint32_t value_26 = value_25 | 0u;
    uint32_t value_28 = 0u | 0x6u;
    const uint32_t arguments_26[4] = { value_26, value_28, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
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
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x088184e0u, 0x08959becu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = value_25 | 0u;
    uint32_t value_31 = 0u | 0x7u;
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
    environment->call(memory->context, 0x088184e0u, 0x08959bf8u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = 0u | 0x3u;
    memory->write(memory->context, value_19 + 0x24u, 1u, value_32 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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

uint32_t mhx_08838bb4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x088073ccu, 0x08838bc8u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + 0x30u, 4u);
    uint32_t value_7 = 0x41000000u;
    uint32_t value_8 = value_7;
    uint32_t value_9 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_8));
    memory->write(memory->context, value_5 + 0x30u, 4u, value_9);
    uint32_t value_11 = 0x08a20000u;
    memory->write(memory->context, value_5 + 0x124u, 4u, value_9);
    uint32_t value_13 = memory->read(memory->context, value_11 + (31232u), 4u);
    uint32_t value_14 = memory->read(memory->context, value_13 + 0x30u, 4u);
    uint32_t value_15 = mhx_float32(value_9) <= mhx_float32(value_14);
    int take_branch_16 = value_15 == 0u;
    uint32_t value_18 = 0u | 0x2u;
    if (take_branch_16) {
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
        in->floating.fpr[12] = value_14;
        in->floating.fpr[13] = value_9;
        in->floating.fpr[14] = floating_out_3.fpr[14];
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_15;
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x30u, 4u, value_14);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_18 & 0xffu);
    uint32_t value_21 = memory->read(memory->context, value_11 + (31232u), 4u);
    uint32_t value_22 = value_5 + (44u);
    uint32_t value_23 = (memory->read(memory->context, value_21 + (38u), 1u) & 0xffu);
    uint32_t value_24 = 0u | 0xcu;
    uint32_t value_25 = value_23 + (1u);
    memory->write(memory->context, value_21 + 0x26u, 1u, value_25 & 0xffu);
    uint32_t value_28 = 0u | 0x4000u;
    const uint32_t arguments_26[4] = { value_24, value_22, value_28, value_25 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            value_14, value_9, floating_out_3.fpr[14], floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_15,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0894d068u, 0x08838c24u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_0883c138(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x088073ccu, 0x0883c14cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + 0x30u, 4u);
    uint32_t value_7 = 0x41000000u;
    uint32_t value_8 = value_7;
    uint32_t value_9 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_8));
    memory->write(memory->context, value_5 + 0x30u, 4u, value_9);
    uint32_t value_11 = 0x08a20000u;
    memory->write(memory->context, value_5 + 0x124u, 4u, value_9);
    uint32_t value_13 = memory->read(memory->context, value_11 + (31232u), 4u);
    uint32_t value_14 = memory->read(memory->context, value_13 + 0x30u, 4u);
    uint32_t value_15 = mhx_float32(value_9) <= mhx_float32(value_14);
    int take_branch_16 = value_15 == 0u;
    uint32_t value_18 = 0u | 0x2u;
    if (take_branch_16) {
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
        in->floating.fpr[12] = value_14;
        in->floating.fpr[13] = value_9;
        in->floating.fpr[14] = floating_out_3.fpr[14];
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_15;
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x30u, 4u, value_14);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_18 & 0xffu);
    uint32_t value_21 = memory->read(memory->context, value_11 + (31232u), 4u);
    uint32_t value_22 = value_5 + (44u);
    uint32_t value_23 = (memory->read(memory->context, value_21 + (38u), 1u) & 0xffu);
    uint32_t value_24 = 0u | 0x47u;
    uint32_t value_25 = value_23 + (1u);
    memory->write(memory->context, value_21 + 0x26u, 1u, value_25 & 0xffu);
    uint32_t value_28 = 0u | 0x4000u;
    const uint32_t arguments_26[4] = { value_24, value_22, value_28, value_25 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            value_14, value_9, floating_out_3.fpr[14], floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_15,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0894d068u, 0x0883c1a8u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_088cdafc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0x41f00000u;
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a0 + 0x2cu, 4u);
    uint32_t value_4 = value_2;
    uint32_t value_5 = 0x08a20000u;
    uint32_t value_6 = memory->read(memory->context, value_5 + (31232u), 4u);
    uint32_t value_7 = mhx_bits32(mhx_float32(value_3) - mhx_float32(value_4));
    uint32_t value_8 = memory->read(memory->context, value_6 + 0x2cu, 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_10 = mhx_float32(value_8) < mhx_float32(value_7);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_11 = value_10 == 0u;
    uint32_t value_13 = in->base.base.registers.a0 | 0u;
    if (take_branch_11) {
        uint32_t value_19 = value_13 | 0u;
        const uint32_t arguments_17[4] = { value_19, value_6, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_17;
        const mhx_floating_registers floating_in_17 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_7, value_4, value_8, in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_10,
        };
        mhx_floating_return floating_out_17;
        environment->call(memory->context, 0x088044dcu, 0x088cdb48u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
        uint32_t value_20 = value_13 | 0u;
        uint32_t value_22 = floating_out_17.fpr[0];
        const uint32_t arguments_20[4] = { value_20, returned_17.a1, returned_17.a2, returned_17.a3 };
        mhx_call_registers returned_20;
        const mhx_floating_registers floating_in_20 = {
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
        mhx_floating_return floating_out_20;
        environment->call(memory->context, 0x088041e8u, 0x088cdb54u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
        int take_branch_22 = returned_20.v0 == 0u;
        uint32_t value_24 = 0u | 0x3u;
        if (take_branch_22) {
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
        memory->write(memory->context, value_13 + 0x24u, 1u, value_24 & 0xffu);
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
    uint32_t value_14 = 0u | 0x1u;
    memory->write(memory->context, value_13 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_13 + 0x27u, 1u, value_14 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[12] = value_7;
    in->floating.fpr[13] = value_4;
    in->floating.fpr[14] = value_8;
    in->floating.condition = value_10;
    return in->base.base.registers.v0;
}

uint32_t mhx_088736c0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0x2cu, 4u);
    uint32_t value_3 = 0x08a20000u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (31232u), 4u);
    uint32_t value_5 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_7 = mhx_float32(value_2) < mhx_float32(value_5);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_8 = value_7 == 0u;
    uint32_t value_10 = in->base.base.registers.a0 | 0u;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[12] = value_2;
        in->floating.fpr[13] = value_5;
        in->floating.condition = value_7;
        return in->base.base.registers.v0;
    }
    uint32_t value_12 = value_10 | 0u;
    const uint32_t arguments_10[4] = { value_12, value_4, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_2, value_5, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_7,
    };
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x088044dcu, 0x088736f0u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = value_10 | 0u;
    uint32_t value_15 = floating_out_10.fpr[0];
    const uint32_t arguments_13[4] = { value_13, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
        {
            floating_out_10.fpr[0], floating_out_10.fpr[1], floating_out_10.fpr[2], floating_out_10.fpr[3],
            floating_out_10.fpr[4], floating_out_10.fpr[5], floating_out_10.fpr[6], floating_out_10.fpr[7],
            floating_out_10.fpr[8], floating_out_10.fpr[9], floating_out_10.fpr[10], floating_out_10.fpr[11],
            value_15, floating_out_10.fpr[13], floating_out_10.fpr[14], floating_out_10.fpr[15],
            floating_out_10.fpr[16], floating_out_10.fpr[17], floating_out_10.fpr[18], floating_out_10.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_10.condition,
    };
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x088041e8u, 0x088736fcu, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    int take_branch_15 = returned_13.v0 == 0u;
    uint32_t value_17 = 0u | 0x1u;
    if (take_branch_15) {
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
    memory->write(memory->context, value_10 + 0x6cu, 1u, value_17 & 0xffu);
    memory->write(memory->context, value_10 + 0x31du, 1u, value_17 & 0xffu);
    memory->write(memory->context, value_10 + 0x25u, 1u, value_17 & 0xffu);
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

uint32_t mhx_08952f84(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    uint32_t value_11 = sp + (28u);
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_14 = 0u | 0u;
    const uint32_t arguments_12[4] = { value_14, value_11, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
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
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0894fe10u, 0x08952fbcu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0x089f0000u;
    uint32_t value_16 = 0x00010000u;
    uint32_t value_17 = value_15 + (8928u);
    uint32_t value_19 = value_16 + (112u);
    const uint32_t arguments_17[4] = { value_17, value_19, returned_12.a2, returned_12.a3 };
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
    environment->call(memory->context, 0x089165dcu, 0x08952fd0u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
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

uint32_t mhx_088cc6fc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[3]);
    uint32_t value_3 = 0u | 0x4u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x68u, 1u, value_3 & 0xffu);
    uint32_t value_5 = 0u | 0x8cu;
    uint32_t value_6 = (memory->read(memory->context, in->base.base.registers.a0 + (107u), 1u) & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x69u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[2]);
    uint32_t value_11 = 0u;
    uint32_t value_12 = value_6 & 0x7fu;
    uint32_t value_13 = 0u - 2u;
    uint32_t value_14 = 0u | 0x1u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    int take_branch_16 = value_12 == 0u;
    uint32_t value_18 = in->base.base.registers.a0 | 0u;
    if (take_branch_16) {
        memory->write(memory->context, value_18 + 0x6au, 1u, value_3 & 0xffu);
        uint32_t value_24 = value_18 | 0u;
        const uint32_t arguments_22[4] = { value_24, value_12, value_6, in->base.base.registers.a3 };
        mhx_call_registers returned_22;
        const mhx_floating_registers floating_in_22 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_22;
        environment->call(memory->context, 0x08806b68u, 0x088cc75cu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_25 = ((memory->read(memory->context, value_18 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = 0u | 0xffu;
        uint32_t value_27 = value_25 & value_13;
        memory->write(memory->context, value_18 + 0x14cu, 2u, value_27 & 0xffffu);
        uint32_t value_29 = 0u | 0x15u;
        memory->write(memory->context, value_18 + 0x314u, 2u, value_26 & 0xffffu);
        memory->write(memory->context, value_18 + 0x31cu, 1u, value_29 & 0xffu);
        memory->write(memory->context, value_18 + 0x6cu, 1u, value_14 & 0xffu);
        memory->write(memory->context, value_18 + 0x78u, 4u, value_11);
        uint32_t value_34 = (memory->read(memory->context, value_18 + (107u), 1u) & 0xffu);
        memory->write(memory->context, value_18 + 0x7cu, 4u, value_11);
        memory->write(memory->context, value_18 + 0x10u, 4u, value_11);
        uint32_t value_37 = value_34 & 0x7fu;
        int take_branch_37 = value_37 != 0u;
        uint32_t value_39 = ((memory->read(memory->context, value_18 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        if (take_branch_37) {
            uint32_t value_54 = value_39 | 0x1u;
            memory->write(memory->context, value_18 + 0x31du, 1u, 0u & 0xffu);
            memory->write(memory->context, value_18 + 0x2c4u, 2u, value_54 & 0xffffu);
            uint32_t value_57 = 0x08a20000u;
            uint32_t value_58 = value_57 + (30784u);
            uint32_t value_59 = (memory->read(memory->context, value_58 + (18u), 1u) & 0xffu);
            int take_branch_59 = value_59 != 0u;
            uint32_t value_61 = 0u | 0x6u;
            if (take_branch_59) {
                memory->write(memory->context, value_18 + 0x316u, 2u, value_61 & 0xffffu);
                uint32_t value_65 = 0x41600000u;
                uint32_t value_66 = value_11;
                uint32_t value_67 = value_65;
                uint32_t value_68 = value_18 + (708u);
                uint32_t value_69 = 0x42c80000u;
                uint32_t value_70 = value_11;
                uint32_t value_71 = value_18 | 0u;
                uint32_t value_72 = value_11;
                uint32_t value_73 = value_69;
                uint32_t value_75 = value_11;
                const uint32_t arguments_73[4] = { value_71, value_68, value_69, returned_22.a3 };
                mhx_call_registers returned_73;
                const mhx_floating_registers floating_in_73 = {
                    {
                        floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
                        floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
                        floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
                        value_67, value_73, value_66, value_70,
                        value_72, value_75, floating_out_22.fpr[18], floating_out_22.fpr[19],
                        value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                        in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                        in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                    },
                    floating_out_22.condition,
                };
                mhx_floating_return floating_out_73;
                environment->call(memory->context, 0x0880dbfcu, 0x088cc828u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
                uint32_t value_76 = memory->read(memory->context, value_18 + 0x7cu, 4u);
                uint32_t value_77 = memory->read(memory->context, value_18 + 0x2cu, 4u);
                memory->write(memory->context, value_18 + 0xf0u, 4u, value_76);
                memory->write(memory->context, value_18 + 0x118u, 4u, value_76);
                uint32_t value_80 = memory->read(memory->context, value_18 + 0x30u, 4u);
                uint32_t value_81 = memory->read(memory->context, value_18 + 0x34u, 4u);
                memory->write(memory->context, value_18 + 0x120u, 4u, value_77);
                memory->write(memory->context, value_18 + 0x124u, 4u, value_80);
                memory->write(memory->context, value_18 + 0x128u, 4u, value_81);
                uint32_t value_85 = 0x41000000u;
                uint32_t value_86 = value_85;
                memory->write(memory->context, value_18 + 0x24u, 1u, value_14 & 0xffu);
                memory->write(memory->context, value_18 + 0x18u, 4u, value_86);
                memory->write(memory->context, value_18 + 0x25u, 1u, 0u & 0xffu);
                memory->write(memory->context, value_18 + 0x26u, 1u, 0u & 0xffu);
                memory->write(memory->context, value_18 + 0x27u, 1u, 0u & 0xffu);
                uint32_t value_92 = memory->read(memory->context, sp + 0x20u, 4u);
                (void)memory->read(memory->context, sp + 36u, 4u);
                (void)memory->read(memory->context, sp + 40u, 4u);
                (void)memory->read(memory->context, sp + 44u, 4u);
                (void)memory->read(memory->context, sp + 48u, 4u);
                (void)memory->read(memory->context, sp + 52u, 4u);
                in->floating.fpr[0] = floating_out_73.fpr[0];
                in->floating.fpr[1] = floating_out_73.fpr[1];
                in->floating.fpr[2] = floating_out_73.fpr[2];
                in->floating.fpr[3] = floating_out_73.fpr[3];
                in->floating.fpr[4] = floating_out_73.fpr[4];
                in->floating.fpr[5] = floating_out_73.fpr[5];
                in->floating.fpr[6] = floating_out_73.fpr[6];
                in->floating.fpr[7] = floating_out_73.fpr[7];
                in->floating.fpr[8] = floating_out_73.fpr[8];
                in->floating.fpr[9] = floating_out_73.fpr[9];
                in->floating.fpr[10] = floating_out_73.fpr[10];
                in->floating.fpr[11] = floating_out_73.fpr[11];
                in->floating.fpr[12] = value_86;
                in->floating.fpr[13] = value_77;
                in->floating.fpr[14] = floating_out_73.fpr[14];
                in->floating.fpr[15] = floating_out_73.fpr[15];
                in->floating.fpr[16] = floating_out_73.fpr[16];
                in->floating.fpr[17] = floating_out_73.fpr[17];
                in->floating.fpr[18] = floating_out_73.fpr[18];
                in->floating.fpr[19] = floating_out_73.fpr[19];
                in->floating.fpr[20] = value_92;
                in->floating.condition = floating_out_73.condition;
                return returned_73.v0;
            }
            memory->write(memory->context, value_18 + 0x316u, 2u, value_3 & 0xffffu);
            uint32_t value_65 = 0x41600000u;
            uint32_t value_66 = value_11;
            uint32_t value_67 = value_65;
            uint32_t value_68 = value_18 + (708u);
            uint32_t value_69 = 0x42c80000u;
            uint32_t value_70 = value_11;
            uint32_t value_71 = value_18 | 0u;
            uint32_t value_72 = value_11;
            uint32_t value_73 = value_69;
            uint32_t value_75 = value_11;
            const uint32_t arguments_73[4] = { value_71, value_68, value_69, returned_22.a3 };
            mhx_call_registers returned_73;
            const mhx_floating_registers floating_in_73 = {
                {
                    floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
                    floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
                    floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
                    value_67, value_73, value_66, value_70,
                    value_72, value_75, floating_out_22.fpr[18], floating_out_22.fpr[19],
                    value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_22.condition,
            };
            mhx_floating_return floating_out_73;
            environment->call(memory->context, 0x0880dbfcu, 0x088cc828u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
            uint32_t value_76 = memory->read(memory->context, value_18 + 0x7cu, 4u);
            uint32_t value_77 = memory->read(memory->context, value_18 + 0x2cu, 4u);
            memory->write(memory->context, value_18 + 0xf0u, 4u, value_76);
            memory->write(memory->context, value_18 + 0x118u, 4u, value_76);
            uint32_t value_80 = memory->read(memory->context, value_18 + 0x30u, 4u);
            uint32_t value_81 = memory->read(memory->context, value_18 + 0x34u, 4u);
            memory->write(memory->context, value_18 + 0x120u, 4u, value_77);
            memory->write(memory->context, value_18 + 0x124u, 4u, value_80);
            memory->write(memory->context, value_18 + 0x128u, 4u, value_81);
            uint32_t value_85 = 0x41000000u;
            uint32_t value_86 = value_85;
            memory->write(memory->context, value_18 + 0x24u, 1u, value_14 & 0xffu);
            memory->write(memory->context, value_18 + 0x18u, 4u, value_86);
            memory->write(memory->context, value_18 + 0x25u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_18 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_18 + 0x27u, 1u, 0u & 0xffu);
            uint32_t value_92 = memory->read(memory->context, sp + 0x20u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
            in->floating.fpr[0] = floating_out_73.fpr[0];
            in->floating.fpr[1] = floating_out_73.fpr[1];
            in->floating.fpr[2] = floating_out_73.fpr[2];
            in->floating.fpr[3] = floating_out_73.fpr[3];
            in->floating.fpr[4] = floating_out_73.fpr[4];
            in->floating.fpr[5] = floating_out_73.fpr[5];
            in->floating.fpr[6] = floating_out_73.fpr[6];
            in->floating.fpr[7] = floating_out_73.fpr[7];
            in->floating.fpr[8] = floating_out_73.fpr[8];
            in->floating.fpr[9] = floating_out_73.fpr[9];
            in->floating.fpr[10] = floating_out_73.fpr[10];
            in->floating.fpr[11] = floating_out_73.fpr[11];
            in->floating.fpr[12] = value_86;
            in->floating.fpr[13] = value_77;
            in->floating.fpr[14] = floating_out_73.fpr[14];
            in->floating.fpr[15] = floating_out_73.fpr[15];
            in->floating.fpr[16] = floating_out_73.fpr[16];
            in->floating.fpr[17] = floating_out_73.fpr[17];
            in->floating.fpr[18] = floating_out_73.fpr[18];
            in->floating.fpr[19] = floating_out_73.fpr[19];
            in->floating.fpr[20] = value_92;
            in->floating.condition = floating_out_73.condition;
            return returned_73.v0;
        }
        uint32_t value_40 = value_39 & value_13;
        uint32_t value_41 = memory->read(memory->context, value_18 + 0x7cu, 4u);
        memory->write(memory->context, value_18 + 0x2c4u, 2u, value_40 & 0xffffu);
        memory->write(memory->context, value_18 + 0xf0u, 4u, value_41);
        memory->write(memory->context, value_18 + 0x104u, 4u, value_41);
        uint32_t value_45 = 0x00030000u;
        memory->write(memory->context, value_18 + 0x118u, 4u, value_41);
        uint32_t value_47 = value_18 | 0u;
        uint32_t value_49 = value_45 + (172u);
        const uint32_t arguments_47[4] = { value_47, value_49, returned_22.a2, returned_22.a3 };
        mhx_call_registers returned_47;
        const mhx_floating_registers floating_in_47 = {
            {
                floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
                floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
                floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
                value_41, floating_out_22.fpr[13], floating_out_22.fpr[14], floating_out_22.fpr[15],
                floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
                value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_22.condition,
        };
        mhx_floating_return floating_out_47;
        environment->call(memory->context, 0x08804544u, 0x088cc7c0u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
        uint32_t value_50 = memory->read(memory->context, value_18 + 0x2cu, 4u);
        uint32_t value_51 = memory->read(memory->context, value_18 + 0x30u, 4u);
        uint32_t value_53 = memory->read(memory->context, value_18 + 0x34u, 4u);
        memory->write(memory->context, value_18 + 0x120u, 4u, value_50);
        memory->write(memory->context, value_18 + 0x124u, 4u, value_51);
        memory->write(memory->context, value_18 + 0x128u, 4u, value_53);
        uint32_t value_85 = 0x41000000u;
        uint32_t value_86 = value_85;
        memory->write(memory->context, value_18 + 0x24u, 1u, value_14 & 0xffu);
        memory->write(memory->context, value_18 + 0x18u, 4u, value_86);
        memory->write(memory->context, value_18 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_18 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_18 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_92 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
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
        in->floating.fpr[12] = value_86;
        in->floating.fpr[13] = value_50;
        in->floating.fpr[14] = floating_out_47.fpr[14];
        in->floating.fpr[15] = floating_out_47.fpr[15];
        in->floating.fpr[16] = floating_out_47.fpr[16];
        in->floating.fpr[17] = floating_out_47.fpr[17];
        in->floating.fpr[18] = floating_out_47.fpr[18];
        in->floating.fpr[19] = floating_out_47.fpr[19];
        in->floating.fpr[20] = value_92;
        in->floating.condition = floating_out_47.condition;
        return returned_47.v0;
    }
    uint32_t value_19 = 0u | 0x3u;
    memory->write(memory->context, value_18 + 0x6au, 1u, value_19 & 0xffu);
    uint32_t value_24 = value_18 | 0u;
    const uint32_t arguments_22[4] = { value_24, value_12, value_6, in->base.base.registers.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x08806b68u, 0x088cc75cu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    uint32_t value_25 = ((memory->read(memory->context, value_18 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = 0u | 0xffu;
    uint32_t value_27 = value_25 & value_13;
    memory->write(memory->context, value_18 + 0x14cu, 2u, value_27 & 0xffffu);
    uint32_t value_29 = 0u | 0x15u;
    memory->write(memory->context, value_18 + 0x314u, 2u, value_26 & 0xffffu);
    memory->write(memory->context, value_18 + 0x31cu, 1u, value_29 & 0xffu);
    memory->write(memory->context, value_18 + 0x6cu, 1u, value_14 & 0xffu);
    memory->write(memory->context, value_18 + 0x78u, 4u, value_11);
    uint32_t value_34 = (memory->read(memory->context, value_18 + (107u), 1u) & 0xffu);
    memory->write(memory->context, value_18 + 0x7cu, 4u, value_11);
    memory->write(memory->context, value_18 + 0x10u, 4u, value_11);
    uint32_t value_37 = value_34 & 0x7fu;
    int take_branch_37 = value_37 != 0u;
    uint32_t value_39 = ((memory->read(memory->context, value_18 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    if (take_branch_37) {
        uint32_t value_54 = value_39 | 0x1u;
        memory->write(memory->context, value_18 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_18 + 0x2c4u, 2u, value_54 & 0xffffu);
        uint32_t value_57 = 0x08a20000u;
        uint32_t value_58 = value_57 + (30784u);
        uint32_t value_59 = (memory->read(memory->context, value_58 + (18u), 1u) & 0xffu);
        int take_branch_59 = value_59 != 0u;
        uint32_t value_61 = 0u | 0x6u;
        if (take_branch_59) {
            memory->write(memory->context, value_18 + 0x316u, 2u, value_61 & 0xffffu);
            uint32_t value_65 = 0x41600000u;
            uint32_t value_66 = value_11;
            uint32_t value_67 = value_65;
            uint32_t value_68 = value_18 + (708u);
            uint32_t value_69 = 0x42c80000u;
            uint32_t value_70 = value_11;
            uint32_t value_71 = value_18 | 0u;
            uint32_t value_72 = value_11;
            uint32_t value_73 = value_69;
            uint32_t value_75 = value_11;
            const uint32_t arguments_73[4] = { value_71, value_68, value_69, returned_22.a3 };
            mhx_call_registers returned_73;
            const mhx_floating_registers floating_in_73 = {
                {
                    floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
                    floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
                    floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
                    value_67, value_73, value_66, value_70,
                    value_72, value_75, floating_out_22.fpr[18], floating_out_22.fpr[19],
                    value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_22.condition,
            };
            mhx_floating_return floating_out_73;
            environment->call(memory->context, 0x0880dbfcu, 0x088cc828u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
            uint32_t value_76 = memory->read(memory->context, value_18 + 0x7cu, 4u);
            uint32_t value_77 = memory->read(memory->context, value_18 + 0x2cu, 4u);
            memory->write(memory->context, value_18 + 0xf0u, 4u, value_76);
            memory->write(memory->context, value_18 + 0x118u, 4u, value_76);
            uint32_t value_80 = memory->read(memory->context, value_18 + 0x30u, 4u);
            uint32_t value_81 = memory->read(memory->context, value_18 + 0x34u, 4u);
            memory->write(memory->context, value_18 + 0x120u, 4u, value_77);
            memory->write(memory->context, value_18 + 0x124u, 4u, value_80);
            memory->write(memory->context, value_18 + 0x128u, 4u, value_81);
            uint32_t value_85 = 0x41000000u;
            uint32_t value_86 = value_85;
            memory->write(memory->context, value_18 + 0x24u, 1u, value_14 & 0xffu);
            memory->write(memory->context, value_18 + 0x18u, 4u, value_86);
            memory->write(memory->context, value_18 + 0x25u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_18 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_18 + 0x27u, 1u, 0u & 0xffu);
            uint32_t value_92 = memory->read(memory->context, sp + 0x20u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
            in->floating.fpr[0] = floating_out_73.fpr[0];
            in->floating.fpr[1] = floating_out_73.fpr[1];
            in->floating.fpr[2] = floating_out_73.fpr[2];
            in->floating.fpr[3] = floating_out_73.fpr[3];
            in->floating.fpr[4] = floating_out_73.fpr[4];
            in->floating.fpr[5] = floating_out_73.fpr[5];
            in->floating.fpr[6] = floating_out_73.fpr[6];
            in->floating.fpr[7] = floating_out_73.fpr[7];
            in->floating.fpr[8] = floating_out_73.fpr[8];
            in->floating.fpr[9] = floating_out_73.fpr[9];
            in->floating.fpr[10] = floating_out_73.fpr[10];
            in->floating.fpr[11] = floating_out_73.fpr[11];
            in->floating.fpr[12] = value_86;
            in->floating.fpr[13] = value_77;
            in->floating.fpr[14] = floating_out_73.fpr[14];
            in->floating.fpr[15] = floating_out_73.fpr[15];
            in->floating.fpr[16] = floating_out_73.fpr[16];
            in->floating.fpr[17] = floating_out_73.fpr[17];
            in->floating.fpr[18] = floating_out_73.fpr[18];
            in->floating.fpr[19] = floating_out_73.fpr[19];
            in->floating.fpr[20] = value_92;
            in->floating.condition = floating_out_73.condition;
            return returned_73.v0;
        }
        memory->write(memory->context, value_18 + 0x316u, 2u, value_3 & 0xffffu);
        uint32_t value_65 = 0x41600000u;
        uint32_t value_66 = value_11;
        uint32_t value_67 = value_65;
        uint32_t value_68 = value_18 + (708u);
        uint32_t value_69 = 0x42c80000u;
        uint32_t value_70 = value_11;
        uint32_t value_71 = value_18 | 0u;
        uint32_t value_72 = value_11;
        uint32_t value_73 = value_69;
        uint32_t value_75 = value_11;
        const uint32_t arguments_73[4] = { value_71, value_68, value_69, returned_22.a3 };
        mhx_call_registers returned_73;
        const mhx_floating_registers floating_in_73 = {
            {
                floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
                floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
                floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
                value_67, value_73, value_66, value_70,
                value_72, value_75, floating_out_22.fpr[18], floating_out_22.fpr[19],
                value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_22.condition,
        };
        mhx_floating_return floating_out_73;
        environment->call(memory->context, 0x0880dbfcu, 0x088cc828u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
        uint32_t value_76 = memory->read(memory->context, value_18 + 0x7cu, 4u);
        uint32_t value_77 = memory->read(memory->context, value_18 + 0x2cu, 4u);
        memory->write(memory->context, value_18 + 0xf0u, 4u, value_76);
        memory->write(memory->context, value_18 + 0x118u, 4u, value_76);
        uint32_t value_80 = memory->read(memory->context, value_18 + 0x30u, 4u);
        uint32_t value_81 = memory->read(memory->context, value_18 + 0x34u, 4u);
        memory->write(memory->context, value_18 + 0x120u, 4u, value_77);
        memory->write(memory->context, value_18 + 0x124u, 4u, value_80);
        memory->write(memory->context, value_18 + 0x128u, 4u, value_81);
        uint32_t value_85 = 0x41000000u;
        uint32_t value_86 = value_85;
        memory->write(memory->context, value_18 + 0x24u, 1u, value_14 & 0xffu);
        memory->write(memory->context, value_18 + 0x18u, 4u, value_86);
        memory->write(memory->context, value_18 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_18 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_18 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_92 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        in->floating.fpr[0] = floating_out_73.fpr[0];
        in->floating.fpr[1] = floating_out_73.fpr[1];
        in->floating.fpr[2] = floating_out_73.fpr[2];
        in->floating.fpr[3] = floating_out_73.fpr[3];
        in->floating.fpr[4] = floating_out_73.fpr[4];
        in->floating.fpr[5] = floating_out_73.fpr[5];
        in->floating.fpr[6] = floating_out_73.fpr[6];
        in->floating.fpr[7] = floating_out_73.fpr[7];
        in->floating.fpr[8] = floating_out_73.fpr[8];
        in->floating.fpr[9] = floating_out_73.fpr[9];
        in->floating.fpr[10] = floating_out_73.fpr[10];
        in->floating.fpr[11] = floating_out_73.fpr[11];
        in->floating.fpr[12] = value_86;
        in->floating.fpr[13] = value_77;
        in->floating.fpr[14] = floating_out_73.fpr[14];
        in->floating.fpr[15] = floating_out_73.fpr[15];
        in->floating.fpr[16] = floating_out_73.fpr[16];
        in->floating.fpr[17] = floating_out_73.fpr[17];
        in->floating.fpr[18] = floating_out_73.fpr[18];
        in->floating.fpr[19] = floating_out_73.fpr[19];
        in->floating.fpr[20] = value_92;
        in->floating.condition = floating_out_73.condition;
        return returned_73.v0;
    }
    uint32_t value_40 = value_39 & value_13;
    uint32_t value_41 = memory->read(memory->context, value_18 + 0x7cu, 4u);
    memory->write(memory->context, value_18 + 0x2c4u, 2u, value_40 & 0xffffu);
    memory->write(memory->context, value_18 + 0xf0u, 4u, value_41);
    memory->write(memory->context, value_18 + 0x104u, 4u, value_41);
    uint32_t value_45 = 0x00030000u;
    memory->write(memory->context, value_18 + 0x118u, 4u, value_41);
    uint32_t value_47 = value_18 | 0u;
    uint32_t value_49 = value_45 + (172u);
    const uint32_t arguments_47[4] = { value_47, value_49, returned_22.a2, returned_22.a3 };
    mhx_call_registers returned_47;
    const mhx_floating_registers floating_in_47 = {
        {
            floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
            floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
            floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
            value_41, floating_out_22.fpr[13], floating_out_22.fpr[14], floating_out_22.fpr[15],
            floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_22.condition,
    };
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x08804544u, 0x088cc7c0u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
    uint32_t value_50 = memory->read(memory->context, value_18 + 0x2cu, 4u);
    uint32_t value_51 = memory->read(memory->context, value_18 + 0x30u, 4u);
    uint32_t value_53 = memory->read(memory->context, value_18 + 0x34u, 4u);
    memory->write(memory->context, value_18 + 0x120u, 4u, value_50);
    memory->write(memory->context, value_18 + 0x124u, 4u, value_51);
    memory->write(memory->context, value_18 + 0x128u, 4u, value_53);
    uint32_t value_85 = 0x41000000u;
    uint32_t value_86 = value_85;
    memory->write(memory->context, value_18 + 0x24u, 1u, value_14 & 0xffu);
    memory->write(memory->context, value_18 + 0x18u, 4u, value_86);
    memory->write(memory->context, value_18 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_18 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_18 + 0x27u, 1u, 0u & 0xffu);
    uint32_t value_92 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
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
    in->floating.fpr[12] = value_86;
    in->floating.fpr[13] = value_50;
    in->floating.fpr[14] = floating_out_47.fpr[14];
    in->floating.fpr[15] = floating_out_47.fpr[15];
    in->floating.fpr[16] = floating_out_47.fpr[16];
    in->floating.fpr[17] = floating_out_47.fpr[17];
    in->floating.fpr[18] = floating_out_47.fpr[18];
    in->floating.fpr[19] = floating_out_47.fpr[19];
    in->floating.fpr[20] = value_92;
    in->floating.condition = floating_out_47.condition;
    return returned_47.v0;
}

uint32_t mhx_088cdccc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0x90u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    uint32_t value_8 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_8 & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    uint32_t value_15 = value_3 | 0u;
    const uint32_t arguments_13[4] = { value_15, value_5, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08806918u, 0x088cdd08u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    int take_branch_15 = returned_13.v0 != 0u;
    if (take_branch_15) {
        uint32_t value_17 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_20 = 0u;
        uint32_t value_21 = memory->read(memory->context, value_3 + 0x34u, 4u);
        uint32_t value_22 = value_20;
        uint32_t value_23 = value_17 | 0x1u;
        uint32_t value_24 = value_20;
        uint32_t value_25 = 0x40a00000u;
        uint32_t value_26 = value_21 ^ 0x80000000u;
        memory->write(memory->context, value_3 + 0x2c4u, 2u, value_23 & 0xffffu);
        uint32_t value_28 = value_25;
        uint32_t value_29 = value_3 + (708u);
        uint32_t value_30 = value_28;
        uint32_t value_32 = value_3 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_29, value_25, returned_13.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
                floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
                floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
                value_30, value_22, value_24, value_26,
                floating_out_13.fpr[16], floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
                value_20, in->floating.fpr[21], value_28, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_13.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x0880dbc0u, 0x088cdd4cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        uint32_t value_33 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_34 = value_28;
        uint32_t value_35 = value_20;
        uint32_t value_36 = value_3 + (332u);
        uint32_t value_37 = value_33 | 0x1u;
        uint32_t value_38 = value_20;
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_37 & 0xffffu);
        uint32_t value_40 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_41 = memory->read(memory->context, value_3 + 0x34u, 4u);
        uint32_t value_42 = value_40 | 0x4u;
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_42 & 0xffffu);
        uint32_t value_44 = value_41 ^ 0x80000000u;
        uint32_t value_46 = value_3 | 0u;
        const uint32_t arguments_44[4] = { value_46, value_36, returned_30.a2, returned_30.a3 };
        mhx_call_registers returned_44;
        const mhx_floating_registers floating_in_44 = {
            {
                floating_out_30.fpr[0], floating_out_30.fpr[1], floating_out_30.fpr[2], floating_out_30.fpr[3],
                floating_out_30.fpr[4], floating_out_30.fpr[5], floating_out_30.fpr[6], floating_out_30.fpr[7],
                floating_out_30.fpr[8], floating_out_30.fpr[9], floating_out_30.fpr[10], floating_out_30.fpr[11],
                value_34, value_35, value_38, value_44,
                floating_out_30.fpr[16], floating_out_30.fpr[17], floating_out_30.fpr[18], floating_out_30.fpr[19],
                value_20, in->floating.fpr[21], value_28, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_30.condition,
        };
        mhx_floating_return floating_out_44;
        environment->call(memory->context, 0x0880da5cu, 0x088cdd84u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
        uint32_t value_47 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x314u, 2u, value_47 & 0xffffu);
        uint32_t value_49 = 0x08a20000u;
        memory->write(memory->context, value_3 + 0x31du, 1u, value_47 & 0xffu);
        uint32_t value_51 = value_49 + (30784u);
        uint32_t value_52 = (memory->read(memory->context, value_51 + (18u), 1u) & 0xffu);
        uint32_t value_53 = 0u | 0x4u;
        int take_branch_53 = value_52 == 0u;
        if (take_branch_53) {
            uint32_t value_55 = 0u | 0x2u;
            uint32_t value_56 = 0u | 0xc000u;
            memory->write(memory->context, value_3 + 0x66u, 2u, value_56 & 0xffffu);
            uint32_t value_58 = 0u | 0xdu;
            memory->write(memory->context, value_3 + 0x316u, 2u, value_55 & 0xffffu);
            memory->write(memory->context, value_3 + 0x31cu, 1u, value_58 & 0xffu);
            uint32_t value_61 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
            memory->write(memory->context, value_3 + 0x6cu, 1u, value_47 & 0xffu);
            memory->write(memory->context, value_3 + 0x62u, 2u, value_61 & 0xffffu);
            memory->write(memory->context, value_3 + 0x24u, 1u, value_47 & 0xffu);
            memory->write(memory->context, value_3 + 0x10u, 4u, value_20);
            uint32_t value_66 = memory->read(memory->context, sp + 0x20u, 4u);
            uint32_t value_67 = memory->read(memory->context, sp + 0x24u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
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
            in->floating.fpr[20] = value_66;
            in->floating.fpr[22] = value_67;
            in->floating.condition = floating_out_44.condition;
            return returned_44.v0;
        }
        uint32_t value_56 = 0u | 0xc000u;
        memory->write(memory->context, value_3 + 0x66u, 2u, value_56 & 0xffffu);
        uint32_t value_58 = 0u | 0xdu;
        memory->write(memory->context, value_3 + 0x316u, 2u, value_53 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_58 & 0xffu);
        uint32_t value_61 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_47 & 0xffu);
        memory->write(memory->context, value_3 + 0x62u, 2u, value_61 & 0xffffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_47 & 0xffu);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_20);
        uint32_t value_66 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_67 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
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
        in->floating.fpr[20] = value_66;
        in->floating.fpr[22] = value_67;
        in->floating.condition = floating_out_44.condition;
        return returned_44.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
    uint32_t value_66 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_67 = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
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
    in->floating.fpr[20] = value_66;
    in->floating.fpr[22] = value_67;
    in->floating.condition = floating_out_13.condition;
    return returned_13.v0;
}

uint32_t mhx_0886e8b4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = value_4 | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u | 0x14u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_8 & 0xffu);
    uint32_t value_11 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[2]);
    uint32_t value_14 = 0u | 0x1u;
    uint32_t value_15 = 0u - 2u;
    uint32_t value_16 = 0x3fc00000u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    uint32_t value_19 = 0u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_14 & 0xffu);
    uint32_t value_21 = value_16;
    uint32_t value_22 = value_11 & value_15;
    uint32_t value_23 = value_19;
    uint32_t value_24 = value_19;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_22 & 0xffffu);
    uint32_t value_26 = value_19;
    uint32_t value_27 = value_3 + (332u);
    uint32_t value_28 = value_21;
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_31 = value_3 | 0u;
    const uint32_t arguments_29[4] = { value_31, value_27, value_16, in->base.base.registers.a3 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_28, value_23, value_24, value_26,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_19, in->floating.fpr[21], value_21, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0880da5cu, 0x0886e930u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_33 = value_32 & value_15;
    uint32_t value_34 = value_21;
    uint32_t value_35 = value_3 + (708u);
    uint32_t value_36 = value_19;
    uint32_t value_37 = value_19;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_33 & 0xffffu);
    uint32_t value_39 = value_19;
    uint32_t value_41 = value_3 | 0u;
    const uint32_t arguments_39[4] = { value_41, value_35, returned_29.a2, returned_29.a3 };
    mhx_call_registers returned_39;
    const mhx_floating_registers floating_in_39 = {
        {
            floating_out_29.fpr[0], floating_out_29.fpr[1], floating_out_29.fpr[2], floating_out_29.fpr[3],
            floating_out_29.fpr[4], floating_out_29.fpr[5], floating_out_29.fpr[6], floating_out_29.fpr[7],
            floating_out_29.fpr[8], floating_out_29.fpr[9], floating_out_29.fpr[10], floating_out_29.fpr[11],
            value_34, value_36, value_37, value_39,
            floating_out_29.fpr[16], floating_out_29.fpr[17], floating_out_29.fpr[18], floating_out_29.fpr[19],
            value_19, in->floating.fpr[21], value_21, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_29.condition,
    };
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x0880dbc0u, 0x0886e958u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_14 & 0xffffu);
    uint32_t value_43 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_45 = value_43 + (30784u);
    uint32_t value_46 = (memory->read(memory->context, value_45 + (18u), 1u) & 0xffu);
    int take_branch_46 = value_46 == 0u;
    uint32_t value_48 = 0u | 0x3u;
    if (take_branch_46) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_14 & 0xffffu);
        uint32_t value_52 = 0u | 0x15u;
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_52 & 0xffu);
        uint32_t value_55 = value_3 | 0u;
        const uint32_t arguments_53[4] = { value_55, returned_39.a1, returned_39.a2, returned_39.a3 };
        mhx_call_registers returned_53;
        const mhx_floating_registers floating_in_53 = {
            {
                floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
                floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
                floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
                floating_out_39.fpr[12], floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
                floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
                value_19, in->floating.fpr[21], value_21, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_39.condition,
        };
        mhx_floating_return floating_out_53;
        environment->call(memory->context, 0x08806918u, 0x0886e990u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
        uint32_t value_56 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_14 & 0xffu);
        memory->write(memory->context, value_3 + 0x62u, 2u, value_56 & 0xffffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_14 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_62 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_63 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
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
        in->floating.fpr[20] = value_62;
        in->floating.fpr[22] = value_63;
        in->floating.condition = floating_out_53.condition;
        return returned_53.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_48 & 0xffffu);
    uint32_t value_52 = 0u | 0x15u;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_52 & 0xffu);
    uint32_t value_55 = value_3 | 0u;
    const uint32_t arguments_53[4] = { value_55, returned_39.a1, returned_39.a2, returned_39.a3 };
    mhx_call_registers returned_53;
    const mhx_floating_registers floating_in_53 = {
        {
            floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
            floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
            floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
            floating_out_39.fpr[12], floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
            floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
            value_19, in->floating.fpr[21], value_21, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_39.condition,
    };
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x08806918u, 0x0886e990u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
    uint32_t value_56 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_14 & 0xffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_56 & 0xffffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_14 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_62 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_63 = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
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
    in->floating.fpr[20] = value_62;
    in->floating.fpr[22] = value_63;
    in->floating.condition = floating_out_53.condition;
    return returned_53.v0;
}

uint32_t mhx_08869e88(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = value_4 | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u | 0x10u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_8 & 0xffu);
    uint32_t value_11 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    uint32_t value_13 = 0u | 0x1u;
    uint32_t value_14 = 0x40000000u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    uint32_t value_17 = value_14;
    uint32_t value_18 = 0u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_13 & 0xffu);
    uint32_t value_20 = value_11 | 0x1u;
    uint32_t value_21 = value_18;
    uint32_t value_22 = value_18;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_20 & 0xffffu);
    uint32_t value_24 = value_18;
    uint32_t value_25 = value_3 + (332u);
    uint32_t value_26 = value_17;
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    uint32_t value_29 = value_3 | 0u;
    const uint32_t arguments_27[4] = { value_29, value_25, value_14, in->base.base.registers.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_26, value_21, value_22, value_24,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_17, in->floating.fpr[21], value_18, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0880da5cu, 0x08869efcu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_31 = value_30 | 0x1u;
    uint32_t value_32 = value_17;
    uint32_t value_33 = value_3 + (708u);
    uint32_t value_34 = value_18;
    uint32_t value_35 = value_18;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_31 & 0xffffu);
    uint32_t value_37 = value_18;
    uint32_t value_39 = value_3 | 0u;
    const uint32_t arguments_37[4] = { value_39, value_33, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_32, value_34, value_35, value_37,
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            value_17, in->floating.fpr[21], value_18, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880dbc0u, 0x08869f24u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    uint32_t value_40 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_40 & 0xffffu);
    uint32_t value_42 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_13 & 0xffu);
    uint32_t value_44 = value_42 + (30784u);
    uint32_t value_45 = (memory->read(memory->context, value_44 + (18u), 1u) & 0xffu);
    int take_branch_45 = value_45 == 0u;
    uint32_t value_47 = 0u | 0x3u;
    if (take_branch_45) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_13 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_13 & 0xffu);
        memory->write(memory->context, value_3 + 0x78u, 4u, value_17);
        memory->write(memory->context, value_3 + 0x7cu, 1u, 0u & 0xffu);
        uint32_t value_55 = value_3 | 0u;
        const uint32_t arguments_53[4] = { value_55, returned_37.a1, returned_37.a2, returned_37.a3 };
        mhx_call_registers returned_53;
        const mhx_floating_registers floating_in_53 = {
            {
                floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
                floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
                floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
                floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
                floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
                value_17, in->floating.fpr[21], value_18, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_37.condition,
        };
        mhx_floating_return floating_out_53;
        environment->call(memory->context, 0x08806918u, 0x08869f64u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_13 & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_13 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_60 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_61 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
        in->floating.fpr[20] = value_60;
        in->floating.fpr[22] = value_61;
        in->floating.condition = floating_out_53.condition;
        return returned_53.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_47 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_13 & 0xffu);
    memory->write(memory->context, value_3 + 0x78u, 4u, value_17);
    memory->write(memory->context, value_3 + 0x7cu, 1u, 0u & 0xffu);
    uint32_t value_55 = value_3 | 0u;
    const uint32_t arguments_53[4] = { value_55, returned_37.a1, returned_37.a2, returned_37.a3 };
    mhx_call_registers returned_53;
    const mhx_floating_registers floating_in_53 = {
        {
            floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
            floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
            floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
            floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
            floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
            value_17, in->floating.fpr[21], value_18, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_37.condition,
    };
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x08806918u, 0x08869f64u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_13 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_13 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_60 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_61 = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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
    in->floating.fpr[20] = value_60;
    in->floating.fpr[22] = value_61;
    in->floating.condition = floating_out_53.condition;
    return returned_53.v0;
}

uint32_t mhx_088a2fb4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    uint32_t value_7 = memory->read(memory->context, value_3 + 0xacu, 4u);
    uint32_t value_8 = 0x08a20000u;
    uint32_t value_9 = memory->read(memory->context, value_8 + (31232u), 4u);
    uint32_t value_10 = memory->read(memory->context, value_9 + 0x2cu, 4u);
    uint32_t value_11 = 0x430c0000u;
    uint32_t value_12 = value_11;
    uint32_t value_13 = 0x428c0000u;
    uint32_t value_14 = mhx_float32(value_10) < mhx_float32(value_7);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_15 = value_14 == 0u;
    uint32_t value_17 = value_13;
    if (take_branch_15) {
        uint32_t value_22 = mhx_bits32(mhx_float32(value_7) + mhx_float32(value_12));
        uint32_t value_23 = mhx_bits32(mhx_float32(value_22) - mhx_float32(value_17));
        memory->write(memory->context, value_3 + 0x2cu, 4u, value_23);
        uint32_t value_25 = memory->read(memory->context, value_3 + 0xa8u, 4u);
        uint32_t value_26 = 0u;
        uint32_t value_27 = 0x42b40000u;
        uint32_t value_28 = value_27;
        memory->write(memory->context, value_3 + 0x34u, 4u, value_26);
        uint32_t value_30 = mhx_bits32(mhx_float32(value_25) + mhx_float32(value_28));
        uint32_t value_31 = 0xbf800000u;
        uint32_t value_32 = value_31;
        memory->write(memory->context, value_3 + 0x48u, 4u, value_32);
        memory->write(memory->context, value_3 + 0x30u, 4u, value_30);
        uint32_t value_35 = memory->read(memory->context, value_8 + (31232u), 4u);
        uint32_t value_36 = memory->read(memory->context, value_35 + 0x2cu, 4u);
        uint32_t value_37 = mhx_float32(value_36) < mhx_float32(value_23);
        int take_branch_38 = value_37 == 0u;
        uint32_t value_40 = 0u | 0x4000u;
        if (take_branch_38) {
            memory->write(memory->context, value_3 + 0x66u, 2u, value_40 & 0xffffu);
            uint32_t value_46 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
            memory->write(memory->context, value_3 + 0x62u, 2u, value_46 & 0xffffu);
            uint32_t value_48 = 0x08a20000u;
            uint32_t value_49 = value_48 + (30784u);
            uint32_t value_51 = value_49 + (56u);
            const uint32_t arguments_49[4] = { value_51, value_31, value_11, in->base.base.registers.a3 };
            mhx_call_registers returned_49;
            const mhx_floating_registers floating_in_49 = {
                {
                    in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                    in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                    in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                    value_23, value_36, value_32, value_28,
                    in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                value_37,
            };
            mhx_floating_return floating_out_49;
            environment->call(memory->context, 0x08922efcu, 0x088a3080u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
            uint32_t value_52 = returned_49.v0 & 0xfu;
            uint32_t value_53 = (value_52 ^ 0x80000000u) < 0x80000004u;
            int take_branch_53 = value_53 == 0u;
            uint32_t value_55 = value_3 | 0u;
            if (take_branch_53) {
                uint32_t value_62 = 0u | 0x1u;
                const uint32_t arguments_60[4] = { value_55, value_62, returned_49.a2, returned_49.a3 };
                mhx_call_registers returned_60;
                const mhx_floating_registers floating_in_60 = {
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
                mhx_floating_return floating_out_60;
                environment->call(memory->context, 0x088a4a2cu, 0x088a30acu, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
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
                in->floating.condition = floating_out_60.condition;
                return returned_60.v0;
            }
            uint32_t value_56 = value_3 | 0u;
            uint32_t value_58 = 0u | 0x1u;
            const uint32_t arguments_56[4] = { value_56, value_58, returned_49.a2, returned_49.a3 };
            mhx_call_registers returned_56;
            const mhx_floating_registers floating_in_56 = {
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
            mhx_floating_return floating_out_56;
            environment->call(memory->context, 0x088a4dd0u, 0x088a309cu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
        uint32_t value_41 = 0u | 0xc000u;
        memory->write(memory->context, value_3 + 0x66u, 2u, value_41 & 0xffffu);
        uint32_t value_44 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_3 + 0x62u, 2u, value_44 & 0xffffu);
        uint32_t value_48 = 0x08a20000u;
        uint32_t value_49 = value_48 + (30784u);
        uint32_t value_51 = value_49 + (56u);
        const uint32_t arguments_49[4] = { value_51, value_31, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_49;
        const mhx_floating_registers floating_in_49 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_23, value_36, value_32, value_28,
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_37,
        };
        mhx_floating_return floating_out_49;
        environment->call(memory->context, 0x08922efcu, 0x088a3080u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
        uint32_t value_52 = returned_49.v0 & 0xfu;
        uint32_t value_53 = (value_52 ^ 0x80000000u) < 0x80000004u;
        int take_branch_53 = value_53 == 0u;
        uint32_t value_55 = value_3 | 0u;
        if (take_branch_53) {
            uint32_t value_62 = 0u | 0x1u;
            const uint32_t arguments_60[4] = { value_55, value_62, returned_49.a2, returned_49.a3 };
            mhx_call_registers returned_60;
            const mhx_floating_registers floating_in_60 = {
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
            mhx_floating_return floating_out_60;
            environment->call(memory->context, 0x088a4a2cu, 0x088a30acu, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
            in->floating.condition = floating_out_60.condition;
            return returned_60.v0;
        }
        uint32_t value_56 = value_3 | 0u;
        uint32_t value_58 = 0u | 0x1u;
        const uint32_t arguments_56[4] = { value_56, value_58, returned_49.a2, returned_49.a3 };
        mhx_call_registers returned_56;
        const mhx_floating_registers floating_in_56 = {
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
        mhx_floating_return floating_out_56;
        environment->call(memory->context, 0x088a4dd0u, 0x088a309cu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    uint32_t value_18 = mhx_bits32(mhx_float32(value_7) - mhx_float32(value_12));
    uint32_t value_19 = mhx_bits32(mhx_float32(value_18) + mhx_float32(value_17));
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_19);
    uint32_t value_25 = memory->read(memory->context, value_3 + 0xa8u, 4u);
    uint32_t value_26 = 0u;
    uint32_t value_27 = 0x42b40000u;
    uint32_t value_28 = value_27;
    memory->write(memory->context, value_3 + 0x34u, 4u, value_26);
    uint32_t value_30 = mhx_bits32(mhx_float32(value_25) + mhx_float32(value_28));
    uint32_t value_31 = 0xbf800000u;
    uint32_t value_32 = value_31;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_32);
    memory->write(memory->context, value_3 + 0x30u, 4u, value_30);
    uint32_t value_35 = memory->read(memory->context, value_8 + (31232u), 4u);
    uint32_t value_36 = memory->read(memory->context, value_35 + 0x2cu, 4u);
    uint32_t value_37 = mhx_float32(value_36) < mhx_float32(value_19);
    int take_branch_38 = value_37 == 0u;
    uint32_t value_40 = 0u | 0x4000u;
    if (take_branch_38) {
        memory->write(memory->context, value_3 + 0x66u, 2u, value_40 & 0xffffu);
        uint32_t value_46 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_3 + 0x62u, 2u, value_46 & 0xffffu);
        uint32_t value_48 = 0x08a20000u;
        uint32_t value_49 = value_48 + (30784u);
        uint32_t value_51 = value_49 + (56u);
        const uint32_t arguments_49[4] = { value_51, value_31, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_49;
        const mhx_floating_registers floating_in_49 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_19, value_36, value_32, value_28,
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_37,
        };
        mhx_floating_return floating_out_49;
        environment->call(memory->context, 0x08922efcu, 0x088a3080u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
        uint32_t value_52 = returned_49.v0 & 0xfu;
        uint32_t value_53 = (value_52 ^ 0x80000000u) < 0x80000004u;
        int take_branch_53 = value_53 == 0u;
        uint32_t value_55 = value_3 | 0u;
        if (take_branch_53) {
            uint32_t value_62 = 0u | 0x1u;
            const uint32_t arguments_60[4] = { value_55, value_62, returned_49.a2, returned_49.a3 };
            mhx_call_registers returned_60;
            const mhx_floating_registers floating_in_60 = {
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
            mhx_floating_return floating_out_60;
            environment->call(memory->context, 0x088a4a2cu, 0x088a30acu, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
            in->floating.condition = floating_out_60.condition;
            return returned_60.v0;
        }
        uint32_t value_56 = value_3 | 0u;
        uint32_t value_58 = 0u | 0x1u;
        const uint32_t arguments_56[4] = { value_56, value_58, returned_49.a2, returned_49.a3 };
        mhx_call_registers returned_56;
        const mhx_floating_registers floating_in_56 = {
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
        mhx_floating_return floating_out_56;
        environment->call(memory->context, 0x088a4dd0u, 0x088a309cu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    uint32_t value_41 = 0u | 0xc000u;
    memory->write(memory->context, value_3 + 0x66u, 2u, value_41 & 0xffffu);
    uint32_t value_44 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_44 & 0xffffu);
    uint32_t value_48 = 0x08a20000u;
    uint32_t value_49 = value_48 + (30784u);
    uint32_t value_51 = value_49 + (56u);
    const uint32_t arguments_49[4] = { value_51, value_31, value_11, in->base.base.registers.a3 };
    mhx_call_registers returned_49;
    const mhx_floating_registers floating_in_49 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_19, value_36, value_32, value_28,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_37,
    };
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x08922efcu, 0x088a3080u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
    uint32_t value_52 = returned_49.v0 & 0xfu;
    uint32_t value_53 = (value_52 ^ 0x80000000u) < 0x80000004u;
    int take_branch_53 = value_53 == 0u;
    uint32_t value_55 = value_3 | 0u;
    if (take_branch_53) {
        uint32_t value_62 = 0u | 0x1u;
        const uint32_t arguments_60[4] = { value_55, value_62, returned_49.a2, returned_49.a3 };
        mhx_call_registers returned_60;
        const mhx_floating_registers floating_in_60 = {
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
        mhx_floating_return floating_out_60;
        environment->call(memory->context, 0x088a4a2cu, 0x088a30acu, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        in->floating.condition = floating_out_60.condition;
        return returned_60.v0;
    }
    uint32_t value_56 = value_3 | 0u;
    uint32_t value_58 = 0u | 0x1u;
    const uint32_t arguments_56[4] = { value_56, value_58, returned_49.a2, returned_49.a3 };
    mhx_call_registers returned_56;
    const mhx_floating_registers floating_in_56 = {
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
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x088a4dd0u, 0x088a309cu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_0889d768(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[2]);
    uint32_t value_6 = 0u | 0x4u;
    uint32_t value_7 = value_4 | 0x1u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_6 & 0xffu);
    uint32_t value_9 = 0u | 0x85u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_7 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_9 & 0xffu);
    uint32_t value_12 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    uint32_t value_14 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_14 & 0xffu);
    uint32_t value_16 = value_12 | 0x4u;
    uint32_t value_17 = 0x40a00000u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    uint32_t value_20 = 0u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_16 & 0xffffu);
    uint32_t value_22 = value_17;
    uint32_t value_23 = value_20;
    uint32_t value_24 = value_3 + (332u);
    uint32_t value_25 = value_20;
    uint32_t value_26 = value_3 | 0u;
    uint32_t value_27 = value_22;
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_30 = value_22;
    const uint32_t arguments_28[4] = { value_26, value_24, value_17, in->base.base.registers.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_27, value_23, value_30, value_25,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_20, in->floating.fpr[21], value_22, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0880da5cu, 0x0889d7e0u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_32 = value_31 | 0x1u;
    uint32_t value_33 = value_22;
    uint32_t value_34 = value_3 + (708u);
    uint32_t value_35 = value_20;
    uint32_t value_36 = value_22;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_32 & 0xffffu);
    uint32_t value_38 = value_20;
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
            value_20, in->floating.fpr[21], value_22, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0880dbc0u, 0x0889d808u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_14 & 0xffffu);
    uint32_t value_42 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_44 = value_42 + (30784u);
    uint32_t value_45 = (memory->read(memory->context, value_44 + (18u), 1u) & 0xffu);
    int take_branch_45 = value_45 != 0u;
    uint32_t value_47 = 0u | 0x2u;
    if (take_branch_45) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_6 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, 0u & 0xffu);
        uint32_t value_53 = value_3 | 0u;
        const uint32_t arguments_51[4] = { value_53, returned_38.a1, returned_38.a2, returned_38.a3 };
        mhx_call_registers returned_51;
        const mhx_floating_registers floating_in_51 = {
            {
                floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
                floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
                floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
                floating_out_38.fpr[12], floating_out_38.fpr[13], floating_out_38.fpr[14], floating_out_38.fpr[15],
                floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
                value_20, in->floating.fpr[21], value_22, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_38.condition,
        };
        mhx_floating_return floating_out_51;
        environment->call(memory->context, 0x08806918u, 0x0889d83cu, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
        uint32_t value_54 = 0u | 0xc000u;
        memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x66u, 2u, value_54 & 0xffffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_14 & 0xffu);
        uint32_t value_58 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_59 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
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
        in->floating.fpr[20] = value_58;
        in->floating.fpr[22] = value_59;
        in->floating.condition = floating_out_51.condition;
        return returned_51.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_47 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, 0u & 0xffu);
    uint32_t value_53 = value_3 | 0u;
    const uint32_t arguments_51[4] = { value_53, returned_38.a1, returned_38.a2, returned_38.a3 };
    mhx_call_registers returned_51;
    const mhx_floating_registers floating_in_51 = {
        {
            floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
            floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
            floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
            floating_out_38.fpr[12], floating_out_38.fpr[13], floating_out_38.fpr[14], floating_out_38.fpr[15],
            floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
            value_20, in->floating.fpr[21], value_22, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_38.condition,
    };
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08806918u, 0x0889d83cu, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    uint32_t value_54 = 0u | 0xc000u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x66u, 2u, value_54 & 0xffffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_14 & 0xffu);
    uint32_t value_58 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_59 = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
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
    in->floating.fpr[20] = value_58;
    in->floating.fpr[22] = value_59;
    in->floating.condition = floating_out_51.condition;
    return returned_51.v0;
}

uint32_t mhx_088843c4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (146u), 2u) & 0xffffu);
    uint32_t value_5 = 0x089f0000u;
    uint32_t value_6 = value_4;
    uint32_t value_7 = memory->read(memory->context, value_5 + 0xfffff680u, 4u);
    uint32_t value_8 = 0x43000000u;
    uint32_t value_9 = value_8;
    uint32_t value_10 = mhx_bits32((float)mhx_signed_word(value_6));
    uint32_t value_11 = mhx_bits32(mhx_float32(value_7) * mhx_float32(value_9));
    uint32_t value_12 = mhx_bits32(mhx_float32(value_10) + mhx_float32(value_11));
    uint32_t value_13 = (uint32_t)(int32_t)mhx_float32(value_12);
    uint32_t value_14 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_16 = value_13;
    memory->write(memory->context, value_3 + 0x92u, 2u, value_16 & 0xffffu);
    const uint32_t arguments_16[4] = { value_14, value_16, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_13, value_11, value_9, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x088040d8u, 0x0888440cu, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    int take_branch_19 = value_19 != 0u;
    uint32_t value_21 = memory->read(memory->context, value_3 + 0x30u, 4u);
    if (take_branch_19) {
        uint32_t value_42 = value_21;
        uint32_t value_43 = 0xc34d0000u;
        uint32_t value_44 = value_43;
        uint32_t value_45 = mhx_float32(value_42) <= mhx_float32(value_44);
        int take_branch_46 = value_45 == 0u;
        uint32_t value_48 = 0u | 0x2u;
        if (take_branch_46) {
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
            in->floating.fpr[12] = value_44;
            in->floating.fpr[13] = value_42;
            in->floating.fpr[14] = floating_out_16.fpr[14];
            in->floating.fpr[15] = floating_out_16.fpr[15];
            in->floating.fpr[16] = floating_out_16.fpr[16];
            in->floating.fpr[17] = floating_out_16.fpr[17];
            in->floating.fpr[18] = floating_out_16.fpr[18];
            in->floating.fpr[19] = floating_out_16.fpr[19];
            in->floating.condition = value_45;
            return returned_16.v0;
        }
        uint32_t value_49 = 0u;
        memory->write(memory->context, value_3 + 0x30u, 4u, value_44);
        uint32_t value_51 = 0u | 0xau;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_48 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_51 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_55 = 0x00010000u;
        memory->write(memory->context, value_3 + 0x10u, 4u, value_49);
        uint32_t value_57 = value_3 | 0u;
        uint32_t value_59 = value_55 + (59u);
        const uint32_t arguments_57[4] = { value_57, value_59, returned_16.a2, returned_16.a3 };
        mhx_call_registers returned_57;
        const mhx_floating_registers floating_in_57 = {
            {
                floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
                floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
                floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
                value_44, value_49, floating_out_16.fpr[14], floating_out_16.fpr[15],
                floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_45,
        };
        mhx_floating_return floating_out_57;
        environment->call(memory->context, 0x08804544u, 0x088844b0u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_57.fpr[0];
        in->floating.fpr[1] = floating_out_57.fpr[1];
        in->floating.fpr[2] = floating_out_57.fpr[2];
        in->floating.fpr[3] = floating_out_57.fpr[3];
        in->floating.fpr[4] = floating_out_57.fpr[4];
        in->floating.fpr[5] = floating_out_57.fpr[5];
        in->floating.fpr[6] = floating_out_57.fpr[6];
        in->floating.fpr[7] = floating_out_57.fpr[7];
        in->floating.fpr[8] = floating_out_57.fpr[8];
        in->floating.fpr[9] = floating_out_57.fpr[9];
        in->floating.fpr[10] = floating_out_57.fpr[10];
        in->floating.fpr[11] = floating_out_57.fpr[11];
        in->floating.fpr[12] = floating_out_57.fpr[12];
        in->floating.fpr[13] = floating_out_57.fpr[13];
        in->floating.fpr[14] = floating_out_57.fpr[14];
        in->floating.fpr[15] = floating_out_57.fpr[15];
        in->floating.fpr[16] = floating_out_57.fpr[16];
        in->floating.fpr[17] = floating_out_57.fpr[17];
        in->floating.fpr[18] = floating_out_57.fpr[18];
        in->floating.fpr[19] = floating_out_57.fpr[19];
        in->floating.condition = floating_out_57.condition;
        return returned_57.v0;
    }
    uint32_t value_22 = value_21;
    uint32_t value_23 = 0xc3430000u;
    uint32_t value_24 = value_23;
    uint32_t value_25 = mhx_float32(value_22) <= mhx_float32(value_24);
    int take_branch_26 = value_25 == 0u;
    uint32_t value_28 = 0u | 0x2u;
    if (take_branch_26) {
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
        in->floating.fpr[12] = value_24;
        in->floating.fpr[13] = value_22;
        in->floating.fpr[14] = floating_out_16.fpr[14];
        in->floating.fpr[15] = floating_out_16.fpr[15];
        in->floating.fpr[16] = floating_out_16.fpr[16];
        in->floating.fpr[17] = floating_out_16.fpr[17];
        in->floating.fpr[18] = floating_out_16.fpr[18];
        in->floating.fpr[19] = floating_out_16.fpr[19];
        in->floating.condition = value_25;
        return returned_16.v0;
    }
    uint32_t value_29 = 0u;
    memory->write(memory->context, value_3 + 0x30u, 4u, value_24);
    uint32_t value_31 = 0u | 0xau;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_28 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, value_31 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_35 = 0x00010000u;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_29);
    uint32_t value_37 = value_3 | 0u;
    uint32_t value_39 = value_35 + (59u);
    const uint32_t arguments_37[4] = { value_37, value_39, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
            floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
            floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
            value_24, value_29, floating_out_16.fpr[14], floating_out_16.fpr[15],
            floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_25,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08804544u, 0x08884460u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_0888b50c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0x00070000u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_11 = value_6 - 32508u;
    const uint32_t arguments_9[4] = { in->base.base.registers.a0, value_11, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08806a34u, 0x0888b538u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = 0u | 0xc000u;
    uint32_t value_13 = 0u | 0x4000u;
    memory->write(memory->context, value_4 + 0x60u, 2u, value_12 & 0xffffu);
    memory->write(memory->context, value_4 + 0x62u, 2u, value_13 & 0xffffu);
    memory->write(memory->context, value_4 + 0x6cu, 1u, value_5 & 0xffu);
    uint32_t value_17 = 0x08a20000u;
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    uint32_t value_19 = value_17 + (30784u);
    uint32_t value_20 = (memory->read(memory->context, value_19 + (18u), 1u) & 0xffu);
    int take_branch_20 = value_20 != 0u;
    uint32_t value_22 = 0u;
    if (take_branch_20) {
        uint32_t value_26 = 0u | 0x4u;
        memory->write(memory->context, value_4 + 0x316u, 2u, value_26 & 0xffffu);
        uint32_t value_28 = ((memory->read(memory->context, value_4 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_29 = value_22;
        memory->write(memory->context, value_4 + 0x31cu, 1u, value_5 & 0xffu);
        uint32_t value_31 = value_22;
        memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
        uint32_t value_33 = value_22;
        uint32_t value_34 = value_28 | 0x1u;
        memory->write(memory->context, value_4 + 0x2c4u, 2u, value_34 & 0xffffu);
        uint32_t value_36 = 0x40600000u;
        uint32_t value_37 = value_4 + (708u);
        uint32_t value_38 = value_36;
        uint32_t value_40 = value_4 | 0u;
        const uint32_t arguments_38[4] = { value_40, value_37, value_36, returned_9.a3 };
        mhx_call_registers returned_38;
        const mhx_floating_registers floating_in_38 = {
            {
                floating_out_9.fpr[0], floating_out_9.fpr[1], floating_out_9.fpr[2], floating_out_9.fpr[3],
                floating_out_9.fpr[4], floating_out_9.fpr[5], floating_out_9.fpr[6], floating_out_9.fpr[7],
                floating_out_9.fpr[8], floating_out_9.fpr[9], floating_out_9.fpr[10], floating_out_9.fpr[11],
                value_38, value_29, value_31, value_33,
                floating_out_9.fpr[16], floating_out_9.fpr[17], floating_out_9.fpr[18], floating_out_9.fpr[19],
                value_22, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_9.condition,
        };
        mhx_floating_return floating_out_38;
        environment->call(memory->context, 0x0880dbc0u, 0x0888b5acu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
        uint32_t value_41 = 0x40000000u;
        uint32_t value_42 = (memory->read(memory->context, value_4 + (100u), 2u) & 0xffffu);
        uint32_t value_43 = value_41;
        uint32_t value_45 = value_4 + (68u);
        const uint32_t arguments_43[4] = { value_42, value_45, value_41, returned_38.a3 };
        mhx_call_registers returned_43;
        const mhx_floating_registers floating_in_43 = {
            {
                floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
                floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
                floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
                value_43, floating_out_38.fpr[13], floating_out_38.fpr[14], floating_out_38.fpr[15],
                floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
                value_22, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_38.condition,
        };
        mhx_floating_return floating_out_43;
        environment->call(memory->context, 0x08926514u, 0x0888b5c0u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
        uint32_t value_46 = 0x3fc00000u;
        uint32_t value_47 = memory->read(memory->context, value_4 + (140u), 4u);
        uint32_t value_48 = value_46;
        memory->write(memory->context, value_4 + 0x5cu, 4u, value_48);
        uint32_t value_50 = value_47;
        int take_branch_50 = (value_47 ^ 0x80000000u) >= 0x80000000u;
        uint32_t value_52 = mhx_bits32((float)mhx_signed_word(value_50));
        if (take_branch_50) {
            memory->write(memory->context, value_4 + 0x10u, 4u, value_52);
            memory->write(memory->context, value_4 + 0x14u, 4u, value_22);
            uint32_t value_58 = memory->read(memory->context, sp + 0x20u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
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
            in->floating.fpr[12] = value_52;
            in->floating.fpr[13] = floating_out_43.fpr[13];
            in->floating.fpr[14] = floating_out_43.fpr[14];
            in->floating.fpr[15] = floating_out_43.fpr[15];
            in->floating.fpr[16] = floating_out_43.fpr[16];
            in->floating.fpr[17] = floating_out_43.fpr[17];
            in->floating.fpr[18] = floating_out_43.fpr[18];
            in->floating.fpr[19] = floating_out_43.fpr[19];
            in->floating.fpr[20] = value_58;
            in->floating.condition = floating_out_43.condition;
            return returned_43.v0;
        }
        uint32_t value_53 = 0x4f800000u;
        uint32_t value_54 = value_53;
        uint32_t value_55 = mhx_bits32(mhx_float32(value_52) + mhx_float32(value_54));
        memory->write(memory->context, value_4 + 0x10u, 4u, value_55);
        memory->write(memory->context, value_4 + 0x14u, 4u, value_22);
        uint32_t value_58 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
        in->floating.fpr[12] = value_55;
        in->floating.fpr[13] = value_54;
        in->floating.fpr[14] = floating_out_43.fpr[14];
        in->floating.fpr[15] = floating_out_43.fpr[15];
        in->floating.fpr[16] = floating_out_43.fpr[16];
        in->floating.fpr[17] = floating_out_43.fpr[17];
        in->floating.fpr[18] = floating_out_43.fpr[18];
        in->floating.fpr[19] = floating_out_43.fpr[19];
        in->floating.fpr[20] = value_58;
        in->floating.condition = floating_out_43.condition;
        return returned_43.v0;
    }
    uint32_t value_23 = 0u | 0x2u;
    memory->write(memory->context, value_4 + 0x316u, 2u, value_23 & 0xffffu);
    uint32_t value_28 = ((memory->read(memory->context, value_4 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_29 = value_22;
    memory->write(memory->context, value_4 + 0x31cu, 1u, value_5 & 0xffu);
    uint32_t value_31 = value_22;
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_33 = value_22;
    uint32_t value_34 = value_28 | 0x1u;
    memory->write(memory->context, value_4 + 0x2c4u, 2u, value_34 & 0xffffu);
    uint32_t value_36 = 0x40600000u;
    uint32_t value_37 = value_4 + (708u);
    uint32_t value_38 = value_36;
    uint32_t value_40 = value_4 | 0u;
    const uint32_t arguments_38[4] = { value_40, value_37, value_36, returned_9.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
        {
            floating_out_9.fpr[0], floating_out_9.fpr[1], floating_out_9.fpr[2], floating_out_9.fpr[3],
            floating_out_9.fpr[4], floating_out_9.fpr[5], floating_out_9.fpr[6], floating_out_9.fpr[7],
            floating_out_9.fpr[8], floating_out_9.fpr[9], floating_out_9.fpr[10], floating_out_9.fpr[11],
            value_38, value_29, value_31, value_33,
            floating_out_9.fpr[16], floating_out_9.fpr[17], floating_out_9.fpr[18], floating_out_9.fpr[19],
            value_22, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_9.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0880dbc0u, 0x0888b5acu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    uint32_t value_41 = 0x40000000u;
    uint32_t value_42 = (memory->read(memory->context, value_4 + (100u), 2u) & 0xffffu);
    uint32_t value_43 = value_41;
    uint32_t value_45 = value_4 + (68u);
    const uint32_t arguments_43[4] = { value_42, value_45, value_41, returned_38.a3 };
    mhx_call_registers returned_43;
    const mhx_floating_registers floating_in_43 = {
        {
            floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
            floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
            floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
            value_43, floating_out_38.fpr[13], floating_out_38.fpr[14], floating_out_38.fpr[15],
            floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
            value_22, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_38.condition,
    };
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08926514u, 0x0888b5c0u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    uint32_t value_46 = 0x3fc00000u;
    uint32_t value_47 = memory->read(memory->context, value_4 + (140u), 4u);
    uint32_t value_48 = value_46;
    memory->write(memory->context, value_4 + 0x5cu, 4u, value_48);
    uint32_t value_50 = value_47;
    int take_branch_50 = (value_47 ^ 0x80000000u) >= 0x80000000u;
    uint32_t value_52 = mhx_bits32((float)mhx_signed_word(value_50));
    if (take_branch_50) {
        memory->write(memory->context, value_4 + 0x10u, 4u, value_52);
        memory->write(memory->context, value_4 + 0x14u, 4u, value_22);
        uint32_t value_58 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
        in->floating.fpr[12] = value_52;
        in->floating.fpr[13] = floating_out_43.fpr[13];
        in->floating.fpr[14] = floating_out_43.fpr[14];
        in->floating.fpr[15] = floating_out_43.fpr[15];
        in->floating.fpr[16] = floating_out_43.fpr[16];
        in->floating.fpr[17] = floating_out_43.fpr[17];
        in->floating.fpr[18] = floating_out_43.fpr[18];
        in->floating.fpr[19] = floating_out_43.fpr[19];
        in->floating.fpr[20] = value_58;
        in->floating.condition = floating_out_43.condition;
        return returned_43.v0;
    }
    uint32_t value_53 = 0x4f800000u;
    uint32_t value_54 = value_53;
    uint32_t value_55 = mhx_bits32(mhx_float32(value_52) + mhx_float32(value_54));
    memory->write(memory->context, value_4 + 0x10u, 4u, value_55);
    memory->write(memory->context, value_4 + 0x14u, 4u, value_22);
    uint32_t value_58 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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
    in->floating.fpr[12] = value_55;
    in->floating.fpr[13] = value_54;
    in->floating.fpr[14] = floating_out_43.fpr[14];
    in->floating.fpr[15] = floating_out_43.fpr[15];
    in->floating.fpr[16] = floating_out_43.fpr[16];
    in->floating.fpr[17] = floating_out_43.fpr[17];
    in->floating.fpr[18] = floating_out_43.fpr[18];
    in->floating.fpr[19] = floating_out_43.fpr[19];
    in->floating.fpr[20] = value_58;
    in->floating.condition = floating_out_43.condition;
    return returned_43.v0;
}

uint32_t mhx_088eb258(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = value_4 | 0x1u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u | 0x97u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_8 & 0xffu);
    uint32_t value_11 = 0u | 0x5u;
    uint32_t value_12 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = 0x41380000u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_11 & 0xffu);
    uint32_t value_15 = value_13;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_17 = 0u;
    uint32_t value_18 = value_12 | 0x4u;
    uint32_t value_19 = 0x41200000u;
    uint32_t value_20 = value_17;
    uint32_t value_21 = value_17;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_18 & 0xffffu);
    uint32_t value_23 = value_3 + (332u);
    uint32_t value_24 = value_19;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_28 = value_3 | 0u;
    const uint32_t arguments_26[4] = { value_28, value_23, value_19, in->base.base.registers.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_15, value_20, value_24, value_21,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0880da5cu, 0x088eb2c8u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_30 = 0x3fc00000u;
    uint32_t value_31 = value_29 | 0x1u;
    uint32_t value_32 = value_17;
    uint32_t value_33 = value_17;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_31 & 0xffffu);
    uint32_t value_35 = value_17;
    uint32_t value_36 = value_3 + (708u);
    uint32_t value_37 = value_30;
    uint32_t value_39 = value_3 | 0u;
    const uint32_t arguments_37[4] = { value_39, value_36, value_30, returned_26.a3 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
            floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
            floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
            value_37, value_32, value_33, value_35,
            floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
            value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_26.condition,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880dbc0u, 0x088eb2f4u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    uint32_t value_40 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    uint32_t value_42 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_40 & 0xffu);
    uint32_t value_44 = value_42 + (30784u);
    uint32_t value_45 = (memory->read(memory->context, value_44 + (18u), 1u) & 0xffu);
    int take_branch_45 = value_45 != 0u;
    uint32_t value_47 = 0u | 0xau;
    if (take_branch_45) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_47 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_40 & 0xffu);
        uint32_t value_54 = value_3 | 0u;
        const uint32_t arguments_52[4] = { value_54, returned_37.a1, returned_37.a2, returned_37.a3 };
        mhx_call_registers returned_52;
        const mhx_floating_registers floating_in_52 = {
            {
                floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
                floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
                floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
                floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
                floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
                value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_37.condition,
        };
        mhx_floating_return floating_out_52;
        environment->call(memory->context, 0x08806918u, 0x088eb330u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_40 & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_40 & 0xffu);
        uint32_t value_57 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
        in->floating.fpr[20] = value_57;
        in->floating.condition = floating_out_52.condition;
        return returned_52.v0;
    }
    uint32_t value_48 = 0u | 0x6u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_48 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_40 & 0xffu);
    uint32_t value_54 = value_3 | 0u;
    const uint32_t arguments_52[4] = { value_54, returned_37.a1, returned_37.a2, returned_37.a3 };
    mhx_call_registers returned_52;
    const mhx_floating_registers floating_in_52 = {
        {
            floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
            floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
            floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
            floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
            floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
            value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_37.condition,
    };
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x08806918u, 0x088eb330u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_40 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_40 & 0xffu);
    uint32_t value_57 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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
    in->floating.fpr[20] = value_57;
    in->floating.condition = floating_out_52.condition;
    return returned_52.v0;
}

uint32_t mhx_0892f69c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_6 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_6) {
        uint32_t value_8 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_16 = value_8 == 0u;
        if (take_branch_16) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_20 = value_3 | 0u;
        const uint32_t arguments_18[4] = { value_20, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x088040d8u, 0x0892f6ecu, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
        uint32_t value_21 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
        uint32_t value_22 = 0x089c0000u;
        uint32_t value_23 = value_21 << 2u;
        uint32_t value_24 = value_22 - 22384u;
        uint32_t value_25 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_26 = value_23 + value_24;
        uint32_t value_27 = memory->read(memory->context, value_26 + 0x0u, 4u);
        uint32_t value_28 = mhx_float32(value_25) <= mhx_float32(value_27);
        int take_branch_29 = value_28 == 0u;
        uint32_t value_31 = 0x00010000u;
        if (take_branch_29) {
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
            in->floating.fpr[12] = value_25;
            in->floating.fpr[13] = value_27;
            in->floating.fpr[14] = floating_out_18.fpr[14];
            in->floating.fpr[15] = floating_out_18.fpr[15];
            in->floating.fpr[16] = floating_out_18.fpr[16];
            in->floating.fpr[17] = floating_out_18.fpr[17];
            in->floating.fpr[18] = floating_out_18.fpr[18];
            in->floating.fpr[19] = floating_out_18.fpr[19];
            in->floating.condition = value_28;
            return returned_18.v0;
        }
        uint32_t value_32 = value_3 | 0u;
        uint32_t value_34 = value_31 + (59u);
        const uint32_t arguments_32[4] = { value_32, value_34, returned_18.a2, returned_18.a3 };
        mhx_call_registers returned_32;
        const mhx_floating_registers floating_in_32 = {
            {
                floating_out_18.fpr[0], floating_out_18.fpr[1], floating_out_18.fpr[2], floating_out_18.fpr[3],
                floating_out_18.fpr[4], floating_out_18.fpr[5], floating_out_18.fpr[6], floating_out_18.fpr[7],
                floating_out_18.fpr[8], floating_out_18.fpr[9], floating_out_18.fpr[10], floating_out_18.fpr[11],
                value_25, value_27, floating_out_18.fpr[14], floating_out_18.fpr[15],
                floating_out_18.fpr[16], floating_out_18.fpr[17], floating_out_18.fpr[18], floating_out_18.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_28,
        };
        mhx_floating_return floating_out_32;
        environment->call(memory->context, 0x08804544u, 0x0892f724u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
        uint32_t value_35 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
        uint32_t value_36 = 0u;
        uint32_t value_37 = 0x40000000u;
        uint32_t value_38 = value_35 << 2u;
        uint32_t value_39 = value_38 + value_24;
        uint32_t value_40 = memory->read(memory->context, value_39 + 0x0u, 4u);
        uint32_t value_41 = 0x08a20000u;
        memory->write(memory->context, value_3 + 0x30u, 4u, value_40);
        uint32_t value_43 = value_41 + (30784u);
        memory->write(memory->context, value_43 + 0xd0u, 4u, value_36);
        uint32_t value_45 = value_37;
        uint32_t value_46 = 0x41000000u;
        memory->write(memory->context, value_43 + 0xd4u, 4u, value_45);
        uint32_t value_48 = value_46;
        memory->write(memory->context, value_43 + 0xd8u, 4u, value_48);
        uint32_t value_50 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
        uint32_t value_51 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_52 = value_50 + (1u);
        memory->write(memory->context, value_3 + 0x26u, 1u, value_52 & 0xffu);
        uint32_t value_54 = value_3 + (44u);
        uint32_t value_56 = 0u | 0xau;
        const uint32_t arguments_54[4] = { value_56, value_54, value_51, returned_32.a3 };
        mhx_call_registers returned_54;
        const mhx_floating_registers floating_in_54 = {
            {
                floating_out_32.fpr[0], floating_out_32.fpr[1], floating_out_32.fpr[2], floating_out_32.fpr[3],
                floating_out_32.fpr[4], floating_out_32.fpr[5], floating_out_32.fpr[6], floating_out_32.fpr[7],
                floating_out_32.fpr[8], floating_out_32.fpr[9], floating_out_32.fpr[10], floating_out_32.fpr[11],
                value_48, value_40, floating_out_32.fpr[14], floating_out_32.fpr[15],
                floating_out_32.fpr[16], floating_out_32.fpr[17], floating_out_32.fpr[18], floating_out_32.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_32.condition,
        };
        mhx_floating_return floating_out_54;
        environment->call(memory->context, 0x0894dd34u, 0x0892f77cu, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
    int take_branch_8 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_10 = 0xbe190000u;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_11 = value_10 | 0x999au;
    uint32_t value_12 = value_11;
    uint32_t value_13 = value_4 + (1u);
    memory->write(memory->context, value_3 + 0x54u, 4u, value_12);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_13 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    in->floating.fpr[12] = value_12;
    return in->base.base.registers.v0;
}

uint32_t mhx_0894d4b0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
    uint32_t value_9 = 0u | 0x140u;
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
    environment->call(memory->context, 0x088052c8u, 0x0894d4d4u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = returned_7.v0 | 0u;
    int take_branch_10 = value_10 == 0u;
    uint32_t value_12 = value_5 | 0u;
    if (take_branch_10) {
        int take_branch_19 = value_12 == 0u;
        uint32_t value_21 = value_4 + (44u);
        if (take_branch_19) {
            uint32_t value_53 = value_5 | 0u;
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
            in->floating.fpr[12] = floating_out_7.fpr[12];
            in->floating.fpr[13] = floating_out_7.fpr[13];
            in->floating.fpr[14] = floating_out_7.fpr[14];
            in->floating.fpr[15] = floating_out_7.fpr[15];
            in->floating.fpr[16] = floating_out_7.fpr[16];
            in->floating.fpr[17] = floating_out_7.fpr[17];
            in->floating.fpr[18] = floating_out_7.fpr[18];
            in->floating.fpr[19] = floating_out_7.fpr[19];
            in->floating.condition = floating_out_7.condition;
            return value_53;
        }
        uint32_t value_22 = memory->read(memory->context, value_21 + 0x0u, 4u);
        uint32_t value_23 = memory->read(memory->context, value_21 + 0x4u, 4u);
        uint32_t value_24 = value_12 + (44u);
        uint32_t value_25 = value_22;
        uint32_t value_26 = memory->read(memory->context, value_21 + 0x8u, 4u);
        uint32_t value_27 = value_23;
        memory->write(memory->context, value_24 + 0x0u, 4u, value_25);
        uint32_t value_29 = value_26;
        memory->write(memory->context, value_24 + 0x4u, 4u, value_27);
        memory->write(memory->context, value_24 + 0x8u, 4u, value_29);
        uint32_t value_32 = value_4 + (68u);
        uint32_t value_33 = memory->read(memory->context, value_32 + 0x0u, 4u);
        uint32_t value_34 = memory->read(memory->context, value_32 + 0x4u, 4u);
        uint32_t value_35 = value_12 + (68u);
        uint32_t value_36 = value_33;
        uint32_t value_37 = memory->read(memory->context, value_32 + 0x8u, 4u);
        uint32_t value_38 = value_34;
        memory->write(memory->context, value_35 + 0x0u, 4u, value_36);
        uint32_t value_40 = value_37;
        memory->write(memory->context, value_35 + 0x4u, 4u, value_38);
        memory->write(memory->context, value_35 + 0x8u, 4u, value_40);
        uint32_t value_43 = 0x08a20000u;
        uint32_t value_44 = memory->read(memory->context, value_43 + (29420u), 4u);
        uint32_t value_45 = 0u < value_44;
        uint32_t value_46 = value_45 & 0xffu;
        int take_branch_46 = value_46 != 0u;
        uint32_t value_48 = 0x00010000u;
        if (take_branch_46) {
            uint32_t value_53 = value_5 | 0u;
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
            in->floating.fpr[12] = value_34;
            in->floating.fpr[13] = value_37;
            in->floating.fpr[14] = value_26;
            in->floating.fpr[15] = value_33;
            in->floating.fpr[16] = floating_out_7.fpr[16];
            in->floating.fpr[17] = floating_out_7.fpr[17];
            in->floating.fpr[18] = floating_out_7.fpr[18];
            in->floating.fpr[19] = floating_out_7.fpr[19];
            in->floating.condition = floating_out_7.condition;
            return value_53;
        }
        uint32_t value_50 = value_48 + (107u);
        const uint32_t arguments_48[4] = { value_12, value_50, value_35, value_40 };
        mhx_call_registers returned_48;
        const mhx_floating_registers floating_in_48 = {
            {
                floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
                floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
                floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
                value_34, value_37, value_26, value_33,
                floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_7.condition,
        };
        mhx_floating_return floating_out_48;
        environment->call(memory->context, 0x08804544u, 0x0894d578u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
        uint32_t value_51 = 0u | 0x14u;
        memory->write(memory->context, value_43 + 0x72ecu, 4u, value_51);
        uint32_t value_53 = value_5 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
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
        return value_53;
    }
    uint32_t value_14 = value_10 | 0u;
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
    environment->call(memory->context, 0x088074acu, 0x0894d4e8u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0x089d0000u;
    uint32_t value_16 = value_15 - 4696u;
    memory->write(memory->context, value_10 + 0xb0u, 4u, value_16);
    uint32_t value_18 = value_10 | 0u;
    uint32_t value_19 = value_18 | 0u;
    int take_branch_19 = value_19 == 0u;
    uint32_t value_21 = value_4 + (44u);
    if (take_branch_19) {
        uint32_t value_53 = value_18 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        return value_53;
    }
    uint32_t value_22 = memory->read(memory->context, value_21 + 0x0u, 4u);
    uint32_t value_23 = memory->read(memory->context, value_21 + 0x4u, 4u);
    uint32_t value_24 = value_19 + (44u);
    uint32_t value_25 = value_22;
    uint32_t value_26 = memory->read(memory->context, value_21 + 0x8u, 4u);
    uint32_t value_27 = value_23;
    memory->write(memory->context, value_24 + 0x0u, 4u, value_25);
    uint32_t value_29 = value_26;
    memory->write(memory->context, value_24 + 0x4u, 4u, value_27);
    memory->write(memory->context, value_24 + 0x8u, 4u, value_29);
    uint32_t value_32 = value_4 + (68u);
    uint32_t value_33 = memory->read(memory->context, value_32 + 0x0u, 4u);
    uint32_t value_34 = memory->read(memory->context, value_32 + 0x4u, 4u);
    uint32_t value_35 = value_19 + (68u);
    uint32_t value_36 = value_33;
    uint32_t value_37 = memory->read(memory->context, value_32 + 0x8u, 4u);
    uint32_t value_38 = value_34;
    memory->write(memory->context, value_35 + 0x0u, 4u, value_36);
    uint32_t value_40 = value_37;
    memory->write(memory->context, value_35 + 0x4u, 4u, value_38);
    memory->write(memory->context, value_35 + 0x8u, 4u, value_40);
    uint32_t value_43 = 0x08a20000u;
    uint32_t value_44 = memory->read(memory->context, value_43 + (29420u), 4u);
    uint32_t value_45 = 0u < value_44;
    uint32_t value_46 = value_45 & 0xffu;
    int take_branch_46 = value_46 != 0u;
    uint32_t value_48 = 0x00010000u;
    if (take_branch_46) {
        uint32_t value_53 = value_18 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_34;
        in->floating.fpr[13] = value_37;
        in->floating.fpr[14] = value_26;
        in->floating.fpr[15] = value_33;
        in->floating.fpr[16] = floating_out_12.fpr[16];
        in->floating.fpr[17] = floating_out_12.fpr[17];
        in->floating.fpr[18] = floating_out_12.fpr[18];
        in->floating.fpr[19] = floating_out_12.fpr[19];
        in->floating.condition = floating_out_12.condition;
        return value_53;
    }
    uint32_t value_50 = value_48 + (107u);
    const uint32_t arguments_48[4] = { value_19, value_50, value_35, value_40 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
        {
            floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
            floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
            floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
            value_34, value_37, value_26, value_33,
            floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_12.condition,
    };
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08804544u, 0x0894d578u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    uint32_t value_51 = 0u | 0x14u;
    memory->write(memory->context, value_43 + 0x72ecu, 4u, value_51);
    uint32_t value_53 = value_18 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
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
    return value_53;
}

uint32_t mhx_08897fb0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0xbe190000u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_6 = 0u;
    uint32_t value_7 = value_4 | 0x999au;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_6);
    uint32_t value_9 = value_7;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_9);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    uint32_t value_12 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x72u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x71u, 1u, value_12 & 0xffu);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_17 = value_3 | 0u;
    const uint32_t arguments_15[4] = { value_17, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_9, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x088058acu, 0x08897ff4u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_18 = 0x41300000u;
    memory->write(memory->context, value_3 + 0x66u, 2u, returned_15.v0 & 0xffffu);
    uint32_t value_20 = value_18;
    uint32_t value_21 = value_6;
    memory->write(memory->context, value_3 + 0x62u, 2u, returned_15.v0 & 0xffffu);
    uint32_t value_23 = value_6;
    uint32_t value_24 = value_3 + (708u);
    uint32_t value_25 = value_20;
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_24, value_18, returned_15.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_15.fpr[0], floating_out_15.fpr[1], floating_out_15.fpr[2], floating_out_15.fpr[3],
            floating_out_15.fpr[4], floating_out_15.fpr[5], floating_out_15.fpr[6], floating_out_15.fpr[7],
            floating_out_15.fpr[8], floating_out_15.fpr[9], floating_out_15.fpr[10], floating_out_15.fpr[11],
            value_20, value_21, value_25, value_23,
            floating_out_15.fpr[16], floating_out_15.fpr[17], floating_out_15.fpr[18], floating_out_15.fpr[19],
            value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_15.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x0880dbc0u, 0x0889801cu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = 0x08a20000u;
    uint32_t value_29 = value_28 + (30784u);
    uint32_t value_30 = (memory->read(memory->context, value_29 + (18u), 1u) & 0xffu);
    int take_branch_30 = value_30 != 0u;
    uint32_t value_32 = memory->read(memory->context, value_3 + (160u), 4u);
    if (take_branch_30) {
        uint32_t value_36 = 0u | 0x6u;
        memory->write(memory->context, value_3 + 0x316u, 2u, value_36 & 0xffffu);
        int take_branch_37 = value_32 == 0u;
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_12 & 0xffu);
        if (take_branch_37) {
            uint32_t value_45 = value_3 | 0u;
            uint32_t value_46 = 0u | 0x1cu;
            uint32_t value_47 = 0u | 0x1u;
            uint32_t value_49 = 0u | 0x10u;
            const uint32_t arguments_47[4] = { value_45, value_46, value_47, value_49 };
            mhx_call_registers returned_47;
            const mhx_floating_registers floating_in_47 = {
                {
                    floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                    floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                    floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                    floating_out_25.fpr[12], floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                    floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                    value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_25.condition,
            };
            mhx_floating_return floating_out_47;
            environment->call(memory->context, 0x0880701cu, 0x08898074u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
            uint32_t value_50 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
            uint32_t value_51 = value_50 + (1u);
            memory->write(memory->context, value_3 + 0x26u, 1u, value_51 & 0xffu);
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
        uint32_t value_40 = memory->read(memory->context, value_3 + (164u), 4u);
        uint32_t value_41 = memory->read(memory->context, value_32 + (8u), 4u);
        int take_branch_41 = value_40 != value_41;
        if (take_branch_41) {
            uint32_t value_43 = value_3 | 0u;
            uint32_t value_46 = 0u | 0x1cu;
            uint32_t value_47 = 0u | 0x1u;
            uint32_t value_49 = 0u | 0x10u;
            const uint32_t arguments_47[4] = { value_43, value_46, value_47, value_49 };
            mhx_call_registers returned_47;
            const mhx_floating_registers floating_in_47 = {
                {
                    floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                    floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                    floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                    floating_out_25.fpr[12], floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                    floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                    value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_25.condition,
            };
            mhx_floating_return floating_out_47;
            environment->call(memory->context, 0x0880701cu, 0x08898074u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
            uint32_t value_50 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
            uint32_t value_51 = value_50 + (1u);
            memory->write(memory->context, value_3 + 0x26u, 1u, value_51 & 0xffu);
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
        memory->write(memory->context, value_32 + 0x6cu, 1u, 0u & 0xffu);
        uint32_t value_45 = value_3 | 0u;
        uint32_t value_46 = 0u | 0x1cu;
        uint32_t value_47 = 0u | 0x1u;
        uint32_t value_49 = 0u | 0x10u;
        const uint32_t arguments_47[4] = { value_45, value_46, value_47, value_49 };
        mhx_call_registers returned_47;
        const mhx_floating_registers floating_in_47 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                floating_out_25.fpr[12], floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_47;
        environment->call(memory->context, 0x0880701cu, 0x08898074u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
        uint32_t value_50 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
        uint32_t value_51 = value_50 + (1u);
        memory->write(memory->context, value_3 + 0x26u, 1u, value_51 & 0xffu);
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
    uint32_t value_33 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_33 & 0xffffu);
    int take_branch_37 = value_32 == 0u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_12 & 0xffu);
    if (take_branch_37) {
        uint32_t value_45 = value_3 | 0u;
        uint32_t value_46 = 0u | 0x1cu;
        uint32_t value_47 = 0u | 0x1u;
        uint32_t value_49 = 0u | 0x10u;
        const uint32_t arguments_47[4] = { value_45, value_46, value_47, value_49 };
        mhx_call_registers returned_47;
        const mhx_floating_registers floating_in_47 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                floating_out_25.fpr[12], floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_47;
        environment->call(memory->context, 0x0880701cu, 0x08898074u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
        uint32_t value_50 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
        uint32_t value_51 = value_50 + (1u);
        memory->write(memory->context, value_3 + 0x26u, 1u, value_51 & 0xffu);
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
    uint32_t value_40 = memory->read(memory->context, value_3 + (164u), 4u);
    uint32_t value_41 = memory->read(memory->context, value_32 + (8u), 4u);
    int take_branch_41 = value_40 != value_41;
    if (take_branch_41) {
        uint32_t value_43 = value_3 | 0u;
        uint32_t value_46 = 0u | 0x1cu;
        uint32_t value_47 = 0u | 0x1u;
        uint32_t value_49 = 0u | 0x10u;
        const uint32_t arguments_47[4] = { value_43, value_46, value_47, value_49 };
        mhx_call_registers returned_47;
        const mhx_floating_registers floating_in_47 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                floating_out_25.fpr[12], floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_47;
        environment->call(memory->context, 0x0880701cu, 0x08898074u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
        uint32_t value_50 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
        uint32_t value_51 = value_50 + (1u);
        memory->write(memory->context, value_3 + 0x26u, 1u, value_51 & 0xffu);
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
    memory->write(memory->context, value_32 + 0x6cu, 1u, 0u & 0xffu);
    uint32_t value_45 = value_3 | 0u;
    uint32_t value_46 = 0u | 0x1cu;
    uint32_t value_47 = 0u | 0x1u;
    uint32_t value_49 = 0u | 0x10u;
    const uint32_t arguments_47[4] = { value_45, value_46, value_47, value_49 };
    mhx_call_registers returned_47;
    const mhx_floating_registers floating_in_47 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            floating_out_25.fpr[12], floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x0880701cu, 0x08898074u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
    uint32_t value_50 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_51 = value_50 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_51 & 0xffu);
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

uint32_t mhx_0890379c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u - 2u;
    uint32_t value_6 = value_4 & value_5;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    uint32_t value_8 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_10 = 0u;
    uint32_t value_11 = 0x40000000u;
    uint32_t value_12 = value_8 | 0x4u;
    uint32_t value_13 = value_10;
    uint32_t value_14 = value_10;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_12 & 0xffffu);
    uint32_t value_16 = value_10;
    uint32_t value_17 = value_3 + (332u);
    uint32_t value_18 = value_11;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_22 = value_3 | 0u;
    const uint32_t arguments_20[4] = { value_22, value_17, value_11, in->base.base.registers.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_18, value_13, value_14, value_16,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_10, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x0880da5cu, 0x089037f4u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_24 = 0x3f800000u;
    uint32_t value_25 = value_23 | 0x1u;
    uint32_t value_26 = value_10;
    uint32_t value_27 = value_10;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_25 & 0xffffu);
    uint32_t value_29 = value_10;
    uint32_t value_30 = value_3 + (708u);
    uint32_t value_31 = value_24;
    uint32_t value_33 = value_3 | 0u;
    const uint32_t arguments_31[4] = { value_33, value_30, value_24, returned_20.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
            floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
            floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
            value_31, value_26, value_27, value_29,
            floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
            value_10, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_20.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0880dbc0u, 0x08903820u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_34 & 0xffffu);
    uint32_t value_36 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_34 & 0xffu);
    uint32_t value_38 = value_36 + (30784u);
    uint32_t value_39 = (memory->read(memory->context, value_38 + (18u), 1u) & 0xffu);
    int take_branch_39 = value_39 == 0u;
    uint32_t value_41 = 0u | 0x2u;
    if (take_branch_39) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_41 & 0xffffu);
        uint32_t value_46 = 0u | 0x15u;
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_46 & 0xffu);
        uint32_t value_49 = value_3 | 0u;
        const uint32_t arguments_47[4] = { value_49, returned_31.a1, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_47;
        const mhx_floating_registers floating_in_47 = {
            {
                floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
                floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
                floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
                floating_out_31.fpr[12], floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
                floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
                value_10, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_31.condition,
        };
        mhx_floating_return floating_out_47;
        environment->call(memory->context, 0x088073ccu, 0x08903860u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_34 & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
        uint32_t value_52 = memory->read(memory->context, sp + 0x20u, 4u);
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
        in->floating.fpr[20] = value_52;
        in->floating.condition = floating_out_47.condition;
        return returned_47.v0;
    }
    uint32_t value_42 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_42 & 0xffffu);
    uint32_t value_46 = 0u | 0x15u;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_46 & 0xffu);
    uint32_t value_49 = value_3 | 0u;
    const uint32_t arguments_47[4] = { value_49, returned_31.a1, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_47;
    const mhx_floating_registers floating_in_47 = {
        {
            floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
            floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
            floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
            floating_out_31.fpr[12], floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
            floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
            value_10, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x088073ccu, 0x08903860u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_34 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
    uint32_t value_52 = memory->read(memory->context, sp + 0x20u, 4u);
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
    in->floating.fpr[20] = value_52;
    in->floating.condition = floating_out_47.condition;
    return returned_47.v0;
}

uint32_t mhx_0896e318(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + (0u), 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[0]);
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    uint32_t value_8 = value_2;
    memory->write(memory->context, sp + 0x20u, 4u, value_3);
    uint32_t value_10 = value_4;
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    uint32_t value_12 = value_7;
    memory->write(memory->context, sp + 0x28u, 4u, value_10);
    memory->write(memory->context, sp + 0x2cu, 4u, value_12);
    uint32_t value_15 = 0x08a30000u;
    uint32_t value_16 = 0u | 0x2cu;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 56u, 4u, in->base.base.ra);
    uint32_t value_20 = value_15 - 19504u;
    const uint32_t arguments_18[4] = { value_20, value_16, value_3, in->base.base.registers.a3 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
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
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08925928u, 0x0896e368u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    uint32_t value_21 = returned_18.v0 | 0u;
    int take_branch_21 = value_21 == 0u;
    uint32_t value_23 = sp + (32u);
    if (take_branch_21) {
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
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
    uint32_t value_24 = value_21 | 0u;
    uint32_t value_26 = 0u | 0x10u;
    const uint32_t arguments_24[4] = { value_24, value_23, value_26, returned_18.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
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
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0898c5f4u, 0x0896e380u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0x12000000u;
    uint32_t value_28 = value_27 + (404u);
    memory->write(memory->context, value_21 + 0x10u, 4u, value_28);
    uint32_t value_30 = 0xff000000u;
    uint32_t value_31 = 0x1e000000u;
    uint32_t value_32 = value_21 & value_30;
    memory->write(memory->context, value_21 + 0x14u, 4u, value_31);
    uint32_t value_34 = value_32 >> 8u;
    uint32_t value_35 = 0x10000000u;
    uint32_t value_36 = 0x01000000u;
    uint32_t value_37 = value_34 | value_35;
    uint32_t value_38 = value_36 - 1u;
    memory->write(memory->context, value_21 + 0x18u, 4u, value_37);
    uint32_t value_40 = value_21 & value_38;
    uint32_t value_41 = 0x01000000u;
    uint32_t value_42 = value_40 | value_41;
    memory->write(memory->context, value_21 + 0x1cu, 4u, value_42);
    uint32_t value_44 = 0x04000000u;
    uint32_t value_45 = value_44 + (1u);
    memory->write(memory->context, value_21 + 0x20u, 4u, value_45);
    uint32_t value_47 = 0x08a30000u;
    uint32_t value_48 = value_21 + (16u);
    uint32_t value_49 = value_21 + (36u);
    uint32_t value_50 = value_6 | 0u;
    uint32_t value_52 = value_47 + (10320u);
    const uint32_t arguments_50[4] = { value_52, value_48, value_49, value_50 };
    mhx_call_registers returned_50;
    const mhx_floating_registers floating_in_50 = {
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
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0895cf00u, 0x0896e3e8u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    in->floating.fpr[0] = floating_out_50.fpr[0];
    in->floating.fpr[1] = floating_out_50.fpr[1];
    in->floating.fpr[2] = floating_out_50.fpr[2];
    in->floating.fpr[3] = floating_out_50.fpr[3];
    in->floating.fpr[4] = floating_out_50.fpr[4];
    in->floating.fpr[5] = floating_out_50.fpr[5];
    in->floating.fpr[6] = floating_out_50.fpr[6];
    in->floating.fpr[7] = floating_out_50.fpr[7];
    in->floating.fpr[8] = floating_out_50.fpr[8];
    in->floating.fpr[9] = floating_out_50.fpr[9];
    in->floating.fpr[10] = floating_out_50.fpr[10];
    in->floating.fpr[11] = floating_out_50.fpr[11];
    in->floating.fpr[12] = floating_out_50.fpr[12];
    in->floating.fpr[13] = floating_out_50.fpr[13];
    in->floating.fpr[14] = floating_out_50.fpr[14];
    in->floating.fpr[15] = floating_out_50.fpr[15];
    in->floating.fpr[16] = floating_out_50.fpr[16];
    in->floating.fpr[17] = floating_out_50.fpr[17];
    in->floating.fpr[18] = floating_out_50.fpr[18];
    in->floating.fpr[19] = floating_out_50.fpr[19];
    in->floating.condition = floating_out_50.condition;
    return returned_50.v0;
}

uint32_t mhx_0896e4d4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + (0u), 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[0]);
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    uint32_t value_8 = value_2;
    memory->write(memory->context, sp + 0x20u, 4u, value_3);
    uint32_t value_10 = value_4;
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    uint32_t value_12 = value_7;
    memory->write(memory->context, sp + 0x28u, 4u, value_10);
    memory->write(memory->context, sp + 0x2cu, 4u, value_12);
    uint32_t value_15 = 0x08a30000u;
    uint32_t value_16 = 0u | 0x2cu;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 56u, 4u, in->base.base.ra);
    uint32_t value_20 = value_15 - 19504u;
    const uint32_t arguments_18[4] = { value_20, value_16, value_3, in->base.base.registers.a3 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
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
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08925928u, 0x0896e524u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    uint32_t value_21 = returned_18.v0 | 0u;
    int take_branch_21 = value_21 == 0u;
    uint32_t value_23 = sp + (32u);
    if (take_branch_21) {
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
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
    uint32_t value_24 = value_21 | 0u;
    uint32_t value_26 = 0u | 0x10u;
    const uint32_t arguments_24[4] = { value_24, value_23, value_26, returned_18.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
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
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0898c5f4u, 0x0896e53cu, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0x12000000u;
    uint32_t value_28 = value_27 + (412u);
    memory->write(memory->context, value_21 + 0x10u, 4u, value_28);
    uint32_t value_30 = 0xff000000u;
    uint32_t value_31 = 0x1e000000u;
    uint32_t value_32 = value_21 & value_30;
    memory->write(memory->context, value_21 + 0x14u, 4u, value_31);
    uint32_t value_34 = value_32 >> 8u;
    uint32_t value_35 = 0x10000000u;
    uint32_t value_36 = 0x01000000u;
    uint32_t value_37 = value_34 | value_35;
    uint32_t value_38 = value_36 - 1u;
    memory->write(memory->context, value_21 + 0x18u, 4u, value_37);
    uint32_t value_40 = value_21 & value_38;
    uint32_t value_41 = 0x01000000u;
    uint32_t value_42 = value_40 | value_41;
    memory->write(memory->context, value_21 + 0x1cu, 4u, value_42);
    uint32_t value_44 = 0x04000000u;
    uint32_t value_45 = value_44 + (1u);
    memory->write(memory->context, value_21 + 0x20u, 4u, value_45);
    uint32_t value_47 = 0x08a30000u;
    uint32_t value_48 = value_21 + (16u);
    uint32_t value_49 = value_21 + (36u);
    uint32_t value_50 = value_6 | 0u;
    uint32_t value_52 = value_47 + (10320u);
    const uint32_t arguments_50[4] = { value_52, value_48, value_49, value_50 };
    mhx_call_registers returned_50;
    const mhx_floating_registers floating_in_50 = {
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
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0895cf00u, 0x0896e5a4u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    in->floating.fpr[0] = floating_out_50.fpr[0];
    in->floating.fpr[1] = floating_out_50.fpr[1];
    in->floating.fpr[2] = floating_out_50.fpr[2];
    in->floating.fpr[3] = floating_out_50.fpr[3];
    in->floating.fpr[4] = floating_out_50.fpr[4];
    in->floating.fpr[5] = floating_out_50.fpr[5];
    in->floating.fpr[6] = floating_out_50.fpr[6];
    in->floating.fpr[7] = floating_out_50.fpr[7];
    in->floating.fpr[8] = floating_out_50.fpr[8];
    in->floating.fpr[9] = floating_out_50.fpr[9];
    in->floating.fpr[10] = floating_out_50.fpr[10];
    in->floating.fpr[11] = floating_out_50.fpr[11];
    in->floating.fpr[12] = floating_out_50.fpr[12];
    in->floating.fpr[13] = floating_out_50.fpr[13];
    in->floating.fpr[14] = floating_out_50.fpr[14];
    in->floating.fpr[15] = floating_out_50.fpr[15];
    in->floating.fpr[16] = floating_out_50.fpr[16];
    in->floating.fpr[17] = floating_out_50.fpr[17];
    in->floating.fpr[18] = floating_out_50.fpr[18];
    in->floating.fpr[19] = floating_out_50.fpr[19];
    in->floating.condition = floating_out_50.condition;
    return returned_50.v0;
}

uint32_t mhx_088ce144(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    uint32_t value_5 = value_3 + (240u);
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x089267d8u, 0x088ce168u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_11 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_10);
    uint32_t value_13 = 0u;
    memory->write(memory->context, value_3 + 0x124u, 4u, value_11);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_13);
    uint32_t value_16 = value_3 | 0u;
    uint32_t value_17 = 0u | 0x8du;
    uint32_t value_19 = value_5 | 0u;
    const uint32_t arguments_17[4] = { value_16, value_17, value_19, returned_7.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_10, value_11, floating_out_7.fpr[14], floating_out_7.fpr[15],
            floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x08807928u, 0x088ce190u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    int take_branch_19 = returned_17.v0 == 0u;
    uint32_t value_21 = 0u | 0x3u;
    if (take_branch_19) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_21 & 0xffu);
        uint32_t value_49 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
        in->floating.fpr[20] = value_49;
        in->floating.condition = floating_out_17.condition;
        return returned_17.v0;
    }
    uint32_t value_22 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_23 = value_13;
    uint32_t value_24 = 0x40000000u;
    uint32_t value_25 = value_13;
    uint32_t value_26 = value_22 | 0x1u;
    uint32_t value_27 = value_13;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_26 & 0xffffu);
    uint32_t value_29 = value_24;
    uint32_t value_30 = value_3 + (708u);
    uint32_t value_32 = value_3 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_30, value_24, returned_17.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_17.fpr[0], floating_out_17.fpr[1], floating_out_17.fpr[2], floating_out_17.fpr[3],
            floating_out_17.fpr[4], floating_out_17.fpr[5], floating_out_17.fpr[6], floating_out_17.fpr[7],
            floating_out_17.fpr[8], floating_out_17.fpr[9], floating_out_17.fpr[10], floating_out_17.fpr[11],
            value_29, value_23, value_25, value_27,
            floating_out_17.fpr[16], floating_out_17.fpr[17], floating_out_17.fpr[18], floating_out_17.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_17.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880dbc0u, 0x088ce1c4u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    uint32_t value_33 = 0u | 0xffu;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_33 & 0xffffu);
    uint32_t value_35 = 0u | 0x1u;
    uint32_t value_36 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_35 & 0xffu);
    uint32_t value_38 = value_36 + (30784u);
    uint32_t value_39 = (memory->read(memory->context, value_38 + (18u), 1u) & 0xffu);
    uint32_t value_40 = 0u | 0x3u;
    int take_branch_40 = value_39 == 0u;
    if (take_branch_40) {
        uint32_t value_42 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x316u, 2u, value_42 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_35 & 0xffu);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_35 & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_35 & 0xffu);
        uint32_t value_49 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
        in->floating.fpr[20] = value_49;
        in->floating.condition = floating_out_30.condition;
        return returned_30.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_40 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_35 & 0xffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_35 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_35 & 0xffu);
    uint32_t value_49 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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
    in->floating.fpr[20] = value_49;
    in->floating.condition = floating_out_30.condition;
    return returned_30.v0;
}

uint32_t mhx_088e3c8c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0u | 0x95u;
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[2]);
    uint32_t value_9 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_6 & 0xffu);
    uint32_t value_11 = 0u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_9 & 0xffu);
    uint32_t value_13 = value_7 | 0x1u;
    uint32_t value_14 = 0x40a00000u;
    uint32_t value_15 = value_11;
    uint32_t value_16 = value_11;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_13 & 0xffffu);
    uint32_t value_18 = value_3 + (708u);
    uint32_t value_19 = value_14;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_23 = value_3 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_18, value_14, in->base.base.registers.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_19, value_11, value_15, value_16,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x0880dbc0u, 0x088e3ce8u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_9 & 0xffffu);
    uint32_t value_26 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_24 & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, value_26 & 0xffffu);
    uint32_t value_29 = 0x08a20000u;
    uint32_t value_30 = value_29 + (30784u);
    uint32_t value_31 = (memory->read(memory->context, value_30 + (18u), 1u) & 0xffu);
    int take_branch_31 = value_31 == 0u;
    uint32_t value_33 = 0u | 0xau;
    if (take_branch_31) {
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_33 & 0xffu);
        memory->write(memory->context, value_3 + 0x31fu, 1u, 0u & 0xffu);
        uint32_t value_40 = value_3 | 0u;
        const uint32_t arguments_38[4] = { value_40, returned_21.a1, returned_21.a2, returned_21.a3 };
        mhx_call_registers returned_38;
        const mhx_floating_registers floating_in_38 = {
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
        mhx_floating_return floating_out_38;
        environment->call(memory->context, 0x08806918u, 0x088e3d2cu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
        uint32_t value_41 = memory->read(memory->context, value_3 + (196u), 4u);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_24 & 0xffu);
        uint32_t value_43 = 0u | 0x2u;
        uint32_t value_45 = 0x08000000u;
        const uint32_t arguments_43[4] = { value_41, value_43, value_45, returned_38.a3 };
        mhx_call_registers returned_43;
        const mhx_floating_registers floating_in_43 = {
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
        mhx_floating_return floating_out_43;
        environment->call(memory->context, 0x08963e5cu, 0x088e3d40u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_24 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
    uint32_t value_34 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_34 & 0xffffu);
    uint32_t value_36 = 0u | 0xau;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_36 & 0xffu);
    memory->write(memory->context, value_3 + 0x31fu, 1u, 0u & 0xffu);
    uint32_t value_40 = value_3 | 0u;
    const uint32_t arguments_38[4] = { value_40, returned_21.a1, returned_21.a2, returned_21.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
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
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x08806918u, 0x088e3d2cu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    uint32_t value_41 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_24 & 0xffu);
    uint32_t value_43 = 0u | 0x2u;
    uint32_t value_45 = 0x08000000u;
    const uint32_t arguments_43[4] = { value_41, value_43, value_45, returned_38.a3 };
    mhx_call_registers returned_43;
    const mhx_floating_registers floating_in_43 = {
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
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08963e5cu, 0x088e3d40u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_24 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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

uint32_t mhx_088d0b58(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[2]);
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_7 = 0u | 0x91u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_7 & 0xffu);
    uint32_t value_10 = 0u - 2u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_5 & 0xffu);
    uint32_t value_12 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_6 & value_10;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_13 & 0xffffu);
    uint32_t value_15 = value_12 | 0x1u;
    uint32_t value_16 = 0u;
    uint32_t value_17 = 0x40400000u;
    uint32_t value_18 = value_16;
    uint32_t value_19 = value_16;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_15 & 0xffffu);
    uint32_t value_21 = value_3 + (708u);
    uint32_t value_22 = value_17;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_26 = value_3 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_21, value_17, in->base.base.registers.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, value_16, value_18, value_19,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880dbc0u, 0x088d0bc0u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_27 & 0xffffu);
    uint32_t value_29 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_27 & 0xffu);
    uint32_t value_31 = value_29 + (30784u);
    uint32_t value_32 = (memory->read(memory->context, value_31 + (18u), 1u) & 0xffu);
    int take_branch_32 = value_32 != 0u;
    uint32_t value_34 = 0u | 0x2u;
    if (take_branch_32) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_5 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, 0u & 0xffu);
        uint32_t value_40 = value_3 | 0u;
        const uint32_t arguments_38[4] = { value_40, returned_24.a1, returned_24.a2, returned_24.a3 };
        mhx_call_registers returned_38;
        const mhx_floating_registers floating_in_38 = {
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
        mhx_floating_return floating_out_38;
        environment->call(memory->context, 0x08806b68u, 0x088d0bf8u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
        environment->call(memory->context, 0x08807364u, 0x088d0c00u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
    memory->write(memory->context, value_3 + 0x316u, 2u, value_34 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, 0u & 0xffu);
    uint32_t value_40 = value_3 | 0u;
    const uint32_t arguments_38[4] = { value_40, returned_24.a1, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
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
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x08806b68u, 0x088d0bf8u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
    environment->call(memory->context, 0x08807364u, 0x088d0c00u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_27 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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

uint32_t mhx_08860038(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_20 = 0x089f0000u;
        uint32_t value_21 = memory->read(memory->context, value_20 + 0xfffff680u, 4u);
        uint32_t value_22 = 0x47000000u;
        uint32_t value_23 = value_22;
        uint32_t value_24 = 0x41f00000u;
        uint32_t value_25 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_23));
        uint32_t value_26 = value_24;
        uint32_t value_27 = mhx_bits32(mhx_float32(value_25) / mhx_float32(value_26));
        uint32_t value_28 = (memory->read(memory->context, value_6 + (98u), 2u) & 0xffffu);
        uint32_t value_29 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
        uint32_t value_30 = value_28;
        uint32_t value_31 = mhx_bits32((float)mhx_signed_word(value_30));
        uint32_t value_32 = mhx_bits32(mhx_float32(value_31) + mhx_float32(value_27));
        uint32_t value_33 = (uint32_t)(int32_t)mhx_float32(value_32);
        uint32_t value_34 = value_33;
        int take_branch_34 = value_29 == 0u;
        memory->write(memory->context, value_6 + 0x62u, 2u, value_34 & 0xffffu);
        if (take_branch_34) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[12] = value_33;
            in->floating.fpr[13] = value_23;
            in->floating.fpr[14] = value_26;
            in->floating.fpr[15] = value_31;
            return in->base.base.registers.v0;
        }
        uint32_t value_37 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_6 + 0x62u, 2u, value_37 & 0xffffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[12] = value_33;
        in->floating.fpr[13] = value_23;
        in->floating.fpr[14] = value_26;
        in->floating.fpr[15] = value_31;
        return in->base.base.registers.v0;
    }
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x26u, 1u, value_7 & 0xffu);
    uint32_t value_10 = value_6 | 0u;
    const uint32_t arguments_8[4] = { value_10, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x088601acu, 0x08860060u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    memory->write(memory->context, value_6 + 0x66u, 2u, returned_8.v0 & 0xffffu);
    uint32_t value_12 = value_6 | 0u;
    uint32_t value_14 = 0u | 0x1u;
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
    environment->call(memory->context, 0x0885ff90u, 0x08860070u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = value_6 | 0u;
    uint32_t value_16 = 0u | 0x14u;
    uint32_t value_17 = 0u | 0u;
    uint32_t value_19 = 0u | 0x10u;
    const uint32_t arguments_17[4] = { value_15, value_16, value_17, value_19 };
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
    environment->call(memory->context, 0x0880701cu, 0x08860084u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = 0x089f0000u;
    uint32_t value_21 = memory->read(memory->context, value_20 + 0xfffff680u, 4u);
    uint32_t value_22 = 0x47000000u;
    uint32_t value_23 = value_22;
    uint32_t value_24 = 0x41f00000u;
    uint32_t value_25 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_23));
    uint32_t value_26 = value_24;
    uint32_t value_27 = mhx_bits32(mhx_float32(value_25) / mhx_float32(value_26));
    uint32_t value_28 = (memory->read(memory->context, value_6 + (98u), 2u) & 0xffffu);
    uint32_t value_29 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
    uint32_t value_30 = value_28;
    uint32_t value_31 = mhx_bits32((float)mhx_signed_word(value_30));
    uint32_t value_32 = mhx_bits32(mhx_float32(value_31) + mhx_float32(value_27));
    uint32_t value_33 = (uint32_t)(int32_t)mhx_float32(value_32);
    uint32_t value_34 = value_33;
    int take_branch_34 = value_29 == 0u;
    memory->write(memory->context, value_6 + 0x62u, 2u, value_34 & 0xffffu);
    if (take_branch_34) {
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
        in->floating.fpr[12] = value_33;
        in->floating.fpr[13] = value_23;
        in->floating.fpr[14] = value_26;
        in->floating.fpr[15] = value_31;
        in->floating.fpr[16] = floating_out_17.fpr[16];
        in->floating.fpr[17] = floating_out_17.fpr[17];
        in->floating.fpr[18] = floating_out_17.fpr[18];
        in->floating.fpr[19] = floating_out_17.fpr[19];
        in->floating.condition = floating_out_17.condition;
        return returned_17.v0;
    }
    uint32_t value_37 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_6 + 0x62u, 2u, value_37 & 0xffffu);
    memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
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
    in->floating.fpr[12] = value_33;
    in->floating.fpr[13] = value_23;
    in->floating.fpr[14] = value_26;
    in->floating.fpr[15] = value_31;
    in->floating.fpr[16] = floating_out_17.fpr[16];
    in->floating.fpr[17] = floating_out_17.fpr[17];
    in->floating.fpr[18] = floating_out_17.fpr[18];
    in->floating.fpr[19] = floating_out_17.fpr[19];
    in->floating.condition = floating_out_17.condition;
    return returned_17.v0;
}

uint32_t mhx_08838b10(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x08838b3cu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = value_3 | 0u;
    uint32_t value_13 = 0u | 0xbu;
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
    environment->call(memory->context, 0x08807928u, 0x08838b4cu, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = 0x08a20000u;
    uint32_t value_17 = memory->read(memory->context, value_16 + (31232u), 4u);
    uint32_t value_18 = memory->read(memory->context, value_17 + 0x2cu, 4u);
    uint32_t value_19 = 0x08a20000u;
    uint32_t value_20 = value_19 + (30784u);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_18);
    uint32_t value_22 = memory->read(memory->context, value_20 + 0x44u, 4u);
    uint32_t value_23 = 0x43100000u;
    uint32_t value_24 = value_23;
    uint32_t value_25 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_26 = 0u;
    uint32_t value_27 = mhx_bits32(mhx_float32(value_22) + mhx_float32(value_24));
    memory->write(memory->context, value_3 + 0x34u, 4u, value_26);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_25);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_26);
    uint32_t value_31 = 0x00020000u;
    memory->write(memory->context, value_3 + 0x30u, 4u, value_27);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_27);
    uint32_t value_34 = value_31 + (21u);
    uint32_t value_36 = value_3 | 0u;
    const uint32_t arguments_34[4] = { value_36, value_34, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            value_27, value_26, value_24, value_25,
            floating_out_13.fpr[16], floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08804544u, 0x08838ba0u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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

uint32_t mhx_0883c094(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x0883c0c0u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = value_3 | 0u;
    uint32_t value_13 = 0u | 0x46u;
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
    environment->call(memory->context, 0x08807928u, 0x0883c0d0u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = 0x08a20000u;
    uint32_t value_17 = memory->read(memory->context, value_16 + (31232u), 4u);
    uint32_t value_18 = memory->read(memory->context, value_17 + 0x2cu, 4u);
    uint32_t value_19 = 0x08a20000u;
    uint32_t value_20 = value_19 + (30784u);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_18);
    uint32_t value_22 = memory->read(memory->context, value_20 + 0x44u, 4u);
    uint32_t value_23 = 0x43100000u;
    uint32_t value_24 = value_23;
    uint32_t value_25 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_26 = 0u;
    uint32_t value_27 = mhx_bits32(mhx_float32(value_22) + mhx_float32(value_24));
    memory->write(memory->context, value_3 + 0x34u, 4u, value_26);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_25);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_26);
    uint32_t value_31 = 0x00020000u;
    memory->write(memory->context, value_3 + 0x30u, 4u, value_27);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_27);
    uint32_t value_34 = value_31 + (21u);
    uint32_t value_36 = value_3 | 0u;
    const uint32_t arguments_34[4] = { value_36, value_34, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            value_27, value_26, value_24, value_25,
            floating_out_13.fpr[16], floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08804544u, 0x0883c124u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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

uint32_t mhx_08838cd4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x08838d00u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = value_3 | 0u;
    uint32_t value_13 = 0u | 0xbu;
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
    environment->call(memory->context, 0x08807928u, 0x08838d10u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = 0x08a20000u;
    uint32_t value_17 = memory->read(memory->context, value_16 + (31232u), 4u);
    uint32_t value_18 = memory->read(memory->context, value_17 + 0x2cu, 4u);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_18);
    uint32_t value_20 = memory->read(memory->context, value_16 + (31232u), 4u);
    uint32_t value_21 = 0x41a00000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + 0x30u, 4u);
    uint32_t value_23 = value_21;
    uint32_t value_24 = 0u;
    uint32_t value_25 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_26 = mhx_bits32(mhx_float32(value_22) + mhx_float32(value_23));
    memory->write(memory->context, value_3 + 0x34u, 4u, value_24);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_25);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_24);
    uint32_t value_30 = 0x00020000u;
    memory->write(memory->context, value_3 + 0x30u, 4u, value_26);
    uint32_t value_32 = value_30 + (20u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_26);
    uint32_t value_35 = value_3 | 0u;
    const uint32_t arguments_33[4] = { value_35, value_32, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            value_26, value_24, value_23, value_25,
            floating_out_13.fpr[16], floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x08804544u, 0x08838d60u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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

uint32_t mhx_0883c258(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x0883c284u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = value_3 | 0u;
    uint32_t value_13 = 0u | 0x46u;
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
    environment->call(memory->context, 0x08807928u, 0x0883c294u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = 0x08a20000u;
    uint32_t value_17 = memory->read(memory->context, value_16 + (31232u), 4u);
    uint32_t value_18 = memory->read(memory->context, value_17 + 0x2cu, 4u);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_18);
    uint32_t value_20 = memory->read(memory->context, value_16 + (31232u), 4u);
    uint32_t value_21 = 0x41a00000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + 0x30u, 4u);
    uint32_t value_23 = value_21;
    uint32_t value_24 = 0u;
    uint32_t value_25 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_26 = mhx_bits32(mhx_float32(value_22) + mhx_float32(value_23));
    memory->write(memory->context, value_3 + 0x34u, 4u, value_24);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_25);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_24);
    uint32_t value_30 = 0x00020000u;
    memory->write(memory->context, value_3 + 0x30u, 4u, value_26);
    uint32_t value_32 = value_30 + (20u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_26);
    uint32_t value_35 = value_3 | 0u;
    const uint32_t arguments_33[4] = { value_35, value_32, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            value_26, value_24, value_23, value_25,
            floating_out_13.fpr[16], floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x08804544u, 0x0883c2e4u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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

uint32_t mhx_0893419c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x089267d8u, 0x089341bcu, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, value_4 + 0x30u, 4u);
    uint32_t value_10 = 0x43430000u;
    uint32_t value_11 = value_10;
    uint32_t value_12 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_13 = mhx_bits32(mhx_float32(value_9) - mhx_float32(value_11));
    uint32_t value_14 = memory->read(memory->context, value_4 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_12);
    uint32_t value_16 = memory->read(memory->context, value_4 + 0x7cu, 4u);
    memory->write(memory->context, sp + 0x48u, 4u, value_14);
    memory->write(memory->context, sp + 0x44u, 4u, value_13);
    uint32_t value_19 = memory->read(memory->context, value_4 + 0x84u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_16);
    memory->write(memory->context, sp + 0x38u, 4u, value_16);
    memory->write(memory->context, sp + 0x4cu, 4u, value_19);
    uint32_t value_24 = value_4 | 0u;
    const uint32_t arguments_22[4] = { value_24, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_19, value_11, value_16, value_14,
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x089340f4u, 0x089341fcu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    uint32_t value_25 = 0x08a20000u;
    uint32_t value_26 = memory->read(memory->context, value_25 + (31232u), 4u);
    uint32_t value_27 = 0xc3820000u;
    uint32_t value_28 = memory->read(memory->context, value_26 + 0x30u, 4u);
    uint32_t value_29 = value_27;
    uint32_t value_30 = mhx_float32(value_28) <= mhx_float32(value_29);
    int take_branch_31 = value_30 != 0u;
    uint32_t value_33 = value_4 | 0u;
    if (take_branch_31) {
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
        in->floating.fpr[12] = value_28;
        in->floating.fpr[13] = value_29;
        in->floating.fpr[14] = floating_out_22.fpr[14];
        in->floating.fpr[15] = floating_out_22.fpr[15];
        in->floating.fpr[16] = floating_out_22.fpr[16];
        in->floating.fpr[17] = floating_out_22.fpr[17];
        in->floating.fpr[18] = floating_out_22.fpr[18];
        in->floating.fpr[19] = floating_out_22.fpr[19];
        in->floating.condition = value_30;
        return returned_22.v0;
    }
    uint32_t value_35 = value_5 | 0u;
    const uint32_t arguments_33[4] = { value_33, value_35, returned_22.a2, returned_22.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
            floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
            floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
            value_28, value_29, floating_out_22.fpr[14], floating_out_22.fpr[15],
            floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_30,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0880bb5cu, 0x08934228u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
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

uint32_t mhx_0880cd58(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x088074acu, 0x0880cd6cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = 0x089d0000u;
    uint32_t value_7 = value_6 - 19824u;
    memory->write(memory->context, value_5 + 0xb0u, 4u, value_7);
    uint32_t value_9 = value_5 + (332u);
    uint32_t value_10 = 0u | 0u;
    uint32_t value_12 = 0u | 0x178u;
    const uint32_t arguments_10[4] = { value_9, value_10, value_12, returned_3.a3 };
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
    environment->call(memory->context, 0x0898c634u, 0x0880cd88u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = value_5 + (708u);
    uint32_t value_14 = 0u | 0u;
    uint32_t value_16 = 0u | 0x38u;
    const uint32_t arguments_14[4] = { value_13, value_14, value_16, returned_10.a3 };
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
    environment->call(memory->context, 0x0898c634u, 0x0880cd98u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = 0x089f0000u;
    uint32_t value_18 = memory->read(memory->context, value_17 + (10752u), 4u);
    memory->write(memory->context, value_5 + 0x300u, 4u, 0u);
    uint32_t value_20 = value_18 + (324u);
    memory->write(memory->context, value_5 + 0x2fcu, 4u, value_20);
    uint32_t value_22 = 0u;
    memory->write(memory->context, value_5 + 0x304u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x308u, 4u, value_22);
    memory->write(memory->context, value_5 + 0x30cu, 4u, value_22);
    memory->write(memory->context, value_5 + 0x310u, 4u, value_22);
    memory->write(memory->context, value_5 + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_5 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_5 + 0x31cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x31eu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x31fu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x31au, 2u, 0u & 0xffffu);
    uint32_t value_34 = value_5 | 0u;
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
    in->floating.fpr[12] = value_22;
    in->floating.fpr[13] = floating_out_14.fpr[13];
    in->floating.fpr[14] = floating_out_14.fpr[14];
    in->floating.fpr[15] = floating_out_14.fpr[15];
    in->floating.fpr[16] = floating_out_14.fpr[16];
    in->floating.fpr[17] = floating_out_14.fpr[17];
    in->floating.fpr[18] = floating_out_14.fpr[18];
    in->floating.fpr[19] = floating_out_14.fpr[19];
    in->floating.condition = floating_out_14.condition;
    return value_34;
}

uint32_t mhx_089434b8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (118u), 1u) & 0xffu);
    uint32_t value_3 = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_6 = value_2 != value_3;
    uint32_t value_8 = in->base.base.registers.a0 | 0u;
    if (take_branch_6) {
        memory->write(memory->context, value_8 + 0x76u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_9 = 0x08a30000u;
    uint32_t value_10 = value_9 + (9184u);
    memory->write(memory->context, value_10 + 0x4u, 1u, 0u & 0xffu);
    uint32_t value_12 = memory->read(memory->context, value_8 + (196u), 4u);
    uint32_t value_14 = 0u | 0x9u;
    const uint32_t arguments_12[4] = { value_12, value_14, value_3, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08963d88u, 0x089434f0u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = memory->read(memory->context, returned_12.v0 + 0x30u, 4u);
    uint32_t value_16 = 0x08a20000u;
    uint32_t value_17 = memory->read(memory->context, value_16 + (31232u), 4u);
    uint32_t value_18 = 0u;
    memory->write(memory->context, value_17 + 0x2cu, 4u, value_15);
    uint32_t value_20 = memory->read(memory->context, returned_12.v0 + 0x34u, 4u);
    uint32_t value_21 = memory->read(memory->context, value_16 + (31232u), 4u);
    memory->write(memory->context, value_21 + 0x30u, 4u, value_20);
    uint32_t value_23 = memory->read(memory->context, value_16 + (31232u), 4u);
    memory->write(memory->context, value_23 + 0x34u, 4u, value_18);
    uint32_t value_26 = memory->read(memory->context, value_16 + (31232u), 4u);
    const uint32_t arguments_24[4] = { value_26, returned_12.a1, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
            floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
            floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
            value_20, value_18, floating_out_12.fpr[14], floating_out_12.fpr[15],
            floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_12.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x088406c8u, 0x08943520u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = memory->read(memory->context, value_16 + (31232u), 4u);
    uint32_t value_28 = 0u | 0u;
    uint32_t value_30 = memory->read(memory->context, value_27 + (196u), 4u);
    const uint32_t arguments_28[4] = { value_30, value_28, returned_24.a2, returned_24.a3 };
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
    environment->call(memory->context, 0x08962fd8u, 0x08943530u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    memory->write(memory->context, value_8 + 0x76u, 1u, 0u & 0xffu);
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

uint32_t mhx_0892abdc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (219u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_5 = value_2 == 0u;
    uint32_t value_7 = in->base.base.registers.a0 | 0u;
    if (take_branch_5) {
        uint32_t value_29 = value_7 | 0u;
        const uint32_t arguments_27[4] = { value_29, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x08807100u, 0x0892ac50u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = 0u - 2u;
    uint32_t value_10 = value_8 & value_9;
    memory->write(memory->context, value_7 + 0x324u, 2u, value_10 & 0xffffu);
    uint32_t value_12 = 0u | 0x2u;
    uint32_t value_13 = value_7 | 0u;
    uint32_t value_14 = 0u | 0x2u;
    uint32_t value_15 = 0u | 0u;
    uint32_t value_17 = 0u | 0x10u;
    const uint32_t arguments_15[4] = { value_13, value_14, value_15, value_17 };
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
    environment->call(memory->context, 0x0880701cu, 0x0892ac20u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    memory->write(memory->context, value_7 + 0x25u, 1u, value_12 & 0xffu);
    memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_20 = 0x08a20000u;
    uint32_t value_21 = memory->read(memory->context, value_20 + (31232u), 4u);
    uint32_t value_22 = 0x42200000u;
    uint32_t value_23 = memory->read(memory->context, value_21 + 0x2cu, 4u);
    uint32_t value_24 = value_22;
    uint32_t value_25 = 0u | 0x4000u;
    uint32_t value_27 = mhx_bits32(mhx_float32(value_23) + mhx_float32(value_24));
    const uint32_t arguments_25[4] = { value_21, value_25, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_15.fpr[0], floating_out_15.fpr[1], floating_out_15.fpr[2], floating_out_15.fpr[3],
            floating_out_15.fpr[4], floating_out_15.fpr[5], floating_out_15.fpr[6], floating_out_15.fpr[7],
            floating_out_15.fpr[8], floating_out_15.fpr[9], floating_out_15.fpr[10], floating_out_15.fpr[11],
            value_27, value_24, floating_out_15.fpr[14], floating_out_15.fpr[15],
            floating_out_15.fpr[16], floating_out_15.fpr[17], floating_out_15.fpr[18], floating_out_15.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_15.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x0883fe28u, 0x0892ac48u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_29 = value_7 | 0u;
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
    environment->call(memory->context, 0x08807100u, 0x0892ac50u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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

uint32_t mhx_089405bc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (118u), 1u) & 0xffu);
    uint32_t value_3 = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_6 = value_2 != value_3;
    uint32_t value_8 = in->base.base.registers.a0 | 0u;
    if (take_branch_6) {
        memory->write(memory->context, value_8 + 0x76u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, value_8 + (196u), 4u);
    uint32_t value_11 = 0u | 0x9u;
    const uint32_t arguments_9[4] = { value_9, value_11, value_3, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08963d88u, 0x089405e8u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = memory->read(memory->context, returned_9.v0 + 0x30u, 4u);
    uint32_t value_13 = 0x08a20000u;
    uint32_t value_14 = memory->read(memory->context, value_13 + (31232u), 4u);
    uint32_t value_15 = 0u;
    memory->write(memory->context, value_14 + 0x2cu, 4u, value_12);
    uint32_t value_17 = memory->read(memory->context, returned_9.v0 + 0x34u, 4u);
    uint32_t value_18 = memory->read(memory->context, value_13 + (31232u), 4u);
    memory->write(memory->context, value_18 + 0x30u, 4u, value_17);
    uint32_t value_20 = memory->read(memory->context, value_13 + (31232u), 4u);
    memory->write(memory->context, value_20 + 0x34u, 4u, value_15);
    uint32_t value_23 = memory->read(memory->context, value_13 + (31232u), 4u);
    const uint32_t arguments_21[4] = { value_23, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
        {
            floating_out_9.fpr[0], floating_out_9.fpr[1], floating_out_9.fpr[2], floating_out_9.fpr[3],
            floating_out_9.fpr[4], floating_out_9.fpr[5], floating_out_9.fpr[6], floating_out_9.fpr[7],
            floating_out_9.fpr[8], floating_out_9.fpr[9], floating_out_9.fpr[10], floating_out_9.fpr[11],
            value_17, value_15, floating_out_9.fpr[14], floating_out_9.fpr[15],
            floating_out_9.fpr[16], floating_out_9.fpr[17], floating_out_9.fpr[18], floating_out_9.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_9.condition,
    };
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x088406c8u, 0x08940618u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = memory->read(memory->context, value_13 + (31232u), 4u);
    uint32_t value_25 = 0u | 0u;
    uint32_t value_27 = memory->read(memory->context, value_24 + (196u), 4u);
    const uint32_t arguments_25[4] = { value_27, value_25, returned_21.a2, returned_21.a3 };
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
    environment->call(memory->context, 0x08962fd8u, 0x08940628u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    memory->write(memory->context, value_8 + 0x76u, 1u, 0u & 0xffu);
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

uint32_t mhx_08927f60(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a1 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = memory->read(memory->context, value_3 + 0x0u, 4u);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    uint32_t value_10 = value_5 - 24512u;
    const uint32_t arguments_8[4] = { in->base.base.registers.a0, value_10, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_8;
    const mhx_floating_registers floating_in_8 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_7, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x08927c78u, 0x08927f88u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + 0x4u, 4u);
    uint32_t value_12 = value_6 | 0u;
    uint32_t value_14 = value_6 | 0u;
    const uint32_t arguments_12[4] = { value_12, value_14, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
        {
            floating_out_8.fpr[0], floating_out_8.fpr[1], floating_out_8.fpr[2], floating_out_8.fpr[3],
            floating_out_8.fpr[4], floating_out_8.fpr[5], floating_out_8.fpr[6], floating_out_8.fpr[7],
            floating_out_8.fpr[8], floating_out_8.fpr[9], floating_out_8.fpr[10], floating_out_8.fpr[11],
            value_11, floating_out_8.fpr[13], floating_out_8.fpr[14], floating_out_8.fpr[15],
            floating_out_8.fpr[16], floating_out_8.fpr[17], floating_out_8.fpr[18], floating_out_8.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_8.condition,
    };
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x08927cc8u, 0x08927f98u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = memory->read(memory->context, value_3 + 0x8u, 4u);
    uint32_t value_16 = value_6 | 0u;
    uint32_t value_18 = value_6 | 0u;
    const uint32_t arguments_16[4] = { value_16, value_18, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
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
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x08927d18u, 0x08927fa8u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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

uint32_t mhx_08927fbc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a1 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = memory->read(memory->context, value_3 + 0x0u, 4u);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    uint32_t value_10 = value_5 - 24448u;
    const uint32_t arguments_8[4] = { in->base.base.registers.a0, value_10, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_8;
    const mhx_floating_registers floating_in_8 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_7, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x08927e70u, 0x08927fe4u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + 0x4u, 4u);
    uint32_t value_12 = value_6 | 0u;
    uint32_t value_14 = value_6 | 0u;
    const uint32_t arguments_12[4] = { value_12, value_14, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
        {
            floating_out_8.fpr[0], floating_out_8.fpr[1], floating_out_8.fpr[2], floating_out_8.fpr[3],
            floating_out_8.fpr[4], floating_out_8.fpr[5], floating_out_8.fpr[6], floating_out_8.fpr[7],
            floating_out_8.fpr[8], floating_out_8.fpr[9], floating_out_8.fpr[10], floating_out_8.fpr[11],
            value_11, floating_out_8.fpr[13], floating_out_8.fpr[14], floating_out_8.fpr[15],
            floating_out_8.fpr[16], floating_out_8.fpr[17], floating_out_8.fpr[18], floating_out_8.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_8.condition,
    };
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x08927ec0u, 0x08927ff4u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = memory->read(memory->context, value_3 + 0x8u, 4u);
    uint32_t value_16 = value_6 | 0u;
    uint32_t value_18 = value_6 | 0u;
    const uint32_t arguments_16[4] = { value_16, value_18, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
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
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x08927f10u, 0x08928004u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
