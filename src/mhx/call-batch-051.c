#include "cop1_call.h"

uint32_t mhx_0887e534(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = value_4 | 0x4u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_5 & 0xffffu);
    uint32_t value_7 = 0x40000000u;
    uint32_t value_8 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    uint32_t value_10 = value_7;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_12 = 0u;
    uint32_t value_13 = 0xc1f00000u;
    uint32_t value_14 = value_8 | 0x1u;
    uint32_t value_15 = value_12;
    uint32_t value_16 = value_12;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_14 & 0xffffu);
    uint32_t value_18 = value_10;
    uint32_t value_19 = value_3 + (332u);
    uint32_t value_20 = value_13;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    uint32_t value_24 = value_3 | 0u;
    const uint32_t arguments_22[4] = { value_24, value_19, value_13, in->base.base.registers.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_18, value_15, value_20, value_16,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_12, in->floating.fpr[21], value_10, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x0880da5cu, 0x0887e594u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    uint32_t value_25 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = value_25 | 0x1u;
    uint32_t value_27 = value_10;
    uint32_t value_28 = value_3 + (708u);
    uint32_t value_29 = value_12;
    uint32_t value_30 = value_12;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_26 & 0xffffu);
    uint32_t value_32 = value_12;
    uint32_t value_34 = value_3 | 0u;
    const uint32_t arguments_32[4] = { value_34, value_28, returned_22.a2, returned_22.a3 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
        {
            floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
            floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
            floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
            value_27, value_29, value_30, value_32,
            floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
            value_12, in->floating.fpr[21], value_10, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_22.condition,
    };
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880dbc0u, 0x0887e5bcu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    uint32_t value_35 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_35 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, value_35 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_35 & 0xffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_35 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_35 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_12);
    uint32_t value_44 = value_3 + (240u);
    memory->write(memory->context, value_3 + 0x14u, 4u, value_12);
    uint32_t value_47 = value_44 | 0u;
    const uint32_t arguments_45[4] = { value_47, returned_32.a1, returned_32.a2, returned_32.a3 };
    mhx_call_registers returned_45;
    const mhx_floating_registers floating_in_45 = {
        {
            floating_out_32.fpr[0], floating_out_32.fpr[1], floating_out_32.fpr[2], floating_out_32.fpr[3],
            floating_out_32.fpr[4], floating_out_32.fpr[5], floating_out_32.fpr[6], floating_out_32.fpr[7],
            floating_out_32.fpr[8], floating_out_32.fpr[9], floating_out_32.fpr[10], floating_out_32.fpr[11],
            floating_out_32.fpr[12], floating_out_32.fpr[13], floating_out_32.fpr[14], floating_out_32.fpr[15],
            floating_out_32.fpr[16], floating_out_32.fpr[17], floating_out_32.fpr[18], floating_out_32.fpr[19],
            value_12, in->floating.fpr[21], value_10, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_32.condition,
    };
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x089267d8u, 0x0887e5f0u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
    uint32_t value_48 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_49 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_48);
    uint32_t value_51 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_49);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_51);
    uint32_t value_54 = value_3 | 0u;
    uint32_t value_55 = 0u | 0x88u;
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
            value_12, in->floating.fpr[21], value_10, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_45.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08807928u, 0x0887e618u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    uint32_t value_58 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_59 = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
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
    in->floating.fpr[20] = value_58;
    in->floating.fpr[22] = value_59;
    in->floating.condition = floating_out_55.condition;
    return returned_55.v0;
}

uint32_t mhx_08864280(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x34u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 64u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 68u, 4u, in->base.base.ra);
    uint32_t value_11 = 0u | 0x8u;
    const uint32_t arguments_9[4] = { value_4, value_11, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08963d88u, 0x088642acu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_13 = returned_9.v0 | 0u;
    uint32_t value_15 = 0u | 0x2u;
    const uint32_t arguments_13[4] = { value_12, value_15, returned_9.a2, returned_9.a3 };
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
    environment->call(memory->context, 0x08963d88u, 0x088642bcu, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_17 = 0x40e00000u;
    uint32_t value_18 = returned_13.v0 | 0u;
    uint32_t value_19 = 0u | 0x4000u;
    int take_branch_19 = value_16 != value_19;
    uint32_t value_21 = value_17;
    if (take_branch_19) {
        uint32_t value_24 = 0xc0e00000u;
        uint32_t value_25 = value_24;
        uint32_t value_26 = memory->read(memory->context, value_13 + 0x34u, 4u);
        uint32_t value_27 = value_25;
        uint32_t value_28 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_29 = mhx_bits32(mhx_float32(value_26) + mhx_float32(value_21));
        uint32_t value_30 = 0x41200000u;
        uint32_t value_31 = value_30;
        uint32_t value_32 = value_3 + (332u);
        uint32_t value_33 = 0u;
        uint32_t value_34 = 0x3f800000u;
        uint32_t value_35 = value_3 | 0u;
        uint32_t value_36 = value_33;
        uint32_t value_37 = mhx_bits32(mhx_float32(value_29) - mhx_float32(value_28));
        uint32_t value_38 = value_34;
        uint32_t value_39 = value_33;
        uint32_t value_41 = value_33;
        const uint32_t arguments_39[4] = { value_35, value_32, value_34, returned_13.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
            {
                floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
                floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
                floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
                value_31, value_37, value_36, value_27,
                value_41, value_39, value_38, floating_out_13.fpr[19],
                value_21, in->floating.fpr[21], value_33, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_13.condition,
        };
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x0880da90u, 0x08864324u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = memory->read(memory->context, value_13 + 0x34u, 4u);
        uint32_t value_43 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_44 = mhx_bits32(mhx_float32(value_42) + mhx_float32(value_21));
        uint32_t value_45 = memory->read(memory->context, value_18 + 0x30u, 4u);
        uint32_t value_46 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_47 = value_33;
        uint32_t value_48 = value_3 + (708u);
        uint32_t value_49 = value_33;
        uint32_t value_50 = mhx_bits32(mhx_float32(value_44) - mhx_float32(value_43));
        uint32_t value_51 = value_3 | 0u;
        uint32_t value_52 = value_21;
        uint32_t value_53 = mhx_bits32(mhx_float32(value_45) - mhx_float32(value_46));
        uint32_t value_55 = value_33;
        const uint32_t arguments_53[4] = { value_51, value_48, returned_39.a2, returned_39.a3 };
        mhx_call_registers returned_53;
        const mhx_floating_registers floating_in_53 = {
            {
                floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
                floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
                floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
                value_52, value_50, value_47, value_53,
                value_49, value_55, value_46, floating_out_39.fpr[19],
                value_21, in->floating.fpr[21], value_33, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_39.condition,
        };
        mhx_floating_return floating_out_53;
        environment->call(memory->context, 0x0880dbfcu, 0x0886435cu, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
        uint32_t value_56 = memory->read(memory->context, sp + 0x30u, 4u);
        uint32_t value_57 = memory->read(memory->context, sp + 0x34u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        (void)memory->read(memory->context, sp + 68u, 4u);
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
        in->floating.fpr[20] = value_56;
        in->floating.fpr[22] = value_57;
        in->floating.condition = floating_out_53.condition;
        return returned_53.v0;
    }
    uint32_t value_23 = value_21;
    uint32_t value_26 = memory->read(memory->context, value_13 + 0x34u, 4u);
    uint32_t value_27 = value_23;
    uint32_t value_28 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_29 = mhx_bits32(mhx_float32(value_26) + mhx_float32(value_21));
    uint32_t value_30 = 0x41200000u;
    uint32_t value_31 = value_30;
    uint32_t value_32 = value_3 + (332u);
    uint32_t value_33 = 0u;
    uint32_t value_34 = 0x3f800000u;
    uint32_t value_35 = value_3 | 0u;
    uint32_t value_36 = value_33;
    uint32_t value_37 = mhx_bits32(mhx_float32(value_29) - mhx_float32(value_28));
    uint32_t value_38 = value_34;
    uint32_t value_39 = value_33;
    uint32_t value_41 = value_33;
    const uint32_t arguments_39[4] = { value_35, value_32, value_34, returned_13.a3 };
    mhx_call_registers returned_39;
    const mhx_floating_registers floating_in_39 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            value_31, value_37, value_36, value_27,
            value_41, value_39, value_38, floating_out_13.fpr[19],
            value_21, in->floating.fpr[21], value_33, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x0880da90u, 0x08864324u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_42 = memory->read(memory->context, value_13 + 0x34u, 4u);
    uint32_t value_43 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_44 = mhx_bits32(mhx_float32(value_42) + mhx_float32(value_21));
    uint32_t value_45 = memory->read(memory->context, value_18 + 0x30u, 4u);
    uint32_t value_46 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_47 = value_33;
    uint32_t value_48 = value_3 + (708u);
    uint32_t value_49 = value_33;
    uint32_t value_50 = mhx_bits32(mhx_float32(value_44) - mhx_float32(value_43));
    uint32_t value_51 = value_3 | 0u;
    uint32_t value_52 = value_21;
    uint32_t value_53 = mhx_bits32(mhx_float32(value_45) - mhx_float32(value_46));
    uint32_t value_55 = value_33;
    const uint32_t arguments_53[4] = { value_51, value_48, returned_39.a2, returned_39.a3 };
    mhx_call_registers returned_53;
    const mhx_floating_registers floating_in_53 = {
        {
            floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
            floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
            floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
            value_52, value_50, value_47, value_53,
            value_49, value_55, value_46, floating_out_39.fpr[19],
            value_21, in->floating.fpr[21], value_33, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_39.condition,
    };
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x0880dbfcu, 0x0886435cu, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
    uint32_t value_56 = memory->read(memory->context, sp + 0x30u, 4u);
    uint32_t value_57 = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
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
    in->floating.fpr[20] = value_56;
    in->floating.fpr[22] = value_57;
    in->floating.condition = floating_out_53.condition;
    return returned_53.v0;
}

uint32_t mhx_08928018(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a2 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + 0x4u, 4u);
    uint32_t value_5 = memory->read(memory->context, value_3 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_4);
    memory->write(memory->context, sp + 64u, 4u, in->base.saved[2]);
    uint32_t value_8 = in->base.base.registers.a0 | 0u;
    uint32_t value_9 = memory->read(memory->context, value_3 + 0x0u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, value_5);
    uint32_t value_11 = 0x3f800000u;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 68u, 4u, in->base.saved[3]);
    uint32_t value_15 = value_11;
    uint32_t value_16 = in->base.base.registers.a1 | 0u;
    memory->write(memory->context, sp + 0x18u, 4u, value_9);
    uint32_t value_18 = sp + (32u);
    memory->write(memory->context, sp + 72u, 4u, in->base.saved[4]);
    uint32_t value_20 = sp + (16u);
    memory->write(memory->context, sp + 0x1cu, 4u, value_15);
    uint32_t value_22 = value_18 | 0u;
    uint32_t value_23 = value_3 | 0u;
    memory->write(memory->context, sp + 0x34u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 76u, 4u, in->base.base.ra);
    uint32_t value_27 = value_20 | 0u;
    const uint32_t arguments_25[4] = { value_22, value_23, value_27, in->base.base.registers.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_9, value_5, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_15, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x0892640cu, 0x08928084u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = value_8 | 0u;
    uint32_t value_30 = value_20 | 0u;
    const uint32_t arguments_28[4] = { value_28, value_30, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            floating_out_25.fpr[12], floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            value_15, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x089260d0u, 0x08928090u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = 0u;
    uint32_t value_32 = value_8 + (16u);
    memory->write(memory->context, value_8 + 0xcu, 4u, value_31);
    uint32_t value_35 = value_18 | 0u;
    const uint32_t arguments_33[4] = { value_32, value_35, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
            floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
            floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
            floating_out_28.fpr[12], floating_out_28.fpr[13], floating_out_28.fpr[14], floating_out_28.fpr[15],
            floating_out_28.fpr[16], floating_out_28.fpr[17], floating_out_28.fpr[18], floating_out_28.fpr[19],
            value_15, in->floating.fpr[21], value_31, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x089260d0u, 0x089280a4u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    memory->write(memory->context, value_8 + 0x1cu, 4u, value_31);
    uint32_t value_37 = value_8 + (32u);
    uint32_t value_39 = value_3 | 0u;
    const uint32_t arguments_37[4] = { value_37, value_39, returned_33.a2, returned_33.a3 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
            floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
            floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
            floating_out_33.fpr[12], floating_out_33.fpr[13], floating_out_33.fpr[14], floating_out_33.fpr[15],
            floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
            value_15, in->floating.fpr[21], value_31, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_33.condition,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x089260d0u, 0x089280b4u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    memory->write(memory->context, value_8 + 0x2cu, 4u, value_31);
    uint32_t value_41 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_42 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_43 = value_8 + (48u);
    uint32_t value_44 = memory->read(memory->context, value_16 + (8u), 4u);
    memory->write(memory->context, value_43 + 0x0u, 4u, value_41);
    uint32_t value_46 = memory->read(memory->context, value_16 + (12u), 4u);
    memory->write(memory->context, value_43 + 0x4u, 4u, value_42);
    memory->write(memory->context, value_43 + 0x8u, 4u, value_44);
    memory->write(memory->context, value_43 + 0xcu, 4u, value_46);
    memory->write(memory->context, value_8 + 0x3cu, 4u, value_15);
    uint32_t value_51 = memory->read(memory->context, sp + 0x30u, 4u);
    uint32_t value_52 = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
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
    in->floating.fpr[20] = value_51;
    in->floating.fpr[22] = value_52;
    in->floating.condition = floating_out_37.condition;
    return returned_37.v0;
}

uint32_t mhx_088487d8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x34u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 0x38u, 4u, in->floating.fpr[24]);
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 64u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 68u, 4u, in->base.base.ra);
    uint32_t value_9 = in->base.base.registers.a0 | 0u;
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
    environment->call(memory->context, 0x08806918u, 0x088487fcu, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = 0u | 0x1u;
    uint32_t value_11 = ((memory->read(memory->context, value_9 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = 0x41400000u;
    memory->write(memory->context, value_9 + 0x6cu, 1u, value_10 & 0xffu);
    uint32_t value_14 = value_12;
    memory->write(memory->context, value_9 + 0x24u, 1u, value_10 & 0xffu);
    uint32_t value_16 = value_11 | 0x1u;
    uint32_t value_17 = 0x40e00000u;
    uint32_t value_18 = 0u;
    memory->write(memory->context, value_9 + 0x14cu, 2u, value_16 & 0xffffu);
    uint32_t value_20 = value_17;
    uint32_t value_21 = value_18;
    uint32_t value_22 = value_9 + (332u);
    uint32_t value_23 = value_18;
    uint32_t value_24 = value_9 | 0u;
    uint32_t value_25 = value_18;
    uint32_t value_26 = value_14;
    uint32_t value_27 = value_18;
    uint32_t value_28 = value_20;
    uint32_t value_30 = value_18;
    const uint32_t arguments_28[4] = { value_24, value_22, value_17, returned_7.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_26, value_28, value_21, value_23,
            value_25, value_27, value_30, floating_out_7.fpr[19],
            value_18, in->floating.fpr[21], value_14, in->floating.fpr[23],
            value_20, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0880da90u, 0x08848850u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = ((memory->read(memory->context, value_9 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_32 = value_31 | 0x1u;
    memory->write(memory->context, value_9 + 0x2c4u, 2u, value_32 & 0xffffu);
    uint32_t value_34 = value_14;
    uint32_t value_35 = value_9 + (708u);
    uint32_t value_36 = value_20;
    uint32_t value_37 = value_18;
    uint32_t value_38 = value_9 | 0u;
    uint32_t value_39 = value_18;
    uint32_t value_40 = value_18;
    uint32_t value_42 = value_18;
    const uint32_t arguments_40[4] = { value_38, value_35, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
            floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
            floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
            value_34, value_36, value_37, value_39,
            value_40, value_42, floating_out_28.fpr[18], floating_out_28.fpr[19],
            value_18, in->floating.fpr[21], value_14, in->floating.fpr[23],
            value_20, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0880dbfcu, 0x08848880u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    memory->write(memory->context, value_9 + 0x314u, 2u, value_10 & 0xffffu);
    memory->write(memory->context, value_9 + 0x31du, 1u, value_10 & 0xffu);
    uint32_t value_45 = 0u | 0x17u;
    uint32_t value_46 = (memory->read(memory->context, value_9 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_9 + 0x31cu, 1u, value_45 & 0xffu);
    memory->write(memory->context, value_9 + 0x62u, 2u, value_46 & 0xffffu);
    memory->write(memory->context, value_9 + 0x98u, 4u, value_18);
    uint32_t value_51 = value_9 | 0u;
    const uint32_t arguments_49[4] = { value_51, value_46, returned_40.a2, returned_40.a3 };
    mhx_call_registers returned_49;
    const mhx_floating_registers floating_in_49 = {
        {
            floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
            floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
            floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
            floating_out_40.fpr[12], floating_out_40.fpr[13], floating_out_40.fpr[14], floating_out_40.fpr[15],
            floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
            value_18, in->floating.fpr[21], value_14, in->floating.fpr[23],
            value_20, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_40.condition,
    };
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x08848a14u, 0x088488a4u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
    uint32_t value_52 = memory->read(memory->context, sp + 0x30u, 4u);
    uint32_t value_53 = memory->read(memory->context, sp + 0x34u, 4u);
    uint32_t value_54 = memory->read(memory->context, sp + 0x38u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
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
    in->floating.fpr[20] = value_52;
    in->floating.fpr[22] = value_53;
    in->floating.fpr[24] = value_54;
    in->floating.condition = floating_out_49.condition;
    return returned_49.v0;
}

uint32_t mhx_088d7828(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08807100u, 0x088d7840u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    uint32_t value_7 = (memory->read(memory->context, value_6 + (38u), 1u) & 0xffu);
    int take_branch_7 = value_7 != 0u;
    uint32_t value_9 = 0u | 0x1u;
    if (take_branch_7) {
        uint32_t value_23 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
        int take_branch_23 = value_23 == 0u;
        if (take_branch_23) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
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
        uint32_t value_26 = memory->read(memory->context, value_6 + 0x2cu, 4u);
        uint32_t value_27 = memory->read(memory->context, value_6 + 0x90u, 4u);
        uint32_t value_28 = mhx_float32(value_26) < mhx_float32(value_27);
        int take_branch_29 = value_28 == 0u;
        uint32_t value_31 = 0u | 0x4u;
        if (take_branch_29) {
            uint32_t value_42 = value_6 | 0u;
            uint32_t value_43 = 0u | 0x1u;
            uint32_t value_44 = 0u | 0u;
            uint32_t value_46 = 0u | 0x10u;
            const uint32_t arguments_44[4] = { value_42, value_43, value_44, value_46 };
            mhx_call_registers returned_44;
            const mhx_floating_registers floating_in_44 = {
                {
                    floating_out_4.fpr[0], floating_out_4.fpr[1], floating_out_4.fpr[2], floating_out_4.fpr[3],
                    floating_out_4.fpr[4], floating_out_4.fpr[5], floating_out_4.fpr[6], floating_out_4.fpr[7],
                    floating_out_4.fpr[8], floating_out_4.fpr[9], floating_out_4.fpr[10], floating_out_4.fpr[11],
                    value_26, value_27, floating_out_4.fpr[14], floating_out_4.fpr[15],
                    floating_out_4.fpr[16], floating_out_4.fpr[17], floating_out_4.fpr[18], floating_out_4.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                value_28,
            };
            mhx_floating_return floating_out_44;
            environment->call(memory->context, 0x0880701cu, 0x088d78e0u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
            memory->write(memory->context, value_6 + 0x25u, 1u, value_31 & 0xffu);
            memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
            uint32_t value_49 = 0x42700000u;
            memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
            uint32_t value_51 = value_49;
            uint32_t value_52 = 0u | 0x5u;
            memory->write(memory->context, value_6 + 0x10u, 4u, value_51);
            memory->write(memory->context, value_6 + 0x78u, 4u, value_52);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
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
            in->floating.fpr[12] = value_51;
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
        uint32_t value_32 = 0u | 0xau;
        uint32_t value_33 = 0u;
        memory->write(memory->context, value_6 + 0x25u, 1u, value_32 & 0xffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, value_31 & 0xffu);
        uint32_t value_36 = 0x3d4c0000u;
        uint32_t value_37 = value_36 | 0xcccdu;
        memory->write(memory->context, value_6 + 0x44u, 4u, value_33);
        uint32_t value_39 = value_37;
        memory->write(memory->context, value_6 + 0x50u, 4u, value_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_39;
        in->floating.fpr[13] = value_27;
        in->floating.fpr[14] = floating_out_4.fpr[14];
        in->floating.fpr[15] = floating_out_4.fpr[15];
        in->floating.fpr[16] = floating_out_4.fpr[16];
        in->floating.fpr[17] = floating_out_4.fpr[17];
        in->floating.fpr[18] = floating_out_4.fpr[18];
        in->floating.fpr[19] = floating_out_4.fpr[19];
        in->floating.condition = value_28;
        return returned_4.v0;
    }
    uint32_t value_10 = value_6 | 0u;
    uint32_t value_11 = 0u | 0x3u;
    uint32_t value_12 = 0u | 0x1u;
    uint32_t value_14 = 0u | 0x10u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_12, value_14 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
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
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0880701cu, 0x088d7860u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = memory->read(memory->context, value_6 + (196u), 4u);
    memory->write(memory->context, value_6 + 0x26u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_6 + 0x80u, 4u, value_9);
    uint32_t value_18 = 0u | 0x7u;
    uint32_t value_20 = 0x08000000u;
    const uint32_t arguments_18[4] = { value_15, value_18, value_20, returned_12.a3 };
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
    environment->call(memory->context, 0x08963e5cu, 0x088d7878u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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

uint32_t mhx_08937bb0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t value_11 = 0x41200000u;
    uint32_t value_12 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_13 = value_11;
    uint32_t value_14 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = value_8;
    memory->write(memory->context, sp + 0x20u, 4u, value_10);
    uint32_t value_17 = mhx_bits32(mhx_float32(value_12) - mhx_float32(value_13));
    uint32_t value_18 = value_14 | 0x1u;
    memory->write(memory->context, sp + 0x28u, 4u, value_15);
    memory->write(memory->context, value_3 + 0x324u, 2u, value_18 & 0xffffu);
    uint32_t value_21 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x24u, 4u, value_17);
    uint32_t value_23 = value_21 | 0x4u;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_23 & 0xffffu);
    uint32_t value_25 = 0x42f00000u;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    uint32_t value_27 = value_13;
    uint32_t value_28 = value_3 + (804u);
    uint32_t value_29 = value_25;
    uint32_t value_30 = sp + (32u);
    uint32_t value_31 = value_3 | 0u;
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_34 = value_28 | 0u;
    const uint32_t arguments_32[4] = { value_31, value_34, value_30, value_25 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_29, value_13, value_27, value_12,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880b30cu, 0x08937c38u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    uint32_t value_35 = value_3 | 0u;
    uint32_t value_37 = 0u | 0xeu;
    const uint32_t arguments_35[4] = { value_35, value_37, returned_32.a2, returned_32.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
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
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0880b78cu, 0x08937c44u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = value_3 | 0u;
    uint32_t value_39 = value_28 | 0u;
    uint32_t value_40 = 0u | 0x14u;
    uint32_t value_41 = 0u | 0x14u;
    uint32_t value_42 = 0u | 0x14u;
    (void)value_42;
    uint32_t value_44 = 0u | 0x14u;
    (void)value_44;
    const uint32_t arguments_42[4] = { value_38, value_39, value_40, value_41 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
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
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x0880b414u, 0x08937c60u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    uint32_t value_46 = value_3 | 0u;
    const uint32_t arguments_44[4] = { value_46, returned_42.a1, returned_42.a2, returned_42.a3 };
    mhx_call_registers returned_44;
    const mhx_floating_registers floating_in_44 = {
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
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x08806918u, 0x08937c68u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    uint32_t value_47 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_47 & 0xffu);
    memory->write(memory->context, value_3 + 0x70u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x74u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_47 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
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

uint32_t mhx_088aed78(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = value_4 | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u | 0x89u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_8 & 0xffu);
    uint32_t value_11 = 0u | 0x6u;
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
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_23 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_23 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x08806918u, 0x088aede8u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    environment->call(memory->context, 0x08806dd4u, 0x088aedf0u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = value_3 | 0u;
    uint32_t value_32 = 0u | 0u;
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
    environment->call(memory->context, 0x0880701cu, 0x088aee04u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    environment->call(memory->context, 0x08807100u, 0x088aee0cu, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = 0u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_23 & 0xffu);
    uint32_t value_40 = 0x44300000u;
    uint32_t value_41 = value_40 | 0x4000u;
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_38);
    uint32_t value_43 = value_41;
    memory->write(memory->context, value_3 + 0x30u, 4u, value_43);
    uint32_t value_45 = 0xc29c0000u;
    uint32_t value_46 = value_45;
    memory->write(memory->context, value_3 + 0x62u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x34u, 4u, value_46);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_23 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[12] = value_46;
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

uint32_t mhx_0888bc24(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0x00020000u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[2]);
    uint32_t value_7 = 0u | 0x1u;
    uint32_t value_8 = value_4 - 32508u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_7 & 0xffu);
    uint32_t value_10 = value_3 | 0u;
    memory->write(memory->context, sp + 60u, 4u, in->base.base.ra);
    uint32_t value_13 = value_8 | 0u;
    const uint32_t arguments_11[4] = { value_10, value_13, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08806a34u, 0x0888bc58u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = value_3 | 0u;
    uint32_t value_16 = value_8 | 0u;
    const uint32_t arguments_14[4] = { value_14, value_16, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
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
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08806ef8u, 0x0888bc64u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    uint32_t value_18 = value_17 + value_17;
    uint32_t value_19 = value_3 | 0u;
    uint32_t value_20 = value_18 & 0xffffu;
    uint32_t value_21 = 0u | 0x1u;
    uint32_t value_23 = 0u | 0x10u;
    const uint32_t arguments_21[4] = { value_19, value_20, value_21, value_23 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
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
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x0880701cu, 0x0888bc80u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_7 & 0xffu);
    uint32_t value_26 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_27 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x70u, 1u, value_24 & 0xffu);
    uint32_t value_29 = 0u;
    memory->write(memory->context, value_3 + 0x62u, 2u, value_26 & 0xffffu);
    uint32_t value_31 = value_27 | 0x1u;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_29);
    uint32_t value_33 = 0xbd9f0000u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_31 & 0xffffu);
    uint32_t value_35 = value_33 | 0xbe77u;
    uint32_t value_36 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_37 = value_35;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_37);
    uint32_t value_39 = 0x40400000u;
    uint32_t value_40 = value_36 | 0x4u;
    uint32_t value_41 = value_39;
    uint32_t value_42 = value_29;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_40 & 0xffffu);
    uint32_t value_44 = value_29;
    uint32_t value_45 = value_3 + (332u);
    uint32_t value_46 = value_29;
    uint32_t value_47 = value_29;
    uint32_t value_48 = value_41;
    uint32_t value_50 = value_3 | 0u;
    const uint32_t arguments_48[4] = { value_50, value_45, value_39, returned_21.a3 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
        {
            floating_out_21.fpr[0], floating_out_21.fpr[1], floating_out_21.fpr[2], floating_out_21.fpr[3],
            floating_out_21.fpr[4], floating_out_21.fpr[5], floating_out_21.fpr[6], floating_out_21.fpr[7],
            floating_out_21.fpr[8], floating_out_21.fpr[9], floating_out_21.fpr[10], floating_out_21.fpr[11],
            value_41, value_48, value_29, value_42,
            value_44, value_46, value_47, floating_out_21.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_21.condition,
    };
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0880da90u, 0x0888bcecu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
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

uint32_t mhx_088e657c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x088e6590u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x088040d8u, 0x088e6598u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = memory->read(memory->context, value_5 + 0x2cu, 4u);
    uint32_t value_9 = memory->read(memory->context, value_5 + 0x44u, 4u);
    uint32_t value_10 = memory->read(memory->context, value_5 + 0x30u, 4u);
    uint32_t value_11 = memory->read(memory->context, value_5 + 0x48u, 4u);
    uint32_t value_12 = mhx_bits32(mhx_float32(value_8) + mhx_float32(value_9));
    uint32_t value_13 = memory->read(memory->context, value_5 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x18u, 4u, value_13);
    uint32_t value_15 = mhx_bits32(mhx_float32(value_10) + mhx_float32(value_11));
    uint32_t value_16 = value_5 + (44u);
    memory->write(memory->context, sp + 0x10u, 4u, value_12);
    uint32_t value_18 = sp + (16u);
    memory->write(memory->context, sp + 0x14u, 4u, value_15);
    const uint32_t arguments_18[4] = { value_16, value_18, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
        {
            floating_out_5.fpr[0], floating_out_5.fpr[1], floating_out_5.fpr[2], floating_out_5.fpr[3],
            floating_out_5.fpr[4], floating_out_5.fpr[5], floating_out_5.fpr[6], floating_out_5.fpr[7],
            floating_out_5.fpr[8], floating_out_5.fpr[9], floating_out_5.fpr[10], floating_out_5.fpr[11],
            value_12, value_9, value_15, value_11,
            value_13, floating_out_5.fpr[17], floating_out_5.fpr[18], floating_out_5.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_5.condition,
    };
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08805448u, 0x088e65ccu, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    uint32_t value_21 = 0u | 0xc000u;
    memory->write(memory->context, value_5 + 0x60u, 2u, value_21 & 0xffffu);
    memory->write(memory->context, value_5 + 0x62u, 2u, 0u & 0xffffu);
    uint32_t value_24 = (memory->read(memory->context, value_5 + (799u), 1u) & 0xffu);
    int take_branch_24 = value_24 == 0u;
    memory->write(memory->context, value_5 + 0x64u, 2u, returned_18.v0 & 0xffffu);
    if (take_branch_24) {
        uint32_t value_31 = memory->read(memory->context, value_5 + 0x30u, 4u);
        uint32_t value_32 = 0x40f00000u;
        uint32_t value_33 = value_32;
        uint32_t value_34 = mhx_float32(value_31) <= mhx_float32(value_33);
        int take_branch_35 = value_34 == 0u;
        uint32_t value_37 = 0x41a00000u;
        if (take_branch_35) {
            uint32_t value_42 = value_5 | 0u;
            uint32_t value_44 = value_37;
            const uint32_t arguments_42[4] = { value_42, value_37, returned_18.a2, returned_18.a3 };
            mhx_call_registers returned_42;
            const mhx_floating_registers floating_in_42 = {
                {
                    floating_out_18.fpr[0], floating_out_18.fpr[1], floating_out_18.fpr[2], floating_out_18.fpr[3],
                    floating_out_18.fpr[4], floating_out_18.fpr[5], floating_out_18.fpr[6], floating_out_18.fpr[7],
                    floating_out_18.fpr[8], floating_out_18.fpr[9], floating_out_18.fpr[10], floating_out_18.fpr[11],
                    value_44, value_33, floating_out_18.fpr[14], floating_out_18.fpr[15],
                    floating_out_18.fpr[16], floating_out_18.fpr[17], floating_out_18.fpr[18], floating_out_18.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                value_34,
            };
            mhx_floating_return floating_out_42;
            environment->call(memory->context, 0x088041e8u, 0x088e662cu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
            int take_branch_44 = returned_42.v0 == 0u;
            uint32_t value_46 = 0u | 0x3u;
            if (take_branch_44) {
                (void)memory->read(memory->context, sp + 28u, 4u);
                (void)memory->read(memory->context, sp + 32u, 4u);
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
            memory->write(memory->context, value_5 + 0x24u, 1u, value_46 & 0xffu);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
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
        uint32_t value_38 = 0u | 0x2u;
        memory->write(memory->context, value_5 + 0x24u, 1u, value_38 & 0xffu);
        memory->write(memory->context, value_5 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_42 = value_5 | 0u;
        uint32_t value_44 = value_37;
        const uint32_t arguments_42[4] = { value_42, value_37, returned_18.a2, returned_18.a3 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
            {
                floating_out_18.fpr[0], floating_out_18.fpr[1], floating_out_18.fpr[2], floating_out_18.fpr[3],
                floating_out_18.fpr[4], floating_out_18.fpr[5], floating_out_18.fpr[6], floating_out_18.fpr[7],
                floating_out_18.fpr[8], floating_out_18.fpr[9], floating_out_18.fpr[10], floating_out_18.fpr[11],
                value_44, value_33, floating_out_18.fpr[14], floating_out_18.fpr[15],
                floating_out_18.fpr[16], floating_out_18.fpr[17], floating_out_18.fpr[18], floating_out_18.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_34,
        };
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x088041e8u, 0x088e662cu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        int take_branch_44 = returned_42.v0 == 0u;
        uint32_t value_46 = 0u | 0x3u;
        if (take_branch_44) {
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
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
        memory->write(memory->context, value_5 + 0x24u, 1u, value_46 & 0xffu);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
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
    uint32_t value_27 = 0u | 0x2u;
    memory->write(memory->context, value_5 + 0x24u, 1u, value_27 & 0xffu);
    memory->write(memory->context, value_5 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_31 = memory->read(memory->context, value_5 + 0x30u, 4u);
    uint32_t value_32 = 0x40f00000u;
    uint32_t value_33 = value_32;
    uint32_t value_34 = mhx_float32(value_31) <= mhx_float32(value_33);
    int take_branch_35 = value_34 == 0u;
    uint32_t value_37 = 0x41a00000u;
    if (take_branch_35) {
        uint32_t value_42 = value_5 | 0u;
        uint32_t value_44 = value_37;
        const uint32_t arguments_42[4] = { value_42, value_37, returned_18.a2, returned_18.a3 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
            {
                floating_out_18.fpr[0], floating_out_18.fpr[1], floating_out_18.fpr[2], floating_out_18.fpr[3],
                floating_out_18.fpr[4], floating_out_18.fpr[5], floating_out_18.fpr[6], floating_out_18.fpr[7],
                floating_out_18.fpr[8], floating_out_18.fpr[9], floating_out_18.fpr[10], floating_out_18.fpr[11],
                value_44, value_33, floating_out_18.fpr[14], floating_out_18.fpr[15],
                floating_out_18.fpr[16], floating_out_18.fpr[17], floating_out_18.fpr[18], floating_out_18.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_34,
        };
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x088041e8u, 0x088e662cu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        int take_branch_44 = returned_42.v0 == 0u;
        uint32_t value_46 = 0u | 0x3u;
        if (take_branch_44) {
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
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
        memory->write(memory->context, value_5 + 0x24u, 1u, value_46 & 0xffu);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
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
    uint32_t value_38 = 0u | 0x2u;
    memory->write(memory->context, value_5 + 0x24u, 1u, value_38 & 0xffu);
    memory->write(memory->context, value_5 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_42 = value_5 | 0u;
    uint32_t value_44 = value_37;
    const uint32_t arguments_42[4] = { value_42, value_37, returned_18.a2, returned_18.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
        {
            floating_out_18.fpr[0], floating_out_18.fpr[1], floating_out_18.fpr[2], floating_out_18.fpr[3],
            floating_out_18.fpr[4], floating_out_18.fpr[5], floating_out_18.fpr[6], floating_out_18.fpr[7],
            floating_out_18.fpr[8], floating_out_18.fpr[9], floating_out_18.fpr[10], floating_out_18.fpr[11],
            value_44, value_33, floating_out_18.fpr[14], floating_out_18.fpr[15],
            floating_out_18.fpr[16], floating_out_18.fpr[17], floating_out_18.fpr[18], floating_out_18.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_34,
    };
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x088041e8u, 0x088e662cu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    int take_branch_44 = returned_42.v0 == 0u;
    uint32_t value_46 = 0u | 0x3u;
    if (take_branch_44) {
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_46 & 0xffu);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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

uint32_t mhx_08845210(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x08806918u, 0x0884522cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = 0u | 0x1u;
    uint32_t value_9 = ((memory->read(memory->context, value_7 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_7 + 0x6cu, 1u, value_8 & 0xffu);
    uint32_t value_11 = 0u;
    memory->write(memory->context, value_7 + 0x24u, 1u, value_8 & 0xffu);
    uint32_t value_13 = value_9 | 0x1u;
    uint32_t value_14 = 0x41000000u;
    uint32_t value_15 = value_11;
    uint32_t value_16 = value_11;
    memory->write(memory->context, value_7 + 0x2c4u, 2u, value_13 & 0xffffu);
    uint32_t value_18 = value_11;
    uint32_t value_19 = value_7 + (708u);
    uint32_t value_20 = value_14;
    uint32_t value_22 = value_7 | 0u;
    const uint32_t arguments_20[4] = { value_22, value_19, value_14, returned_5.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            floating_out_5.fpr[0], floating_out_5.fpr[1], floating_out_5.fpr[2], floating_out_5.fpr[3],
            floating_out_5.fpr[4], floating_out_5.fpr[5], floating_out_5.fpr[6], floating_out_5.fpr[7],
            floating_out_5.fpr[8], floating_out_5.fpr[9], floating_out_5.fpr[10], floating_out_5.fpr[11],
            value_20, value_15, value_16, value_18,
            floating_out_5.fpr[16], floating_out_5.fpr[17], floating_out_5.fpr[18], floating_out_5.fpr[19],
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_5.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x0880dbc0u, 0x08845268u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    memory->write(memory->context, value_7 + 0x314u, 2u, value_8 & 0xffffu);
    memory->write(memory->context, value_7 + 0x31du, 1u, value_8 & 0xffu);
    uint32_t value_25 = 0u | 0xcu;
    uint32_t value_26 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_7 + 0x31cu, 1u, value_25 & 0xffu);
    uint32_t value_28 = 0u | 0x4000u;
    int take_branch_28 = value_26 != value_28;
    uint32_t value_30 = 0u | 0x4000u;
    if (take_branch_28) {
        memory->write(memory->context, value_7 + 0x78u, 2u, value_30 & 0xffffu);
        memory->write(memory->context, value_7 + 0x10u, 4u, value_11);
        memory->write(memory->context, value_7 + 0x1cu, 4u, value_11);
        memory->write(memory->context, value_7 + 0x70u, 1u, 0u & 0xffu);
        uint32_t value_38 = 0x00020000u;
        memory->write(memory->context, value_7 + 0xa4u, 4u, 0u);
        uint32_t value_40 = value_7 | 0u;
        uint32_t value_42 = value_38 + (70u);
        const uint32_t arguments_40[4] = { value_40, value_42, returned_20.a2, returned_20.a3 };
        mhx_call_registers returned_40;
        const mhx_floating_registers floating_in_40 = {
            {
                floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
                floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
                floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
                floating_out_20.fpr[12], floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
                floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
                value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_20.condition,
        };
        mhx_floating_return floating_out_40;
        environment->call(memory->context, 0x08804544u, 0x088452b8u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
        uint32_t value_44 = value_7 | 0u;
        const uint32_t arguments_42[4] = { value_44, returned_40.a1, returned_40.a2, returned_40.a3 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
            {
                floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
                floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
                floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
                floating_out_40.fpr[12], floating_out_40.fpr[13], floating_out_40.fpr[14], floating_out_40.fpr[15],
                floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
                value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_40.condition,
        };
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x08845460u, 0x088452c0u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        uint32_t value_45 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
        in->floating.fpr[20] = value_45;
        in->floating.condition = floating_out_42.condition;
        return returned_42.v0;
    }
    uint32_t value_31 = 0u | 0xc000u;
    memory->write(memory->context, value_7 + 0x78u, 2u, value_31 & 0xffffu);
    memory->write(memory->context, value_7 + 0x10u, 4u, value_11);
    memory->write(memory->context, value_7 + 0x1cu, 4u, value_11);
    memory->write(memory->context, value_7 + 0x70u, 1u, 0u & 0xffu);
    uint32_t value_38 = 0x00020000u;
    memory->write(memory->context, value_7 + 0xa4u, 4u, 0u);
    uint32_t value_40 = value_7 | 0u;
    uint32_t value_42 = value_38 + (70u);
    const uint32_t arguments_40[4] = { value_40, value_42, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
            floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
            floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
            floating_out_20.fpr[12], floating_out_20.fpr[13], floating_out_20.fpr[14], floating_out_20.fpr[15],
            floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_20.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08804544u, 0x088452b8u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_44 = value_7 | 0u;
    const uint32_t arguments_42[4] = { value_44, returned_40.a1, returned_40.a2, returned_40.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
        {
            floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
            floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
            floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
            floating_out_40.fpr[12], floating_out_40.fpr[13], floating_out_40.fpr[14], floating_out_40.fpr[15],
            floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_40.condition,
    };
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x08845460u, 0x088452c0u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    uint32_t value_45 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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
    in->floating.fpr[20] = value_45;
    in->floating.condition = floating_out_42.condition;
    return returned_42.v0;
}

uint32_t mhx_0884e0c0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_7 = 0x41000000u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_5 & 0xffu);
    uint32_t value_9 = value_7;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_11 = 0u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_5 & 0xffu);
    uint32_t value_13 = value_6 | 0x1u;
    uint32_t value_14 = 0x41200000u;
    uint32_t value_15 = value_11;
    uint32_t value_16 = value_11;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_13 & 0xffffu);
    uint32_t value_18 = value_11;
    uint32_t value_19 = value_3 + (708u);
    uint32_t value_20 = value_11;
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_22 = value_14;
    uint32_t value_24 = value_3 | 0u;
    const uint32_t arguments_22[4] = { value_24, value_19, value_14, in->base.base.registers.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_9, value_22, value_15, value_16,
            value_18, value_20, in->floating.fpr[18], in->floating.fpr[19],
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x0880dbfcu, 0x0884e120u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_26 = 0u | 0x38u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_26 & 0xffu);
    uint32_t value_29 = value_3 + (240u);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_11);
    uint32_t value_32 = value_29 | 0u;
    const uint32_t arguments_30[4] = { value_32, returned_22.a1, returned_22.a2, returned_22.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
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
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x089267d8u, 0x0884e140u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    uint32_t value_33 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_34 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_33);
    uint32_t value_36 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_34);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_36);
    uint32_t value_39 = value_3 | 0u;
    uint32_t value_40 = 0u | 0x6cu;
    uint32_t value_42 = value_29 | 0u;
    const uint32_t arguments_40[4] = { value_39, value_40, value_42, returned_30.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            floating_out_30.fpr[0], floating_out_30.fpr[1], floating_out_30.fpr[2], floating_out_30.fpr[3],
            floating_out_30.fpr[4], floating_out_30.fpr[5], floating_out_30.fpr[6], floating_out_30.fpr[7],
            floating_out_30.fpr[8], floating_out_30.fpr[9], floating_out_30.fpr[10], floating_out_30.fpr[11],
            value_36, value_34, floating_out_30.fpr[14], floating_out_30.fpr[15],
            floating_out_30.fpr[16], floating_out_30.fpr[17], floating_out_30.fpr[18], floating_out_30.fpr[19],
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_30.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08807928u, 0x0884e168u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_44 = value_3 | 0u;
    const uint32_t arguments_42[4] = { value_44, returned_40.a1, returned_40.a2, returned_40.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
        {
            floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
            floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
            floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
            floating_out_40.fpr[12], floating_out_40.fpr[13], floating_out_40.fpr[14], floating_out_40.fpr[15],
            floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_40.condition,
    };
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x0884e188u, 0x0884e170u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    uint32_t value_45 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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
    in->floating.fpr[20] = value_45;
    in->floating.condition = floating_out_42.condition;
    return returned_42.v0;
}

uint32_t mhx_0884f300(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_9 = 0u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_5 & 0xffu);
    uint32_t value_11 = value_6 | 0x1u;
    uint32_t value_12 = 0x41200000u;
    uint32_t value_13 = value_9;
    uint32_t value_14 = value_9;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_11 & 0xffffu);
    uint32_t value_16 = value_9;
    uint32_t value_17 = value_3 + (708u);
    uint32_t value_18 = value_12;
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_21 = value_3 | 0u;
    const uint32_t arguments_19[4] = { value_21, value_17, value_12, in->base.base.registers.a3 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_18, value_13, value_14, value_16,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_9, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880dbc0u, 0x0884f354u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_23 = 0u | 0x3au;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_23 & 0xffu);
    uint32_t value_26 = value_3 + (240u);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_9);
    uint32_t value_29 = value_26 | 0u;
    const uint32_t arguments_27[4] = { value_29, returned_19.a1, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
            floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
            floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
            floating_out_19.fpr[12], floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
            floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
            value_9, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_19.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x089267d8u, 0x0884f374u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_31 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_30);
    uint32_t value_33 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_31);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_33);
    uint32_t value_36 = value_3 | 0u;
    uint32_t value_37 = 0u | 0x6du;
    uint32_t value_39 = value_26 | 0u;
    const uint32_t arguments_37[4] = { value_36, value_37, value_39, returned_27.a3 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_33, value_31, floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            value_9, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08807928u, 0x0884f39cu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    uint32_t value_40 = 0x00010000u;
    uint32_t value_41 = value_3 | 0u;
    uint32_t value_43 = value_40 + (139u);
    const uint32_t arguments_41[4] = { value_41, value_43, returned_37.a2, returned_37.a3 };
    mhx_call_registers returned_41;
    const mhx_floating_registers floating_in_41 = {
        {
            floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
            floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
            floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
            floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
            floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
            value_9, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_37.condition,
    };
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08804544u, 0x0884f3acu, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    uint32_t value_44 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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
    in->floating.fpr[20] = value_44;
    in->floating.condition = floating_out_41.condition;
    return returned_41.v0;
}

uint32_t mhx_08870cec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (116u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_6 = value_4 == 0u;
    uint32_t value_8 = value_3 + (240u);
    if (take_branch_6) {
        uint32_t value_29 = value_8 | 0u;
        const uint32_t arguments_27[4] = { value_29, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x089267d8u, 0x08870d60u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = (memory->read(memory->context, value_3 + (98u), 2u) & 0xffffu);
        uint32_t value_31 = value_8 | 0u;
        uint32_t value_32 = ((value_30 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
        uint32_t value_33 = value_32 << 16u;
        uint32_t value_34 = ((value_33 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
        uint32_t value_36 = value_8 | 0u;
        const uint32_t arguments_34[4] = { value_31, value_36, value_34, returned_27.a3 };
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
        environment->call(memory->context, 0x08927bc8u, 0x08870d7cu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
        uint32_t value_37 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_38 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_37);
        uint32_t value_40 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_38);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_40);
        uint32_t value_44 = value_3 | 0u;
        const uint32_t arguments_42[4] = { value_44, returned_34.a1, returned_34.a2, returned_34.a3 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
            {
                floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
                floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
                floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
                value_40, value_38, floating_out_34.fpr[14], floating_out_34.fpr[15],
                floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_34.condition,
        };
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x08807364u, 0x08870d9cu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
    uint32_t value_9 = memory->read(memory->context, value_3 + (120u), 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_10 = value_9 != value_10;
    uint32_t value_12 = value_3 + (240u);
    if (take_branch_10) {
        uint32_t value_29 = value_12 | 0u;
        const uint32_t arguments_27[4] = { value_29, value_9, value_10, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x089267d8u, 0x08870d60u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = (memory->read(memory->context, value_3 + (98u), 2u) & 0xffffu);
        uint32_t value_31 = value_12 | 0u;
        uint32_t value_32 = ((value_30 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
        uint32_t value_33 = value_32 << 16u;
        uint32_t value_34 = ((value_33 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
        uint32_t value_36 = value_12 | 0u;
        const uint32_t arguments_34[4] = { value_31, value_36, value_34, returned_27.a3 };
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
        environment->call(memory->context, 0x08927bc8u, 0x08870d7cu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
        uint32_t value_37 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_38 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_37);
        uint32_t value_40 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_38);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_40);
        uint32_t value_44 = value_3 | 0u;
        const uint32_t arguments_42[4] = { value_44, returned_34.a1, returned_34.a2, returned_34.a3 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
            {
                floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
                floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
                floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
                value_40, value_38, floating_out_34.fpr[14], floating_out_34.fpr[15],
                floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_34.condition,
        };
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x08807364u, 0x08870d9cu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
    uint32_t value_13 = memory->read(memory->context, value_4 + (196u), 4u);
    uint32_t value_15 = 0u | 0x9u;
    const uint32_t arguments_13[4] = { value_13, value_15, value_10, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08963d88u, 0x08870d28u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = memory->read(memory->context, returned_13.v0 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_16);
    uint32_t value_18 = memory->read(memory->context, returned_13.v0 + 0x34u, 4u);
    uint32_t value_19 = memory->read(memory->context, value_3 + (116u), 4u);
    memory->write(memory->context, value_3 + 0x30u, 4u, value_18);
    uint32_t value_21 = memory->read(memory->context, returned_13.v0 + 0x38u, 4u);
    memory->write(memory->context, value_3 + 0x34u, 4u, value_21);
    uint32_t value_23 = (memory->read(memory->context, value_19 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x66u, 2u, value_23 & 0xffffu);
    uint32_t value_25 = (memory->read(memory->context, value_19 + (98u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_25 & 0xffffu);
    uint32_t value_27 = value_3 + (240u);
    uint32_t value_29 = value_27 | 0u;
    const uint32_t arguments_27[4] = { value_29, value_23, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            value_21, floating_out_13.fpr[13], floating_out_13.fpr[14], floating_out_13.fpr[15],
            floating_out_13.fpr[16], floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x089267d8u, 0x08870d60u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = (memory->read(memory->context, value_3 + (98u), 2u) & 0xffffu);
    uint32_t value_31 = value_27 | 0u;
    uint32_t value_32 = ((value_30 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_33 = value_32 << 16u;
    uint32_t value_34 = ((value_33 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_36 = value_27 | 0u;
    const uint32_t arguments_34[4] = { value_31, value_36, value_34, returned_27.a3 };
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
    environment->call(memory->context, 0x08927bc8u, 0x08870d7cu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_37 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_38 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_37);
    uint32_t value_40 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_38);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_40);
    uint32_t value_44 = value_3 | 0u;
    const uint32_t arguments_42[4] = { value_44, returned_34.a1, returned_34.a2, returned_34.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
        {
            floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
            floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
            floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
            value_40, value_38, floating_out_34.fpr[14], floating_out_34.fpr[15],
            floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_34.condition,
    };
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x08807364u, 0x08870d9cu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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

uint32_t mhx_088bee5c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        uint32_t value_18 = 0x40530000u;
        uint32_t value_19 = value_18 | 0x3333u;
        memory->write(memory->context, value_7 + 0x50u, 4u, value_17);
        uint32_t value_21 = value_19;
        uint32_t value_22 = 0u | 0x16u;
        uint32_t value_23 = 0xbe190000u;
        uint32_t value_24 = value_23 | 0x999au;
        memory->write(memory->context, value_7 + 0x48u, 4u, value_21);
        uint32_t value_26 = value_24;
        memory->write(memory->context, value_7 + 0x54u, 4u, value_26);
        uint32_t value_29 = value_7 | 0u;
        const uint32_t arguments_27[4] = { value_29, value_22, value_3, in->base.base.registers.a3 };
        mhx_call_registers returned_27;
        const mhx_floating_registers floating_in_27 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_26, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_27;
        environment->call(memory->context, 0x088bfbc4u, 0x088beed0u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = 0x00030000u;
        uint32_t value_31 = value_7 | 0u;
        uint32_t value_33 = value_30 + (140u);
        const uint32_t arguments_31[4] = { value_31, value_33, returned_27.a2, returned_27.a3 };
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
        environment->call(memory->context, 0x08804544u, 0x088beee0u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_34 = 0x00030000u;
        uint32_t value_35 = value_7 | 0u;
        uint32_t value_37 = value_34 + (180u);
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
        environment->call(memory->context, 0x08804544u, 0x088beef0u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        uint32_t value_38 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
        uint32_t value_39 = value_7 + (44u);
        uint32_t value_41 = 0u | 0x56u;
        const uint32_t arguments_39[4] = { value_41, value_39, value_38, returned_35.a3 };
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
        environment->call(memory->context, 0x0894dd34u, 0x088bef00u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = 0u | 0xdu;
        memory->write(memory->context, value_7 + 0x25u, 1u, value_42 & 0xffu);
        memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    uint32_t value_8 = 0x3f730000u;
    uint32_t value_9 = value_8 | 0x3333u;
    uint32_t value_10 = value_9;
    memory->write(memory->context, value_7 + 0x44u, 4u, value_10);
    uint32_t value_17 = 0u;
    uint32_t value_18 = 0x40530000u;
    uint32_t value_19 = value_18 | 0x3333u;
    memory->write(memory->context, value_7 + 0x50u, 4u, value_17);
    uint32_t value_21 = value_19;
    uint32_t value_22 = 0u | 0x16u;
    uint32_t value_23 = 0xbe190000u;
    uint32_t value_24 = value_23 | 0x999au;
    memory->write(memory->context, value_7 + 0x48u, 4u, value_21);
    uint32_t value_26 = value_24;
    memory->write(memory->context, value_7 + 0x54u, 4u, value_26);
    uint32_t value_29 = value_7 | 0u;
    const uint32_t arguments_27[4] = { value_29, value_22, value_3, in->base.base.registers.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_26, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x088bfbc4u, 0x088beed0u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = 0x00030000u;
    uint32_t value_31 = value_7 | 0u;
    uint32_t value_33 = value_30 + (140u);
    const uint32_t arguments_31[4] = { value_31, value_33, returned_27.a2, returned_27.a3 };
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
    environment->call(memory->context, 0x08804544u, 0x088beee0u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = 0x00030000u;
    uint32_t value_35 = value_7 | 0u;
    uint32_t value_37 = value_34 + (180u);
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
    environment->call(memory->context, 0x08804544u, 0x088beef0u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
    uint32_t value_39 = value_7 + (44u);
    uint32_t value_41 = 0u | 0x56u;
    const uint32_t arguments_39[4] = { value_41, value_39, value_38, returned_35.a3 };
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
    environment->call(memory->context, 0x0894dd34u, 0x088bef00u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_42 = 0u | 0xdu;
    memory->write(memory->context, value_7 + 0x25u, 1u, value_42 & 0xffu);
    memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_0888b340(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 144u;
    memory->write(memory->context, sp + 132u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 136u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x08804060u, 0x0888b354u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + 0x2cu, 4u);
    uint32_t value_7 = memory->read(memory->context, value_5 + 0x38u, 4u);
    uint32_t value_8 = memory->read(memory->context, value_5 + 0x30u, 4u);
    uint32_t value_9 = memory->read(memory->context, value_5 + 0x3cu, 4u);
    uint32_t value_10 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_7));
    uint32_t value_11 = memory->read(memory->context, value_5 + 0x34u, 4u);
    uint32_t value_12 = mhx_bits32(mhx_float32(value_8) - mhx_float32(value_9));
    uint32_t value_13 = memory->read(memory->context, value_5 + 0x40u, 4u);
    uint32_t value_14 = (memory->read(memory->context, value_5 + (799u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x30u, 4u, value_10);
    uint32_t value_16 = mhx_bits32(mhx_float32(value_11) - mhx_float32(value_13));
    memory->write(memory->context, sp + 0x34u, 4u, value_12);
    int take_branch_17 = value_14 != 0u;
    memory->write(memory->context, sp + 0x38u, 4u, value_16);
    if (take_branch_17) {
        uint32_t value_32 = 0u | 0x2u;
        memory->write(memory->context, value_5 + 0x24u, 1u, value_32 & 0xffu);
        memory->write(memory->context, value_5 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
        uint32_t value_36 = 0x41200000u;
        uint32_t value_37 = value_5 | 0u;
        uint32_t value_39 = value_36;
        const uint32_t arguments_37[4] = { value_37, value_36, returned_3.a2, returned_3.a3 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
            {
                floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
                floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
                floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
                value_39, value_7, value_12, value_9,
                value_11, value_13, floating_out_3.fpr[18], floating_out_3.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_3.condition,
        };
        mhx_floating_return floating_out_37;
        environment->call(memory->context, 0x088041e8u, 0x0888b3dcu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        int take_branch_39 = returned_37.v0 == 0u;
        uint32_t value_41 = 0u | 0x3u;
        if (take_branch_39) {
            uint32_t value_44 = value_5 | 0u;
            const uint32_t arguments_42[4] = { value_44, returned_37.a1, returned_37.a2, returned_37.a3 };
            mhx_call_registers returned_42;
            const mhx_floating_registers floating_in_42 = {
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
            mhx_floating_return floating_out_42;
            environment->call(memory->context, 0x08807100u, 0x0888b3f0u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
            (void)memory->read(memory->context, sp + 132u, 4u);
            (void)memory->read(memory->context, sp + 136u, 4u);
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
        memory->write(memory->context, value_5 + 0x24u, 1u, value_41 & 0xffu);
        uint32_t value_44 = value_5 | 0u;
        const uint32_t arguments_42[4] = { value_44, returned_37.a1, returned_37.a2, returned_37.a3 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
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
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x08807100u, 0x0888b3f0u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        (void)memory->read(memory->context, sp + 132u, 4u);
        (void)memory->read(memory->context, sp + 136u, 4u);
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
    uint32_t value_20 = value_5 + (56u);
    uint32_t value_21 = sp + (48u);
    uint32_t value_22 = sp + (60u);
    (void)value_22;
    uint32_t value_23 = sp + (72u);
    (void)value_23;
    uint32_t value_24 = sp + (128u);
    (void)value_24;
    uint32_t value_25 = value_5 | 0u;
    uint32_t value_26 = 0u - 1u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    uint32_t value_29 = 0x80010000u;
    (void)value_29;
    const uint32_t arguments_27[4] = { value_25, value_20, value_21, value_26 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            value_16, value_7, value_12, value_9,
            value_11, value_13, floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_3.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0880d45cu, 0x0888b3b4u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    int take_branch_29 = returned_27.v0 == 0u;
    uint32_t value_31 = 0x41200000u;
    if (take_branch_29) {
        uint32_t value_37 = value_5 | 0u;
        uint32_t value_39 = value_31;
        const uint32_t arguments_37[4] = { value_37, value_31, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_39, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
                floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_37;
        environment->call(memory->context, 0x088041e8u, 0x0888b3dcu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        int take_branch_39 = returned_37.v0 == 0u;
        uint32_t value_41 = 0u | 0x3u;
        if (take_branch_39) {
            uint32_t value_44 = value_5 | 0u;
            const uint32_t arguments_42[4] = { value_44, returned_37.a1, returned_37.a2, returned_37.a3 };
            mhx_call_registers returned_42;
            const mhx_floating_registers floating_in_42 = {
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
            mhx_floating_return floating_out_42;
            environment->call(memory->context, 0x08807100u, 0x0888b3f0u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
            (void)memory->read(memory->context, sp + 132u, 4u);
            (void)memory->read(memory->context, sp + 136u, 4u);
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
        memory->write(memory->context, value_5 + 0x24u, 1u, value_41 & 0xffu);
        uint32_t value_44 = value_5 | 0u;
        const uint32_t arguments_42[4] = { value_44, returned_37.a1, returned_37.a2, returned_37.a3 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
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
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x08807100u, 0x0888b3f0u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        (void)memory->read(memory->context, sp + 132u, 4u);
        (void)memory->read(memory->context, sp + 136u, 4u);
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
    uint32_t value_32 = 0u | 0x2u;
    memory->write(memory->context, value_5 + 0x24u, 1u, value_32 & 0xffu);
    memory->write(memory->context, value_5 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_36 = 0x41200000u;
    uint32_t value_37 = value_5 | 0u;
    uint32_t value_39 = value_36;
    const uint32_t arguments_37[4] = { value_37, value_36, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_39, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x088041e8u, 0x0888b3dcu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    int take_branch_39 = returned_37.v0 == 0u;
    uint32_t value_41 = 0u | 0x3u;
    if (take_branch_39) {
        uint32_t value_44 = value_5 | 0u;
        const uint32_t arguments_42[4] = { value_44, returned_37.a1, returned_37.a2, returned_37.a3 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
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
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x08807100u, 0x0888b3f0u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        (void)memory->read(memory->context, sp + 132u, 4u);
        (void)memory->read(memory->context, sp + 136u, 4u);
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_41 & 0xffu);
    uint32_t value_44 = value_5 | 0u;
    const uint32_t arguments_42[4] = { value_44, returned_37.a1, returned_37.a2, returned_37.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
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
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x08807100u, 0x0888b3f0u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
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

uint32_t mhx_088beb78(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        uint32_t value_13 = 0xc0120000u;
        uint32_t value_14 = value_13 | 0xe148u;
        uint32_t value_15 = value_14;
        memory->write(memory->context, value_7 + 0x44u, 4u, value_15);
        uint32_t value_17 = 0u;
        uint32_t value_18 = 0x40800000u;
        memory->write(memory->context, value_7 + 0x50u, 4u, value_17);
        uint32_t value_20 = value_18;
        uint32_t value_21 = 0u | 0x16u;
        uint32_t value_22 = 0xbe060000u;
        uint32_t value_23 = value_22 | 0x4b8cu;
        memory->write(memory->context, value_7 + 0x48u, 4u, value_20);
        uint32_t value_25 = value_23;
        memory->write(memory->context, value_7 + 0x54u, 4u, value_25);
        uint32_t value_28 = value_7 | 0u;
        const uint32_t arguments_26[4] = { value_28, value_21, value_3, in->base.base.registers.a3 };
        mhx_call_registers returned_26;
        const mhx_floating_registers floating_in_26 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_25, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_26;
        environment->call(memory->context, 0x088bfbc4u, 0x088bebe8u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = 0x00030000u;
        uint32_t value_30 = value_7 | 0u;
        uint32_t value_32 = value_29 + (141u);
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
        environment->call(memory->context, 0x08804544u, 0x088bebf8u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        uint32_t value_33 = 0x00030000u;
        uint32_t value_34 = value_7 | 0u;
        uint32_t value_36 = value_33 + (181u);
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
        environment->call(memory->context, 0x08804544u, 0x088bec08u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
        uint32_t value_37 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
        uint32_t value_38 = value_7 + (44u);
        uint32_t value_40 = 0u | 0x56u;
        const uint32_t arguments_38[4] = { value_40, value_38, value_37, returned_34.a3 };
        mhx_call_registers returned_38;
        const mhx_floating_registers floating_in_38 = {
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
        mhx_floating_return floating_out_38;
        environment->call(memory->context, 0x0894dd34u, 0x088bec18u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
        uint32_t value_41 = 0u | 0xbu;
        memory->write(memory->context, value_7 + 0x25u, 1u, value_41 & 0xffu);
        memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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
    uint32_t value_8 = 0x40120000u;
    uint32_t value_9 = value_8 | 0xe148u;
    uint32_t value_10 = value_9;
    memory->write(memory->context, value_7 + 0x44u, 4u, value_10);
    uint32_t value_17 = 0u;
    uint32_t value_18 = 0x40800000u;
    memory->write(memory->context, value_7 + 0x50u, 4u, value_17);
    uint32_t value_20 = value_18;
    uint32_t value_21 = 0u | 0x16u;
    uint32_t value_22 = 0xbe060000u;
    uint32_t value_23 = value_22 | 0x4b8cu;
    memory->write(memory->context, value_7 + 0x48u, 4u, value_20);
    uint32_t value_25 = value_23;
    memory->write(memory->context, value_7 + 0x54u, 4u, value_25);
    uint32_t value_28 = value_7 | 0u;
    const uint32_t arguments_26[4] = { value_28, value_21, value_3, in->base.base.registers.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_25, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x088bfbc4u, 0x088bebe8u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = 0x00030000u;
    uint32_t value_30 = value_7 | 0u;
    uint32_t value_32 = value_29 + (141u);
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
    environment->call(memory->context, 0x08804544u, 0x088bebf8u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    uint32_t value_33 = 0x00030000u;
    uint32_t value_34 = value_7 | 0u;
    uint32_t value_36 = value_33 + (181u);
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
    environment->call(memory->context, 0x08804544u, 0x088bec08u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_37 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
    uint32_t value_38 = value_7 + (44u);
    uint32_t value_40 = 0u | 0x56u;
    const uint32_t arguments_38[4] = { value_40, value_38, value_37, returned_34.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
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
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0894dd34u, 0x088bec18u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    uint32_t value_41 = 0u | 0xbu;
    memory->write(memory->context, value_7 + 0x25u, 1u, value_41 & 0xffu);
    memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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

uint32_t mhx_088cdec8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0x90u;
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
    environment->call(memory->context, 0x08806918u, 0x088cdefcu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    environment->call(memory->context, 0x08806dd4u, 0x088cdf04u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = value_3 | 0u;
    uint32_t value_17 = 0u | 0u;
    uint32_t value_18 = 0u | 0u;
    uint32_t value_20 = 0u | 0x10u;
    const uint32_t arguments_18[4] = { value_16, value_17, value_18, value_20 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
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
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x0880701cu, 0x088cdf18u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_23 = 0u | 0x15u;
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_23 & 0xffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_29 = memory->read(memory->context, value_3 + (168u), 4u);
    uint32_t value_30 = 0u;
    int take_branch_30 = value_29 == 0u;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_30);
    if (take_branch_30) {
        (void)memory->read(memory->context, sp + 32u, 4u);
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
        in->floating.fpr[12] = value_30;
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
    uint32_t value_33 = memory->read(memory->context, value_29 + (8u), 4u);
    uint32_t value_34 = memory->read(memory->context, value_3 + (172u), 4u);
    int take_branch_34 = value_33 != value_34;
    if (take_branch_34) {
        (void)memory->read(memory->context, sp + 32u, 4u);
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
        in->floating.fpr[12] = value_30;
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
    uint32_t value_37 = value_30;
    uint32_t value_38 = memory->read(memory->context, value_29 + (196u), 4u);
    uint32_t value_39 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_40 = value_37;
    uint32_t value_41 = 0u | 0u;
    uint32_t value_43 = 0u | 0x1u;
    const uint32_t arguments_41[4] = { value_39, value_41, value_38, value_43 };
    mhx_call_registers returned_41;
    const mhx_floating_registers floating_in_41 = {
        {
            floating_out_18.fpr[0], floating_out_18.fpr[1], floating_out_18.fpr[2], floating_out_18.fpr[3],
            floating_out_18.fpr[4], floating_out_18.fpr[5], floating_out_18.fpr[6], floating_out_18.fpr[7],
            floating_out_18.fpr[8], floating_out_18.fpr[9], floating_out_18.fpr[10], floating_out_18.fpr[11],
            value_30, value_40, value_37, floating_out_18.fpr[15],
            floating_out_18.fpr[16], floating_out_18.fpr[17], floating_out_18.fpr[18], floating_out_18.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_18.condition,
    };
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08962dc4u, 0x088cdf74u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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

uint32_t mhx_08936a00(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x08806b68u, 0x08936a1cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    int take_branch_7 = returned_5.v0 != 0u;
    uint32_t value_9 = 0u | 0x1u;
    if (take_branch_7) {
        memory->write(memory->context, value_7 + 0x24u, 1u, value_9 & 0xffu);
        uint32_t value_14 = value_7 + (240u);
        uint32_t value_16 = value_14 | 0u;
        const uint32_t arguments_14[4] = { value_16, returned_5.a1, returned_5.a2, returned_5.a3 };
        mhx_call_registers returned_14;
        const mhx_floating_registers floating_in_14 = {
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
        mhx_floating_return floating_out_14;
        environment->call(memory->context, 0x089267d8u, 0x08936a40u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
        uint32_t value_17 = (memory->read(memory->context, value_7 + (98u), 2u) & 0xffffu);
        uint32_t value_18 = value_14 | 0u;
        uint32_t value_19 = ((value_17 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
        uint32_t value_20 = value_19 << 16u;
        uint32_t value_21 = ((value_20 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
        uint32_t value_23 = value_14 | 0u;
        const uint32_t arguments_21[4] = { value_18, value_23, value_21, returned_14.a3 };
        mhx_call_registers returned_21;
        const mhx_floating_registers floating_in_21 = {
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
        mhx_floating_return floating_out_21;
        environment->call(memory->context, 0x08927bc8u, 0x08936a5cu, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
        uint32_t value_24 = (memory->read(memory->context, value_7 + (100u), 2u) & 0xffffu);
        uint32_t value_25 = value_14 | 0u;
        uint32_t value_26 = ((value_24 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
        uint32_t value_27 = value_26 << 16u;
        uint32_t value_28 = ((value_27 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
        uint32_t value_30 = value_14 | 0u;
        const uint32_t arguments_28[4] = { value_25, value_30, value_28, returned_21.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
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
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x08927c20u, 0x08936a78u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        uint32_t value_31 = memory->read(memory->context, value_7 + 0x2cu, 4u);
        uint32_t value_32 = memory->read(memory->context, value_7 + 0x30u, 4u);
        memory->write(memory->context, value_7 + 0x120u, 4u, value_31);
        uint32_t value_34 = memory->read(memory->context, value_7 + 0x34u, 4u);
        memory->write(memory->context, value_7 + 0x124u, 4u, value_32);
        memory->write(memory->context, value_7 + 0x128u, 4u, value_34);
        uint32_t value_37 = 0u | 0xffu;
        memory->write(memory->context, value_7 + 0x6cu, 1u, value_9 & 0xffu);
        memory->write(memory->context, value_7 + 0x70u, 1u, value_37 & 0xffu);
        memory->write(memory->context, value_7 + 0x25u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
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
    uint32_t value_10 = 0u | 0x3u;
    memory->write(memory->context, value_7 + 0x24u, 1u, value_10 & 0xffu);
    uint32_t value_14 = value_7 + (240u);
    uint32_t value_16 = value_14 | 0u;
    const uint32_t arguments_14[4] = { value_16, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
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
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x089267d8u, 0x08936a40u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = (memory->read(memory->context, value_7 + (98u), 2u) & 0xffffu);
    uint32_t value_18 = value_14 | 0u;
    uint32_t value_19 = ((value_17 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_20 = value_19 << 16u;
    uint32_t value_21 = ((value_20 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_23 = value_14 | 0u;
    const uint32_t arguments_21[4] = { value_18, value_23, value_21, returned_14.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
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
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08927bc8u, 0x08936a5cu, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = (memory->read(memory->context, value_7 + (100u), 2u) & 0xffffu);
    uint32_t value_25 = value_14 | 0u;
    uint32_t value_26 = ((value_24 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_27 = value_26 << 16u;
    uint32_t value_28 = ((value_27 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_30 = value_14 | 0u;
    const uint32_t arguments_28[4] = { value_25, value_30, value_28, returned_21.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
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
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08927c20u, 0x08936a78u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = memory->read(memory->context, value_7 + 0x2cu, 4u);
    uint32_t value_32 = memory->read(memory->context, value_7 + 0x30u, 4u);
    memory->write(memory->context, value_7 + 0x120u, 4u, value_31);
    uint32_t value_34 = memory->read(memory->context, value_7 + 0x34u, 4u);
    memory->write(memory->context, value_7 + 0x124u, 4u, value_32);
    memory->write(memory->context, value_7 + 0x128u, 4u, value_34);
    uint32_t value_37 = 0u | 0xffu;
    memory->write(memory->context, value_7 + 0x6cu, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_7 + 0x70u, 1u, value_37 & 0xffu);
    memory->write(memory->context, value_7 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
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

uint32_t mhx_088e6da8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0x96u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    uint32_t value_10 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_10 & 0xffffu);
    uint32_t value_13 = 0u | 0xbu;
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_13 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, value_5, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08806918u, 0x088e6df0u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_20 = value_3 | 0u;
    const uint32_t arguments_18[4] = { value_20, returned_16.a1, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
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
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08806dd4u, 0x088e6df8u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
    uint32_t value_24 = value_3 | 0u;
    const uint32_t arguments_22[4] = { value_24, returned_18.a1, returned_18.a2, returned_18.a3 };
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
    environment->call(memory->context, 0x088e72e0u, 0x088e6e08u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    environment->call(memory->context, 0x08807100u, 0x088e6e10u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = memory->read(memory->context, value_3 + 0x44u, 4u);
    uint32_t value_28 = 0u;
    uint32_t value_29 = mhx_float32(value_27) < mhx_float32(value_28);
    int take_branch_30 = value_29 != 0u;
    uint32_t value_32 = 0u | 0xc000u;
    if (take_branch_30) {
        memory->write(memory->context, value_3 + 0x66u, 2u, value_32 & 0xffffu);
        memory->write(memory->context, value_3 + 0x14u, 4u, value_28);
        memory->write(memory->context, value_3 + 0xacu, 4u, 0u);
        memory->write(memory->context, value_3 + 0xa0u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_3 + 0xa2u, 2u, 0u & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_28;
        in->floating.fpr[13] = value_27;
        in->floating.fpr[14] = floating_out_24.fpr[14];
        in->floating.fpr[15] = floating_out_24.fpr[15];
        in->floating.fpr[16] = floating_out_24.fpr[16];
        in->floating.fpr[17] = floating_out_24.fpr[17];
        in->floating.fpr[18] = floating_out_24.fpr[18];
        in->floating.fpr[19] = floating_out_24.fpr[19];
        in->floating.condition = value_29;
        return returned_24.v0;
    }
    uint32_t value_33 = 0u | 0x4000u;
    memory->write(memory->context, value_3 + 0x66u, 2u, value_33 & 0xffffu);
    memory->write(memory->context, value_3 + 0x14u, 4u, value_28);
    memory->write(memory->context, value_3 + 0xacu, 4u, 0u);
    memory->write(memory->context, value_3 + 0xa0u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0xa2u, 2u, 0u & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[12] = value_28;
    in->floating.fpr[13] = value_27;
    in->floating.fpr[14] = floating_out_24.fpr[14];
    in->floating.fpr[15] = floating_out_24.fpr[15];
    in->floating.fpr[16] = floating_out_24.fpr[16];
    in->floating.fpr[17] = floating_out_24.fpr[17];
    in->floating.fpr[18] = floating_out_24.fpr[18];
    in->floating.fpr[19] = floating_out_24.fpr[19];
    in->floating.condition = value_29;
    return returned_24.v0;
}

uint32_t mhx_088751ac(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    int take_branch_6 = (value_4 ^ 0x80000000u) <= 0x80000000u;
    uint32_t value_8 = (value_4 ^ 0x80000000u) < 0x80000002u;
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return in->base.base.registers.v0;
    }
    int take_branch_8 = value_8 == 0u;
    uint32_t value_10 = 0u | 0x1u;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_12 = 0u | 0x6u;
    uint32_t value_13 = 0u | 0x1u;
    uint32_t value_15 = 0u | 0x10u;
    const uint32_t arguments_13[4] = { value_11, value_12, value_13, value_15 };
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
    environment->call(memory->context, 0x0880701cu, 0x088751e8u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_18 = 0u | 0x2u;
    const uint32_t arguments_16[4] = { value_16, value_18, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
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
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x08963d88u, 0x088751f4u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = memory->read(memory->context, returned_16.v0 + 0x30u, 4u);
    uint32_t value_20 = memory->read(memory->context, returned_16.v0 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_19);
    uint32_t value_22 = memory->read(memory->context, returned_16.v0 + 0x38u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, value_20);
    uint32_t value_24 = 0x3f2a0000u;
    memory->write(memory->context, sp + 0x18u, 4u, value_22);
    uint32_t value_26 = value_24 | 0xaaabu;
    uint32_t value_27 = 0u | 0xc000u;
    uint32_t value_28 = value_26;
    uint32_t value_30 = sp + (16u);
    const uint32_t arguments_28[4] = { value_30, value_27, value_26, returned_16.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
            floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
            floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
            value_28, value_20, floating_out_16.fpr[14], floating_out_16.fpr[15],
            floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_16.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08903a9cu, 0x08875224u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = 0x00010000u;
    uint32_t value_32 = value_3 | 0u;
    uint32_t value_34 = value_31 + (22u);
    const uint32_t arguments_32[4] = { value_32, value_34, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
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
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x08804544u, 0x08875234u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    memory->write(memory->context, value_3 + 0x25u, 1u, value_10 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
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

uint32_t mhx_088a9640(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = 0x00030000u;
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    uint32_t value_7 = value_3 + (95u);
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
    environment->call(memory->context, 0x08804544u, 0x088a965cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = 0u;
    uint32_t value_9 = memory->read(memory->context, value_4 + (196u), 4u);
    memory->write(memory->context, value_4 + 0xa0u, 4u, value_8);
    uint32_t value_12 = 0u | 0x10u;
    const uint32_t arguments_10[4] = { value_9, value_12, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
        {
            floating_out_5.fpr[0], floating_out_5.fpr[1], floating_out_5.fpr[2], floating_out_5.fpr[3],
            floating_out_5.fpr[4], floating_out_5.fpr[5], floating_out_5.fpr[6], floating_out_5.fpr[7],
            floating_out_5.fpr[8], floating_out_5.fpr[9], floating_out_5.fpr[10], floating_out_5.fpr[11],
            value_8, floating_out_5.fpr[13], floating_out_5.fpr[14], floating_out_5.fpr[15],
            floating_out_5.fpr[16], floating_out_5.fpr[17], floating_out_5.fpr[18], floating_out_5.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_5.condition,
    };
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x08963d88u, 0x088a9670u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = memory->read(memory->context, returned_10.v0 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_13);
    uint32_t value_15 = memory->read(memory->context, returned_10.v0 + 0x34u, 4u);
    uint32_t value_16 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x14u, 4u, value_15);
    uint32_t value_18 = sp + (16u);
    uint32_t value_19 = memory->read(memory->context, returned_10.v0 + 0x38u, 4u);
    uint32_t value_20 = 0u | 0xe2u;
    memory->write(memory->context, sp + 0x18u, 4u, value_19);
    const uint32_t arguments_20[4] = { value_20, value_18, value_16, returned_10.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            floating_out_10.fpr[0], floating_out_10.fpr[1], floating_out_10.fpr[2], floating_out_10.fpr[3],
            floating_out_10.fpr[4], floating_out_10.fpr[5], floating_out_10.fpr[6], floating_out_10.fpr[7],
            floating_out_10.fpr[8], floating_out_10.fpr[9], floating_out_10.fpr[10], floating_out_10.fpr[11],
            value_19, floating_out_10.fpr[13], floating_out_10.fpr[14], floating_out_10.fpr[15],
            floating_out_10.fpr[16], floating_out_10.fpr[17], floating_out_10.fpr[18], floating_out_10.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_10.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x0894d068u, 0x088a9698u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = returned_20.v0 | 0u;
    int take_branch_23 = value_23 == 0u;
    memory->write(memory->context, value_4 + 0x98u, 4u, returned_20.v0);
    if (take_branch_23) {
        uint32_t value_29 = value_4 | 0u;
        uint32_t value_30 = 0u | 0x7u;
        uint32_t value_31 = 0u | 0x1u;
        uint32_t value_33 = 0u | 0x10u;
        const uint32_t arguments_31[4] = { value_29, value_30, value_31, value_33 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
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
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x0880701cu, 0x088a96c4u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_34 = 0u | 0x8u;
        memory->write(memory->context, value_4 + 0x25u, 1u, value_34 & 0xffu);
        memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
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
    uint32_t value_26 = memory->read(memory->context, value_23 + (8u), 4u);
    memory->write(memory->context, value_4 + 0x95u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x9cu, 4u, value_26);
    uint32_t value_29 = value_4 | 0u;
    uint32_t value_30 = 0u | 0x7u;
    uint32_t value_31 = 0u | 0x1u;
    uint32_t value_33 = 0u | 0x10u;
    const uint32_t arguments_31[4] = { value_29, value_30, value_31, value_33 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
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
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0880701cu, 0x088a96c4u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = 0u | 0x8u;
    memory->write(memory->context, value_4 + 0x25u, 1u, value_34 & 0xffu);
    memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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

uint32_t mhx_08870e90(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_5 = 0x40a00000u;
    uint32_t value_6 = value_5;
    uint32_t value_7 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_8 = mhx_bits32(mhx_float32(value_4) + mhx_float32(value_6));
    uint32_t value_9 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_7);
    uint32_t value_11 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 0x14u, 4u, value_8);
    uint32_t value_14 = sp + (16u);
    memory->write(memory->context, sp + 0x18u, 4u, value_9);
    uint32_t value_16 = 0u | 0u;
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    uint32_t value_19 = value_14 | 0u;
    const uint32_t arguments_17[4] = { value_16, value_19, value_11, in->base.base.registers.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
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
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x08952de8u, 0x08870edcu, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = 0x3f190000u;
    uint32_t value_21 = value_20 | 0x999au;
    uint32_t value_22 = value_21;
    uint32_t value_23 = 0u | 0x5u;
    uint32_t value_25 = value_14 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, returned_17.a2, returned_17.a3 };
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
    environment->call(memory->context, 0x08952f40u, 0x08870ef4u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = value_14 | 0u;
    uint32_t value_27 = 0u | 0x3u;
    uint32_t value_29 = 0u | 0x3u;
    const uint32_t arguments_27[4] = { value_26, value_29, returned_23.a2, returned_23.a3 };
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
    environment->call(memory->context, 0x08946f10u, 0x08870f04u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = 0x00010000u;
    uint32_t value_31 = value_3 | 0u;
    uint32_t value_33 = value_30 + (32u);
    const uint32_t arguments_31[4] = { value_31, value_33, returned_27.a2, returned_27.a3 };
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
    environment->call(memory->context, 0x08804544u, 0x08870f14u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_27 & 0xffu);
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

uint32_t mhx_088531e0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x08806a34u, 0x088531f8u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    uint32_t value_7 = 0x3f000000u;
    uint32_t value_8 = value_7;
    uint32_t value_9 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_8);
    uint32_t value_11 = sp + (16u);
    memory->write(memory->context, sp + 0x14u, 4u, value_8);
    memory->write(memory->context, sp + 0x18u, 4u, value_8);
    const uint32_t arguments_12[4] = { value_9, value_11, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_12;
    const mhx_floating_registers floating_in_12 = {
        {
            floating_out_4.fpr[0], floating_out_4.fpr[1], floating_out_4.fpr[2], floating_out_4.fpr[3],
            floating_out_4.fpr[4], floating_out_4.fpr[5], floating_out_4.fpr[6], floating_out_4.fpr[7],
            floating_out_4.fpr[8], floating_out_4.fpr[9], floating_out_4.fpr[10], floating_out_4.fpr[11],
            value_8, floating_out_4.fpr[13], floating_out_4.fpr[14], floating_out_4.fpr[15],
            floating_out_4.fpr[16], floating_out_4.fpr[17], floating_out_4.fpr[18], floating_out_4.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_4.condition,
    };
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x08963ef0u, 0x08853218u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_15 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_15 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_15 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_15 & 0xffu);
    uint32_t value_20 = 0u | 0x33u;
    uint32_t value_21 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_20 & 0xffu);
    uint32_t value_23 = 0u;
    memory->write(memory->context, value_3 + 0x78u, 2u, value_21 & 0xffffu);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_23);
    uint32_t value_26 = 0x00020000u;
    memory->write(memory->context, value_3 + 0x1cu, 4u, value_23);
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_30 = value_26 + (27u);
    const uint32_t arguments_28[4] = { value_28, value_30, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
            floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
            floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
            value_23, floating_out_12.fpr[13], floating_out_12.fpr[14], floating_out_12.fpr[15],
            floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_12.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08804544u, 0x08853258u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    environment->call(memory->context, 0x088533b0u, 0x08853260u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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

uint32_t mhx_0885e720(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x0885e734u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x08804020u, 0x0885e73cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x088040d8u, 0x0885e744u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    environment->call(memory->context, 0x0880e1d0u, 0x0885e74cu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = ((memory->read(memory->context, value_5 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_12 & 0x2u;
    uint32_t value_14 = value_13 >> 1u;
    int take_branch_14 = (value_14 ^ 0x80000000u) > 0x80000000u;
    uint32_t value_16 = value_12 & 0x8u;
    if (take_branch_14) {
        uint32_t value_20 = 0u;
        uint32_t value_21 = ((memory->read(memory->context, value_5 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        memory->write(memory->context, value_5 + 0x44u, 4u, value_20);
        memory->write(memory->context, value_5 + 0x48u, 4u, value_20);
        uint32_t value_24 = 0u - 5u;
        memory->write(memory->context, value_5 + 0x54u, 4u, value_20);
        uint32_t value_26 = value_21 & value_24;
        uint32_t value_27 = 0u | 0x6u;
        memory->write(memory->context, value_5 + 0x14cu, 2u, value_26 & 0xffffu);
        uint32_t value_29 = 0u | 0x2u;
        memory->write(memory->context, value_5 + 0x25u, 1u, value_27 & 0xffu);
        memory->write(memory->context, value_5 + 0x24u, 1u, value_29 & 0xffu);
        memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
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
        in->floating.fpr[12] = value_20;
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
    uint32_t value_17 = value_16 >> 3u;
    int take_branch_17 = (value_17 ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_17) {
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
    uint32_t value_20 = 0u;
    uint32_t value_21 = ((memory->read(memory->context, value_5 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_5 + 0x44u, 4u, value_20);
    memory->write(memory->context, value_5 + 0x48u, 4u, value_20);
    uint32_t value_24 = 0u - 5u;
    memory->write(memory->context, value_5 + 0x54u, 4u, value_20);
    uint32_t value_26 = value_21 & value_24;
    uint32_t value_27 = 0u | 0x6u;
    memory->write(memory->context, value_5 + 0x14cu, 2u, value_26 & 0xffffu);
    uint32_t value_29 = 0u | 0x2u;
    memory->write(memory->context, value_5 + 0x25u, 1u, value_27 & 0xffu);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_29 & 0xffu);
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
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
    in->floating.fpr[12] = value_20;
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

uint32_t mhx_0888741c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[1]);
    uint32_t value_7 = value_3 + (44u);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x0894f5d0u, 0x0888744cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_14 = 0x41000000u;
    uint32_t value_15 = value_14;
    uint32_t value_16 = mhx_bits32(mhx_float32(value_13) + mhx_float32(value_15));
    uint32_t value_17 = value_7 | 0u;
    memory->write(memory->context, value_3 + 0x30u, 4u, value_16);
    const uint32_t arguments_17[4] = { value_17, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
        {
            floating_out_10.fpr[0], floating_out_10.fpr[1], floating_out_10.fpr[2], floating_out_10.fpr[3],
            floating_out_10.fpr[4], floating_out_10.fpr[5], floating_out_10.fpr[6], floating_out_10.fpr[7],
            floating_out_10.fpr[8], floating_out_10.fpr[9], floating_out_10.fpr[10], floating_out_10.fpr[11],
            value_16, floating_out_10.fpr[13], floating_out_10.fpr[14], floating_out_10.fpr[15],
            floating_out_10.fpr[16], floating_out_10.fpr[17], floating_out_10.fpr[18], floating_out_10.fpr[19],
            value_15, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_10.condition,
    };
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0894f5d0u, 0x08887468u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_21 = value_7 | 0u;
    uint32_t value_22 = mhx_bits32(mhx_float32(value_20) + mhx_float32(value_15));
    memory->write(memory->context, value_3 + 0x30u, 4u, value_22);
    const uint32_t arguments_22[4] = { value_21, returned_17.a1, returned_17.a2, returned_17.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
        {
            floating_out_17.fpr[0], floating_out_17.fpr[1], floating_out_17.fpr[2], floating_out_17.fpr[3],
            floating_out_17.fpr[4], floating_out_17.fpr[5], floating_out_17.fpr[6], floating_out_17.fpr[7],
            floating_out_17.fpr[8], floating_out_17.fpr[9], floating_out_17.fpr[10], floating_out_17.fpr[11],
            value_22, floating_out_17.fpr[13], floating_out_17.fpr[14], floating_out_17.fpr[15],
            floating_out_17.fpr[16], floating_out_17.fpr[17], floating_out_17.fpr[18], floating_out_17.fpr[19],
            value_15, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_17.condition,
    };
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x0894f5d0u, 0x0888747cu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    uint32_t value_25 = 0x00030000u;
    uint32_t value_26 = value_3 | 0u;
    uint32_t value_28 = value_25 + (7u);
    const uint32_t arguments_26[4] = { value_26, value_28, returned_22.a2, returned_22.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
            floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
            floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
            floating_out_22.fpr[12], floating_out_22.fpr[13], floating_out_22.fpr[14], floating_out_22.fpr[15],
            floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
            value_15, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_22.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08804544u, 0x0888748cu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_29 & 0xffu);
    uint32_t value_31 = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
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
    in->floating.fpr[20] = value_31;
    in->floating.condition = floating_out_26.condition;
    return returned_26.v0;
}

uint32_t mhx_08872d20(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_5 = value_3 + (44u);
    uint32_t value_6 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_7 = 0u | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
    uint32_t value_11 = value_5 | 0u;
    const uint32_t arguments_9[4] = { value_7, value_11, value_6, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08952de8u, 0x08872d4cu, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = 0x3f000000u;
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12;
    uint32_t value_15 = value_5 | 0u;
    uint32_t value_17 = 0u | 0x3u;
    const uint32_t arguments_15[4] = { value_15, value_17, value_12, returned_9.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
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
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08952f40u, 0x08872d64u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_18 = value_5 | 0u;
    uint32_t value_20 = 0u | 0x3u;
    const uint32_t arguments_18[4] = { value_18, value_20, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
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
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08946f10u, 0x08872d70u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    uint32_t value_21 = 0x00010000u;
    uint32_t value_22 = value_3 | 0u;
    uint32_t value_24 = value_21 + (32u);
    const uint32_t arguments_22[4] = { value_22, value_24, returned_18.a2, returned_18.a3 };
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
    environment->call(memory->context, 0x08804544u, 0x08872d80u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_13 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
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

uint32_t mhx_0887fec4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u - 3u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0u - 2u;
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    uint32_t value_9 = 0u | 0x2u;
    (void)value_9;
    const uint32_t arguments_7[4] = { in->base.base.registers.a0, value_4, value_5, value_6 };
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
    environment->call(memory->context, 0x0880cdf8u, 0x0887fee8u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = ((memory->read(memory->context, value_3 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_10 & 0x2u;
    int take_branch_11 = value_11 != 0u;
    uint32_t value_13 = value_10 & 0x8u;
    if (take_branch_11) {
        uint32_t value_16 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_16 & 0xffu);
        uint32_t value_19 = value_3 | 0u;
        const uint32_t arguments_17[4] = { value_19, value_11, returned_7.a2, returned_7.a3 };
        mhx_call_registers returned_17;
        const mhx_floating_registers floating_in_17 = {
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
        mhx_floating_return floating_out_17;
        environment->call(memory->context, 0x08804000u, 0x0887ff10u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
        uint32_t value_21 = value_3 | 0u;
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
        environment->call(memory->context, 0x088040d8u, 0x0887ff18u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        uint32_t value_22 = 0x41f00000u;
        uint32_t value_23 = value_3 | 0u;
        uint32_t value_25 = value_22;
        const uint32_t arguments_23[4] = { value_23, value_22, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
                floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
                floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
                value_25, floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
                floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_19.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, 0x088041e8u, 0x0887ff28u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        int take_branch_25 = returned_23.v0 == 0u;
        uint32_t value_27 = 0u | 0x3u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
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
    int take_branch_13 = value_13 == 0u;
    if (take_branch_13) {
        uint32_t value_19 = value_3 | 0u;
        const uint32_t arguments_17[4] = { value_19, value_11, returned_7.a2, returned_7.a3 };
        mhx_call_registers returned_17;
        const mhx_floating_registers floating_in_17 = {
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
        mhx_floating_return floating_out_17;
        environment->call(memory->context, 0x08804000u, 0x0887ff10u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
        uint32_t value_21 = value_3 | 0u;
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
        environment->call(memory->context, 0x088040d8u, 0x0887ff18u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        uint32_t value_22 = 0x41f00000u;
        uint32_t value_23 = value_3 | 0u;
        uint32_t value_25 = value_22;
        const uint32_t arguments_23[4] = { value_23, value_22, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
                floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
                floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
                value_25, floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
                floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_19.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, 0x088041e8u, 0x0887ff28u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        int take_branch_25 = returned_23.v0 == 0u;
        uint32_t value_27 = 0u | 0x3u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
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
    uint32_t value_16 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_16 & 0xffu);
    uint32_t value_19 = value_3 | 0u;
    const uint32_t arguments_17[4] = { value_19, value_11, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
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
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x08804000u, 0x0887ff10u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_21 = value_3 | 0u;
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
    environment->call(memory->context, 0x088040d8u, 0x0887ff18u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_22 = 0x41f00000u;
    uint32_t value_23 = value_3 | 0u;
    uint32_t value_25 = value_22;
    const uint32_t arguments_23[4] = { value_23, value_22, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
            floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
            floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
            value_25, floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
            floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_19.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x088041e8u, 0x0887ff28u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    int take_branch_25 = returned_23.v0 == 0u;
    uint32_t value_27 = 0u | 0x3u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_27 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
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

uint32_t mhx_088f2660(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    uint32_t value_6 = value_5 | 0u;
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x08805928u, 0x088f2684u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    environment->call(memory->context, 0x08952de8u, 0x088f2694u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    environment->call(memory->context, 0x08805928u, 0x088f26a4u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_18 = value_14 | 0u;
    uint32_t value_19 = 0x3f000000u;
    uint32_t value_20 = 0u | 0x3u;
    uint32_t value_21 = value_19;
    uint32_t value_23 = 0u | 0x3u;
    const uint32_t arguments_21[4] = { value_18, value_23, value_19, returned_15.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
        {
            floating_out_15.fpr[0], floating_out_15.fpr[1], floating_out_15.fpr[2], floating_out_15.fpr[3],
            floating_out_15.fpr[4], floating_out_15.fpr[5], floating_out_15.fpr[6], floating_out_15.fpr[7],
            floating_out_15.fpr[8], floating_out_15.fpr[9], floating_out_15.fpr[10], floating_out_15.fpr[11],
            value_21, floating_out_15.fpr[13], floating_out_15.fpr[14], floating_out_15.fpr[15],
            floating_out_15.fpr[16], floating_out_15.fpr[17], floating_out_15.fpr[18], floating_out_15.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_15.condition,
    };
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08952f40u, 0x088f26bcu, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_20 & 0xffu);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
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
    in->floating.condition = floating_out_21.condition;
    return returned_21.v0;
}

uint32_t mhx_08882a7c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    uint32_t value_6 = value_5 | 0u;
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x08805928u, 0x08882aa0u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    environment->call(memory->context, 0x08952de8u, 0x08882ab0u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    environment->call(memory->context, 0x08805928u, 0x08882ac0u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    environment->call(memory->context, 0x08952f40u, 0x08882ad4u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_23 & 0xffu);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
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

uint32_t mhx_088ba2f0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0xffu;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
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
    environment->call(memory->context, 0x08804000u, 0x088ba310u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_10 = value_3 | 0u;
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
    environment->call(memory->context, 0x088044dcu, 0x088ba318u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = floating_out_8.fpr[0];
    const uint32_t arguments_11[4] = { value_11, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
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
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x088041e8u, 0x088ba324u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    int take_branch_13 = returned_11.v0 == 0u;
    uint32_t value_15 = 0u | 0x3u;
    if (take_branch_13) {
        uint32_t value_17 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_18 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_17);
        uint32_t value_20 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_18);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_20);
        uint32_t value_24 = value_3 | 0u;
        const uint32_t arguments_22[4] = { value_24, returned_11.a1, returned_11.a2, returned_11.a3 };
        mhx_call_registers returned_22;
        const mhx_floating_registers floating_in_22 = {
            {
                floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
                floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
                floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
                value_20, value_18, floating_out_11.fpr[14], floating_out_11.fpr[15],
                floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_11.condition,
        };
        mhx_floating_return floating_out_22;
        environment->call(memory->context, 0x088073ccu, 0x088ba350u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_15 & 0xffu);
    uint32_t value_17 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_18 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_17);
    uint32_t value_20 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_18);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_20);
    uint32_t value_24 = value_3 | 0u;
    const uint32_t arguments_22[4] = { value_24, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            value_20, value_18, floating_out_11.fpr[14], floating_out_11.fpr[15],
            floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x088073ccu, 0x088ba350u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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

uint32_t mhx_088930f4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x088078bcu, 0x08893108u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = returned_3.v0 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    uint32_t value_8 = 0x00030000u;
    if (take_branch_6) {
        uint32_t value_12 = (memory->read(memory->context, value_5 + (219u), 1u) & 0xffu);
        int take_branch_12 = value_12 == 0u;
        uint32_t value_14 = 0u | 0x1u;
        if (take_branch_12) {
            uint32_t value_21 = value_5 | 0u;
            const uint32_t arguments_19[4] = { value_21, value_8, returned_3.a2, returned_3.a3 };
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
            environment->call(memory->context, 0x08893224u, 0x08893148u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
            uint32_t value_23 = value_5 | 0u;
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
            environment->call(memory->context, 0x08807100u, 0x08893150u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
            in->floating.condition = floating_out_21.condition;
            return returned_21.v0;
        }
        uint32_t value_15 = 0u;
        uint32_t value_16 = 0u | 0x2u;
        memory->write(memory->context, value_5 + 0x25u, 1u, value_14 & 0xffu);
        memory->write(memory->context, value_5 + 0x26u, 1u, value_16 & 0xffu);
        memory->write(memory->context, value_5 + 0x10u, 4u, value_15);
        uint32_t value_21 = value_5 | 0u;
        const uint32_t arguments_19[4] = { value_21, value_16, returned_3.a2, returned_3.a3 };
        mhx_call_registers returned_19;
        const mhx_floating_registers floating_in_19 = {
            {
                floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
                floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
                floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
                value_15, floating_out_3.fpr[13], floating_out_3.fpr[14], floating_out_3.fpr[15],
                floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_3.condition,
        };
        mhx_floating_return floating_out_19;
        environment->call(memory->context, 0x08893224u, 0x08893148u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        uint32_t value_23 = value_5 | 0u;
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
        environment->call(memory->context, 0x08807100u, 0x08893150u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        in->floating.condition = floating_out_21.condition;
        return returned_21.v0;
    }
    uint32_t value_9 = value_5 | 0u;
    uint32_t value_11 = value_8 + (58u);
    const uint32_t arguments_9[4] = { value_9, value_11, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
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
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08804544u, 0x08893120u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = (memory->read(memory->context, value_5 + (219u), 1u) & 0xffu);
    int take_branch_12 = value_12 == 0u;
    uint32_t value_14 = 0u | 0x1u;
    if (take_branch_12) {
        uint32_t value_21 = value_5 | 0u;
        const uint32_t arguments_19[4] = { value_21, returned_9.a1, returned_9.a2, returned_9.a3 };
        mhx_call_registers returned_19;
        const mhx_floating_registers floating_in_19 = {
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
        mhx_floating_return floating_out_19;
        environment->call(memory->context, 0x08893224u, 0x08893148u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        uint32_t value_23 = value_5 | 0u;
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
        environment->call(memory->context, 0x08807100u, 0x08893150u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
        in->floating.condition = floating_out_21.condition;
        return returned_21.v0;
    }
    uint32_t value_15 = 0u;
    uint32_t value_16 = 0u | 0x2u;
    memory->write(memory->context, value_5 + 0x25u, 1u, value_14 & 0xffu);
    memory->write(memory->context, value_5 + 0x26u, 1u, value_16 & 0xffu);
    memory->write(memory->context, value_5 + 0x10u, 4u, value_15);
    uint32_t value_21 = value_5 | 0u;
    const uint32_t arguments_19[4] = { value_21, value_16, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
        {
            floating_out_9.fpr[0], floating_out_9.fpr[1], floating_out_9.fpr[2], floating_out_9.fpr[3],
            floating_out_9.fpr[4], floating_out_9.fpr[5], floating_out_9.fpr[6], floating_out_9.fpr[7],
            floating_out_9.fpr[8], floating_out_9.fpr[9], floating_out_9.fpr[10], floating_out_9.fpr[11],
            value_15, floating_out_9.fpr[13], floating_out_9.fpr[14], floating_out_9.fpr[15],
            floating_out_9.fpr[16], floating_out_9.fpr[17], floating_out_9.fpr[18], floating_out_9.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_9.condition,
    };
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08893224u, 0x08893148u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_23 = value_5 | 0u;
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
    environment->call(memory->context, 0x08807100u, 0x08893150u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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
    in->floating.condition = floating_out_21.condition;
    return returned_21.v0;
}

uint32_t mhx_0886b86c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x0886b880u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x088040d8u, 0x0886b888u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x08804040u, 0x0886b890u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = 0x41200000u;
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_13 = value_10;
    const uint32_t arguments_11[4] = { value_11, value_10, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_13, floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
            floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x088041e8u, 0x0886b8a0u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    int take_branch_13 = returned_11.v0 == 0u;
    uint32_t value_15 = 0u | 0x3u;
    if (take_branch_13) {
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_15 & 0xffu);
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

uint32_t mhx_08872cd8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x088730f8u, 0x08872cecu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x08807100u, 0x08872cf4u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x088044dcu, 0x08872cfcu, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = value_5 | 0u;
    uint32_t value_12 = floating_out_7.fpr[0];
    const uint32_t arguments_10[4] = { value_10, returned_7.a1, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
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
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x088041e8u, 0x08872d08u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = returned_10.v0 < 0x00000001u;
    memory->write(memory->context, value_5 + 0x6cu, 1u, value_13 & 0xffu);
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

uint32_t mhx_08872f6c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08873388u, 0x08872f80u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x08807100u, 0x08872f88u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x088044dcu, 0x08872f90u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = value_5 | 0u;
    uint32_t value_12 = floating_out_7.fpr[0];
    const uint32_t arguments_10[4] = { value_10, returned_7.a1, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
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
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x088041e8u, 0x08872f9cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = returned_10.v0 < 0x00000001u;
    memory->write(memory->context, value_5 + 0x6cu, 1u, value_13 & 0xffu);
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

uint32_t mhx_088d51c4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = value_4 | 0x1u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_5 & 0xffffu);
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = memory->read(memory->context, value_3 + 0x34u, 4u);
    uint32_t value_9 = 0x40a00000u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    uint32_t value_12 = 0u;
    uint32_t value_13 = value_9;
    uint32_t value_14 = value_7 | 0x4u;
    uint32_t value_15 = value_8 ^ 0x80000000u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_14 & 0xffffu);
    uint32_t value_17 = value_12;
    uint32_t value_18 = value_3 + (332u);
    uint32_t value_19 = value_12;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    uint32_t value_21 = value_13;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_25 = value_3 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_18, value_9, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_21, value_17, value_19, value_15,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_12, in->floating.fpr[21], value_13, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0880da5cu, 0x088d5228u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = memory->read(memory->context, value_3 + 0x34u, 4u);
    uint32_t value_28 = value_26 | 0x1u;
    uint32_t value_29 = value_13;
    uint32_t value_30 = value_12;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_28 & 0xffffu);
    uint32_t value_32 = value_12;
    uint32_t value_33 = value_3 + (708u);
    uint32_t value_34 = value_27 ^ 0x80000000u;
    uint32_t value_36 = value_3 | 0u;
    const uint32_t arguments_34[4] = { value_36, value_33, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_29, value_30, value_32, value_34,
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            value_12, in->floating.fpr[21], value_13, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x0880dbc0u, 0x088d5254u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_37 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_37 & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    uint32_t value_41 = value_3 + (240u);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_37 & 0xffu);
    uint32_t value_44 = value_41 | 0u;
    const uint32_t arguments_42[4] = { value_44, returned_34.a1, returned_34.a2, returned_34.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
        {
            floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
            floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
            floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
            floating_out_34.fpr[12], floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
            floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
            value_12, in->floating.fpr[21], value_13, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_34.condition,
    };
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x089267d8u, 0x088d5274u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    uint32_t value_45 = value_3 | 0u;
    uint32_t value_46 = 0u | 0x8eu;
    uint32_t value_48 = value_41 | 0u;
    const uint32_t arguments_46[4] = { value_45, value_46, value_48, returned_42.a3 };
    mhx_call_registers returned_46;
    const mhx_floating_registers floating_in_46 = {
        {
            floating_out_42.fpr[0], floating_out_42.fpr[1], floating_out_42.fpr[2], floating_out_42.fpr[3],
            floating_out_42.fpr[4], floating_out_42.fpr[5], floating_out_42.fpr[6], floating_out_42.fpr[7],
            floating_out_42.fpr[8], floating_out_42.fpr[9], floating_out_42.fpr[10], floating_out_42.fpr[11],
            floating_out_42.fpr[12], floating_out_42.fpr[13], floating_out_42.fpr[14], floating_out_42.fpr[15],
            floating_out_42.fpr[16], floating_out_42.fpr[17], floating_out_42.fpr[18], floating_out_42.fpr[19],
            value_12, in->floating.fpr[21], value_13, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_42.condition,
    };
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08807928u, 0x088d5284u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_49 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_50 = value_3 + (56u);
    uint32_t value_51 = value_3 | 0u;
    uint32_t value_52 = 0u | 0x5u;
    uint32_t value_54 = 0u | 0u;
    (void)value_54;
    const uint32_t arguments_52[4] = { value_51, value_52, value_50, value_49 };
    mhx_call_registers returned_52;
    const mhx_floating_registers floating_in_52 = {
        {
            floating_out_46.fpr[0], floating_out_46.fpr[1], floating_out_46.fpr[2], floating_out_46.fpr[3],
            floating_out_46.fpr[4], floating_out_46.fpr[5], floating_out_46.fpr[6], floating_out_46.fpr[7],
            floating_out_46.fpr[8], floating_out_46.fpr[9], floating_out_46.fpr[10], floating_out_46.fpr[11],
            floating_out_46.fpr[12], floating_out_46.fpr[13], floating_out_46.fpr[14], floating_out_46.fpr[15],
            floating_out_46.fpr[16], floating_out_46.fpr[17], floating_out_46.fpr[18], floating_out_46.fpr[19],
            value_12, in->floating.fpr[21], value_13, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_46.condition,
    };
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0894e6a0u, 0x088d529cu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
    uint32_t value_55 = returned_52.v0 | 0u;
    int take_branch_55 = value_55 == 0u;
    memory->write(memory->context, value_3 + 0x78u, 4u, returned_52.v0);
    if (take_branch_55) {
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_37 & 0xffu);
        uint32_t value_61 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
        int take_branch_61 = value_61 != 0u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_37 & 0xffu);
        if (take_branch_61) {
            memory->write(memory->context, value_3 + 0x25u, 1u, value_37 & 0xffu);
            uint32_t value_67 = memory->read(memory->context, sp + 0x20u, 4u);
            uint32_t value_68 = memory->read(memory->context, sp + 0x24u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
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
            in->floating.fpr[20] = value_67;
            in->floating.fpr[22] = value_68;
            in->floating.condition = floating_out_52.condition;
            return returned_52.v0;
        }
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_67 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_68 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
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
        in->floating.fpr[20] = value_67;
        in->floating.fpr[22] = value_68;
        in->floating.condition = floating_out_52.condition;
        return returned_52.v0;
    }
    uint32_t value_58 = memory->read(memory->context, value_55 + (8u), 4u);
    memory->write(memory->context, value_3 + 0x7cu, 4u, value_58);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_37 & 0xffu);
    uint32_t value_61 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    int take_branch_61 = value_61 != 0u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_37 & 0xffu);
    if (take_branch_61) {
        memory->write(memory->context, value_3 + 0x25u, 1u, value_37 & 0xffu);
        uint32_t value_67 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_68 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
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
        in->floating.fpr[20] = value_67;
        in->floating.fpr[22] = value_68;
        in->floating.condition = floating_out_52.condition;
        return returned_52.v0;
    }
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_67 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_68 = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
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
    in->floating.fpr[20] = value_67;
    in->floating.fpr[22] = value_68;
    in->floating.condition = floating_out_52.condition;
    return returned_52.v0;
}

uint32_t mhx_088efe58(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = value_4 | 0x1u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_5 & 0xffffu);
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = memory->read(memory->context, value_3 + 0x34u, 4u);
    uint32_t value_9 = 0x40a00000u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    uint32_t value_12 = 0u;
    uint32_t value_13 = value_9;
    uint32_t value_14 = value_7 | 0x4u;
    uint32_t value_15 = value_8 ^ 0x80000000u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_14 & 0xffffu);
    uint32_t value_17 = value_12;
    uint32_t value_18 = value_3 + (332u);
    uint32_t value_19 = value_12;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    uint32_t value_21 = value_13;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_25 = value_3 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_18, value_9, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_21, value_17, value_19, value_15,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_12, in->floating.fpr[21], value_13, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0880da5cu, 0x088efebcu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = memory->read(memory->context, value_3 + 0x34u, 4u);
    uint32_t value_28 = value_26 | 0x1u;
    uint32_t value_29 = value_13;
    uint32_t value_30 = value_12;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_28 & 0xffffu);
    uint32_t value_32 = value_12;
    uint32_t value_33 = value_3 + (708u);
    uint32_t value_34 = value_27 ^ 0x80000000u;
    uint32_t value_36 = value_3 | 0u;
    const uint32_t arguments_34[4] = { value_36, value_33, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_29, value_30, value_32, value_34,
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            value_12, in->floating.fpr[21], value_13, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x0880dbc0u, 0x088efee8u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_37 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_37 & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    uint32_t value_41 = value_3 + (240u);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_37 & 0xffu);
    uint32_t value_44 = value_41 | 0u;
    const uint32_t arguments_42[4] = { value_44, returned_34.a1, returned_34.a2, returned_34.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
        {
            floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
            floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
            floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
            floating_out_34.fpr[12], floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
            floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
            value_12, in->floating.fpr[21], value_13, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_34.condition,
    };
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x089267d8u, 0x088eff08u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    uint32_t value_45 = value_3 | 0u;
    uint32_t value_46 = 0u | 0x97u;
    uint32_t value_48 = value_41 | 0u;
    const uint32_t arguments_46[4] = { value_45, value_46, value_48, returned_42.a3 };
    mhx_call_registers returned_46;
    const mhx_floating_registers floating_in_46 = {
        {
            floating_out_42.fpr[0], floating_out_42.fpr[1], floating_out_42.fpr[2], floating_out_42.fpr[3],
            floating_out_42.fpr[4], floating_out_42.fpr[5], floating_out_42.fpr[6], floating_out_42.fpr[7],
            floating_out_42.fpr[8], floating_out_42.fpr[9], floating_out_42.fpr[10], floating_out_42.fpr[11],
            floating_out_42.fpr[12], floating_out_42.fpr[13], floating_out_42.fpr[14], floating_out_42.fpr[15],
            floating_out_42.fpr[16], floating_out_42.fpr[17], floating_out_42.fpr[18], floating_out_42.fpr[19],
            value_12, in->floating.fpr[21], value_13, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_42.condition,
    };
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08807928u, 0x088eff18u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_49 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_50 = value_3 + (56u);
    uint32_t value_51 = value_3 | 0u;
    uint32_t value_52 = 0u | 0x18u;
    uint32_t value_54 = 0u | 0u;
    (void)value_54;
    const uint32_t arguments_52[4] = { value_51, value_52, value_50, value_49 };
    mhx_call_registers returned_52;
    const mhx_floating_registers floating_in_52 = {
        {
            floating_out_46.fpr[0], floating_out_46.fpr[1], floating_out_46.fpr[2], floating_out_46.fpr[3],
            floating_out_46.fpr[4], floating_out_46.fpr[5], floating_out_46.fpr[6], floating_out_46.fpr[7],
            floating_out_46.fpr[8], floating_out_46.fpr[9], floating_out_46.fpr[10], floating_out_46.fpr[11],
            floating_out_46.fpr[12], floating_out_46.fpr[13], floating_out_46.fpr[14], floating_out_46.fpr[15],
            floating_out_46.fpr[16], floating_out_46.fpr[17], floating_out_46.fpr[18], floating_out_46.fpr[19],
            value_12, in->floating.fpr[21], value_13, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_46.condition,
    };
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0894e6a0u, 0x088eff30u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
    uint32_t value_55 = returned_52.v0 | 0u;
    int take_branch_55 = value_55 == 0u;
    memory->write(memory->context, value_3 + 0x78u, 4u, returned_52.v0);
    if (take_branch_55) {
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_37 & 0xffu);
        uint32_t value_61 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
        int take_branch_61 = value_61 != 0u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_37 & 0xffu);
        if (take_branch_61) {
            memory->write(memory->context, value_3 + 0x25u, 1u, value_37 & 0xffu);
            uint32_t value_67 = memory->read(memory->context, sp + 0x20u, 4u);
            uint32_t value_68 = memory->read(memory->context, sp + 0x24u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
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
            in->floating.fpr[20] = value_67;
            in->floating.fpr[22] = value_68;
            in->floating.condition = floating_out_52.condition;
            return returned_52.v0;
        }
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_67 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_68 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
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
        in->floating.fpr[20] = value_67;
        in->floating.fpr[22] = value_68;
        in->floating.condition = floating_out_52.condition;
        return returned_52.v0;
    }
    uint32_t value_58 = memory->read(memory->context, value_55 + (8u), 4u);
    memory->write(memory->context, value_3 + 0x7cu, 4u, value_58);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_37 & 0xffu);
    uint32_t value_61 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    int take_branch_61 = value_61 != 0u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_37 & 0xffu);
    if (take_branch_61) {
        memory->write(memory->context, value_3 + 0x25u, 1u, value_37 & 0xffu);
        uint32_t value_67 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_68 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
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
        in->floating.fpr[20] = value_67;
        in->floating.fpr[22] = value_68;
        in->floating.condition = floating_out_52.condition;
        return returned_52.v0;
    }
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_67 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_68 = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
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
    in->floating.fpr[20] = value_67;
    in->floating.fpr[22] = value_68;
    in->floating.condition = floating_out_52.condition;
    return returned_52.v0;
}

uint32_t mhx_08896ef4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = value_4 | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u | 0x83u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_8 & 0xffu);
    uint32_t value_11 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_13 = 0u | 0x1u;
    uint32_t value_14 = 0u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_13 & 0xffu);
    uint32_t value_16 = value_11 | 0x1u;
    uint32_t value_17 = 0x40800000u;
    uint32_t value_18 = value_14;
    uint32_t value_19 = value_14;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_16 & 0xffffu);
    uint32_t value_21 = value_3 + (332u);
    uint32_t value_22 = value_17;
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_25 = value_3 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_21, value_17, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, value_14, value_18, value_19,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0880da5cu, 0x08896f58u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = 0u - 2u;
    uint32_t value_28 = value_26 & value_27;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_28 & 0xffffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_13 & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_13 & 0xffu);
    uint32_t value_35 = value_3 | 0u;
    const uint32_t arguments_33[4] = { value_35, value_27, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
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
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x08806918u, 0x08896f80u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    environment->call(memory->context, 0x08806dd4u, 0x08896f88u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = value_3 | 0u;
    uint32_t value_39 = 0u | 0u;
    uint32_t value_40 = 0u | 0x1u;
    uint32_t value_42 = 0u | 0x10u;
    const uint32_t arguments_40[4] = { value_38, value_39, value_40, value_42 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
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
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0880701cu, 0x08896f9cu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_44 = value_3 | 0u;
    const uint32_t arguments_42[4] = { value_44, returned_40.a1, returned_40.a2, returned_40.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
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
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x08807100u, 0x08896fa4u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    uint32_t value_45 = 0xbe190000u;
    uint32_t value_46 = value_45 | 0x999au;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_13 & 0xffu);
    uint32_t value_48 = value_46;
    uint32_t value_49 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_50 = 0u | 0x4000u;
    int take_branch_50 = value_49 != value_50;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_48);
    if (take_branch_50) {
        uint32_t value_57 = 0xbf800000u;
        uint32_t value_58 = value_57;
        memory->write(memory->context, value_3 + 0x44u, 4u, value_58);
        uint32_t value_60 = 0x40000000u;
        uint32_t value_61 = value_60;
        memory->write(memory->context, value_3 + 0x62u, 2u, value_49 & 0xffffu);
        memory->write(memory->context, value_3 + 0x48u, 4u, value_61);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_13 & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
        in->floating.fpr[12] = value_61;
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
    uint32_t value_53 = 0x3f800000u;
    uint32_t value_54 = value_53;
    memory->write(memory->context, value_3 + 0x44u, 4u, value_54);
    uint32_t value_60 = 0x40000000u;
    uint32_t value_61 = value_60;
    memory->write(memory->context, value_3 + 0x62u, 2u, value_49 & 0xffffu);
    memory->write(memory->context, value_3 + 0x48u, 4u, value_61);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_13 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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
    in->floating.fpr[12] = value_61;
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

uint32_t mhx_08933230(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (106u), 1u) & 0xffu);
    uint32_t value_5 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_6 = 0x41200000u;
    uint32_t value_7 = value_3 + (44u);
    uint32_t value_8 = value_6;
    uint32_t value_9 = value_5 | 0x1u;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    int take_branch_11 = value_4 != 0u;
    uint32_t value_13 = value_3 + (804u);
    if (take_branch_11) {
        uint32_t value_38 = value_8;
        uint32_t value_39 = value_7 | 0u;
        memory->write(memory->context, value_3 + 0x324u, 2u, value_9 & 0xffffu);
        uint32_t value_41 = value_38;
        uint32_t value_42 = value_3 | 0u;
        uint32_t value_44 = value_13 | 0u;
        const uint32_t arguments_42[4] = { value_42, value_44, value_39, value_6 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_8, value_41, value_38, in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x0880b30cu, 0x089332e0u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        uint32_t value_45 = value_3 | 0u;
        uint32_t value_46 = value_13 | 0u;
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
        environment->call(memory->context, 0x0880b414u, 0x089332fcu, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
        uint32_t value_52 = 0u | 0x8000u;
        uint32_t value_53 = value_3 | 0u;
        uint32_t value_54 = value_13 | 0u;
        uint32_t value_55 = value_52 | 0u;
        uint32_t value_56 = value_52 | 0u;
        (void)value_56;
        uint32_t value_58 = value_52 | 0u;
        (void)value_58;
        const uint32_t arguments_56[4] = { value_53, value_54, value_52, value_55 };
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
        environment->call(memory->context, 0x0880b43cu, 0x08933318u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
        uint32_t value_60 = value_3 | 0u;
        const uint32_t arguments_58[4] = { value_60, returned_56.a1, returned_56.a2, returned_56.a3 };
        mhx_call_registers returned_58;
        const mhx_floating_registers floating_in_58 = {
            {
                floating_out_56.fpr[0], floating_out_56.fpr[1], floating_out_56.fpr[2], floating_out_56.fpr[3],
                floating_out_56.fpr[4], floating_out_56.fpr[5], floating_out_56.fpr[6], floating_out_56.fpr[7],
                floating_out_56.fpr[8], floating_out_56.fpr[9], floating_out_56.fpr[10], floating_out_56.fpr[11],
                floating_out_56.fpr[12], floating_out_56.fpr[13], floating_out_56.fpr[14], floating_out_56.fpr[15],
                floating_out_56.fpr[16], floating_out_56.fpr[17], floating_out_56.fpr[18], floating_out_56.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_56.condition,
        };
        mhx_floating_return floating_out_58;
        environment->call(memory->context, 0x08806918u, 0x08933320u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
        uint32_t value_61 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_61 & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_61 & 0xffu);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        in->floating.fpr[0] = floating_out_58.fpr[0];
        in->floating.fpr[1] = floating_out_58.fpr[1];
        in->floating.fpr[2] = floating_out_58.fpr[2];
        in->floating.fpr[3] = floating_out_58.fpr[3];
        in->floating.fpr[4] = floating_out_58.fpr[4];
        in->floating.fpr[5] = floating_out_58.fpr[5];
        in->floating.fpr[6] = floating_out_58.fpr[6];
        in->floating.fpr[7] = floating_out_58.fpr[7];
        in->floating.fpr[8] = floating_out_58.fpr[8];
        in->floating.fpr[9] = floating_out_58.fpr[9];
        in->floating.fpr[10] = floating_out_58.fpr[10];
        in->floating.fpr[11] = floating_out_58.fpr[11];
        in->floating.fpr[12] = floating_out_58.fpr[12];
        in->floating.fpr[13] = floating_out_58.fpr[13];
        in->floating.fpr[14] = floating_out_58.fpr[14];
        in->floating.fpr[15] = floating_out_58.fpr[15];
        in->floating.fpr[16] = floating_out_58.fpr[16];
        in->floating.fpr[17] = floating_out_58.fpr[17];
        in->floating.fpr[18] = floating_out_58.fpr[18];
        in->floating.fpr[19] = floating_out_58.fpr[19];
        in->floating.condition = floating_out_58.condition;
        return returned_58.v0;
    }
    uint32_t value_14 = memory->read(memory->context, value_7 + 0x4u, 4u);
    uint32_t value_15 = value_8;
    uint32_t value_16 = memory->read(memory->context, value_7 + 0x0u, 4u);
    uint32_t value_17 = value_14;
    uint32_t value_18 = memory->read(memory->context, value_7 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, value_17);
    uint32_t value_20 = value_16;
    uint32_t value_21 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_22 = value_18;
    uint32_t value_23 = 0x40a00000u;
    uint32_t value_24 = value_15;
    uint32_t value_25 = value_23;
    memory->write(memory->context, sp + 0x20u, 4u, value_20);
    uint32_t value_27 = mhx_bits32(mhx_float32(value_21) - mhx_float32(value_25));
    memory->write(memory->context, sp + 0x28u, 4u, value_22);
    memory->write(memory->context, value_3 + 0x324u, 2u, value_9 & 0xffffu);
    uint32_t value_30 = sp + (32u);
    uint32_t value_31 = value_3 | 0u;
    uint32_t value_32 = value_15;
    memory->write(memory->context, sp + 0x24u, 4u, value_27);
    uint32_t value_35 = value_13 | 0u;
    const uint32_t arguments_33[4] = { value_31, value_35, value_30, value_23 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_32, value_24, value_15, value_16,
            value_18, value_27, in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0880b30cu, 0x089332bcu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_37 = 0u | 0x8000u;
    uint32_t value_53 = value_3 | 0u;
    uint32_t value_54 = value_13 | 0u;
    uint32_t value_55 = value_37 | 0u;
    uint32_t value_56 = value_37 | 0u;
    (void)value_56;
    uint32_t value_58 = value_37 | 0u;
    (void)value_58;
    const uint32_t arguments_56[4] = { value_53, value_54, value_37, value_55 };
    mhx_call_registers returned_56;
    const mhx_floating_registers floating_in_56 = {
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
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x0880b43cu, 0x08933318u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
    uint32_t value_60 = value_3 | 0u;
    const uint32_t arguments_58[4] = { value_60, returned_56.a1, returned_56.a2, returned_56.a3 };
    mhx_call_registers returned_58;
    const mhx_floating_registers floating_in_58 = {
        {
            floating_out_56.fpr[0], floating_out_56.fpr[1], floating_out_56.fpr[2], floating_out_56.fpr[3],
            floating_out_56.fpr[4], floating_out_56.fpr[5], floating_out_56.fpr[6], floating_out_56.fpr[7],
            floating_out_56.fpr[8], floating_out_56.fpr[9], floating_out_56.fpr[10], floating_out_56.fpr[11],
            floating_out_56.fpr[12], floating_out_56.fpr[13], floating_out_56.fpr[14], floating_out_56.fpr[15],
            floating_out_56.fpr[16], floating_out_56.fpr[17], floating_out_56.fpr[18], floating_out_56.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_56.condition,
    };
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x08806918u, 0x08933320u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    uint32_t value_61 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_61 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_61 & 0xffu);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    in->floating.fpr[0] = floating_out_58.fpr[0];
    in->floating.fpr[1] = floating_out_58.fpr[1];
    in->floating.fpr[2] = floating_out_58.fpr[2];
    in->floating.fpr[3] = floating_out_58.fpr[3];
    in->floating.fpr[4] = floating_out_58.fpr[4];
    in->floating.fpr[5] = floating_out_58.fpr[5];
    in->floating.fpr[6] = floating_out_58.fpr[6];
    in->floating.fpr[7] = floating_out_58.fpr[7];
    in->floating.fpr[8] = floating_out_58.fpr[8];
    in->floating.fpr[9] = floating_out_58.fpr[9];
    in->floating.fpr[10] = floating_out_58.fpr[10];
    in->floating.fpr[11] = floating_out_58.fpr[11];
    in->floating.fpr[12] = floating_out_58.fpr[12];
    in->floating.fpr[13] = floating_out_58.fpr[13];
    in->floating.fpr[14] = floating_out_58.fpr[14];
    in->floating.fpr[15] = floating_out_58.fpr[15];
    in->floating.fpr[16] = floating_out_58.fpr[16];
    in->floating.fpr[17] = floating_out_58.fpr[17];
    in->floating.fpr[18] = floating_out_58.fpr[18];
    in->floating.fpr[19] = floating_out_58.fpr[19];
    in->floating.condition = floating_out_58.condition;
    return returned_58.v0;
}

uint32_t mhx_088ba700(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0x8au;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_9 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[2]);
    uint32_t value_12 = value_3 + (240u);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_9 & 0xffu);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
    uint32_t value_16 = value_12 | 0u;
    const uint32_t arguments_14[4] = { value_16, value_5, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x089267d8u, 0x088ba740u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = 0x40800000u;
    uint32_t value_18 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_19 = value_17;
    uint32_t value_21 = value_3 + (68u);
    const uint32_t arguments_19[4] = { value_18, value_21, value_17, returned_14.a3 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
        {
            floating_out_14.fpr[0], floating_out_14.fpr[1], floating_out_14.fpr[2], floating_out_14.fpr[3],
            floating_out_14.fpr[4], floating_out_14.fpr[5], floating_out_14.fpr[6], floating_out_14.fpr[7],
            floating_out_14.fpr[8], floating_out_14.fpr[9], floating_out_14.fpr[10], floating_out_14.fpr[11],
            value_19, floating_out_14.fpr[13], floating_out_14.fpr[14], floating_out_14.fpr[15],
            floating_out_14.fpr[16], floating_out_14.fpr[17], floating_out_14.fpr[18], floating_out_14.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_14.condition,
    };
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08926514u, 0x088ba754u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_22 = value_3 | 0u;
    uint32_t value_23 = 0u | 0x49u;
    uint32_t value_25 = value_12 | 0u;
    const uint32_t arguments_23[4] = { value_22, value_23, value_25, returned_19.a3 };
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
    environment->call(memory->context, 0x08807928u, 0x088ba764u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = memory->read(memory->context, value_3 + (204u), 4u);
    int take_branch_26 = value_26 == 0u;
    uint32_t value_28 = 0x00020000u;
    if (take_branch_26) {
        uint32_t value_48 = value_3 | 0u;
        uint32_t value_50 = value_28 + (6u);
        const uint32_t arguments_48[4] = { value_48, value_50, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_48;
        const mhx_floating_registers floating_in_48 = {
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
        mhx_floating_return floating_out_48;
        environment->call(memory->context, 0x08804544u, 0x088ba7c8u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
        uint32_t value_52 = value_3 | 0u;
        const uint32_t arguments_50[4] = { value_52, returned_48.a1, returned_48.a2, returned_48.a3 };
        mhx_call_registers returned_50;
        const mhx_floating_registers floating_in_50 = {
            {
                floating_out_48.fpr[0], floating_out_48.fpr[1], floating_out_48.fpr[2], floating_out_48.fpr[3],
                floating_out_48.fpr[4], floating_out_48.fpr[5], floating_out_48.fpr[6], floating_out_48.fpr[7],
                floating_out_48.fpr[8], floating_out_48.fpr[9], floating_out_48.fpr[10], floating_out_48.fpr[11],
                floating_out_48.fpr[12], floating_out_48.fpr[13], floating_out_48.fpr[14], floating_out_48.fpr[15],
                floating_out_48.fpr[16], floating_out_48.fpr[17], floating_out_48.fpr[18], floating_out_48.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_48.condition,
        };
        mhx_floating_return floating_out_50;
        environment->call(memory->context, 0x088ba7f8u, 0x088ba7d0u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_9 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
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
    uint32_t value_29 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_30 = value_29 + (16384u);
    memory->write(memory->context, value_3 + 0x66u, 2u, value_30 & 0xffffu);
    uint32_t value_32 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_33 = value_32;
    uint32_t value_34 = mhx_bits32((float)mhx_signed_word(value_33));
    uint32_t value_35 = 0x40490000u;
    uint32_t value_36 = value_35 | 0xfdbu;
    uint32_t value_37 = value_36;
    uint32_t value_38 = 0x38000000u;
    uint32_t value_39 = mhx_bits32(mhx_float32(value_34) * mhx_float32(value_37));
    uint32_t value_40 = value_38;
    uint32_t value_41 = 0x43340000u;
    uint32_t value_42 = value_41;
    uint32_t value_43 = mhx_bits32(mhx_float32(value_39) * mhx_float32(value_40));
    uint32_t value_44 = mhx_bits32(mhx_float32(value_43) * mhx_float32(value_42));
    uint32_t value_45 = mhx_bits32(mhx_float32(value_44) / mhx_float32(value_37));
    memory->write(memory->context, value_26 + 0x1cu, 4u, value_45);
    uint32_t value_47 = 0x00020000u;
    uint32_t value_48 = value_3 | 0u;
    uint32_t value_50 = value_47 + (6u);
    const uint32_t arguments_48[4] = { value_48, value_50, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_45, value_37, value_40, value_42,
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08804544u, 0x088ba7c8u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    uint32_t value_52 = value_3 | 0u;
    const uint32_t arguments_50[4] = { value_52, returned_48.a1, returned_48.a2, returned_48.a3 };
    mhx_call_registers returned_50;
    const mhx_floating_registers floating_in_50 = {
        {
            floating_out_48.fpr[0], floating_out_48.fpr[1], floating_out_48.fpr[2], floating_out_48.fpr[3],
            floating_out_48.fpr[4], floating_out_48.fpr[5], floating_out_48.fpr[6], floating_out_48.fpr[7],
            floating_out_48.fpr[8], floating_out_48.fpr[9], floating_out_48.fpr[10], floating_out_48.fpr[11],
            floating_out_48.fpr[12], floating_out_48.fpr[13], floating_out_48.fpr[14], floating_out_48.fpr[15],
            floating_out_48.fpr[16], floating_out_48.fpr[17], floating_out_48.fpr[18], floating_out_48.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_48.condition,
    };
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x088ba7f8u, 0x088ba7d0u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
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

uint32_t mhx_08928658(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 144u;
    uint32_t value_2 = in->base.base.registers.a1;
    memory->write(memory->context, sp + 112u, 4u, in->base.saved[0]);
    uint32_t value_4 = mhx_bits32((float)mhx_signed_word(value_2));
    uint32_t value_5 = in->base.base.registers.a0 | 0u;
    uint32_t value_6 = 0xbf000000u;
    memory->write(memory->context, sp + 0x64u, 4u, in->floating.fpr[22]);
    uint32_t value_8 = value_6;
    memory->write(memory->context, sp + 0x60u, 4u, in->floating.fpr[20]);
    uint32_t value_10 = in->floating.fpr[12];
    memory->write(memory->context, sp + 0x68u, 4u, in->floating.fpr[24]);
    uint32_t value_12 = mhx_bits32(mhx_float32(value_4) * mhx_float32(value_8));
    uint32_t value_13 = 0x3f800000u;
    memory->write(memory->context, sp + 0x10u, 4u, value_10);
    uint32_t value_15 = 0u;
    memory->write(memory->context, sp + 0x14u, 4u, value_15);
    uint32_t value_17 = value_13;
    memory->write(memory->context, sp + 120u, 4u, in->base.saved[2]);
    uint32_t value_19 = sp + (32u);
    memory->write(memory->context, sp + 0x1cu, 4u, value_17);
    memory->write(memory->context, sp + 116u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 124u, 4u, in->base.saved[3]);
    uint32_t value_23 = sp + (16u);
    uint32_t value_24 = in->base.base.registers.a2 | 0u;
    memory->write(memory->context, sp + 0x18u, 4u, value_12);
    uint32_t value_26 = value_19 | 0u;
    memory->write(memory->context, sp + 0x6cu, 4u, in->floating.fpr[26]);
    memory->write(memory->context, sp + 128u, 4u, in->base.base.ra);
    uint32_t value_30 = value_23 | 0u;
    const uint32_t arguments_28[4] = { value_26, value_30, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], value_12, value_17, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_10, in->floating.fpr[21], value_8, in->floating.fpr[23],
            value_15, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x089260d0u, 0x089286d0u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = value_10 ^ 0x80000000u;
    uint32_t value_32 = sp + (48u);
    memory->write(memory->context, sp + 0x10u, 4u, value_31);
    uint32_t value_35 = value_23 | 0u;
    const uint32_t arguments_33[4] = { value_32, value_35, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
            floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
            floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
            floating_out_28.fpr[12], floating_out_28.fpr[13], floating_out_28.fpr[14], floating_out_28.fpr[15],
            floating_out_28.fpr[16], floating_out_28.fpr[17], floating_out_28.fpr[18], floating_out_28.fpr[19],
            value_10, in->floating.fpr[21], value_8, in->floating.fpr[23],
            value_15, in->floating.fpr[25], value_31, in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x089260d0u, 0x089286e4u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_36 = value_24;
    uint32_t value_37 = mhx_bits32((float)mhx_signed_word(value_36));
    memory->write(memory->context, sp + 0x10u, 4u, value_15);
    memory->write(memory->context, sp + 0x14u, 4u, value_10);
    uint32_t value_40 = sp + (64u);
    uint32_t value_41 = value_23 | 0u;
    uint32_t value_42 = mhx_bits32(mhx_float32(value_37) * mhx_float32(value_8));
    memory->write(memory->context, sp + 0x18u, 4u, value_42);
    const uint32_t arguments_42[4] = { value_40, value_41, returned_33.a2, returned_33.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
        {
            floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
            floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
            floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
            value_42, floating_out_33.fpr[13], floating_out_33.fpr[14], floating_out_33.fpr[15],
            floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
            value_10, in->floating.fpr[21], value_8, in->floating.fpr[23],
            value_15, in->floating.fpr[25], value_31, in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_33.condition,
    };
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x089260d0u, 0x08928708u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    memory->write(memory->context, sp + 0x14u, 4u, value_31);
    uint32_t value_46 = sp + (80u);
    uint32_t value_48 = value_23 | 0u;
    const uint32_t arguments_46[4] = { value_46, value_48, returned_42.a2, returned_42.a3 };
    mhx_call_registers returned_46;
    const mhx_floating_registers floating_in_46 = {
        {
            floating_out_42.fpr[0], floating_out_42.fpr[1], floating_out_42.fpr[2], floating_out_42.fpr[3],
            floating_out_42.fpr[4], floating_out_42.fpr[5], floating_out_42.fpr[6], floating_out_42.fpr[7],
            floating_out_42.fpr[8], floating_out_42.fpr[9], floating_out_42.fpr[10], floating_out_42.fpr[11],
            floating_out_42.fpr[12], floating_out_42.fpr[13], floating_out_42.fpr[14], floating_out_42.fpr[15],
            floating_out_42.fpr[16], floating_out_42.fpr[17], floating_out_42.fpr[18], floating_out_42.fpr[19],
            value_10, in->floating.fpr[21], value_8, in->floating.fpr[23],
            value_15, in->floating.fpr[25], value_31, in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_42.condition,
    };
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x089260d0u, 0x08928718u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_49 = value_5 | 0u;
    uint32_t value_51 = value_19 | 0u;
    const uint32_t arguments_49[4] = { value_49, value_51, returned_46.a2, returned_46.a3 };
    mhx_call_registers returned_49;
    const mhx_floating_registers floating_in_49 = {
        {
            floating_out_46.fpr[0], floating_out_46.fpr[1], floating_out_46.fpr[2], floating_out_46.fpr[3],
            floating_out_46.fpr[4], floating_out_46.fpr[5], floating_out_46.fpr[6], floating_out_46.fpr[7],
            floating_out_46.fpr[8], floating_out_46.fpr[9], floating_out_46.fpr[10], floating_out_46.fpr[11],
            floating_out_46.fpr[12], floating_out_46.fpr[13], floating_out_46.fpr[14], floating_out_46.fpr[15],
            floating_out_46.fpr[16], floating_out_46.fpr[17], floating_out_46.fpr[18], floating_out_46.fpr[19],
            value_10, in->floating.fpr[21], value_8, in->floating.fpr[23],
            value_15, in->floating.fpr[25], value_31, in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_46.condition,
    };
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x08926954u, 0x08928724u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
    uint32_t value_52 = memory->read(memory->context, sp + 0x60u, 4u);
    uint32_t value_53 = memory->read(memory->context, sp + 0x64u, 4u);
    uint32_t value_54 = memory->read(memory->context, sp + 0x68u, 4u);
    uint32_t value_55 = memory->read(memory->context, sp + 0x6cu, 4u);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    (void)memory->read(memory->context, sp + 124u, 4u);
    (void)memory->read(memory->context, sp + 128u, 4u);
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
    in->floating.fpr[20] = value_52;
    in->floating.fpr[22] = value_53;
    in->floating.fpr[24] = value_54;
    in->floating.fpr[26] = value_55;
    in->floating.condition = floating_out_49.condition;
    return returned_49.v0;
}

uint32_t mhx_0884ee6c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 56u, 4u, in->base.base.ra);
    uint32_t value_7 = 0u | 0x2106u;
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
    environment->call(memory->context, 0x08806a34u, 0x0884ee88u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = 0u | 0x1u;
    uint32_t value_10 = value_8 | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_10 & 0xffffu);
    uint32_t value_13 = 0x40400000u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_9 & 0xffu);
    uint32_t value_15 = value_13;
    uint32_t value_16 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = 0x40a00000u;
    uint32_t value_18 = 0u;
    uint32_t value_19 = value_17;
    memory->write(memory->context, value_3 + 0x14u, 4u, value_18);
    uint32_t value_21 = value_16 | 0x4u;
    uint32_t value_22 = 0xc0200000u;
    uint32_t value_23 = value_18;
    uint32_t value_24 = value_18;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_21 & 0xffffu);
    uint32_t value_26 = value_18;
    uint32_t value_27 = value_3 + (332u);
    uint32_t value_28 = value_18;
    uint32_t value_29 = value_22;
    uint32_t value_31 = value_3 | 0u;
    const uint32_t arguments_29[4] = { value_31, value_27, value_22, returned_5.a3 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            floating_out_5.fpr[0], floating_out_5.fpr[1], floating_out_5.fpr[2], floating_out_5.fpr[3],
            floating_out_5.fpr[4], floating_out_5.fpr[5], floating_out_5.fpr[6], floating_out_5.fpr[7],
            floating_out_5.fpr[8], floating_out_5.fpr[9], floating_out_5.fpr[10], floating_out_5.fpr[11],
            value_15, value_19, value_23, value_24,
            value_29, value_26, value_28, floating_out_5.fpr[19],
            value_18, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_5.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0880da90u, 0x0884eee8u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = 0x40000000u;
    uint32_t value_33 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_34 = value_32;
    uint32_t value_36 = value_3 + (68u);
    const uint32_t arguments_34[4] = { value_33, value_36, value_32, returned_29.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            floating_out_29.fpr[0], floating_out_29.fpr[1], floating_out_29.fpr[2], floating_out_29.fpr[3],
            floating_out_29.fpr[4], floating_out_29.fpr[5], floating_out_29.fpr[6], floating_out_29.fpr[7],
            floating_out_29.fpr[8], floating_out_29.fpr[9], floating_out_29.fpr[10], floating_out_29.fpr[11],
            value_34, floating_out_29.fpr[13], floating_out_29.fpr[14], floating_out_29.fpr[15],
            floating_out_29.fpr[16], floating_out_29.fpr[17], floating_out_29.fpr[18], floating_out_29.fpr[19],
            value_18, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_29.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08926514u, 0x0884eefcu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_37 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_38 = memory->read(memory->context, value_3 + 0x44u, 4u);
    uint32_t value_39 = mhx_float32(value_38) < mhx_float32(value_18);
    int take_branch_40 = value_39 != 0u;
    memory->write(memory->context, value_3 + 0x78u, 2u, value_37 & 0xffffu);
    if (take_branch_40) {
        uint32_t value_46 = 0u | 0xc000u;
        memory->write(memory->context, value_3 + 0x66u, 2u, value_46 & 0xffffu);
        uint32_t value_48 = 0x00020000u;
        uint32_t value_49 = value_3 | 0u;
        uint32_t value_51 = value_48 + (28u);
        const uint32_t arguments_49[4] = { value_49, value_51, returned_34.a2, returned_34.a3 };
        mhx_call_registers returned_49;
        const mhx_floating_registers floating_in_49 = {
            {
                floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
                floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
                floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
                value_38, floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
                floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
                value_18, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_39,
        };
        mhx_floating_return floating_out_49;
        environment->call(memory->context, 0x08804544u, 0x0884ef38u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
        uint32_t value_53 = value_3 | 0u;
        const uint32_t arguments_51[4] = { value_53, returned_49.a1, returned_49.a2, returned_49.a3 };
        mhx_call_registers returned_51;
        const mhx_floating_registers floating_in_51 = {
            {
                floating_out_49.fpr[0], floating_out_49.fpr[1], floating_out_49.fpr[2], floating_out_49.fpr[3],
                floating_out_49.fpr[4], floating_out_49.fpr[5], floating_out_49.fpr[6], floating_out_49.fpr[7],
                floating_out_49.fpr[8], floating_out_49.fpr[9], floating_out_49.fpr[10], floating_out_49.fpr[11],
                floating_out_49.fpr[12], floating_out_49.fpr[13], floating_out_49.fpr[14], floating_out_49.fpr[15],
                floating_out_49.fpr[16], floating_out_49.fpr[17], floating_out_49.fpr[18], floating_out_49.fpr[19],
                value_18, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_49.condition,
        };
        mhx_floating_return floating_out_51;
        environment->call(memory->context, 0x0884ef54u, 0x0884ef40u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
        uint32_t value_54 = memory->read(memory->context, sp + 0x30u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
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
        in->floating.fpr[20] = value_54;
        in->floating.condition = floating_out_51.condition;
        return returned_51.v0;
    }
    uint32_t value_43 = 0u | 0x4000u;
    memory->write(memory->context, value_3 + 0x66u, 2u, value_43 & 0xffffu);
    uint32_t value_48 = 0x00020000u;
    uint32_t value_49 = value_3 | 0u;
    uint32_t value_51 = value_48 + (28u);
    const uint32_t arguments_49[4] = { value_49, value_51, returned_34.a2, returned_34.a3 };
    mhx_call_registers returned_49;
    const mhx_floating_registers floating_in_49 = {
        {
            floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
            floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
            floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
            value_38, floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
            floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
            value_18, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_39,
    };
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x08804544u, 0x0884ef38u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
    uint32_t value_53 = value_3 | 0u;
    const uint32_t arguments_51[4] = { value_53, returned_49.a1, returned_49.a2, returned_49.a3 };
    mhx_call_registers returned_51;
    const mhx_floating_registers floating_in_51 = {
        {
            floating_out_49.fpr[0], floating_out_49.fpr[1], floating_out_49.fpr[2], floating_out_49.fpr[3],
            floating_out_49.fpr[4], floating_out_49.fpr[5], floating_out_49.fpr[6], floating_out_49.fpr[7],
            floating_out_49.fpr[8], floating_out_49.fpr[9], floating_out_49.fpr[10], floating_out_49.fpr[11],
            floating_out_49.fpr[12], floating_out_49.fpr[13], floating_out_49.fpr[14], floating_out_49.fpr[15],
            floating_out_49.fpr[16], floating_out_49.fpr[17], floating_out_49.fpr[18], floating_out_49.fpr[19],
            value_18, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_49.condition,
    };
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x0884ef54u, 0x0884ef40u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    uint32_t value_54 = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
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
    in->floating.fpr[20] = value_54;
    in->floating.condition = floating_out_51.condition;
    return returned_51.v0;
}

uint32_t mhx_088f5afc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_6 = 0u;
    uint32_t value_7 = 0x41000000u;
    uint32_t value_8 = value_4 | 0x1u;
    uint32_t value_9 = value_6;
    uint32_t value_10 = value_6;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_8 & 0xffffu);
    uint32_t value_12 = value_6;
    uint32_t value_13 = value_3 + (708u);
    uint32_t value_14 = value_7;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, value_13, value_7, in->base.base.registers.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_14, value_9, value_10, value_12,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x0880dbc0u, 0x088f5b44u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = 0u | 0xau;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_19 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, 0u & 0xffu);
    uint32_t value_25 = value_3 | 0u;
    const uint32_t arguments_23[4] = { value_25, returned_16.a1, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
            floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
            floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
            floating_out_16.fpr[12], floating_out_16.fpr[13], floating_out_16.fpr[14], floating_out_16.fpr[15],
            floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
            value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_16.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08806918u, 0x088f5b60u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
            value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08806dd4u, 0x088f5b68u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = 0u | 0x2u;
    uint32_t value_29 = value_3 | 0u;
    uint32_t value_30 = 0u | 0x2u;
    uint32_t value_31 = 0u | 0u;
    uint32_t value_33 = 0u | 0x10u;
    const uint32_t arguments_31[4] = { value_29, value_30, value_31, value_33 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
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
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0880701cu, 0x088f5b80u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
            value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x08807100u, 0x088f5b88u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_36 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x78u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x7cu, 1u, value_28 & 0xffu);
    memory->write(memory->context, value_3 + 0x98u, 4u, value_6);
    memory->write(memory->context, value_3 + 0x9cu, 4u, value_6);
    memory->write(memory->context, value_3 + 0xa0u, 4u, value_6);
    memory->write(memory->context, value_3 + 0xa4u, 2u, 0u & 0xffffu);
    uint32_t value_47 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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
    in->floating.fpr[20] = value_47;
    in->floating.condition = floating_out_33.condition;
    return returned_33.v0;
}

uint32_t mhx_0884fa10(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_9 = 0u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_5 & 0xffu);
    uint32_t value_11 = value_6 | 0x1u;
    uint32_t value_12 = 0x41200000u;
    uint32_t value_13 = value_9;
    uint32_t value_14 = value_9;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_11 & 0xffffu);
    uint32_t value_16 = value_9;
    uint32_t value_17 = value_3 + (708u);
    uint32_t value_18 = value_12;
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_21 = value_3 | 0u;
    const uint32_t arguments_19[4] = { value_21, value_17, value_12, in->base.base.registers.a3 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_18, value_13, value_14, value_16,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_9, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880dbc0u, 0x0884fa64u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_23 = 0u | 0x3bu;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_23 & 0xffu);
    uint32_t value_26 = value_3 + (240u);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_9);
    uint32_t value_29 = value_26 | 0u;
    const uint32_t arguments_27[4] = { value_29, returned_19.a1, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
            floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
            floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
            floating_out_19.fpr[12], floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
            floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
            value_9, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_19.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x089267d8u, 0x0884fa84u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_31 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_30);
    uint32_t value_33 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_31);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_33);
    uint32_t value_36 = value_3 | 0u;
    uint32_t value_37 = 0u | 0x6eu;
    uint32_t value_39 = value_26 | 0u;
    const uint32_t arguments_37[4] = { value_36, value_37, value_39, returned_27.a3 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_33, value_31, floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            value_9, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08807928u, 0x0884faacu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    uint32_t value_40 = 0x00010000u;
    uint32_t value_41 = value_3 | 0u;
    uint32_t value_43 = value_40 + (139u);
    const uint32_t arguments_41[4] = { value_41, value_43, returned_37.a2, returned_37.a3 };
    mhx_call_registers returned_41;
    const mhx_floating_registers floating_in_41 = {
        {
            floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
            floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
            floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
            floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
            floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
            value_9, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_37.condition,
    };
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08804544u, 0x0884fabcu, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
            value_9, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_41.condition,
    };
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x0884fadcu, 0x0884fac4u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    uint32_t value_46 = memory->read(memory->context, sp + 0x20u, 4u);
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
    in->floating.fpr[20] = value_46;
    in->floating.condition = floating_out_43.condition;
    return returned_43.v0;
}

uint32_t mhx_08848c4c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_5 & 0xffu);
    uint32_t value_10 = value_6 | 0x1u;
    uint32_t value_11 = 0x41200000u;
    uint32_t value_12 = value_8;
    uint32_t value_13 = value_8;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_10 & 0xffffu);
    uint32_t value_15 = value_3 + (708u);
    uint32_t value_16 = value_11;
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_19 = value_3 | 0u;
    const uint32_t arguments_17[4] = { value_19, value_15, value_11, in->base.base.registers.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_16, value_8, value_12, value_13,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0880dbc0u, 0x08848c98u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_21 = 0u | 0x48u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_21 & 0xffu);
    uint32_t value_24 = value_3 + (240u);
    uint32_t value_26 = value_24 | 0u;
    const uint32_t arguments_24[4] = { value_26, returned_17.a1, returned_17.a2, returned_17.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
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
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x089267d8u, 0x08848cb4u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = value_3 | 0u;
    uint32_t value_28 = 0u | 0x92u;
    uint32_t value_30 = value_24 | 0u;
    const uint32_t arguments_28[4] = { value_27, value_28, value_30, returned_24.a3 };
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
    environment->call(memory->context, 0x08807928u, 0x08848cc4u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_32 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_31);
    uint32_t value_34 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_32);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_34);
    uint32_t value_38 = value_3 | 0u;
    const uint32_t arguments_36[4] = { value_38, returned_28.a1, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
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
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x088073ccu, 0x08848ce4u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    uint32_t value_39 = 0x40a00000u;
    uint32_t value_40 = value_39;
    uint32_t value_41 = 0x00010000u;
    memory->write(memory->context, value_3 + 0x2c8u, 4u, value_40);
    uint32_t value_43 = value_41 + (32u);
    uint32_t value_45 = value_3 | 0u;
    const uint32_t arguments_43[4] = { value_45, value_43, returned_36.a2, returned_36.a3 };
    mhx_call_registers returned_43;
    const mhx_floating_registers floating_in_43 = {
        {
            floating_out_36.fpr[0], floating_out_36.fpr[1], floating_out_36.fpr[2], floating_out_36.fpr[3],
            floating_out_36.fpr[4], floating_out_36.fpr[5], floating_out_36.fpr[6], floating_out_36.fpr[7],
            floating_out_36.fpr[8], floating_out_36.fpr[9], floating_out_36.fpr[10], floating_out_36.fpr[11],
            value_40, floating_out_36.fpr[13], floating_out_36.fpr[14], floating_out_36.fpr[15],
            floating_out_36.fpr[16], floating_out_36.fpr[17], floating_out_36.fpr[18], floating_out_36.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_36.condition,
    };
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08804544u, 0x08848d00u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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

uint32_t mhx_0884ff08(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x088041b4u, 0x0884ff1cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + 0x38u, 4u);
    uint32_t value_7 = memory->read(memory->context, value_5 + 0x2cu, 4u);
    uint32_t value_8 = memory->read(memory->context, value_5 + 0x3cu, 4u);
    uint32_t value_9 = memory->read(memory->context, value_5 + 0x30u, 4u);
    uint32_t value_10 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_7));
    uint32_t value_11 = mhx_bits32(mhx_float32(value_8) - mhx_float32(value_9));
    uint32_t value_12 = 0u;
    memory->write(memory->context, sp + 0x28u, 4u, value_12);
    memory->write(memory->context, sp + 0x20u, 4u, value_10);
    uint32_t value_15 = 0x40a00000u;
    memory->write(memory->context, sp + 0x24u, 4u, value_11);
    uint32_t value_17 = value_15;
    uint32_t value_18 = value_5 + (708u);
    uint32_t value_19 = value_10 ^ 0x80000000u;
    uint32_t value_20 = sp + (32u);
    uint32_t value_21 = value_11 ^ 0x80000000u;
    uint32_t value_23 = value_5 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_18, value_20, value_15 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            value_17, value_19, value_21, value_12,
            value_9, floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_3.condition,
    };
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x0880dc3cu, 0x0884ff64u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_25 = value_5 | 0u;
    const uint32_t arguments_23[4] = { value_25, returned_21.a1, returned_21.a2, returned_21.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0880bd48u, 0x0884ff6cu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    int take_branch_25 = returned_23.v0 == 0u;
    uint32_t value_27 = 0x41200000u;
    if (take_branch_25) {
        uint32_t value_30 = value_5 | 0u;
        uint32_t value_32 = value_27;
        const uint32_t arguments_30[4] = { value_30, value_27, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                value_32, floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x088041e8u, 0x0884ff88u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        int take_branch_32 = returned_30.v0 == 0u;
        uint32_t value_34 = value_5 | 0u;
        if (take_branch_32) {
            uint32_t value_38 = 0u - 3u;
            uint32_t value_39 = 0u | 0x1u;
            uint32_t value_40 = 0u - 2u;
            uint32_t value_42 = 0u | 0x2u;
            (void)value_42;
            const uint32_t arguments_40[4] = { value_34, value_38, value_39, value_40 };
            mhx_call_registers returned_40;
            const mhx_floating_registers floating_in_40 = {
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
            mhx_floating_return floating_out_40;
            environment->call(memory->context, 0x0880cfdcu, 0x0884ffb0u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
            uint32_t value_43 = (memory->read(memory->context, value_5 + (334u), 2u) & 0xffffu);
            int take_branch_43 = value_43 == 0u;
            uint32_t value_45 = 0u | 0x4u;
            if (take_branch_43) {
                (void)memory->read(memory->context, sp + 44u, 4u);
                (void)memory->read(memory->context, sp + 48u, 4u);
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
            memory->write(memory->context, value_5 + 0x24u, 1u, value_45 & 0xffu);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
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
        uint32_t value_35 = 0u | 0x5u;
        memory->write(memory->context, value_5 + 0x24u, 1u, value_35 & 0xffu);
        uint32_t value_37 = value_5 | 0u;
        uint32_t value_38 = 0u - 3u;
        uint32_t value_39 = 0u | 0x1u;
        uint32_t value_40 = 0u - 2u;
        uint32_t value_42 = 0u | 0x2u;
        (void)value_42;
        const uint32_t arguments_40[4] = { value_37, value_38, value_39, value_40 };
        mhx_call_registers returned_40;
        const mhx_floating_registers floating_in_40 = {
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
        mhx_floating_return floating_out_40;
        environment->call(memory->context, 0x0880cfdcu, 0x0884ffb0u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
        uint32_t value_43 = (memory->read(memory->context, value_5 + (334u), 2u) & 0xffffu);
        int take_branch_43 = value_43 == 0u;
        uint32_t value_45 = 0u | 0x4u;
        if (take_branch_43) {
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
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
        memory->write(memory->context, value_5 + 0x24u, 1u, value_45 & 0xffu);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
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
    uint32_t value_28 = 0u | 0x5u;
    memory->write(memory->context, value_5 + 0x24u, 1u, value_28 & 0xffu);
    uint32_t value_30 = value_5 | 0u;
    uint32_t value_32 = value_27;
    const uint32_t arguments_30[4] = { value_30, value_27, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_32, floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088041e8u, 0x0884ff88u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    int take_branch_32 = returned_30.v0 == 0u;
    uint32_t value_34 = value_5 | 0u;
    if (take_branch_32) {
        uint32_t value_38 = 0u - 3u;
        uint32_t value_39 = 0u | 0x1u;
        uint32_t value_40 = 0u - 2u;
        uint32_t value_42 = 0u | 0x2u;
        (void)value_42;
        const uint32_t arguments_40[4] = { value_34, value_38, value_39, value_40 };
        mhx_call_registers returned_40;
        const mhx_floating_registers floating_in_40 = {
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
        mhx_floating_return floating_out_40;
        environment->call(memory->context, 0x0880cfdcu, 0x0884ffb0u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
        uint32_t value_43 = (memory->read(memory->context, value_5 + (334u), 2u) & 0xffffu);
        int take_branch_43 = value_43 == 0u;
        uint32_t value_45 = 0u | 0x4u;
        if (take_branch_43) {
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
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
        memory->write(memory->context, value_5 + 0x24u, 1u, value_45 & 0xffu);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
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
    uint32_t value_35 = 0u | 0x5u;
    memory->write(memory->context, value_5 + 0x24u, 1u, value_35 & 0xffu);
    uint32_t value_37 = value_5 | 0u;
    uint32_t value_38 = 0u - 3u;
    uint32_t value_39 = 0u | 0x1u;
    uint32_t value_40 = 0u - 2u;
    uint32_t value_42 = 0u | 0x2u;
    (void)value_42;
    const uint32_t arguments_40[4] = { value_37, value_38, value_39, value_40 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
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
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0880cfdcu, 0x0884ffb0u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_43 = (memory->read(memory->context, value_5 + (334u), 2u) & 0xffffu);
    int take_branch_43 = value_43 == 0u;
    uint32_t value_45 = 0u | 0x4u;
    if (take_branch_43) {
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_45 & 0xffu);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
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

uint32_t mhx_088d0cfc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0u | 0x91u;
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_6 & 0xffu);
    uint32_t value_10 = 0u - 2u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_8 & 0xffu);
    uint32_t value_12 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_7 & value_10;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_13 & 0xffffu);
    uint32_t value_15 = value_12 & value_10;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_17 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_15 & 0xffffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_17 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_17 & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_25 = value_3 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_10, value_12, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08806918u, 0x088d0d60u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = memory->read(memory->context, value_3 + (168u), 4u);
    uint32_t value_27 = 0u;
    uint32_t value_28 = memory->read(memory->context, value_26 + (196u), 4u);
    uint32_t value_29 = value_27;
    uint32_t value_30 = 0u | 0u;
    uint32_t value_31 = value_27;
    uint32_t value_32 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_34 = 0u | 0x9u;
    const uint32_t arguments_32[4] = { value_32, value_30, value_28, value_34 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_27, value_29, value_31, floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x08962dc4u, 0x088d0d84u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    environment->call(memory->context, 0x08806dd4u, 0x088d0d8cu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_37 = value_3 | 0u;
    uint32_t value_38 = 0u | 0u;
    uint32_t value_39 = 0u | 0u;
    uint32_t value_41 = 0u | 0x10u;
    const uint32_t arguments_39[4] = { value_37, value_38, value_39, value_41 };
    mhx_call_registers returned_39;
    const mhx_floating_registers floating_in_39 = {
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
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x0880701cu, 0x088d0da0u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_43 = value_3 | 0u;
    const uint32_t arguments_41[4] = { value_43, returned_39.a1, returned_39.a2, returned_39.a3 };
    mhx_call_registers returned_41;
    const mhx_floating_registers floating_in_41 = {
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
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08807100u, 0x088d0da8u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_17 & 0xffu);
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

uint32_t mhx_088e3a0c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0xc000u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_7 = 0u | 0x95u;
    memory->write(memory->context, value_3 + 0x66u, 2u, value_5 & 0xffffu);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_10 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_7 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_10 & 0xffu);
    uint32_t value_13 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_14 = value_3 | 0u;
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_13 & 0xffffu);
    const uint32_t arguments_15[4] = { value_14, value_13, value_7, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08806918u, 0x088e3a50u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_19 = value_3 | 0u;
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
    environment->call(memory->context, 0x08806dd4u, 0x088e3a58u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_10 & 0xffu);
    uint32_t value_21 = value_3 | 0u;
    uint32_t value_22 = 0u | 0u;
    uint32_t value_23 = 0u | 0u;
    uint32_t value_25 = 0u | 0x10u;
    const uint32_t arguments_23[4] = { value_21, value_22, value_23, value_25 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0880701cu, 0x088e3a70u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    environment->call(memory->context, 0x08807100u, 0x088e3a78u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = memory->read(memory->context, value_3 + (112u), 4u);
    uint32_t value_29 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_30 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    uint32_t value_31 = memory->read(memory->context, value_28 + (196u), 4u);
    uint32_t value_32 = value_30 + (1u);
    uint32_t value_33 = value_32 << 24u;
    uint32_t value_34 = 0u;
    uint32_t value_35 = value_29 | 0u;
    uint32_t value_36 = value_34;
    uint32_t value_37 = value_34;
    uint32_t value_38 = ((value_33 ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    uint32_t value_39 = 0u | 0u;
    uint32_t value_41 = value_31 | 0u;
    const uint32_t arguments_39[4] = { value_35, value_39, value_41, value_38 };
    mhx_call_registers returned_39;
    const mhx_floating_registers floating_in_39 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_34, value_36, value_37, floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x08962dc4u, 0x088e3ab0u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    memory->write(memory->context, value_3 + 0x74u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_10 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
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

uint32_t mhx_088f5774(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0x41000000u;
    uint32_t value_6 = value_5;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_8 = 0u;
    uint32_t value_9 = value_4 | 0x1u;
    uint32_t value_10 = 0xbf800000u;
    uint32_t value_11 = value_8;
    uint32_t value_12 = value_8;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_9 & 0xffffu);
    uint32_t value_14 = value_3 + (708u);
    uint32_t value_15 = value_10;
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, value_14, value_10, in->base.base.registers.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_6, value_11, value_15, value_12,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_8, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x0880dbc0u, 0x088f57bcu, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = 0u | 0xcu;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_19 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, 0u & 0xffu);
    uint32_t value_25 = value_3 | 0u;
    const uint32_t arguments_23[4] = { value_25, returned_16.a1, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
            floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
            floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
            floating_out_16.fpr[12], floating_out_16.fpr[13], floating_out_16.fpr[14], floating_out_16.fpr[15],
            floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
            value_8, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_16.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08806918u, 0x088f57d8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
            value_8, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08806dd4u, 0x088f57e0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_29 = 0u | 0x2u;
    uint32_t value_30 = 0u | 0u;
    uint32_t value_32 = 0u | 0x10u;
    const uint32_t arguments_30[4] = { value_28, value_29, value_30, value_32 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            floating_out_25.fpr[12], floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            value_8, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880701cu, 0x088f57f4u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
            value_8, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_30.condition,
    };
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x08807100u, 0x088f57fcu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    uint32_t value_35 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_35 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x80u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x88u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x90u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x98u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x78u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x1cu, 4u, value_8);
    uint32_t value_46 = memory->read(memory->context, sp + 0x20u, 4u);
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
    in->floating.fpr[12] = floating_out_32.fpr[12];
    in->floating.fpr[13] = floating_out_32.fpr[13];
    in->floating.fpr[14] = floating_out_32.fpr[14];
    in->floating.fpr[15] = floating_out_32.fpr[15];
    in->floating.fpr[16] = floating_out_32.fpr[16];
    in->floating.fpr[17] = floating_out_32.fpr[17];
    in->floating.fpr[18] = floating_out_32.fpr[18];
    in->floating.fpr[19] = floating_out_32.fpr[19];
    in->floating.fpr[20] = value_46;
    in->floating.condition = floating_out_32.condition;
    return returned_32.v0;
}

uint32_t mhx_08898b44(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (799u), 1u) & 0xffu);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_9 = value_6 + (44u);
        uint32_t value_10 = value_6 + (68u);
        uint32_t value_11 = value_6 | 0u;
        uint32_t value_12 = 0u - 4u;
        uint32_t value_13 = 0u | 0x3u;
        (void)value_13;
        uint32_t value_14 = value_9 | 0u;
        (void)value_14;
        uint32_t value_15 = 0u | 0u;
        (void)value_15;
        uint32_t value_16 = 0u | 0u;
        (void)value_16;
        memory->write(memory->context, sp + 0x0u, 4u, 0u);
        const uint32_t arguments_16[4] = { value_11, value_9, value_10, value_12 };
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
        environment->call(memory->context, 0x0880d45cu, 0x08898b8cu, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
        int take_branch_18 = returned_16.v0 == 0u;
        uint32_t value_20 = 0u | 0x2u;
        if (take_branch_18) {
            uint32_t value_27 = value_6 | 0u;
            const uint32_t arguments_25[4] = { value_27, returned_16.a1, returned_16.a2, returned_16.a3 };
            mhx_call_registers returned_25;
            const mhx_floating_registers floating_in_25 = {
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
            mhx_floating_return floating_out_25;
            environment->call(memory->context, 0x08804000u, 0x08898bb0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
            uint32_t value_29 = value_6 | 0u;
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
            environment->call(memory->context, 0x08804020u, 0x08898bb8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
            uint32_t value_30 = memory->read(memory->context, value_6 + 0x2cu, 4u);
            uint32_t value_31 = memory->read(memory->context, value_6 + 0x30u, 4u);
            uint32_t value_32 = memory->read(memory->context, value_6 + 0x34u, 4u);
            memory->write(memory->context, value_6 + 0x120u, 4u, value_30);
            memory->write(memory->context, value_6 + 0x124u, 4u, value_31);
            memory->write(memory->context, value_6 + 0x128u, 4u, value_32);
            uint32_t value_37 = value_6 | 0u;
            const uint32_t arguments_35[4] = { value_37, returned_27.a1, returned_27.a2, returned_27.a3 };
            mhx_call_registers returned_35;
            const mhx_floating_registers floating_in_35 = {
                {
                    floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                    floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                    floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                    value_32, value_31, value_30, floating_out_27.fpr[15],
                    floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_27.condition,
            };
            mhx_floating_return floating_out_35;
            environment->call(memory->context, 0x088073ccu, 0x08898bd8u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
            uint32_t value_38 = 0x41a00000u;
            uint32_t value_39 = value_6 | 0u;
            uint32_t value_41 = value_38;
            const uint32_t arguments_39[4] = { value_39, value_38, returned_35.a2, returned_35.a3 };
            mhx_call_registers returned_39;
            const mhx_floating_registers floating_in_39 = {
                {
                    floating_out_35.fpr[0], floating_out_35.fpr[1], floating_out_35.fpr[2], floating_out_35.fpr[3],
                    floating_out_35.fpr[4], floating_out_35.fpr[5], floating_out_35.fpr[6], floating_out_35.fpr[7],
                    floating_out_35.fpr[8], floating_out_35.fpr[9], floating_out_35.fpr[10], floating_out_35.fpr[11],
                    value_41, floating_out_35.fpr[13], floating_out_35.fpr[14], floating_out_35.fpr[15],
                    floating_out_35.fpr[16], floating_out_35.fpr[17], floating_out_35.fpr[18], floating_out_35.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_35.condition,
            };
            mhx_floating_return floating_out_39;
            environment->call(memory->context, 0x088041e8u, 0x08898be8u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
            int take_branch_41 = returned_39.v0 == 0u;
            uint32_t value_43 = 0u | 0x3u;
            if (take_branch_41) {
                (void)memory->read(memory->context, sp + 48u, 4u);
                (void)memory->read(memory->context, sp + 52u, 4u);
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
            memory->write(memory->context, value_6 + 0x24u, 1u, value_43 & 0xffu);
            (void)memory->read(memory->context, sp + 48u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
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
        memory->write(memory->context, value_6 + 0x24u, 1u, value_20 & 0xffu);
        uint32_t value_22 = memory->read(memory->context, value_6 + 0x2cu, 4u);
        uint32_t value_23 = memory->read(memory->context, value_6 + 0x30u, 4u);
        uint32_t value_25 = memory->read(memory->context, value_6 + 0x34u, 4u);
        memory->write(memory->context, value_6 + 0x120u, 4u, value_22);
        memory->write(memory->context, value_6 + 0x124u, 4u, value_23);
        memory->write(memory->context, value_6 + 0x128u, 4u, value_25);
        uint32_t value_37 = value_6 | 0u;
        const uint32_t arguments_35[4] = { value_37, returned_16.a1, returned_16.a2, returned_16.a3 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
            {
                floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
                floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
                floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
                value_25, value_23, value_22, floating_out_16.fpr[15],
                floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_16.condition,
        };
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x088073ccu, 0x08898bd8u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        uint32_t value_38 = 0x41a00000u;
        uint32_t value_39 = value_6 | 0u;
        uint32_t value_41 = value_38;
        const uint32_t arguments_39[4] = { value_39, value_38, returned_35.a2, returned_35.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
            {
                floating_out_35.fpr[0], floating_out_35.fpr[1], floating_out_35.fpr[2], floating_out_35.fpr[3],
                floating_out_35.fpr[4], floating_out_35.fpr[5], floating_out_35.fpr[6], floating_out_35.fpr[7],
                floating_out_35.fpr[8], floating_out_35.fpr[9], floating_out_35.fpr[10], floating_out_35.fpr[11],
                value_41, floating_out_35.fpr[13], floating_out_35.fpr[14], floating_out_35.fpr[15],
                floating_out_35.fpr[16], floating_out_35.fpr[17], floating_out_35.fpr[18], floating_out_35.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_35.condition,
        };
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x088041e8u, 0x08898be8u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        int take_branch_41 = returned_39.v0 == 0u;
        uint32_t value_43 = 0u | 0x3u;
        if (take_branch_41) {
            (void)memory->read(memory->context, sp + 48u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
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
        memory->write(memory->context, value_6 + 0x24u, 1u, value_43 & 0xffu);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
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
    uint32_t value_7 = 0u | 0x2u;
    memory->write(memory->context, value_6 + 0x24u, 1u, value_7 & 0xffu);
    uint32_t value_9 = value_6 + (44u);
    uint32_t value_10 = value_6 + (68u);
    uint32_t value_11 = value_6 | 0u;
    uint32_t value_12 = 0u - 4u;
    uint32_t value_13 = 0u | 0x3u;
    (void)value_13;
    uint32_t value_14 = value_9 | 0u;
    (void)value_14;
    uint32_t value_15 = 0u | 0u;
    (void)value_15;
    uint32_t value_16 = 0u | 0u;
    (void)value_16;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    const uint32_t arguments_16[4] = { value_11, value_9, value_10, value_12 };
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
    environment->call(memory->context, 0x0880d45cu, 0x08898b8cu, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    int take_branch_18 = returned_16.v0 == 0u;
    uint32_t value_20 = 0u | 0x2u;
    if (take_branch_18) {
        uint32_t value_27 = value_6 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_16.a1, returned_16.a2, returned_16.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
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
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08804000u, 0x08898bb0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_29 = value_6 | 0u;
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
        environment->call(memory->context, 0x08804020u, 0x08898bb8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = memory->read(memory->context, value_6 + 0x2cu, 4u);
        uint32_t value_31 = memory->read(memory->context, value_6 + 0x30u, 4u);
        uint32_t value_32 = memory->read(memory->context, value_6 + 0x34u, 4u);
        memory->write(memory->context, value_6 + 0x120u, 4u, value_30);
        memory->write(memory->context, value_6 + 0x124u, 4u, value_31);
        memory->write(memory->context, value_6 + 0x128u, 4u, value_32);
        uint32_t value_37 = value_6 | 0u;
        const uint32_t arguments_35[4] = { value_37, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_32, value_31, value_30, floating_out_27.fpr[15],
                floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x088073ccu, 0x08898bd8u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        uint32_t value_38 = 0x41a00000u;
        uint32_t value_39 = value_6 | 0u;
        uint32_t value_41 = value_38;
        const uint32_t arguments_39[4] = { value_39, value_38, returned_35.a2, returned_35.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
            {
                floating_out_35.fpr[0], floating_out_35.fpr[1], floating_out_35.fpr[2], floating_out_35.fpr[3],
                floating_out_35.fpr[4], floating_out_35.fpr[5], floating_out_35.fpr[6], floating_out_35.fpr[7],
                floating_out_35.fpr[8], floating_out_35.fpr[9], floating_out_35.fpr[10], floating_out_35.fpr[11],
                value_41, floating_out_35.fpr[13], floating_out_35.fpr[14], floating_out_35.fpr[15],
                floating_out_35.fpr[16], floating_out_35.fpr[17], floating_out_35.fpr[18], floating_out_35.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_35.condition,
        };
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x088041e8u, 0x08898be8u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        int take_branch_41 = returned_39.v0 == 0u;
        uint32_t value_43 = 0u | 0x3u;
        if (take_branch_41) {
            (void)memory->read(memory->context, sp + 48u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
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
        memory->write(memory->context, value_6 + 0x24u, 1u, value_43 & 0xffu);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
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
    memory->write(memory->context, value_6 + 0x24u, 1u, value_20 & 0xffu);
    uint32_t value_22 = memory->read(memory->context, value_6 + 0x2cu, 4u);
    uint32_t value_23 = memory->read(memory->context, value_6 + 0x30u, 4u);
    uint32_t value_25 = memory->read(memory->context, value_6 + 0x34u, 4u);
    memory->write(memory->context, value_6 + 0x120u, 4u, value_22);
    memory->write(memory->context, value_6 + 0x124u, 4u, value_23);
    memory->write(memory->context, value_6 + 0x128u, 4u, value_25);
    uint32_t value_37 = value_6 | 0u;
    const uint32_t arguments_35[4] = { value_37, returned_16.a1, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
        {
            floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
            floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
            floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
            value_25, value_23, value_22, floating_out_16.fpr[15],
            floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_16.condition,
    };
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x088073ccu, 0x08898bd8u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = 0x41a00000u;
    uint32_t value_39 = value_6 | 0u;
    uint32_t value_41 = value_38;
    const uint32_t arguments_39[4] = { value_39, value_38, returned_35.a2, returned_35.a3 };
    mhx_call_registers returned_39;
    const mhx_floating_registers floating_in_39 = {
        {
            floating_out_35.fpr[0], floating_out_35.fpr[1], floating_out_35.fpr[2], floating_out_35.fpr[3],
            floating_out_35.fpr[4], floating_out_35.fpr[5], floating_out_35.fpr[6], floating_out_35.fpr[7],
            floating_out_35.fpr[8], floating_out_35.fpr[9], floating_out_35.fpr[10], floating_out_35.fpr[11],
            value_41, floating_out_35.fpr[13], floating_out_35.fpr[14], floating_out_35.fpr[15],
            floating_out_35.fpr[16], floating_out_35.fpr[17], floating_out_35.fpr[18], floating_out_35.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_35.condition,
    };
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x088041e8u, 0x08898be8u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    int take_branch_41 = returned_39.v0 == 0u;
    uint32_t value_43 = 0u | 0x3u;
    if (take_branch_41) {
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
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
    memory->write(memory->context, value_6 + 0x24u, 1u, value_43 & 0xffu);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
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

uint32_t mhx_088eb0b4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0u | 0x97u;
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = 0u | 0x6u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_6 & 0xffu);
    uint32_t value_10 = 0u - 2u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_8 & 0xffu);
    uint32_t value_12 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_7 & value_10;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_13 & 0xffffu);
    uint32_t value_15 = value_12 & value_10;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_15 & 0xffffu);
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    uint32_t value_19 = value_3 | 0u;
    const uint32_t arguments_17[4] = { value_19, value_10, value_12, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08806918u, 0x088eb100u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = memory->read(memory->context, value_3 + (168u), 4u);
    uint32_t value_21 = 0u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (196u), 4u);
    uint32_t value_23 = value_21;
    uint32_t value_24 = 0u | 0u;
    uint32_t value_25 = value_21;
    uint32_t value_26 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_28 = 0u | 0x6u;
    const uint32_t arguments_26[4] = { value_26, value_24, value_22, value_28 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            floating_out_17.fpr[0], floating_out_17.fpr[1], floating_out_17.fpr[2], floating_out_17.fpr[3],
            floating_out_17.fpr[4], floating_out_17.fpr[5], floating_out_17.fpr[6], floating_out_17.fpr[7],
            floating_out_17.fpr[8], floating_out_17.fpr[9], floating_out_17.fpr[10], floating_out_17.fpr[11],
            value_21, value_23, value_25, floating_out_17.fpr[15],
            floating_out_17.fpr[16], floating_out_17.fpr[17], floating_out_17.fpr[18], floating_out_17.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_17.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08962dc4u, 0x088eb124u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    environment->call(memory->context, 0x08806dd4u, 0x088eb12cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = value_3 | 0u;
    uint32_t value_32 = 0u | 0u;
    uint32_t value_33 = 0u | 0u;
    uint32_t value_35 = 0u | 0x10u;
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
    environment->call(memory->context, 0x0880701cu, 0x088eb140u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    environment->call(memory->context, 0x08807100u, 0x088eb148u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_38 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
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
