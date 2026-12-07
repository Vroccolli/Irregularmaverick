#include "cop1_call.h"

uint32_t mhx_088c6bd4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_3 = 0u | 0xc000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = value_2 != value_3;
    uint32_t value_7 = in->base.base.registers.a0 | 0u;
    if (take_branch_5) {
        uint32_t value_13 = 0x40060000u;
        uint32_t value_14 = value_13 | 0x6666u;
        uint32_t value_15 = value_14;
        memory->write(memory->context, value_7 + 0x44u, 4u, value_15);
        uint32_t value_17 = 0u;
        uint32_t value_18 = value_7 | 0u;
        memory->write(memory->context, value_7 + 0x50u, 4u, value_17);
        memory->write(memory->context, value_7 + 0x48u, 4u, value_17);
        memory->write(memory->context, value_7 + 0x54u, 4u, value_17);
        memory->write(memory->context, value_7 + 0x18u, 4u, value_17);
        uint32_t value_24 = 0u | 0x6u;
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
        environment->call(memory->context, 0x088c76a8u, 0x088c6c34u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
        environment->call(memory->context, 0x08804544u, 0x088c6c44u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = 0u | 0x8u;
        memory->write(memory->context, value_7 + 0x25u, 1u, value_29 & 0xffu);
        memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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
    uint32_t value_8 = 0xc0060000u;
    uint32_t value_9 = value_8 | 0x6666u;
    uint32_t value_10 = value_9;
    memory->write(memory->context, value_7 + 0x44u, 4u, value_10);
    uint32_t value_17 = 0u;
    uint32_t value_18 = value_7 | 0u;
    memory->write(memory->context, value_7 + 0x50u, 4u, value_17);
    memory->write(memory->context, value_7 + 0x48u, 4u, value_17);
    memory->write(memory->context, value_7 + 0x54u, 4u, value_17);
    memory->write(memory->context, value_7 + 0x18u, 4u, value_17);
    uint32_t value_24 = 0u | 0x6u;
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
    environment->call(memory->context, 0x088c76a8u, 0x088c6c34u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    environment->call(memory->context, 0x08804544u, 0x088c6c44u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = 0u | 0x8u;
    memory->write(memory->context, value_7 + 0x25u, 1u, value_29 & 0xffu);
    memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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

uint32_t mhx_08814678(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[1]);
    uint32_t value_3 = in->base.base.registers.a0 + (332u);
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[0]);
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = value_4 & 0x1u;
    memory->write(memory->context, sp + 64u, 4u, in->base.base.ra);
    int take_branch_8 = value_7 == 0u;
    uint32_t value_10 = value_6 + (44u);
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_11 = value_6 | 0u;
    uint32_t value_13 = value_3 | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, value_10, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x0880cb30u, 0x088146acu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = ((memory->read(memory->context, value_3 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = memory->read(memory->context, value_6 + 0x2cu, 4u);
    uint32_t value_16 = memory->read(memory->context, value_3 + 0x20u, 4u);
    uint32_t value_17 = value_14 & 0x2u;
    uint32_t value_18 = mhx_bits32(mhx_float32(value_15) + mhx_float32(value_16));
    uint32_t value_19 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
    uint32_t value_20 = memory->read(memory->context, value_6 + 0x30u, 4u);
    uint32_t value_21 = value_19 << 16u;
    uint32_t value_22 = ((value_21 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_23 = memory->read(memory->context, value_6 + 0x34u, 4u);
    uint32_t value_24 = sp + (32u);
    int take_branch_24 = value_17 == 0u;
    uint32_t value_26 = sp + (44u);
    if (take_branch_24) {
        memory->write(memory->context, sp + 0x20u, 4u, value_18);
        uint32_t value_54 = memory->read(memory->context, value_3 + 0x24u, 4u);
        uint32_t value_55 = memory->read(memory->context, value_6 + 0x38u, 4u);
        uint32_t value_56 = mhx_bits32(mhx_float32(value_20) + mhx_float32(value_54));
        memory->write(memory->context, sp + 0x24u, 4u, value_56);
        uint32_t value_58 = memory->read(memory->context, value_3 + 0x28u, 4u);
        uint32_t value_59 = memory->read(memory->context, value_6 + 0x3cu, 4u);
        uint32_t value_60 = mhx_bits32(mhx_float32(value_23) + mhx_float32(value_58));
        uint32_t value_61 = value_24 | 0u;
        uint32_t value_62 = value_26 | 0u;
        (void)value_62;
        memory->write(memory->context, sp + 0x28u, 4u, value_60);
        uint32_t value_64 = memory->read(memory->context, value_3 + 0x20u, 4u);
        uint32_t value_65 = memory->read(memory->context, value_6 + 0x40u, 4u);
        uint32_t value_66 = mhx_bits32(mhx_float32(value_55) + mhx_float32(value_64));
        uint32_t value_67 = value_6 | 0u;
        uint32_t value_68 = value_3 | 0u;
        memory->write(memory->context, sp + 0x2cu, 4u, value_66);
        uint32_t value_70 = memory->read(memory->context, value_3 + 0x24u, 4u);
        uint32_t value_71 = mhx_bits32(mhx_float32(value_59) + mhx_float32(value_70));
        uint32_t value_72 = value_61 | 0u;
        memory->write(memory->context, sp + 0x30u, 4u, value_71);
        uint32_t value_74 = memory->read(memory->context, value_3 + 0x28u, 4u);
        uint32_t value_75 = mhx_bits32(mhx_float32(value_65) + mhx_float32(value_74));
        memory->write(memory->context, sp + 0x34u, 4u, value_75);
        const uint32_t arguments_75[4] = { value_67, value_68, value_22, value_72 };
        mhx_call_registers returned_75;
        const mhx_floating_registers floating_in_75 = {
            {
                floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
                floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
                floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
                value_75, value_58, value_65, value_55,
                value_59, floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_11.condition,
        };
        mhx_floating_return floating_out_75;
        environment->call(memory->context, 0x08813adcu, 0x088147acu, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
        uint32_t value_78 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_79 = memory->read(memory->context, value_3 + 0x20u, 4u);
        uint32_t value_80 = memory->read(memory->context, sp + 0x24u, 4u);
        uint32_t value_81 = mhx_bits32(mhx_float32(value_78) - mhx_float32(value_79));
        uint32_t value_82 = memory->read(memory->context, sp + 0x28u, 4u);
        memory->write(memory->context, value_6 + 0x2cu, 4u, value_81);
        uint32_t value_84 = memory->read(memory->context, value_3 + 0x24u, 4u);
        uint32_t value_85 = mhx_bits32(mhx_float32(value_80) - mhx_float32(value_84));
        memory->write(memory->context, value_6 + 0x30u, 4u, value_85);
        uint32_t value_87 = memory->read(memory->context, value_3 + 0x28u, 4u);
        uint32_t value_88 = mhx_bits32(mhx_float32(value_82) - mhx_float32(value_87));
        memory->write(memory->context, value_6 + 0x34u, 4u, value_88);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        in->floating.fpr[0] = floating_out_75.fpr[0];
        in->floating.fpr[1] = floating_out_75.fpr[1];
        in->floating.fpr[2] = floating_out_75.fpr[2];
        in->floating.fpr[3] = floating_out_75.fpr[3];
        in->floating.fpr[4] = floating_out_75.fpr[4];
        in->floating.fpr[5] = floating_out_75.fpr[5];
        in->floating.fpr[6] = floating_out_75.fpr[6];
        in->floating.fpr[7] = floating_out_75.fpr[7];
        in->floating.fpr[8] = floating_out_75.fpr[8];
        in->floating.fpr[9] = floating_out_75.fpr[9];
        in->floating.fpr[10] = floating_out_75.fpr[10];
        in->floating.fpr[11] = floating_out_75.fpr[11];
        in->floating.fpr[12] = value_88;
        in->floating.fpr[13] = value_79;
        in->floating.fpr[14] = value_82;
        in->floating.fpr[15] = value_80;
        in->floating.fpr[16] = floating_out_75.fpr[16];
        in->floating.fpr[17] = floating_out_75.fpr[17];
        in->floating.fpr[18] = floating_out_75.fpr[18];
        in->floating.fpr[19] = floating_out_75.fpr[19];
        in->floating.condition = floating_out_75.condition;
        return returned_75.v0;
    }
    memory->write(memory->context, sp + 0x20u, 4u, value_18);
    uint32_t value_28 = memory->read(memory->context, value_3 + 0x24u, 4u);
    uint32_t value_29 = mhx_bits32(mhx_float32(value_20) + mhx_float32(value_28));
    uint32_t value_30 = value_24 | 0u;
    uint32_t value_31 = value_26 | 0u;
    (void)value_31;
    uint32_t value_32 = value_6 | 0u;
    memory->write(memory->context, sp + 0x24u, 4u, value_29);
    uint32_t value_34 = memory->read(memory->context, value_3 + 0x28u, 4u);
    uint32_t value_35 = value_3 | 0u;
    uint32_t value_36 = mhx_bits32(mhx_float32(value_23) + mhx_float32(value_34));
    uint32_t value_37 = value_30 | 0u;
    memory->write(memory->context, sp + 0x28u, 4u, value_36);
    const uint32_t arguments_37[4] = { value_32, value_35, value_22, value_37 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            value_36, value_34, value_28, floating_out_11.fpr[15],
            floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x088137bcu, 0x08814714u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    uint32_t value_40 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_41 = memory->read(memory->context, value_3 + 0x20u, 4u);
    uint32_t value_42 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_43 = mhx_bits32(mhx_float32(value_40) - mhx_float32(value_41));
    uint32_t value_44 = memory->read(memory->context, sp + 0x28u, 4u);
    memory->write(memory->context, value_6 + 0x2cu, 4u, value_43);
    uint32_t value_46 = memory->read(memory->context, value_3 + 0x24u, 4u);
    uint32_t value_47 = mhx_bits32(mhx_float32(value_42) - mhx_float32(value_46));
    memory->write(memory->context, value_6 + 0x30u, 4u, value_47);
    uint32_t value_49 = memory->read(memory->context, value_3 + 0x28u, 4u);
    uint32_t value_50 = mhx_bits32(mhx_float32(value_44) - mhx_float32(value_49));
    memory->write(memory->context, value_6 + 0x34u, 4u, value_50);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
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
    in->floating.fpr[12] = value_50;
    in->floating.fpr[13] = value_44;
    in->floating.fpr[14] = value_41;
    in->floating.fpr[15] = value_42;
    in->floating.fpr[16] = floating_out_37.fpr[16];
    in->floating.fpr[17] = floating_out_37.fpr[17];
    in->floating.fpr[18] = floating_out_37.fpr[18];
    in->floating.fpr[19] = floating_out_37.fpr[19];
    in->floating.condition = floating_out_37.condition;
    return returned_37.v0;
}

uint32_t mhx_08897b9c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (39u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = value_4 != 0u;
    if (take_branch_5) {
        uint32_t value_17 = value_3 | 0u;
        const uint32_t arguments_15[4] = { value_17, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x088040d8u, 0x08897be0u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
        environment->call(memory->context, 0x0880e1d0u, 0x08897be8u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
        uint32_t value_20 = ((memory->read(memory->context, value_3 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_21 = value_20 & 0x2u;
        int take_branch_21 = value_21 == 0u;
        uint32_t value_23 = value_3 | 0u;
        if (take_branch_21) {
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
        uint32_t value_25 = 0u | 0x1u;
        const uint32_t arguments_23[4] = { value_23, value_25, returned_17.a2, returned_17.a3 };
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
        environment->call(memory->context, 0x088981a0u, 0x08897c00u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = 0x402a0000u;
        uint32_t value_27 = value_26 | 0xaaabu;
        uint32_t value_28 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_29 = value_27;
        uint32_t value_30 = 0u | 0xc000u;
        int take_branch_30 = value_28 == value_30;
        if (take_branch_30) {
            uint32_t value_32 = value_29 ^ 0x80000000u;
            uint32_t value_33 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
            uint32_t value_34 = 0u;
            memory->write(memory->context, value_3 + 0x44u, 4u, value_32);
            memory->write(memory->context, value_3 + 0x48u, 4u, value_34);
            uint32_t value_37 = value_33 + (1u);
            memory->write(memory->context, value_3 + 0x26u, 1u, value_37 & 0xffu);
            memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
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
            in->floating.fpr[12] = value_32;
            in->floating.fpr[13] = value_34;
            in->floating.fpr[14] = floating_out_23.fpr[14];
            in->floating.fpr[15] = floating_out_23.fpr[15];
            in->floating.fpr[16] = floating_out_23.fpr[16];
            in->floating.fpr[17] = floating_out_23.fpr[17];
            in->floating.fpr[18] = floating_out_23.fpr[18];
            in->floating.fpr[19] = floating_out_23.fpr[19];
            in->floating.condition = floating_out_23.condition;
            return returned_23.v0;
        }
        uint32_t value_33 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
        uint32_t value_34 = 0u;
        memory->write(memory->context, value_3 + 0x44u, 4u, value_29);
        memory->write(memory->context, value_3 + 0x48u, 4u, value_34);
        uint32_t value_37 = value_33 + (1u);
        memory->write(memory->context, value_3 + 0x26u, 1u, value_37 & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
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
        in->floating.fpr[12] = value_29;
        in->floating.fpr[13] = value_34;
        in->floating.fpr[14] = floating_out_23.fpr[14];
        in->floating.fpr[15] = floating_out_23.fpr[15];
        in->floating.fpr[16] = floating_out_23.fpr[16];
        in->floating.fpr[17] = floating_out_23.fpr[17];
        in->floating.fpr[18] = floating_out_23.fpr[18];
        in->floating.fpr[19] = floating_out_23.fpr[19];
        in->floating.condition = floating_out_23.condition;
        return returned_23.v0;
    }
    uint32_t value_8 = 0u;
    uint32_t value_9 = 0xbe190000u;
    uint32_t value_10 = value_9 | 0x999au;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_8);
    uint32_t value_12 = value_10;
    uint32_t value_13 = value_4 + (1u);
    memory->write(memory->context, value_3 + 0x54u, 4u, value_12);
    memory->write(memory->context, value_3 + 0x27u, 1u, value_13 & 0xffu);
    uint32_t value_17 = value_3 | 0u;
    const uint32_t arguments_15[4] = { value_17, value_10, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_12, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x088040d8u, 0x08897be0u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    environment->call(memory->context, 0x0880e1d0u, 0x08897be8u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = ((memory->read(memory->context, value_3 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = value_20 & 0x2u;
    int take_branch_21 = value_21 == 0u;
    uint32_t value_23 = value_3 | 0u;
    if (take_branch_21) {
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
    uint32_t value_25 = 0u | 0x1u;
    const uint32_t arguments_23[4] = { value_23, value_25, returned_17.a2, returned_17.a3 };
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
    environment->call(memory->context, 0x088981a0u, 0x08897c00u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = 0x402a0000u;
    uint32_t value_27 = value_26 | 0xaaabu;
    uint32_t value_28 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_29 = value_27;
    uint32_t value_30 = 0u | 0xc000u;
    int take_branch_30 = value_28 == value_30;
    if (take_branch_30) {
        uint32_t value_32 = value_29 ^ 0x80000000u;
        uint32_t value_33 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
        uint32_t value_34 = 0u;
        memory->write(memory->context, value_3 + 0x44u, 4u, value_32);
        memory->write(memory->context, value_3 + 0x48u, 4u, value_34);
        uint32_t value_37 = value_33 + (1u);
        memory->write(memory->context, value_3 + 0x26u, 1u, value_37 & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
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
        in->floating.fpr[12] = value_32;
        in->floating.fpr[13] = value_34;
        in->floating.fpr[14] = floating_out_23.fpr[14];
        in->floating.fpr[15] = floating_out_23.fpr[15];
        in->floating.fpr[16] = floating_out_23.fpr[16];
        in->floating.fpr[17] = floating_out_23.fpr[17];
        in->floating.fpr[18] = floating_out_23.fpr[18];
        in->floating.fpr[19] = floating_out_23.fpr[19];
        in->floating.condition = floating_out_23.condition;
        return returned_23.v0;
    }
    uint32_t value_33 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_34 = 0u;
    memory->write(memory->context, value_3 + 0x44u, 4u, value_29);
    memory->write(memory->context, value_3 + 0x48u, 4u, value_34);
    uint32_t value_37 = value_33 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_37 & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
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
    in->floating.fpr[12] = value_29;
    in->floating.fpr[13] = value_34;
    in->floating.fpr[14] = floating_out_23.fpr[14];
    in->floating.fpr[15] = floating_out_23.fpr[15];
    in->floating.fpr[16] = floating_out_23.fpr[16];
    in->floating.fpr[17] = floating_out_23.fpr[17];
    in->floating.fpr[18] = floating_out_23.fpr[18];
    in->floating.fpr[19] = floating_out_23.fpr[19];
    in->floating.condition = floating_out_23.condition;
    return returned_23.v0;
}

uint32_t mhx_088c69d0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_5 = 0u | 0xc000u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_6 = value_4 != value_5;
    uint32_t value_8 = 0x3f910000u;
    if (take_branch_6) {
        uint32_t value_14 = value_8 | 0x745du;
        uint32_t value_15 = value_14;
        memory->write(memory->context, value_3 + 0x44u, 4u, value_15);
        uint32_t value_17 = value_4 | 0u;
        uint32_t value_18 = 0u;
        uint32_t value_19 = 0x40530000u;
        uint32_t value_20 = value_19 | 0x3333u;
        memory->write(memory->context, value_3 + 0x50u, 4u, value_18);
        uint32_t value_22 = value_20;
        uint32_t value_23 = value_3 + (44u);
        uint32_t value_24 = 0xbe190000u;
        uint32_t value_25 = value_24 | 0x999au;
        memory->write(memory->context, value_3 + 0x48u, 4u, value_22);
        uint32_t value_27 = value_25;
        memory->write(memory->context, value_3 + 0x54u, 4u, value_27);
        uint32_t value_30 = 0u | 0x54u;
        const uint32_t arguments_28[4] = { value_30, value_23, value_17, in->base.base.registers.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_27, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x0894dd34u, 0x088c6a48u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        uint32_t value_31 = value_3 | 0u;
        uint32_t value_33 = 0u | 0xdu;
        const uint32_t arguments_31[4] = { value_31, value_33, returned_28.a2, returned_28.a3 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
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
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x088c76a8u, 0x088c6a54u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_34 = 0x00030000u;
        uint32_t value_35 = value_3 | 0u;
        uint32_t value_37 = value_34 + (140u);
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
        environment->call(memory->context, 0x08804544u, 0x088c6a64u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        uint32_t value_38 = 0x00030000u;
        uint32_t value_39 = value_3 | 0u;
        uint32_t value_41 = value_38 + (160u);
        const uint32_t arguments_39[4] = { value_39, value_41, returned_35.a2, returned_35.a3 };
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
        environment->call(memory->context, 0x08804544u, 0x088c6a74u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = 0u | 0x6u;
        memory->write(memory->context, value_3 + 0x25u, 1u, value_42 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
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
    uint32_t value_9 = 0xbf910000u;
    uint32_t value_10 = value_9 | 0x745du;
    uint32_t value_11 = value_10;
    memory->write(memory->context, value_3 + 0x44u, 4u, value_11);
    uint32_t value_17 = value_4 | 0u;
    uint32_t value_18 = 0u;
    uint32_t value_19 = 0x40530000u;
    uint32_t value_20 = value_19 | 0x3333u;
    memory->write(memory->context, value_3 + 0x50u, 4u, value_18);
    uint32_t value_22 = value_20;
    uint32_t value_23 = value_3 + (44u);
    uint32_t value_24 = 0xbe190000u;
    uint32_t value_25 = value_24 | 0x999au;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_22);
    uint32_t value_27 = value_25;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_27);
    uint32_t value_30 = 0u | 0x54u;
    const uint32_t arguments_28[4] = { value_30, value_23, value_17, in->base.base.registers.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_27, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0894dd34u, 0x088c6a48u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = value_3 | 0u;
    uint32_t value_33 = 0u | 0xdu;
    const uint32_t arguments_31[4] = { value_31, value_33, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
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
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x088c76a8u, 0x088c6a54u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = 0x00030000u;
    uint32_t value_35 = value_3 | 0u;
    uint32_t value_37 = value_34 + (140u);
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
    environment->call(memory->context, 0x08804544u, 0x088c6a64u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = 0x00030000u;
    uint32_t value_39 = value_3 | 0u;
    uint32_t value_41 = value_38 + (160u);
    const uint32_t arguments_39[4] = { value_39, value_41, returned_35.a2, returned_35.a3 };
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
    environment->call(memory->context, 0x08804544u, 0x088c6a74u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_42 = 0u | 0x6u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_42 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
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

uint32_t mhx_0892d870(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08806918u, 0x0892d884u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x08806dd4u, 0x0892d88cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = value_5 | 0u;
    uint32_t value_9 = 0u | 0u;
    uint32_t value_10 = 0u | 0u;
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
    environment->call(memory->context, 0x0880701cu, 0x0892d8a0u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_14 = value_5 | 0u;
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
    environment->call(memory->context, 0x08807100u, 0x0892d8a8u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0u | 0x1u;
    memory->write(memory->context, value_5 + 0x6cu, 1u, value_15 & 0xffu);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_15 & 0xffu);
    memory->write(memory->context, value_5 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_19 = 0u;
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x10u, 4u, value_19);
    memory->write(memory->context, value_5 + 0x14u, 4u, value_19);
    memory->write(memory->context, value_5 + 0x78u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x7cu, 4u, 0u);
    memory->write(memory->context, value_5 + 0x80u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x84u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x88u, 4u, 0u);
    uint32_t value_28 = 0u | 0x1u;
    memory->write(memory->context, value_5 + 0x8cu, 4u, 0u);
    uint32_t value_30 = value_28 | 0x2u;
    uint32_t value_31 = (memory->read(memory->context, value_5 + (106u), 1u) & 0xffu);
    memory->write(memory->context, value_5 + 0x90u, 4u, value_30);
    uint32_t value_33 = 0u | 0x2u;
    int take_branch_33 = value_31 != value_33;
    if (take_branch_33) {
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
        in->floating.fpr[12] = value_19;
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
    uint32_t value_37 = value_5 | 0u;
    const uint32_t arguments_35[4] = { value_37, value_31, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
        {
            floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
            floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
            floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
            value_19, floating_out_12.fpr[13], floating_out_12.fpr[14], floating_out_12.fpr[15],
            floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_12.condition,
    };
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0892c2e4u, 0x0892d904u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = 0u | 0xe38fu;
    memory->write(memory->context, value_5 + 0x62u, 2u, value_38 & 0xffffu);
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

uint32_t mhx_08896984(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = value_4 | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u | 0x83u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_8 & 0xffu);
    uint32_t value_11 = 0u | 0x2u;
    uint32_t value_12 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_11 & 0xffu);
    uint32_t value_14 = 0x40800000u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    uint32_t value_17 = 0u;
    uint32_t value_18 = value_12 | 0x1u;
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
    environment->call(memory->context, 0x0880da5cu, 0x088969fcu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    environment->call(memory->context, 0x0880dbc0u, 0x08896a24u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    uint32_t value_41 = 0u | 0xffu;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_41 & 0xffffu);
    uint32_t value_43 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_45 = 0u | 0x15u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_43 & 0xffffu);
    uint32_t value_47 = value_3 + (240u);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_45 & 0xffu);
    uint32_t value_50 = value_47 | 0u;
    const uint32_t arguments_48[4] = { value_50, value_45, returned_38.a2, returned_38.a3 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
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
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x089267d8u, 0x08896a4cu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    uint32_t value_51 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_52 = 0u | 0xc000u;
    int take_branch_52 = value_51 != value_52;
    uint32_t value_54 = value_3 | 0u;
    if (take_branch_52) {
        uint32_t value_73 = 0u | 0xc7u;
        uint32_t value_75 = value_47 | 0u;
        const uint32_t arguments_73[4] = { value_54, value_73, value_75, returned_48.a3 };
        mhx_call_registers returned_73;
        const mhx_floating_registers floating_in_73 = {
            {
                floating_out_48.fpr[0], floating_out_48.fpr[1], floating_out_48.fpr[2], floating_out_48.fpr[3],
                floating_out_48.fpr[4], floating_out_48.fpr[5], floating_out_48.fpr[6], floating_out_48.fpr[7],
                floating_out_48.fpr[8], floating_out_48.fpr[9], floating_out_48.fpr[10], floating_out_48.fpr[11],
                floating_out_48.fpr[12], floating_out_48.fpr[13], floating_out_48.fpr[14], floating_out_48.fpr[15],
                floating_out_48.fpr[16], floating_out_48.fpr[17], floating_out_48.fpr[18], floating_out_48.fpr[19],
                value_17, in->floating.fpr[21], value_19, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_48.condition,
        };
        mhx_floating_return floating_out_73;
        environment->call(memory->context, 0x08807928u, 0x08896ab0u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
        uint32_t value_76 = memory->read(memory->context, value_3 + (204u), 4u);
        int take_branch_76 = value_76 == 0u;
        if (take_branch_76) {
            uint32_t value_86 = value_3 | 0u;
            const uint32_t arguments_84[4] = { value_86, returned_73.a1, returned_73.a2, returned_73.a3 };
            mhx_call_registers returned_84;
            const mhx_floating_registers floating_in_84 = {
                {
                    floating_out_73.fpr[0], floating_out_73.fpr[1], floating_out_73.fpr[2], floating_out_73.fpr[3],
                    floating_out_73.fpr[4], floating_out_73.fpr[5], floating_out_73.fpr[6], floating_out_73.fpr[7],
                    floating_out_73.fpr[8], floating_out_73.fpr[9], floating_out_73.fpr[10], floating_out_73.fpr[11],
                    floating_out_73.fpr[12], floating_out_73.fpr[13], floating_out_73.fpr[14], floating_out_73.fpr[15],
                    floating_out_73.fpr[16], floating_out_73.fpr[17], floating_out_73.fpr[18], floating_out_73.fpr[19],
                    value_17, in->floating.fpr[21], value_19, in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_73.condition,
            };
            mhx_floating_return floating_out_84;
            environment->call(memory->context, 0x088073ccu, 0x08896adcu, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
            uint32_t value_87 = 0u | 0x1u;
            memory->write(memory->context, value_3 + 0x6cu, 1u, value_87 & 0xffu);
            memory->write(memory->context, value_3 + 0x24u, 1u, value_87 & 0xffu);
            uint32_t value_90 = memory->read(memory->context, sp + 0x20u, 4u);
            uint32_t value_91 = memory->read(memory->context, sp + 0x24u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
            in->floating.fpr[0] = floating_out_84.fpr[0];
            in->floating.fpr[1] = floating_out_84.fpr[1];
            in->floating.fpr[2] = floating_out_84.fpr[2];
            in->floating.fpr[3] = floating_out_84.fpr[3];
            in->floating.fpr[4] = floating_out_84.fpr[4];
            in->floating.fpr[5] = floating_out_84.fpr[5];
            in->floating.fpr[6] = floating_out_84.fpr[6];
            in->floating.fpr[7] = floating_out_84.fpr[7];
            in->floating.fpr[8] = floating_out_84.fpr[8];
            in->floating.fpr[9] = floating_out_84.fpr[9];
            in->floating.fpr[10] = floating_out_84.fpr[10];
            in->floating.fpr[11] = floating_out_84.fpr[11];
            in->floating.fpr[12] = floating_out_84.fpr[12];
            in->floating.fpr[13] = floating_out_84.fpr[13];
            in->floating.fpr[14] = floating_out_84.fpr[14];
            in->floating.fpr[15] = floating_out_84.fpr[15];
            in->floating.fpr[16] = floating_out_84.fpr[16];
            in->floating.fpr[17] = floating_out_84.fpr[17];
            in->floating.fpr[18] = floating_out_84.fpr[18];
            in->floating.fpr[19] = floating_out_84.fpr[19];
            in->floating.fpr[20] = value_90;
            in->floating.fpr[22] = value_91;
            in->floating.condition = floating_out_84.condition;
            return returned_84.v0;
        }
        uint32_t value_79 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        int take_branch_79 = value_79 != value_52;
        uint32_t value_81 = value_76 | 0u;
        if (take_branch_79) {
            uint32_t value_86 = value_3 | 0u;
            const uint32_t arguments_84[4] = { value_86, returned_73.a1, returned_73.a2, returned_73.a3 };
            mhx_call_registers returned_84;
            const mhx_floating_registers floating_in_84 = {
                {
                    floating_out_73.fpr[0], floating_out_73.fpr[1], floating_out_73.fpr[2], floating_out_73.fpr[3],
                    floating_out_73.fpr[4], floating_out_73.fpr[5], floating_out_73.fpr[6], floating_out_73.fpr[7],
                    floating_out_73.fpr[8], floating_out_73.fpr[9], floating_out_73.fpr[10], floating_out_73.fpr[11],
                    floating_out_73.fpr[12], floating_out_73.fpr[13], floating_out_73.fpr[14], floating_out_73.fpr[15],
                    floating_out_73.fpr[16], floating_out_73.fpr[17], floating_out_73.fpr[18], floating_out_73.fpr[19],
                    value_17, in->floating.fpr[21], value_19, in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_73.condition,
            };
            mhx_floating_return floating_out_84;
            environment->call(memory->context, 0x088073ccu, 0x08896adcu, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
            uint32_t value_87 = 0u | 0x1u;
            memory->write(memory->context, value_3 + 0x6cu, 1u, value_87 & 0xffu);
            memory->write(memory->context, value_3 + 0x24u, 1u, value_87 & 0xffu);
            uint32_t value_90 = memory->read(memory->context, sp + 0x20u, 4u);
            uint32_t value_91 = memory->read(memory->context, sp + 0x24u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
            in->floating.fpr[0] = floating_out_84.fpr[0];
            in->floating.fpr[1] = floating_out_84.fpr[1];
            in->floating.fpr[2] = floating_out_84.fpr[2];
            in->floating.fpr[3] = floating_out_84.fpr[3];
            in->floating.fpr[4] = floating_out_84.fpr[4];
            in->floating.fpr[5] = floating_out_84.fpr[5];
            in->floating.fpr[6] = floating_out_84.fpr[6];
            in->floating.fpr[7] = floating_out_84.fpr[7];
            in->floating.fpr[8] = floating_out_84.fpr[8];
            in->floating.fpr[9] = floating_out_84.fpr[9];
            in->floating.fpr[10] = floating_out_84.fpr[10];
            in->floating.fpr[11] = floating_out_84.fpr[11];
            in->floating.fpr[12] = floating_out_84.fpr[12];
            in->floating.fpr[13] = floating_out_84.fpr[13];
            in->floating.fpr[14] = floating_out_84.fpr[14];
            in->floating.fpr[15] = floating_out_84.fpr[15];
            in->floating.fpr[16] = floating_out_84.fpr[16];
            in->floating.fpr[17] = floating_out_84.fpr[17];
            in->floating.fpr[18] = floating_out_84.fpr[18];
            in->floating.fpr[19] = floating_out_84.fpr[19];
            in->floating.fpr[20] = value_90;
            in->floating.fpr[22] = value_91;
            in->floating.condition = floating_out_84.condition;
            return returned_84.v0;
        }
        uint32_t value_82 = 0u | 0x1u;
        uint32_t value_84 = 0u | 0x1u;
        const uint32_t arguments_82[4] = { value_81, value_82, value_84, returned_73.a3 };
        mhx_call_registers returned_82;
        const mhx_floating_registers floating_in_82 = {
            {
                floating_out_73.fpr[0], floating_out_73.fpr[1], floating_out_73.fpr[2], floating_out_73.fpr[3],
                floating_out_73.fpr[4], floating_out_73.fpr[5], floating_out_73.fpr[6], floating_out_73.fpr[7],
                floating_out_73.fpr[8], floating_out_73.fpr[9], floating_out_73.fpr[10], floating_out_73.fpr[11],
                floating_out_73.fpr[12], floating_out_73.fpr[13], floating_out_73.fpr[14], floating_out_73.fpr[15],
                floating_out_73.fpr[16], floating_out_73.fpr[17], floating_out_73.fpr[18], floating_out_73.fpr[19],
                value_17, in->floating.fpr[21], value_19, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_73.condition,
        };
        mhx_floating_return floating_out_82;
        environment->call(memory->context, 0x0895b234u, 0x08896ad4u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
        uint32_t value_86 = value_3 | 0u;
        const uint32_t arguments_84[4] = { value_86, returned_82.a1, returned_82.a2, returned_82.a3 };
        mhx_call_registers returned_84;
        const mhx_floating_registers floating_in_84 = {
            {
                floating_out_82.fpr[0], floating_out_82.fpr[1], floating_out_82.fpr[2], floating_out_82.fpr[3],
                floating_out_82.fpr[4], floating_out_82.fpr[5], floating_out_82.fpr[6], floating_out_82.fpr[7],
                floating_out_82.fpr[8], floating_out_82.fpr[9], floating_out_82.fpr[10], floating_out_82.fpr[11],
                floating_out_82.fpr[12], floating_out_82.fpr[13], floating_out_82.fpr[14], floating_out_82.fpr[15],
                floating_out_82.fpr[16], floating_out_82.fpr[17], floating_out_82.fpr[18], floating_out_82.fpr[19],
                value_17, in->floating.fpr[21], value_19, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_82.condition,
        };
        mhx_floating_return floating_out_84;
        environment->call(memory->context, 0x088073ccu, 0x08896adcu, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
        uint32_t value_87 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_87 & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_87 & 0xffu);
        uint32_t value_90 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_91 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        in->floating.fpr[0] = floating_out_84.fpr[0];
        in->floating.fpr[1] = floating_out_84.fpr[1];
        in->floating.fpr[2] = floating_out_84.fpr[2];
        in->floating.fpr[3] = floating_out_84.fpr[3];
        in->floating.fpr[4] = floating_out_84.fpr[4];
        in->floating.fpr[5] = floating_out_84.fpr[5];
        in->floating.fpr[6] = floating_out_84.fpr[6];
        in->floating.fpr[7] = floating_out_84.fpr[7];
        in->floating.fpr[8] = floating_out_84.fpr[8];
        in->floating.fpr[9] = floating_out_84.fpr[9];
        in->floating.fpr[10] = floating_out_84.fpr[10];
        in->floating.fpr[11] = floating_out_84.fpr[11];
        in->floating.fpr[12] = floating_out_84.fpr[12];
        in->floating.fpr[13] = floating_out_84.fpr[13];
        in->floating.fpr[14] = floating_out_84.fpr[14];
        in->floating.fpr[15] = floating_out_84.fpr[15];
        in->floating.fpr[16] = floating_out_84.fpr[16];
        in->floating.fpr[17] = floating_out_84.fpr[17];
        in->floating.fpr[18] = floating_out_84.fpr[18];
        in->floating.fpr[19] = floating_out_84.fpr[19];
        in->floating.fpr[20] = value_90;
        in->floating.fpr[22] = value_91;
        in->floating.condition = floating_out_84.condition;
        return returned_84.v0;
    }
    uint32_t value_55 = memory->read(memory->context, value_3 + 0xf0u, 4u);
    uint32_t value_56 = memory->read(memory->context, value_3 + 0xf4u, 4u);
    uint32_t value_57 = value_55 ^ 0x80000000u;
    uint32_t value_58 = memory->read(memory->context, value_3 + 0xf8u, 4u);
    memory->write(memory->context, value_3 + 0xf0u, 4u, value_57);
    uint32_t value_60 = value_56 ^ 0x80000000u;
    uint32_t value_61 = memory->read(memory->context, value_3 + 0x110u, 4u);
    memory->write(memory->context, value_3 + 0xf4u, 4u, value_60);
    uint32_t value_63 = value_58 ^ 0x80000000u;
    uint32_t value_64 = memory->read(memory->context, value_3 + 0x114u, 4u);
    uint32_t value_65 = value_61 ^ 0x80000000u;
    memory->write(memory->context, value_3 + 0xf8u, 4u, value_63);
    uint32_t value_67 = memory->read(memory->context, value_3 + 0x118u, 4u);
    uint32_t value_68 = value_64 ^ 0x80000000u;
    memory->write(memory->context, value_3 + 0x110u, 4u, value_65);
    memory->write(memory->context, value_3 + 0x114u, 4u, value_68);
    uint32_t value_71 = value_67 ^ 0x80000000u;
    memory->write(memory->context, value_3 + 0x118u, 4u, value_71);
    uint32_t value_73 = 0u | 0xc7u;
    uint32_t value_75 = value_47 | 0u;
    const uint32_t arguments_73[4] = { value_54, value_73, value_75, returned_48.a3 };
    mhx_call_registers returned_73;
    const mhx_floating_registers floating_in_73 = {
        {
            floating_out_48.fpr[0], floating_out_48.fpr[1], floating_out_48.fpr[2], floating_out_48.fpr[3],
            floating_out_48.fpr[4], floating_out_48.fpr[5], floating_out_48.fpr[6], floating_out_48.fpr[7],
            floating_out_48.fpr[8], floating_out_48.fpr[9], floating_out_48.fpr[10], floating_out_48.fpr[11],
            value_71, value_56, value_67, value_65,
            floating_out_48.fpr[16], floating_out_48.fpr[17], floating_out_48.fpr[18], floating_out_48.fpr[19],
            value_17, in->floating.fpr[21], value_19, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_48.condition,
    };
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x08807928u, 0x08896ab0u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
    uint32_t value_76 = memory->read(memory->context, value_3 + (204u), 4u);
    int take_branch_76 = value_76 == 0u;
    if (take_branch_76) {
        uint32_t value_86 = value_3 | 0u;
        const uint32_t arguments_84[4] = { value_86, returned_73.a1, returned_73.a2, returned_73.a3 };
        mhx_call_registers returned_84;
        const mhx_floating_registers floating_in_84 = {
            {
                floating_out_73.fpr[0], floating_out_73.fpr[1], floating_out_73.fpr[2], floating_out_73.fpr[3],
                floating_out_73.fpr[4], floating_out_73.fpr[5], floating_out_73.fpr[6], floating_out_73.fpr[7],
                floating_out_73.fpr[8], floating_out_73.fpr[9], floating_out_73.fpr[10], floating_out_73.fpr[11],
                floating_out_73.fpr[12], floating_out_73.fpr[13], floating_out_73.fpr[14], floating_out_73.fpr[15],
                floating_out_73.fpr[16], floating_out_73.fpr[17], floating_out_73.fpr[18], floating_out_73.fpr[19],
                value_17, in->floating.fpr[21], value_19, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_73.condition,
        };
        mhx_floating_return floating_out_84;
        environment->call(memory->context, 0x088073ccu, 0x08896adcu, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
        uint32_t value_87 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_87 & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_87 & 0xffu);
        uint32_t value_90 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_91 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        in->floating.fpr[0] = floating_out_84.fpr[0];
        in->floating.fpr[1] = floating_out_84.fpr[1];
        in->floating.fpr[2] = floating_out_84.fpr[2];
        in->floating.fpr[3] = floating_out_84.fpr[3];
        in->floating.fpr[4] = floating_out_84.fpr[4];
        in->floating.fpr[5] = floating_out_84.fpr[5];
        in->floating.fpr[6] = floating_out_84.fpr[6];
        in->floating.fpr[7] = floating_out_84.fpr[7];
        in->floating.fpr[8] = floating_out_84.fpr[8];
        in->floating.fpr[9] = floating_out_84.fpr[9];
        in->floating.fpr[10] = floating_out_84.fpr[10];
        in->floating.fpr[11] = floating_out_84.fpr[11];
        in->floating.fpr[12] = floating_out_84.fpr[12];
        in->floating.fpr[13] = floating_out_84.fpr[13];
        in->floating.fpr[14] = floating_out_84.fpr[14];
        in->floating.fpr[15] = floating_out_84.fpr[15];
        in->floating.fpr[16] = floating_out_84.fpr[16];
        in->floating.fpr[17] = floating_out_84.fpr[17];
        in->floating.fpr[18] = floating_out_84.fpr[18];
        in->floating.fpr[19] = floating_out_84.fpr[19];
        in->floating.fpr[20] = value_90;
        in->floating.fpr[22] = value_91;
        in->floating.condition = floating_out_84.condition;
        return returned_84.v0;
    }
    uint32_t value_79 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    int take_branch_79 = value_79 != value_52;
    uint32_t value_81 = value_76 | 0u;
    if (take_branch_79) {
        uint32_t value_86 = value_3 | 0u;
        const uint32_t arguments_84[4] = { value_86, returned_73.a1, returned_73.a2, returned_73.a3 };
        mhx_call_registers returned_84;
        const mhx_floating_registers floating_in_84 = {
            {
                floating_out_73.fpr[0], floating_out_73.fpr[1], floating_out_73.fpr[2], floating_out_73.fpr[3],
                floating_out_73.fpr[4], floating_out_73.fpr[5], floating_out_73.fpr[6], floating_out_73.fpr[7],
                floating_out_73.fpr[8], floating_out_73.fpr[9], floating_out_73.fpr[10], floating_out_73.fpr[11],
                floating_out_73.fpr[12], floating_out_73.fpr[13], floating_out_73.fpr[14], floating_out_73.fpr[15],
                floating_out_73.fpr[16], floating_out_73.fpr[17], floating_out_73.fpr[18], floating_out_73.fpr[19],
                value_17, in->floating.fpr[21], value_19, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_73.condition,
        };
        mhx_floating_return floating_out_84;
        environment->call(memory->context, 0x088073ccu, 0x08896adcu, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
        uint32_t value_87 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_87 & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_87 & 0xffu);
        uint32_t value_90 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_91 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        in->floating.fpr[0] = floating_out_84.fpr[0];
        in->floating.fpr[1] = floating_out_84.fpr[1];
        in->floating.fpr[2] = floating_out_84.fpr[2];
        in->floating.fpr[3] = floating_out_84.fpr[3];
        in->floating.fpr[4] = floating_out_84.fpr[4];
        in->floating.fpr[5] = floating_out_84.fpr[5];
        in->floating.fpr[6] = floating_out_84.fpr[6];
        in->floating.fpr[7] = floating_out_84.fpr[7];
        in->floating.fpr[8] = floating_out_84.fpr[8];
        in->floating.fpr[9] = floating_out_84.fpr[9];
        in->floating.fpr[10] = floating_out_84.fpr[10];
        in->floating.fpr[11] = floating_out_84.fpr[11];
        in->floating.fpr[12] = floating_out_84.fpr[12];
        in->floating.fpr[13] = floating_out_84.fpr[13];
        in->floating.fpr[14] = floating_out_84.fpr[14];
        in->floating.fpr[15] = floating_out_84.fpr[15];
        in->floating.fpr[16] = floating_out_84.fpr[16];
        in->floating.fpr[17] = floating_out_84.fpr[17];
        in->floating.fpr[18] = floating_out_84.fpr[18];
        in->floating.fpr[19] = floating_out_84.fpr[19];
        in->floating.fpr[20] = value_90;
        in->floating.fpr[22] = value_91;
        in->floating.condition = floating_out_84.condition;
        return returned_84.v0;
    }
    uint32_t value_82 = 0u | 0x1u;
    uint32_t value_84 = 0u | 0x1u;
    const uint32_t arguments_82[4] = { value_81, value_82, value_84, returned_73.a3 };
    mhx_call_registers returned_82;
    const mhx_floating_registers floating_in_82 = {
        {
            floating_out_73.fpr[0], floating_out_73.fpr[1], floating_out_73.fpr[2], floating_out_73.fpr[3],
            floating_out_73.fpr[4], floating_out_73.fpr[5], floating_out_73.fpr[6], floating_out_73.fpr[7],
            floating_out_73.fpr[8], floating_out_73.fpr[9], floating_out_73.fpr[10], floating_out_73.fpr[11],
            floating_out_73.fpr[12], floating_out_73.fpr[13], floating_out_73.fpr[14], floating_out_73.fpr[15],
            floating_out_73.fpr[16], floating_out_73.fpr[17], floating_out_73.fpr[18], floating_out_73.fpr[19],
            value_17, in->floating.fpr[21], value_19, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_73.condition,
    };
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x0895b234u, 0x08896ad4u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
    uint32_t value_86 = value_3 | 0u;
    const uint32_t arguments_84[4] = { value_86, returned_82.a1, returned_82.a2, returned_82.a3 };
    mhx_call_registers returned_84;
    const mhx_floating_registers floating_in_84 = {
        {
            floating_out_82.fpr[0], floating_out_82.fpr[1], floating_out_82.fpr[2], floating_out_82.fpr[3],
            floating_out_82.fpr[4], floating_out_82.fpr[5], floating_out_82.fpr[6], floating_out_82.fpr[7],
            floating_out_82.fpr[8], floating_out_82.fpr[9], floating_out_82.fpr[10], floating_out_82.fpr[11],
            floating_out_82.fpr[12], floating_out_82.fpr[13], floating_out_82.fpr[14], floating_out_82.fpr[15],
            floating_out_82.fpr[16], floating_out_82.fpr[17], floating_out_82.fpr[18], floating_out_82.fpr[19],
            value_17, in->floating.fpr[21], value_19, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_82.condition,
    };
    mhx_floating_return floating_out_84;
    environment->call(memory->context, 0x088073ccu, 0x08896adcu, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
    uint32_t value_87 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_87 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_87 & 0xffu);
    uint32_t value_90 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_91 = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    in->floating.fpr[0] = floating_out_84.fpr[0];
    in->floating.fpr[1] = floating_out_84.fpr[1];
    in->floating.fpr[2] = floating_out_84.fpr[2];
    in->floating.fpr[3] = floating_out_84.fpr[3];
    in->floating.fpr[4] = floating_out_84.fpr[4];
    in->floating.fpr[5] = floating_out_84.fpr[5];
    in->floating.fpr[6] = floating_out_84.fpr[6];
    in->floating.fpr[7] = floating_out_84.fpr[7];
    in->floating.fpr[8] = floating_out_84.fpr[8];
    in->floating.fpr[9] = floating_out_84.fpr[9];
    in->floating.fpr[10] = floating_out_84.fpr[10];
    in->floating.fpr[11] = floating_out_84.fpr[11];
    in->floating.fpr[12] = floating_out_84.fpr[12];
    in->floating.fpr[13] = floating_out_84.fpr[13];
    in->floating.fpr[14] = floating_out_84.fpr[14];
    in->floating.fpr[15] = floating_out_84.fpr[15];
    in->floating.fpr[16] = floating_out_84.fpr[16];
    in->floating.fpr[17] = floating_out_84.fpr[17];
    in->floating.fpr[18] = floating_out_84.fpr[18];
    in->floating.fpr[19] = floating_out_84.fpr[19];
    in->floating.fpr[20] = value_90;
    in->floating.fpr[22] = value_91;
    in->floating.condition = floating_out_84.condition;
    return returned_84.v0;
}

uint32_t mhx_0885e20c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08807100u, 0x0885e220u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x088040d8u, 0x0885e228u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x08804020u, 0x0885e230u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    environment->call(memory->context, 0x08804000u, 0x0885e238u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    environment->call(memory->context, 0x0880e1d0u, 0x0885e240u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = ((memory->read(memory->context, value_5 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = value_14 & 0x2u;
    int take_branch_15 = value_15 == 0u;
    if (take_branch_15) {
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
    uint32_t value_18 = 0u;
    uint32_t value_19 = ((memory->read(memory->context, value_5 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_5 + 0x48u, 4u, value_18);
    memory->write(memory->context, value_5 + 0x54u, 4u, value_18);
    uint32_t value_22 = value_19 | 0x4u;
    uint32_t value_23 = memory->read(memory->context, value_5 + (152u), 4u);
    int take_branch_23 = value_23 == 0u;
    memory->write(memory->context, value_5 + 0x14cu, 2u, value_22 & 0xffffu);
    if (take_branch_23) {
        uint32_t value_37 = value_5 | 0u;
        uint32_t value_38 = 0u | 0xbu;
        uint32_t value_39 = 0u | 0x1u;
        uint32_t value_41 = 0u | 0x10u;
        const uint32_t arguments_39[4] = { value_37, value_38, value_39, value_41 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
            {
                floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
                floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
                floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
                value_18, floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
                floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_11.condition,
        };
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x0880701cu, 0x0885e2b0u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = 0u | 0x6u;
        memory->write(memory->context, value_5 + 0x25u, 1u, value_42 & 0xffu);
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
    uint32_t value_26 = memory->read(memory->context, value_5 + (148u), 4u);
    uint32_t value_27 = memory->read(memory->context, value_23 + (8u), 4u);
    int take_branch_27 = value_26 != value_27;
    if (take_branch_27) {
        uint32_t value_29 = value_5 | 0u;
        uint32_t value_38 = 0u | 0xbu;
        uint32_t value_39 = 0u | 0x1u;
        uint32_t value_41 = 0u | 0x10u;
        const uint32_t arguments_39[4] = { value_29, value_38, value_39, value_41 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
            {
                floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
                floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
                floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
                value_18, floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
                floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_11.condition,
        };
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x0880701cu, 0x0885e2b0u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = 0u | 0x6u;
        memory->write(memory->context, value_5 + 0x25u, 1u, value_42 & 0xffu);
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
    uint32_t value_30 = (memory->read(memory->context, value_23 + (118u), 1u) & 0xffu);
    int take_branch_30 = value_30 != 0u;
    uint32_t value_32 = value_23 | 0u;
    if (take_branch_30) {
        uint32_t value_37 = value_5 | 0u;
        uint32_t value_38 = 0u | 0xbu;
        uint32_t value_39 = 0u | 0x1u;
        uint32_t value_41 = 0u | 0x10u;
        const uint32_t arguments_39[4] = { value_37, value_38, value_39, value_41 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
            {
                floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
                floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
                floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
                value_18, floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
                floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_11.condition,
        };
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x0880701cu, 0x0885e2b0u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = 0u | 0x6u;
        memory->write(memory->context, value_5 + 0x25u, 1u, value_42 & 0xffu);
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
    uint32_t value_34 = value_5 | 0u;
    const uint32_t arguments_32[4] = { value_34, value_32, value_27, returned_11.a3 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            value_18, floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
            floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0885e4e0u, 0x0885e294u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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

uint32_t mhx_08838d74(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x088073ccu, 0x08838d88u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + 0x30u, 4u);
    uint32_t value_7 = 0x41000000u;
    uint32_t value_8 = value_7;
    uint32_t value_9 = mhx_bits32(mhx_float32(value_6) + mhx_float32(value_8));
    uint32_t value_10 = 0x08a20000u;
    memory->write(memory->context, value_5 + 0x30u, 4u, value_9);
    uint32_t value_12 = value_10 + (30784u);
    memory->write(memory->context, value_5 + 0x124u, 4u, value_9);
    uint32_t value_14 = 0x43100000u;
    uint32_t value_15 = memory->read(memory->context, value_12 + 0x44u, 4u);
    uint32_t value_16 = value_14;
    uint32_t value_17 = mhx_bits32(mhx_float32(value_15) + mhx_float32(value_16));
    uint32_t value_18 = mhx_float32(value_9) <= mhx_float32(value_17);
    int take_branch_19 = value_18 != 0u;
    uint32_t value_21 = 0u | 0x2u;
    if (take_branch_19) {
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
        in->floating.fpr[13] = value_8;
        in->floating.fpr[14] = value_17;
        in->floating.fpr[15] = value_15;
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_18;
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_21 & 0xffu);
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
    in->floating.fpr[13] = value_8;
    in->floating.fpr[14] = value_17;
    in->floating.fpr[15] = value_15;
    in->floating.fpr[16] = floating_out_3.fpr[16];
    in->floating.fpr[17] = floating_out_3.fpr[17];
    in->floating.fpr[18] = floating_out_3.fpr[18];
    in->floating.fpr[19] = floating_out_3.fpr[19];
    in->floating.condition = value_18;
    return returned_3.v0;
}

uint32_t mhx_0883c2f8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x088073ccu, 0x0883c30cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + 0x30u, 4u);
    uint32_t value_7 = 0x41000000u;
    uint32_t value_8 = value_7;
    uint32_t value_9 = mhx_bits32(mhx_float32(value_6) + mhx_float32(value_8));
    uint32_t value_10 = 0x08a20000u;
    memory->write(memory->context, value_5 + 0x30u, 4u, value_9);
    uint32_t value_12 = value_10 + (30784u);
    memory->write(memory->context, value_5 + 0x124u, 4u, value_9);
    uint32_t value_14 = 0x43100000u;
    uint32_t value_15 = memory->read(memory->context, value_12 + 0x44u, 4u);
    uint32_t value_16 = value_14;
    uint32_t value_17 = mhx_bits32(mhx_float32(value_15) + mhx_float32(value_16));
    uint32_t value_18 = mhx_float32(value_9) <= mhx_float32(value_17);
    int take_branch_19 = value_18 != 0u;
    uint32_t value_21 = 0u | 0x2u;
    if (take_branch_19) {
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
        in->floating.fpr[13] = value_8;
        in->floating.fpr[14] = value_17;
        in->floating.fpr[15] = value_15;
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_18;
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_21 & 0xffu);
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
    in->floating.fpr[13] = value_8;
    in->floating.fpr[14] = value_17;
    in->floating.fpr[15] = value_15;
    in->floating.fpr[16] = floating_out_3.fpr[16];
    in->floating.fpr[17] = floating_out_3.fpr[17];
    in->floating.fpr[18] = floating_out_3.fpr[18];
    in->floating.fpr[19] = floating_out_3.fpr[19];
    in->floating.condition = value_18;
    return returned_3.v0;
}

uint32_t mhx_088f2300(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0x089f0000u;
    uint32_t value_3 = 0u | 0x98u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    uint32_t value_7 = value_2 + (10752u);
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
    environment->call(memory->context, 0x08818574u, 0x088f231cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = 0x08a20000u;
    uint32_t value_9 = memory->read(memory->context, value_8 + (31232u), 4u);
    uint32_t value_10 = memory->read(memory->context, value_9 + 0x30u, 4u);
    uint32_t value_11 = 0x44860000u;
    uint32_t value_12 = value_11 | 0x6000u;
    uint32_t value_13 = value_12;
    uint32_t value_14 = returned_5.v0 & 0xffffu;
    uint32_t value_15 = 0u | 0x0u;
    uint32_t value_16 = mhx_float32(value_10) < mhx_float32(value_13);
    int take_branch_17 = value_16 == 0u;
    if (take_branch_17) {
        uint32_t value_19 = 0u | 0x1u;
        uint32_t value_20 = (value_14 ^ 0x80000000u) < 0x80000004u;
        uint32_t value_21 = value_19 & value_20;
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
        in->floating.fpr[12] = value_10;
        in->floating.fpr[13] = value_13;
        in->floating.fpr[14] = floating_out_5.fpr[14];
        in->floating.fpr[15] = floating_out_5.fpr[15];
        in->floating.fpr[16] = floating_out_5.fpr[16];
        in->floating.fpr[17] = floating_out_5.fpr[17];
        in->floating.fpr[18] = floating_out_5.fpr[18];
        in->floating.fpr[19] = floating_out_5.fpr[19];
        in->floating.condition = value_16;
        return value_21;
    }
    uint32_t value_20 = (value_14 ^ 0x80000000u) < 0x80000004u;
    uint32_t value_21 = value_15 & value_20;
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
    in->floating.fpr[12] = value_10;
    in->floating.fpr[13] = value_13;
    in->floating.fpr[14] = floating_out_5.fpr[14];
    in->floating.fpr[15] = floating_out_5.fpr[15];
    in->floating.fpr[16] = floating_out_5.fpr[16];
    in->floating.fpr[17] = floating_out_5.fpr[17];
    in->floating.fpr[18] = floating_out_5.fpr[18];
    in->floating.fpr[19] = floating_out_5.fpr[19];
    in->floating.condition = value_16;
    return value_21;
}

uint32_t mhx_088adb5c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    uint32_t value_2 = 0u | 0xffu;
    memory->write(memory->context, in->base.base.registers.a0 + 0x314u, 2u, value_2 & 0xffffu);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a0 + 0x44u, 4u);
    uint32_t value_5 = 0x089f0000u;
    uint32_t value_6 = memory->read(memory->context, value_5 + 0xfffff680u, 4u);
    uint32_t value_7 = (memory->read(memory->context, in->base.base.registers.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_8 = 0x40a00000u;
    memory->write(memory->context, sp + 72u, 4u, in->base.saved[0]);
    uint32_t value_10 = mhx_bits32(mhx_float32(value_4) * mhx_float32(value_6));
    uint32_t value_11 = 0u | 0xc000u;
    uint32_t value_12 = value_8;
    uint32_t value_13 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 76u, 4u, in->base.base.ra);
    int take_branch_14 = value_7 != value_11;
    memory->write(memory->context, sp + 0x30u, 4u, value_10);
    if (take_branch_14) {
        uint32_t value_20 = mhx_bits32(mhx_float32(value_10) + mhx_float32(value_12));
        memory->write(memory->context, sp + 0x30u, 4u, value_20);
        uint32_t value_22 = memory->read(memory->context, value_13 + 0x48u, 4u);
        uint32_t value_23 = memory->read(memory->context, value_13 + 0x4cu, 4u);
        uint32_t value_24 = mhx_bits32(mhx_float32(value_22) * mhx_float32(value_6));
        uint32_t value_25 = value_13 + (44u);
        uint32_t value_26 = mhx_bits32(mhx_float32(value_23) * mhx_float32(value_6));
        uint32_t value_27 = sp + (48u);
        uint32_t value_28 = sp + (60u);
        (void)value_28;
        uint32_t value_29 = value_13 | 0u;
        memory->write(memory->context, sp + 0x34u, 4u, value_24);
        memory->write(memory->context, sp + 0x38u, 4u, value_26);
        uint32_t value_32 = 0u - 1u;
        uint32_t value_33 = 0u | 0u;
        (void)value_33;
        uint32_t value_34 = 0u | 0u;
        (void)value_34;
        memory->write(memory->context, sp + 0x0u, 4u, 0u);
        uint32_t value_37 = 0x00010000u;
        (void)value_37;
        const uint32_t arguments_35[4] = { value_29, value_25, value_27, value_32 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_24, value_26, value_6, in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x0880d45cu, 0x088adbf0u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        uint32_t value_38 = 0u | 0x1u;
        int take_branch_38 = returned_35.v0 != value_38;
        if (take_branch_38) {
            uint32_t value_53 = value_13 | 0u;
            const uint32_t arguments_51[4] = { value_53, returned_35.a1, returned_35.a2, returned_35.a3 };
            mhx_call_registers returned_51;
            const mhx_floating_registers floating_in_51 = {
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
            mhx_floating_return floating_out_51;
            environment->call(memory->context, 0x08804060u, 0x088adc30u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
            uint32_t value_54 = memory->read(memory->context, value_13 + 0x2cu, 4u);
            uint32_t value_55 = memory->read(memory->context, value_13 + 0x30u, 4u);
            memory->write(memory->context, value_13 + 0x120u, 4u, value_54);
            uint32_t value_57 = memory->read(memory->context, value_13 + 0x34u, 4u);
            memory->write(memory->context, value_13 + 0x124u, 4u, value_55);
            memory->write(memory->context, value_13 + 0x128u, 4u, value_57);
            uint32_t value_61 = value_13 | 0u;
            const uint32_t arguments_59[4] = { value_61, returned_51.a1, returned_51.a2, returned_51.a3 };
            mhx_call_registers returned_59;
            const mhx_floating_registers floating_in_59 = {
                {
                    floating_out_51.fpr[0], floating_out_51.fpr[1], floating_out_51.fpr[2], floating_out_51.fpr[3],
                    floating_out_51.fpr[4], floating_out_51.fpr[5], floating_out_51.fpr[6], floating_out_51.fpr[7],
                    floating_out_51.fpr[8], floating_out_51.fpr[9], floating_out_51.fpr[10], floating_out_51.fpr[11],
                    value_57, value_55, floating_out_51.fpr[14], floating_out_51.fpr[15],
                    floating_out_51.fpr[16], floating_out_51.fpr[17], floating_out_51.fpr[18], floating_out_51.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_51.condition,
            };
            mhx_floating_return floating_out_59;
            environment->call(memory->context, 0x088073ccu, 0x088adc50u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
            (void)memory->read(memory->context, sp + 72u, 4u);
            (void)memory->read(memory->context, sp + 76u, 4u);
            in->floating.fpr[0] = floating_out_59.fpr[0];
            in->floating.fpr[1] = floating_out_59.fpr[1];
            in->floating.fpr[2] = floating_out_59.fpr[2];
            in->floating.fpr[3] = floating_out_59.fpr[3];
            in->floating.fpr[4] = floating_out_59.fpr[4];
            in->floating.fpr[5] = floating_out_59.fpr[5];
            in->floating.fpr[6] = floating_out_59.fpr[6];
            in->floating.fpr[7] = floating_out_59.fpr[7];
            in->floating.fpr[8] = floating_out_59.fpr[8];
            in->floating.fpr[9] = floating_out_59.fpr[9];
            in->floating.fpr[10] = floating_out_59.fpr[10];
            in->floating.fpr[11] = floating_out_59.fpr[11];
            in->floating.fpr[12] = floating_out_59.fpr[12];
            in->floating.fpr[13] = floating_out_59.fpr[13];
            in->floating.fpr[14] = floating_out_59.fpr[14];
            in->floating.fpr[15] = floating_out_59.fpr[15];
            in->floating.fpr[16] = floating_out_59.fpr[16];
            in->floating.fpr[17] = floating_out_59.fpr[17];
            in->floating.fpr[18] = floating_out_59.fpr[18];
            in->floating.fpr[19] = floating_out_59.fpr[19];
            in->floating.condition = floating_out_59.condition;
            return returned_59.v0;
        }
        uint32_t value_41 = (memory->read(memory->context, value_13 + (102u), 2u) & 0xffffu);
        int take_branch_41 = value_41 == 0u;
        uint32_t value_43 = 0u | 0x2u;
        if (take_branch_41) {
            memory->write(memory->context, value_13 + 0x24u, 1u, value_43 & 0xffu);
            uint32_t value_53 = value_13 | 0u;
            const uint32_t arguments_51[4] = { value_53, returned_35.a1, returned_35.a2, returned_35.a3 };
            mhx_call_registers returned_51;
            const mhx_floating_registers floating_in_51 = {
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
            mhx_floating_return floating_out_51;
            environment->call(memory->context, 0x08804060u, 0x088adc30u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
            uint32_t value_54 = memory->read(memory->context, value_13 + 0x2cu, 4u);
            uint32_t value_55 = memory->read(memory->context, value_13 + 0x30u, 4u);
            memory->write(memory->context, value_13 + 0x120u, 4u, value_54);
            uint32_t value_57 = memory->read(memory->context, value_13 + 0x34u, 4u);
            memory->write(memory->context, value_13 + 0x124u, 4u, value_55);
            memory->write(memory->context, value_13 + 0x128u, 4u, value_57);
            uint32_t value_61 = value_13 | 0u;
            const uint32_t arguments_59[4] = { value_61, returned_51.a1, returned_51.a2, returned_51.a3 };
            mhx_call_registers returned_59;
            const mhx_floating_registers floating_in_59 = {
                {
                    floating_out_51.fpr[0], floating_out_51.fpr[1], floating_out_51.fpr[2], floating_out_51.fpr[3],
                    floating_out_51.fpr[4], floating_out_51.fpr[5], floating_out_51.fpr[6], floating_out_51.fpr[7],
                    floating_out_51.fpr[8], floating_out_51.fpr[9], floating_out_51.fpr[10], floating_out_51.fpr[11],
                    value_57, value_55, floating_out_51.fpr[14], floating_out_51.fpr[15],
                    floating_out_51.fpr[16], floating_out_51.fpr[17], floating_out_51.fpr[18], floating_out_51.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_51.condition,
            };
            mhx_floating_return floating_out_59;
            environment->call(memory->context, 0x088073ccu, 0x088adc50u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
            (void)memory->read(memory->context, sp + 72u, 4u);
            (void)memory->read(memory->context, sp + 76u, 4u);
            in->floating.fpr[0] = floating_out_59.fpr[0];
            in->floating.fpr[1] = floating_out_59.fpr[1];
            in->floating.fpr[2] = floating_out_59.fpr[2];
            in->floating.fpr[3] = floating_out_59.fpr[3];
            in->floating.fpr[4] = floating_out_59.fpr[4];
            in->floating.fpr[5] = floating_out_59.fpr[5];
            in->floating.fpr[6] = floating_out_59.fpr[6];
            in->floating.fpr[7] = floating_out_59.fpr[7];
            in->floating.fpr[8] = floating_out_59.fpr[8];
            in->floating.fpr[9] = floating_out_59.fpr[9];
            in->floating.fpr[10] = floating_out_59.fpr[10];
            in->floating.fpr[11] = floating_out_59.fpr[11];
            in->floating.fpr[12] = floating_out_59.fpr[12];
            in->floating.fpr[13] = floating_out_59.fpr[13];
            in->floating.fpr[14] = floating_out_59.fpr[14];
            in->floating.fpr[15] = floating_out_59.fpr[15];
            in->floating.fpr[16] = floating_out_59.fpr[16];
            in->floating.fpr[17] = floating_out_59.fpr[17];
            in->floating.fpr[18] = floating_out_59.fpr[18];
            in->floating.fpr[19] = floating_out_59.fpr[19];
            in->floating.condition = floating_out_59.condition;
            return returned_59.v0;
        }
        uint32_t value_44 = 0u;
        memory->write(memory->context, value_13 + 0x66u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_13 + 0x44u, 4u, value_44);
        uint32_t value_47 = 0x40800000u;
        uint32_t value_48 = value_47;
        memory->write(memory->context, value_13 + 0x48u, 4u, value_48);
        uint32_t value_53 = value_13 | 0u;
        const uint32_t arguments_51[4] = { value_53, returned_35.a1, returned_35.a2, returned_35.a3 };
        mhx_call_registers returned_51;
        const mhx_floating_registers floating_in_51 = {
            {
                floating_out_35.fpr[0], floating_out_35.fpr[1], floating_out_35.fpr[2], floating_out_35.fpr[3],
                floating_out_35.fpr[4], floating_out_35.fpr[5], floating_out_35.fpr[6], floating_out_35.fpr[7],
                floating_out_35.fpr[8], floating_out_35.fpr[9], floating_out_35.fpr[10], floating_out_35.fpr[11],
                value_48, floating_out_35.fpr[13], floating_out_35.fpr[14], floating_out_35.fpr[15],
                floating_out_35.fpr[16], floating_out_35.fpr[17], floating_out_35.fpr[18], floating_out_35.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_35.condition,
        };
        mhx_floating_return floating_out_51;
        environment->call(memory->context, 0x08804060u, 0x088adc30u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
        uint32_t value_54 = memory->read(memory->context, value_13 + 0x2cu, 4u);
        uint32_t value_55 = memory->read(memory->context, value_13 + 0x30u, 4u);
        memory->write(memory->context, value_13 + 0x120u, 4u, value_54);
        uint32_t value_57 = memory->read(memory->context, value_13 + 0x34u, 4u);
        memory->write(memory->context, value_13 + 0x124u, 4u, value_55);
        memory->write(memory->context, value_13 + 0x128u, 4u, value_57);
        uint32_t value_61 = value_13 | 0u;
        const uint32_t arguments_59[4] = { value_61, returned_51.a1, returned_51.a2, returned_51.a3 };
        mhx_call_registers returned_59;
        const mhx_floating_registers floating_in_59 = {
            {
                floating_out_51.fpr[0], floating_out_51.fpr[1], floating_out_51.fpr[2], floating_out_51.fpr[3],
                floating_out_51.fpr[4], floating_out_51.fpr[5], floating_out_51.fpr[6], floating_out_51.fpr[7],
                floating_out_51.fpr[8], floating_out_51.fpr[9], floating_out_51.fpr[10], floating_out_51.fpr[11],
                value_57, value_55, floating_out_51.fpr[14], floating_out_51.fpr[15],
                floating_out_51.fpr[16], floating_out_51.fpr[17], floating_out_51.fpr[18], floating_out_51.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_51.condition,
        };
        mhx_floating_return floating_out_59;
        environment->call(memory->context, 0x088073ccu, 0x088adc50u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
        (void)memory->read(memory->context, sp + 72u, 4u);
        (void)memory->read(memory->context, sp + 76u, 4u);
        in->floating.fpr[0] = floating_out_59.fpr[0];
        in->floating.fpr[1] = floating_out_59.fpr[1];
        in->floating.fpr[2] = floating_out_59.fpr[2];
        in->floating.fpr[3] = floating_out_59.fpr[3];
        in->floating.fpr[4] = floating_out_59.fpr[4];
        in->floating.fpr[5] = floating_out_59.fpr[5];
        in->floating.fpr[6] = floating_out_59.fpr[6];
        in->floating.fpr[7] = floating_out_59.fpr[7];
        in->floating.fpr[8] = floating_out_59.fpr[8];
        in->floating.fpr[9] = floating_out_59.fpr[9];
        in->floating.fpr[10] = floating_out_59.fpr[10];
        in->floating.fpr[11] = floating_out_59.fpr[11];
        in->floating.fpr[12] = floating_out_59.fpr[12];
        in->floating.fpr[13] = floating_out_59.fpr[13];
        in->floating.fpr[14] = floating_out_59.fpr[14];
        in->floating.fpr[15] = floating_out_59.fpr[15];
        in->floating.fpr[16] = floating_out_59.fpr[16];
        in->floating.fpr[17] = floating_out_59.fpr[17];
        in->floating.fpr[18] = floating_out_59.fpr[18];
        in->floating.fpr[19] = floating_out_59.fpr[19];
        in->floating.condition = floating_out_59.condition;
        return returned_59.v0;
    }
    uint32_t value_17 = mhx_bits32(mhx_float32(value_10) - mhx_float32(value_12));
    memory->write(memory->context, sp + 0x30u, 4u, value_17);
    uint32_t value_22 = memory->read(memory->context, value_13 + 0x48u, 4u);
    uint32_t value_23 = memory->read(memory->context, value_13 + 0x4cu, 4u);
    uint32_t value_24 = mhx_bits32(mhx_float32(value_22) * mhx_float32(value_6));
    uint32_t value_25 = value_13 + (44u);
    uint32_t value_26 = mhx_bits32(mhx_float32(value_23) * mhx_float32(value_6));
    uint32_t value_27 = sp + (48u);
    uint32_t value_28 = sp + (60u);
    (void)value_28;
    uint32_t value_29 = value_13 | 0u;
    memory->write(memory->context, sp + 0x34u, 4u, value_24);
    memory->write(memory->context, sp + 0x38u, 4u, value_26);
    uint32_t value_32 = 0u - 1u;
    uint32_t value_33 = 0u | 0u;
    (void)value_33;
    uint32_t value_34 = 0u | 0u;
    (void)value_34;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    uint32_t value_37 = 0x00010000u;
    (void)value_37;
    const uint32_t arguments_35[4] = { value_29, value_25, value_27, value_32 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_24, value_26, value_6, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0880d45cu, 0x088adbf0u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = 0u | 0x1u;
    int take_branch_38 = returned_35.v0 != value_38;
    if (take_branch_38) {
        uint32_t value_53 = value_13 | 0u;
        const uint32_t arguments_51[4] = { value_53, returned_35.a1, returned_35.a2, returned_35.a3 };
        mhx_call_registers returned_51;
        const mhx_floating_registers floating_in_51 = {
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
        mhx_floating_return floating_out_51;
        environment->call(memory->context, 0x08804060u, 0x088adc30u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
        uint32_t value_54 = memory->read(memory->context, value_13 + 0x2cu, 4u);
        uint32_t value_55 = memory->read(memory->context, value_13 + 0x30u, 4u);
        memory->write(memory->context, value_13 + 0x120u, 4u, value_54);
        uint32_t value_57 = memory->read(memory->context, value_13 + 0x34u, 4u);
        memory->write(memory->context, value_13 + 0x124u, 4u, value_55);
        memory->write(memory->context, value_13 + 0x128u, 4u, value_57);
        uint32_t value_61 = value_13 | 0u;
        const uint32_t arguments_59[4] = { value_61, returned_51.a1, returned_51.a2, returned_51.a3 };
        mhx_call_registers returned_59;
        const mhx_floating_registers floating_in_59 = {
            {
                floating_out_51.fpr[0], floating_out_51.fpr[1], floating_out_51.fpr[2], floating_out_51.fpr[3],
                floating_out_51.fpr[4], floating_out_51.fpr[5], floating_out_51.fpr[6], floating_out_51.fpr[7],
                floating_out_51.fpr[8], floating_out_51.fpr[9], floating_out_51.fpr[10], floating_out_51.fpr[11],
                value_57, value_55, floating_out_51.fpr[14], floating_out_51.fpr[15],
                floating_out_51.fpr[16], floating_out_51.fpr[17], floating_out_51.fpr[18], floating_out_51.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_51.condition,
        };
        mhx_floating_return floating_out_59;
        environment->call(memory->context, 0x088073ccu, 0x088adc50u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
        (void)memory->read(memory->context, sp + 72u, 4u);
        (void)memory->read(memory->context, sp + 76u, 4u);
        in->floating.fpr[0] = floating_out_59.fpr[0];
        in->floating.fpr[1] = floating_out_59.fpr[1];
        in->floating.fpr[2] = floating_out_59.fpr[2];
        in->floating.fpr[3] = floating_out_59.fpr[3];
        in->floating.fpr[4] = floating_out_59.fpr[4];
        in->floating.fpr[5] = floating_out_59.fpr[5];
        in->floating.fpr[6] = floating_out_59.fpr[6];
        in->floating.fpr[7] = floating_out_59.fpr[7];
        in->floating.fpr[8] = floating_out_59.fpr[8];
        in->floating.fpr[9] = floating_out_59.fpr[9];
        in->floating.fpr[10] = floating_out_59.fpr[10];
        in->floating.fpr[11] = floating_out_59.fpr[11];
        in->floating.fpr[12] = floating_out_59.fpr[12];
        in->floating.fpr[13] = floating_out_59.fpr[13];
        in->floating.fpr[14] = floating_out_59.fpr[14];
        in->floating.fpr[15] = floating_out_59.fpr[15];
        in->floating.fpr[16] = floating_out_59.fpr[16];
        in->floating.fpr[17] = floating_out_59.fpr[17];
        in->floating.fpr[18] = floating_out_59.fpr[18];
        in->floating.fpr[19] = floating_out_59.fpr[19];
        in->floating.condition = floating_out_59.condition;
        return returned_59.v0;
    }
    uint32_t value_41 = (memory->read(memory->context, value_13 + (102u), 2u) & 0xffffu);
    int take_branch_41 = value_41 == 0u;
    uint32_t value_43 = 0u | 0x2u;
    if (take_branch_41) {
        memory->write(memory->context, value_13 + 0x24u, 1u, value_43 & 0xffu);
        uint32_t value_53 = value_13 | 0u;
        const uint32_t arguments_51[4] = { value_53, returned_35.a1, returned_35.a2, returned_35.a3 };
        mhx_call_registers returned_51;
        const mhx_floating_registers floating_in_51 = {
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
        mhx_floating_return floating_out_51;
        environment->call(memory->context, 0x08804060u, 0x088adc30u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
        uint32_t value_54 = memory->read(memory->context, value_13 + 0x2cu, 4u);
        uint32_t value_55 = memory->read(memory->context, value_13 + 0x30u, 4u);
        memory->write(memory->context, value_13 + 0x120u, 4u, value_54);
        uint32_t value_57 = memory->read(memory->context, value_13 + 0x34u, 4u);
        memory->write(memory->context, value_13 + 0x124u, 4u, value_55);
        memory->write(memory->context, value_13 + 0x128u, 4u, value_57);
        uint32_t value_61 = value_13 | 0u;
        const uint32_t arguments_59[4] = { value_61, returned_51.a1, returned_51.a2, returned_51.a3 };
        mhx_call_registers returned_59;
        const mhx_floating_registers floating_in_59 = {
            {
                floating_out_51.fpr[0], floating_out_51.fpr[1], floating_out_51.fpr[2], floating_out_51.fpr[3],
                floating_out_51.fpr[4], floating_out_51.fpr[5], floating_out_51.fpr[6], floating_out_51.fpr[7],
                floating_out_51.fpr[8], floating_out_51.fpr[9], floating_out_51.fpr[10], floating_out_51.fpr[11],
                value_57, value_55, floating_out_51.fpr[14], floating_out_51.fpr[15],
                floating_out_51.fpr[16], floating_out_51.fpr[17], floating_out_51.fpr[18], floating_out_51.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_51.condition,
        };
        mhx_floating_return floating_out_59;
        environment->call(memory->context, 0x088073ccu, 0x088adc50u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
        (void)memory->read(memory->context, sp + 72u, 4u);
        (void)memory->read(memory->context, sp + 76u, 4u);
        in->floating.fpr[0] = floating_out_59.fpr[0];
        in->floating.fpr[1] = floating_out_59.fpr[1];
        in->floating.fpr[2] = floating_out_59.fpr[2];
        in->floating.fpr[3] = floating_out_59.fpr[3];
        in->floating.fpr[4] = floating_out_59.fpr[4];
        in->floating.fpr[5] = floating_out_59.fpr[5];
        in->floating.fpr[6] = floating_out_59.fpr[6];
        in->floating.fpr[7] = floating_out_59.fpr[7];
        in->floating.fpr[8] = floating_out_59.fpr[8];
        in->floating.fpr[9] = floating_out_59.fpr[9];
        in->floating.fpr[10] = floating_out_59.fpr[10];
        in->floating.fpr[11] = floating_out_59.fpr[11];
        in->floating.fpr[12] = floating_out_59.fpr[12];
        in->floating.fpr[13] = floating_out_59.fpr[13];
        in->floating.fpr[14] = floating_out_59.fpr[14];
        in->floating.fpr[15] = floating_out_59.fpr[15];
        in->floating.fpr[16] = floating_out_59.fpr[16];
        in->floating.fpr[17] = floating_out_59.fpr[17];
        in->floating.fpr[18] = floating_out_59.fpr[18];
        in->floating.fpr[19] = floating_out_59.fpr[19];
        in->floating.condition = floating_out_59.condition;
        return returned_59.v0;
    }
    uint32_t value_44 = 0u;
    memory->write(memory->context, value_13 + 0x66u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_13 + 0x44u, 4u, value_44);
    uint32_t value_47 = 0x40800000u;
    uint32_t value_48 = value_47;
    memory->write(memory->context, value_13 + 0x48u, 4u, value_48);
    uint32_t value_53 = value_13 | 0u;
    const uint32_t arguments_51[4] = { value_53, returned_35.a1, returned_35.a2, returned_35.a3 };
    mhx_call_registers returned_51;
    const mhx_floating_registers floating_in_51 = {
        {
            floating_out_35.fpr[0], floating_out_35.fpr[1], floating_out_35.fpr[2], floating_out_35.fpr[3],
            floating_out_35.fpr[4], floating_out_35.fpr[5], floating_out_35.fpr[6], floating_out_35.fpr[7],
            floating_out_35.fpr[8], floating_out_35.fpr[9], floating_out_35.fpr[10], floating_out_35.fpr[11],
            value_48, floating_out_35.fpr[13], floating_out_35.fpr[14], floating_out_35.fpr[15],
            floating_out_35.fpr[16], floating_out_35.fpr[17], floating_out_35.fpr[18], floating_out_35.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_35.condition,
    };
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08804060u, 0x088adc30u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    uint32_t value_54 = memory->read(memory->context, value_13 + 0x2cu, 4u);
    uint32_t value_55 = memory->read(memory->context, value_13 + 0x30u, 4u);
    memory->write(memory->context, value_13 + 0x120u, 4u, value_54);
    uint32_t value_57 = memory->read(memory->context, value_13 + 0x34u, 4u);
    memory->write(memory->context, value_13 + 0x124u, 4u, value_55);
    memory->write(memory->context, value_13 + 0x128u, 4u, value_57);
    uint32_t value_61 = value_13 | 0u;
    const uint32_t arguments_59[4] = { value_61, returned_51.a1, returned_51.a2, returned_51.a3 };
    mhx_call_registers returned_59;
    const mhx_floating_registers floating_in_59 = {
        {
            floating_out_51.fpr[0], floating_out_51.fpr[1], floating_out_51.fpr[2], floating_out_51.fpr[3],
            floating_out_51.fpr[4], floating_out_51.fpr[5], floating_out_51.fpr[6], floating_out_51.fpr[7],
            floating_out_51.fpr[8], floating_out_51.fpr[9], floating_out_51.fpr[10], floating_out_51.fpr[11],
            value_57, value_55, floating_out_51.fpr[14], floating_out_51.fpr[15],
            floating_out_51.fpr[16], floating_out_51.fpr[17], floating_out_51.fpr[18], floating_out_51.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_51.condition,
    };
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x088073ccu, 0x088adc50u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    in->floating.fpr[0] = floating_out_59.fpr[0];
    in->floating.fpr[1] = floating_out_59.fpr[1];
    in->floating.fpr[2] = floating_out_59.fpr[2];
    in->floating.fpr[3] = floating_out_59.fpr[3];
    in->floating.fpr[4] = floating_out_59.fpr[4];
    in->floating.fpr[5] = floating_out_59.fpr[5];
    in->floating.fpr[6] = floating_out_59.fpr[6];
    in->floating.fpr[7] = floating_out_59.fpr[7];
    in->floating.fpr[8] = floating_out_59.fpr[8];
    in->floating.fpr[9] = floating_out_59.fpr[9];
    in->floating.fpr[10] = floating_out_59.fpr[10];
    in->floating.fpr[11] = floating_out_59.fpr[11];
    in->floating.fpr[12] = floating_out_59.fpr[12];
    in->floating.fpr[13] = floating_out_59.fpr[13];
    in->floating.fpr[14] = floating_out_59.fpr[14];
    in->floating.fpr[15] = floating_out_59.fpr[15];
    in->floating.fpr[16] = floating_out_59.fpr[16];
    in->floating.fpr[17] = floating_out_59.fpr[17];
    in->floating.fpr[18] = floating_out_59.fpr[18];
    in->floating.fpr[19] = floating_out_59.fpr[19];
    in->floating.condition = floating_out_59.condition;
    return returned_59.v0;
}

uint32_t mhx_08846e98(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x088073ccu, 0x08846eb0u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    uint32_t value_7 = 0x08a20000u;
    uint32_t value_8 = memory->read(memory->context, value_7 + (31232u), 4u);
    uint32_t value_9 = 0u | 0u;
    uint32_t value_11 = memory->read(memory->context, value_8 + (196u), 4u);
    const uint32_t arguments_9[4] = { value_11, value_9, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_9;
    const mhx_floating_registers floating_in_9 = {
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
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08963d88u, 0x08846ec4u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = memory->read(memory->context, returned_9.v0 + 0x30u, 4u);
    memory->write(memory->context, value_6 + 0x2cu, 4u, value_12);
    uint32_t value_14 = memory->read(memory->context, returned_9.v0 + 0x34u, 4u);
    memory->write(memory->context, value_6 + 0x30u, 4u, value_14);
    uint32_t value_16 = memory->read(memory->context, returned_9.v0 + 0x38u, 4u);
    memory->write(memory->context, value_6 + 0x34u, 4u, value_16);
    uint32_t value_18 = memory->read(memory->context, value_7 + (31232u), 4u);
    uint32_t value_19 = (memory->read(memory->context, value_18 + (805u), 1u) & 0xffu);
    uint32_t value_20 = 0u | 0x1u;
    int take_branch_20 = value_19 != value_20;
    if (take_branch_20) {
        uint32_t value_22 = 0u | 0x5u;
        memory->write(memory->context, value_6 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_6 + 0x24u, 1u, value_22 & 0xffu);
        uint32_t value_29 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
        uint32_t value_30 = value_29 + (1u);
        memory->write(memory->context, value_6 + 0x70u, 1u, value_30 & 0xffu);
        uint32_t value_32 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
        uint32_t value_33 = (value_32 ^ 0x80000000u) < 0x80000018u;
        int take_branch_33 = value_33 != 0u;
        uint32_t value_35 = 0x00020000u;
        if (take_branch_33) {
            (void)memory->read(memory->context, sp + 16u, 4u);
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
            in->floating.fpr[12] = value_16;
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
        memory->write(memory->context, value_6 + 0x70u, 1u, 0u & 0xffu);
        uint32_t value_37 = value_6 | 0u;
        uint32_t value_39 = value_35 + (72u);
        const uint32_t arguments_37[4] = { value_37, value_39, value_19, returned_9.a3 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
            {
                floating_out_9.fpr[0], floating_out_9.fpr[1], floating_out_9.fpr[2], floating_out_9.fpr[3],
                floating_out_9.fpr[4], floating_out_9.fpr[5], floating_out_9.fpr[6], floating_out_9.fpr[7],
                floating_out_9.fpr[8], floating_out_9.fpr[9], floating_out_9.fpr[10], floating_out_9.fpr[11],
                value_16, floating_out_9.fpr[13], floating_out_9.fpr[14], floating_out_9.fpr[15],
                floating_out_9.fpr[16], floating_out_9.fpr[17], floating_out_9.fpr[18], floating_out_9.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_9.condition,
        };
        mhx_floating_return floating_out_37;
        environment->call(memory->context, 0x08804544u, 0x08846f34u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
    uint32_t value_23 = (memory->read(memory->context, value_18 + (788u), 2u) & 0xffffu);
    int take_branch_23 = value_23 != 0u;
    if (take_branch_23) {
        uint32_t value_25 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
        uint32_t value_30 = value_25 + (1u);
        memory->write(memory->context, value_6 + 0x70u, 1u, value_30 & 0xffu);
        uint32_t value_32 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
        uint32_t value_33 = (value_32 ^ 0x80000000u) < 0x80000018u;
        int take_branch_33 = value_33 != 0u;
        uint32_t value_35 = 0x00020000u;
        if (take_branch_33) {
            (void)memory->read(memory->context, sp + 16u, 4u);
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
            in->floating.fpr[12] = value_16;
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
        memory->write(memory->context, value_6 + 0x70u, 1u, 0u & 0xffu);
        uint32_t value_37 = value_6 | 0u;
        uint32_t value_39 = value_35 + (72u);
        const uint32_t arguments_37[4] = { value_37, value_39, value_19, returned_9.a3 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
            {
                floating_out_9.fpr[0], floating_out_9.fpr[1], floating_out_9.fpr[2], floating_out_9.fpr[3],
                floating_out_9.fpr[4], floating_out_9.fpr[5], floating_out_9.fpr[6], floating_out_9.fpr[7],
                floating_out_9.fpr[8], floating_out_9.fpr[9], floating_out_9.fpr[10], floating_out_9.fpr[11],
                value_16, floating_out_9.fpr[13], floating_out_9.fpr[14], floating_out_9.fpr[15],
                floating_out_9.fpr[16], floating_out_9.fpr[17], floating_out_9.fpr[18], floating_out_9.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_9.condition,
        };
        mhx_floating_return floating_out_37;
        environment->call(memory->context, 0x08804544u, 0x08846f34u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
    uint32_t value_26 = 0u | 0x5u;
    memory->write(memory->context, value_6 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_6 + 0x24u, 1u, value_26 & 0xffu);
    uint32_t value_29 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
    uint32_t value_30 = value_29 + (1u);
    memory->write(memory->context, value_6 + 0x70u, 1u, value_30 & 0xffu);
    uint32_t value_32 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
    uint32_t value_33 = (value_32 ^ 0x80000000u) < 0x80000018u;
    int take_branch_33 = value_33 != 0u;
    uint32_t value_35 = 0x00020000u;
    if (take_branch_33) {
        (void)memory->read(memory->context, sp + 16u, 4u);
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
        in->floating.fpr[12] = value_16;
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
    memory->write(memory->context, value_6 + 0x70u, 1u, 0u & 0xffu);
    uint32_t value_37 = value_6 | 0u;
    uint32_t value_39 = value_35 + (72u);
    const uint32_t arguments_37[4] = { value_37, value_39, value_19, returned_9.a3 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            floating_out_9.fpr[0], floating_out_9.fpr[1], floating_out_9.fpr[2], floating_out_9.fpr[3],
            floating_out_9.fpr[4], floating_out_9.fpr[5], floating_out_9.fpr[6], floating_out_9.fpr[7],
            floating_out_9.fpr[8], floating_out_9.fpr[9], floating_out_9.fpr[10], floating_out_9.fpr[11],
            value_16, floating_out_9.fpr[13], floating_out_9.fpr[14], floating_out_9.fpr[15],
            floating_out_9.fpr[16], floating_out_9.fpr[17], floating_out_9.fpr[18], floating_out_9.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_9.condition,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08804544u, 0x08846f34u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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

uint32_t mhx_0893d350(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        int take_branch_20 = value_7 == 0u;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_24 = value_3 | 0u;
        const uint32_t arguments_22[4] = { value_24, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x088040d8u, 0x0893d3b0u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_25 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_26 = 0xc2700000u;
        uint32_t value_27 = value_26;
        uint32_t value_28 = mhx_float32(value_25) <= mhx_float32(value_27);
        int take_branch_29 = value_28 == 0u;
        if (take_branch_29) {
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
            in->floating.fpr[12] = value_27;
            in->floating.fpr[13] = value_25;
            in->floating.fpr[14] = floating_out_22.fpr[14];
            in->floating.fpr[15] = floating_out_22.fpr[15];
            in->floating.fpr[16] = floating_out_22.fpr[16];
            in->floating.fpr[17] = floating_out_22.fpr[17];
            in->floating.fpr[18] = floating_out_22.fpr[18];
            in->floating.fpr[19] = floating_out_22.fpr[19];
            in->floating.condition = value_28;
            return returned_22.v0;
        }
        uint32_t value_32 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
        uint32_t value_33 = 0u;
        memory->write(memory->context, value_3 + 0x30u, 4u, value_27);
        memory->write(memory->context, value_3 + 0x48u, 4u, value_33);
        uint32_t value_36 = value_32 + (1u);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_36 & 0xffu);
        uint32_t value_38 = 0x089f0000u;
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_40 = 0u | 0u;
        uint32_t value_42 = value_38 + (10752u);
        const uint32_t arguments_40[4] = { value_42, value_40, returned_22.a2, returned_22.a3 };
        mhx_call_registers returned_40;
        const mhx_floating_registers floating_in_40 = {
            {
                floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
                floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
                floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
                value_27, value_33, floating_out_22.fpr[14], floating_out_22.fpr[15],
                floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_28,
        };
        mhx_floating_return floating_out_40;
        environment->call(memory->context, 0x088184e0u, 0x0893d3f8u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
        uint32_t value_43 = 0x08a20000u;
        uint32_t value_45 = memory->read(memory->context, value_43 + (31232u), 4u);
        const uint32_t arguments_43[4] = { value_45, returned_40.a1, returned_40.a2, returned_40.a3 };
        mhx_call_registers returned_43;
        const mhx_floating_registers floating_in_43 = {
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
        mhx_floating_return floating_out_43;
        environment->call(memory->context, 0x0883fe98u, 0x0893d404u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_9 = 0x00010000u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_10 = value_3 | 0u;
    uint32_t value_12 = value_9 + (19u);
    const uint32_t arguments_10[4] = { value_10, value_12, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08804544u, 0x0893d380u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = 0xbe190000u;
    uint32_t value_14 = value_13 | 0x999au;
    uint32_t value_15 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_16 = value_14;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_16);
    uint32_t value_18 = value_15 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_18 & 0xffu);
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
    in->floating.fpr[12] = value_16;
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

uint32_t mhx_088f1974(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u - 2u;
    uint32_t value_6 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_7 = value_4 & value_5;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_7 & 0xffffu);
    uint32_t value_9 = value_6 | 0x1u;
    uint32_t value_10 = 0u;
    uint32_t value_11 = 0x3f000000u;
    uint32_t value_12 = value_10;
    uint32_t value_13 = value_10;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_9 & 0xffffu);
    uint32_t value_15 = value_3 + (708u);
    uint32_t value_16 = value_11;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_21 = value_3 | 0u;
    const uint32_t arguments_19[4] = { value_21, value_15, value_11, in->base.base.registers.a3 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_16, value_10, value_12, value_13,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880dbc0u, 0x088f19c8u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_22 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_22 & 0xffffu);
    uint32_t value_24 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_22 & 0xffu);
    uint32_t value_26 = value_24 + (30784u);
    uint32_t value_27 = (memory->read(memory->context, value_26 + (18u), 1u) & 0xffu);
    int take_branch_27 = value_27 != 0u;
    uint32_t value_29 = 0u | 0x5u;
    if (take_branch_27) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_29 & 0xffffu);
        uint32_t value_34 = 0u | 0x15u;
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_34 & 0xffu);
        uint32_t value_36 = value_3 + (240u);
        uint32_t value_38 = value_36 | 0u;
        const uint32_t arguments_36[4] = { value_38, returned_19.a1, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_36;
        const mhx_floating_registers floating_in_36 = {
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
        mhx_floating_return floating_out_36;
        environment->call(memory->context, 0x089267d8u, 0x088f1a0cu, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
        uint32_t value_39 = value_3 | 0u;
        uint32_t value_40 = 0u | 0x9fu;
        uint32_t value_42 = value_36 | 0u;
        const uint32_t arguments_40[4] = { value_39, value_40, value_42, returned_36.a3 };
        mhx_call_registers returned_40;
        const mhx_floating_registers floating_in_40 = {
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
        mhx_floating_return floating_out_40;
        environment->call(memory->context, 0x08807928u, 0x088f1a1cu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
        uint32_t value_43 = memory->read(memory->context, value_3 + (204u), 4u);
        int take_branch_43 = value_43 == 0u;
        if (take_branch_43) {
            uint32_t value_45 = memory->read(memory->context, value_3 + 0x2cu, 4u);
            uint32_t value_53 = memory->read(memory->context, value_3 + 0x30u, 4u);
            memory->write(memory->context, value_3 + 0x120u, 4u, value_45);
            uint32_t value_55 = memory->read(memory->context, value_3 + 0x34u, 4u);
            memory->write(memory->context, value_3 + 0x124u, 4u, value_53);
            memory->write(memory->context, value_3 + 0x128u, 4u, value_55);
            uint32_t value_59 = value_3 | 0u;
            const uint32_t arguments_57[4] = { value_59, returned_40.a1, returned_40.a2, returned_40.a3 };
            mhx_call_registers returned_57;
            const mhx_floating_registers floating_in_57 = {
                {
                    floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
                    floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
                    floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
                    value_55, value_53, floating_out_40.fpr[14], floating_out_40.fpr[15],
                    floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_40.condition,
            };
            mhx_floating_return floating_out_57;
            environment->call(memory->context, 0x088073ccu, 0x088f1a60u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
            memory->write(memory->context, value_3 + 0x6cu, 1u, value_22 & 0xffu);
            memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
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
        uint32_t value_46 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_47 = 0u | 0xc000u;
        int take_branch_47 = value_46 != value_47;
        uint32_t value_49 = 0u | 0x1u;
        if (take_branch_47) {
            uint32_t value_52 = memory->read(memory->context, value_3 + 0x2cu, 4u);
            uint32_t value_53 = memory->read(memory->context, value_3 + 0x30u, 4u);
            memory->write(memory->context, value_3 + 0x120u, 4u, value_52);
            uint32_t value_55 = memory->read(memory->context, value_3 + 0x34u, 4u);
            memory->write(memory->context, value_3 + 0x124u, 4u, value_53);
            memory->write(memory->context, value_3 + 0x128u, 4u, value_55);
            uint32_t value_59 = value_3 | 0u;
            const uint32_t arguments_57[4] = { value_59, value_49, value_47, returned_40.a3 };
            mhx_call_registers returned_57;
            const mhx_floating_registers floating_in_57 = {
                {
                    floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
                    floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
                    floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
                    value_55, value_53, floating_out_40.fpr[14], floating_out_40.fpr[15],
                    floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_40.condition,
            };
            mhx_floating_return floating_out_57;
            environment->call(memory->context, 0x088073ccu, 0x088f1a60u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
            memory->write(memory->context, value_3 + 0x6cu, 1u, value_22 & 0xffu);
            memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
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
        uint32_t value_51 = 0u | 0u;
        const uint32_t arguments_49[4] = { value_43, value_49, value_51, returned_40.a3 };
        mhx_call_registers returned_49;
        const mhx_floating_registers floating_in_49 = {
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
        mhx_floating_return floating_out_49;
        environment->call(memory->context, 0x0895b234u, 0x088f1a40u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
        uint32_t value_52 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_53 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_52);
        uint32_t value_55 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_53);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_55);
        uint32_t value_59 = value_3 | 0u;
        const uint32_t arguments_57[4] = { value_59, returned_49.a1, returned_49.a2, returned_49.a3 };
        mhx_call_registers returned_57;
        const mhx_floating_registers floating_in_57 = {
            {
                floating_out_49.fpr[0], floating_out_49.fpr[1], floating_out_49.fpr[2], floating_out_49.fpr[3],
                floating_out_49.fpr[4], floating_out_49.fpr[5], floating_out_49.fpr[6], floating_out_49.fpr[7],
                floating_out_49.fpr[8], floating_out_49.fpr[9], floating_out_49.fpr[10], floating_out_49.fpr[11],
                value_55, value_53, floating_out_49.fpr[14], floating_out_49.fpr[15],
                floating_out_49.fpr[16], floating_out_49.fpr[17], floating_out_49.fpr[18], floating_out_49.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_49.condition,
        };
        mhx_floating_return floating_out_57;
        environment->call(memory->context, 0x088073ccu, 0x088f1a60u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_22 & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
    uint32_t value_30 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_30 & 0xffffu);
    uint32_t value_34 = 0u | 0x15u;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_34 & 0xffu);
    uint32_t value_36 = value_3 + (240u);
    uint32_t value_38 = value_36 | 0u;
    const uint32_t arguments_36[4] = { value_38, returned_19.a1, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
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
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x089267d8u, 0x088f1a0cu, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    uint32_t value_39 = value_3 | 0u;
    uint32_t value_40 = 0u | 0x9fu;
    uint32_t value_42 = value_36 | 0u;
    const uint32_t arguments_40[4] = { value_39, value_40, value_42, returned_36.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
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
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08807928u, 0x088f1a1cu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_43 = memory->read(memory->context, value_3 + (204u), 4u);
    int take_branch_43 = value_43 == 0u;
    if (take_branch_43) {
        uint32_t value_45 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_53 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_45);
        uint32_t value_55 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_53);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_55);
        uint32_t value_59 = value_3 | 0u;
        const uint32_t arguments_57[4] = { value_59, returned_40.a1, returned_40.a2, returned_40.a3 };
        mhx_call_registers returned_57;
        const mhx_floating_registers floating_in_57 = {
            {
                floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
                floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
                floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
                value_55, value_53, floating_out_40.fpr[14], floating_out_40.fpr[15],
                floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_40.condition,
        };
        mhx_floating_return floating_out_57;
        environment->call(memory->context, 0x088073ccu, 0x088f1a60u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_22 & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
    uint32_t value_46 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_47 = 0u | 0xc000u;
    int take_branch_47 = value_46 != value_47;
    uint32_t value_49 = 0u | 0x1u;
    if (take_branch_47) {
        uint32_t value_52 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_53 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_52);
        uint32_t value_55 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_53);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_55);
        uint32_t value_59 = value_3 | 0u;
        const uint32_t arguments_57[4] = { value_59, value_49, value_47, returned_40.a3 };
        mhx_call_registers returned_57;
        const mhx_floating_registers floating_in_57 = {
            {
                floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
                floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
                floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
                value_55, value_53, floating_out_40.fpr[14], floating_out_40.fpr[15],
                floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_40.condition,
        };
        mhx_floating_return floating_out_57;
        environment->call(memory->context, 0x088073ccu, 0x088f1a60u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_22 & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
    uint32_t value_51 = 0u | 0u;
    const uint32_t arguments_49[4] = { value_43, value_49, value_51, returned_40.a3 };
    mhx_call_registers returned_49;
    const mhx_floating_registers floating_in_49 = {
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
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x0895b234u, 0x088f1a40u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
    uint32_t value_52 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_53 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_52);
    uint32_t value_55 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_53);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_55);
    uint32_t value_59 = value_3 | 0u;
    const uint32_t arguments_57[4] = { value_59, returned_49.a1, returned_49.a2, returned_49.a3 };
    mhx_call_registers returned_57;
    const mhx_floating_registers floating_in_57 = {
        {
            floating_out_49.fpr[0], floating_out_49.fpr[1], floating_out_49.fpr[2], floating_out_49.fpr[3],
            floating_out_49.fpr[4], floating_out_49.fpr[5], floating_out_49.fpr[6], floating_out_49.fpr[7],
            floating_out_49.fpr[8], floating_out_49.fpr[9], floating_out_49.fpr[10], floating_out_49.fpr[11],
            value_55, value_53, floating_out_49.fpr[14], floating_out_49.fpr[15],
            floating_out_49.fpr[16], floating_out_49.fpr[17], floating_out_49.fpr[18], floating_out_49.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_49.condition,
    };
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x088073ccu, 0x088f1a60u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_22 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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

uint32_t mhx_08917038(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = ((memory->read(memory->context, in->base.base.registers.a0 + (539u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = value_2 != 0u;
    uint32_t value_7 = in->base.base.registers.a1 | 0u;
    if (take_branch_5) {
        uint32_t value_20 = ((memory->read(memory->context, value_4 + (1720u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
        int take_branch_20 = value_20 == 0u;
        uint32_t value_22 = 0x08a20000u;
        if (take_branch_20) {
            uint32_t value_28 = value_22 + (30784u);
            uint32_t value_29 = (memory->read(memory->context, value_28 + (16u), 1u) & 0xffu);
            uint32_t value_30 = 0u | 0x5u;
            int take_branch_30 = value_29 != value_30;
            if (take_branch_30) {
                uint32_t value_48 = value_4 | 0u;
                const uint32_t arguments_46[4] = { value_48, value_29, value_2, in->base.base.registers.a3 };
                mhx_call_registers returned_46;
                const mhx_floating_registers floating_in_46 = {
                    {
                        in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                        in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                        in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                        in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                        in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                        in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                        in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                        in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                    },
                    in->floating.condition,
                };
                mhx_floating_return floating_out_46;
                environment->call(memory->context, 0x089168a0u, 0x089170f8u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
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
            uint32_t value_33 = ((memory->read(memory->context, value_4 + (516u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_34 = 0x3f000000u;
            uint32_t value_35 = value_33;
            uint32_t value_36 = mhx_bits32((float)mhx_signed_word(value_35));
            uint32_t value_37 = value_34;
            uint32_t value_38 = value_4 | 0u;
            uint32_t value_39 = mhx_bits32(mhx_float32(value_36) * mhx_float32(value_37));
            uint32_t value_40 = (uint32_t)(int32_t)mhx_float32(value_39);
            uint32_t value_41 = value_40;
            uint32_t value_42 = value_41 << 16u;
            uint32_t value_44 = ((value_42 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
            const uint32_t arguments_42[4] = { value_38, value_44, value_2, in->base.base.registers.a3 };
            mhx_call_registers returned_42;
            const mhx_floating_registers floating_in_42 = {
                {
                    in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                    in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                    in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                    value_40, value_37, in->floating.fpr[14], in->floating.fpr[15],
                    in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                in->floating.condition,
            };
            mhx_floating_return floating_out_42;
            environment->call(memory->context, 0x089168d0u, 0x089170e8u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
        uint32_t value_23 = ((memory->read(memory->context, value_4 + (1718u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = value_4 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x089168d0u, 0x0891709cu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    uint32_t value_8 = 0u | 0x1u;
    uint32_t value_9 = memory->read(memory->context, value_4 + (548u), 4u);
    uint32_t value_10 = value_7 << 2u;
    memory->write(memory->context, value_4 + 0x219u, 1u, value_8 & 0xffu);
    uint32_t value_12 = value_4 + value_10;
    memory->write(memory->context, value_4 + 0x21au, 1u, value_7 & 0xffu);
    uint32_t value_14 = memory->read(memory->context, value_12 + (1068u), 4u);
    uint32_t value_15 = memory->read(memory->context, value_12 + (556u), 4u);
    uint32_t value_17 = value_9 | 0u;
    const uint32_t arguments_15[4] = { value_17, value_15, value_14, value_9 };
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
    environment->call(memory->context, 0x0892056cu, 0x0891707cu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_19 = memory->read(memory->context, value_4 + (548u), 4u);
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
    environment->call(memory->context, 0x08920654u, 0x08917084u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = ((memory->read(memory->context, value_4 + (1720u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_20 = value_20 == 0u;
    uint32_t value_22 = 0x08a20000u;
    if (take_branch_20) {
        uint32_t value_28 = value_22 + (30784u);
        uint32_t value_29 = (memory->read(memory->context, value_28 + (16u), 1u) & 0xffu);
        uint32_t value_30 = 0u | 0x5u;
        int take_branch_30 = value_29 != value_30;
        if (take_branch_30) {
            uint32_t value_48 = value_4 | 0u;
            const uint32_t arguments_46[4] = { value_48, value_29, returned_17.a2, returned_17.a3 };
            mhx_call_registers returned_46;
            const mhx_floating_registers floating_in_46 = {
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
            mhx_floating_return floating_out_46;
            environment->call(memory->context, 0x089168a0u, 0x089170f8u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
        uint32_t value_33 = ((memory->read(memory->context, value_4 + (516u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_34 = 0x3f000000u;
        uint32_t value_35 = value_33;
        uint32_t value_36 = mhx_bits32((float)mhx_signed_word(value_35));
        uint32_t value_37 = value_34;
        uint32_t value_38 = value_4 | 0u;
        uint32_t value_39 = mhx_bits32(mhx_float32(value_36) * mhx_float32(value_37));
        uint32_t value_40 = (uint32_t)(int32_t)mhx_float32(value_39);
        uint32_t value_41 = value_40;
        uint32_t value_42 = value_41 << 16u;
        uint32_t value_44 = ((value_42 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
        const uint32_t arguments_42[4] = { value_38, value_44, returned_17.a2, returned_17.a3 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
            {
                floating_out_17.fpr[0], floating_out_17.fpr[1], floating_out_17.fpr[2], floating_out_17.fpr[3],
                floating_out_17.fpr[4], floating_out_17.fpr[5], floating_out_17.fpr[6], floating_out_17.fpr[7],
                floating_out_17.fpr[8], floating_out_17.fpr[9], floating_out_17.fpr[10], floating_out_17.fpr[11],
                value_40, value_37, floating_out_17.fpr[14], floating_out_17.fpr[15],
                floating_out_17.fpr[16], floating_out_17.fpr[17], floating_out_17.fpr[18], floating_out_17.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_17.condition,
        };
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x089168d0u, 0x089170e8u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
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
    uint32_t value_23 = ((memory->read(memory->context, value_4 + (1718u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = value_4 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, returned_17.a2, returned_17.a3 };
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
    environment->call(memory->context, 0x089168d0u, 0x0891709cu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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

uint32_t mhx_0888b71c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0x3df50000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = value_2 | 0xc28fu;
    uint32_t value_6 = (memory->read(memory->context, value_4 + (120u), 2u) & 0xffffu);
    uint32_t value_7 = value_5;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_10 = value_4 + (80u);
    const uint32_t arguments_8[4] = { value_6, value_10, value_5, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08926514u, 0x0888b744u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_12 = value_4 + (68u);
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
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
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x089261a8u, 0x0888b74cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = 0x3fc00000u;
    uint32_t value_14 = floating_out_10.fpr[0];
    uint32_t value_15 = value_13;
    uint32_t value_16 = mhx_float32(value_14) <= mhx_float32(value_15);
    int take_branch_17 = value_16 != 0u;
    if (take_branch_17) {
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
        in->floating.fpr[13] = value_15;
        in->floating.fpr[14] = floating_out_10.fpr[14];
        in->floating.fpr[15] = floating_out_10.fpr[15];
        in->floating.fpr[16] = floating_out_10.fpr[16];
        in->floating.fpr[17] = floating_out_10.fpr[17];
        in->floating.fpr[18] = floating_out_10.fpr[18];
        in->floating.fpr[19] = floating_out_10.fpr[19];
        in->floating.condition = value_16;
        return returned_10.v0;
    }
    const uint32_t arguments_19[4] = { value_13, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
        {
            floating_out_10.fpr[0], floating_out_10.fpr[1], floating_out_10.fpr[2], floating_out_10.fpr[3],
            floating_out_10.fpr[4], floating_out_10.fpr[5], floating_out_10.fpr[6], floating_out_10.fpr[7],
            floating_out_10.fpr[8], floating_out_10.fpr[9], floating_out_10.fpr[10], floating_out_10.fpr[11],
            value_14, value_15, floating_out_10.fpr[14], floating_out_10.fpr[15],
            floating_out_10.fpr[16], floating_out_10.fpr[17], floating_out_10.fpr[18], floating_out_10.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_16,
    };
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08992534u, 0x0888b770u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_22 = 0x089b0000u;
    uint32_t value_23 = memory->read(memory->context, value_22 + (8716u), 4u);
    uint32_t value_24 = memory->read(memory->context, value_22 + (8712u), 4u);
    uint32_t value_25 = returned_19.v1 | 0u;
    uint32_t value_27 = returned_19.v0 | 0u;
    const uint32_t arguments_25[4] = { value_24, value_23, value_27, value_25 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08992d1cu, 0x0888b788u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = returned_25.v1 | 0u;
    uint32_t value_30 = returned_25.v0 | 0u;
    const uint32_t arguments_28[4] = { value_30, value_28, returned_25.a2, returned_25.a3 };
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
    environment->call(memory->context, 0x089931c4u, 0x0888b794u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = memory->read(memory->context, value_4 + 0x44u, 4u);
    uint32_t value_32 = memory->read(memory->context, value_4 + 0x48u, 4u);
    uint32_t value_33 = mhx_bits32(mhx_float32(value_31) * mhx_float32(floating_out_28.fpr[0]));
    uint32_t value_34 = memory->read(memory->context, value_4 + 0x4cu, 4u);
    uint32_t value_35 = mhx_bits32(mhx_float32(value_32) * mhx_float32(floating_out_28.fpr[0]));
    uint32_t value_36 = mhx_bits32(mhx_float32(value_34) * mhx_float32(floating_out_28.fpr[0]));
    memory->write(memory->context, value_4 + 0x44u, 4u, value_33);
    memory->write(memory->context, value_4 + 0x48u, 4u, value_35);
    memory->write(memory->context, value_4 + 0x4cu, 4u, value_36);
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
    in->floating.fpr[12] = value_33;
    in->floating.fpr[13] = value_35;
    in->floating.fpr[14] = value_36;
    in->floating.fpr[15] = floating_out_28.fpr[15];
    in->floating.fpr[16] = floating_out_28.fpr[16];
    in->floating.fpr[17] = floating_out_28.fpr[17];
    in->floating.fpr[18] = floating_out_28.fpr[18];
    in->floating.fpr[19] = floating_out_28.fpr[19];
    in->floating.condition = floating_out_28.condition;
    return returned_28.v0;
}

uint32_t mhx_08897890(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_5 = 0u | 0x5555u;
    uint32_t value_6 = 0u | 0x4000u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_8 = value_4 == value_6;
    if (take_branch_8) {
        uint32_t value_10 = 0u | 0xaaabu;
        uint32_t value_11 = value_10 | 0u;
        uint32_t value_13 = value_3 | 0u;
        const uint32_t arguments_11[4] = { value_13, value_4, value_6, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x08898154u, 0x088978c4u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
        uint32_t value_14 = value_3 + (68u);
        uint32_t value_15 = floating_out_11.fpr[0];
        uint32_t value_17 = value_11 | 0u;
        const uint32_t arguments_15[4] = { value_17, value_14, returned_11.a2, returned_11.a3 };
        mhx_call_registers returned_15;
        const mhx_floating_registers floating_in_15 = {
            {
                floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
                floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
                floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
                value_15, floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
                floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_11.condition,
        };
        mhx_floating_return floating_out_15;
        environment->call(memory->context, 0x08926514u, 0x088978d4u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
        uint32_t value_18 = 0x08a20000u;
        uint32_t value_19 = value_18 + (30784u);
        uint32_t value_21 = value_19 + (56u);
        const uint32_t arguments_19[4] = { value_21, returned_15.a1, returned_15.a2, returned_15.a3 };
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
        environment->call(memory->context, 0x08922efcu, 0x088978e4u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        uint32_t value_22 = returned_19.v0 & 0x1u;
        int take_branch_22 = value_22 == 0u;
        uint32_t value_24 = 0x00030000u;
        if (take_branch_22) {
            uint32_t value_32 = value_3 | 0u;
            uint32_t value_34 = value_24 + (86u);
            const uint32_t arguments_32[4] = { value_32, value_34, returned_19.a2, returned_19.a3 };
            mhx_call_registers returned_32;
            const mhx_floating_registers floating_in_32 = {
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
            mhx_floating_return floating_out_32;
            environment->call(memory->context, 0x08804544u, 0x08897918u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
            uint32_t value_35 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
            uint32_t value_36 = value_35 + (1u);
            memory->write(memory->context, value_3 + 0x26u, 1u, value_36 & 0xffu);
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
        uint32_t value_25 = 0x00030000u;
        uint32_t value_26 = value_3 | 0u;
        uint32_t value_28 = value_25 + (85u);
        const uint32_t arguments_26[4] = { value_26, value_28, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_26;
        const mhx_floating_registers floating_in_26 = {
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
        mhx_floating_return floating_out_26;
        environment->call(memory->context, 0x08804544u, 0x08897900u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
        uint32_t value_31 = value_29 + (1u);
        memory->write(memory->context, value_3 + 0x26u, 1u, value_31 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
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
        in->floating.condition = floating_out_26.condition;
        return returned_26.v0;
    }
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_13 = value_3 | 0u;
    const uint32_t arguments_11[4] = { value_13, value_4, value_6, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08898154u, 0x088978c4u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = value_3 + (68u);
    uint32_t value_15 = floating_out_11.fpr[0];
    uint32_t value_17 = value_11 | 0u;
    const uint32_t arguments_15[4] = { value_17, value_14, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            value_15, floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
            floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08926514u, 0x088978d4u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_18 = 0x08a20000u;
    uint32_t value_19 = value_18 + (30784u);
    uint32_t value_21 = value_19 + (56u);
    const uint32_t arguments_19[4] = { value_21, returned_15.a1, returned_15.a2, returned_15.a3 };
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
    environment->call(memory->context, 0x08922efcu, 0x088978e4u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_22 = returned_19.v0 & 0x1u;
    int take_branch_22 = value_22 == 0u;
    uint32_t value_24 = 0x00030000u;
    if (take_branch_22) {
        uint32_t value_32 = value_3 | 0u;
        uint32_t value_34 = value_24 + (86u);
        const uint32_t arguments_32[4] = { value_32, value_34, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_32;
        const mhx_floating_registers floating_in_32 = {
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
        mhx_floating_return floating_out_32;
        environment->call(memory->context, 0x08804544u, 0x08897918u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
        uint32_t value_35 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
        uint32_t value_36 = value_35 + (1u);
        memory->write(memory->context, value_3 + 0x26u, 1u, value_36 & 0xffu);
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
    uint32_t value_25 = 0x00030000u;
    uint32_t value_26 = value_3 | 0u;
    uint32_t value_28 = value_25 + (85u);
    const uint32_t arguments_26[4] = { value_26, value_28, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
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
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08804544u, 0x08897900u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_31 = value_29 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_31 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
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
    in->floating.condition = floating_out_26.condition;
    return returned_26.v0;
}

uint32_t mhx_08897c98(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_5 = 0u | 0xf000u;
    uint32_t value_6 = 0u | 0x4000u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_8 = value_4 == value_6;
    if (take_branch_8) {
        uint32_t value_10 = 0u | 0x1000u;
        uint32_t value_11 = value_10 | 0u;
        uint32_t value_13 = value_3 | 0u;
        const uint32_t arguments_11[4] = { value_13, value_4, value_6, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x08898154u, 0x08897cccu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
        uint32_t value_14 = value_3 + (68u);
        uint32_t value_15 = floating_out_11.fpr[0];
        uint32_t value_17 = value_11 | 0u;
        const uint32_t arguments_15[4] = { value_17, value_14, returned_11.a2, returned_11.a3 };
        mhx_call_registers returned_15;
        const mhx_floating_registers floating_in_15 = {
            {
                floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
                floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
                floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
                value_15, floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
                floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_11.condition,
        };
        mhx_floating_return floating_out_15;
        environment->call(memory->context, 0x08926514u, 0x08897cdcu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
        uint32_t value_18 = 0x08a20000u;
        uint32_t value_19 = value_18 + (30784u);
        uint32_t value_21 = value_19 + (56u);
        const uint32_t arguments_19[4] = { value_21, returned_15.a1, returned_15.a2, returned_15.a3 };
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
        environment->call(memory->context, 0x08922efcu, 0x08897cecu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        uint32_t value_22 = returned_19.v0 & 0x1u;
        int take_branch_22 = value_22 == 0u;
        uint32_t value_24 = 0x00030000u;
        if (take_branch_22) {
            uint32_t value_32 = value_3 | 0u;
            uint32_t value_34 = value_24 + (86u);
            const uint32_t arguments_32[4] = { value_32, value_34, returned_19.a2, returned_19.a3 };
            mhx_call_registers returned_32;
            const mhx_floating_registers floating_in_32 = {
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
            mhx_floating_return floating_out_32;
            environment->call(memory->context, 0x08804544u, 0x08897d20u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
            uint32_t value_35 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
            uint32_t value_36 = value_35 + (1u);
            memory->write(memory->context, value_3 + 0x26u, 1u, value_36 & 0xffu);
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
        uint32_t value_25 = 0x00030000u;
        uint32_t value_26 = value_3 | 0u;
        uint32_t value_28 = value_25 + (85u);
        const uint32_t arguments_26[4] = { value_26, value_28, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_26;
        const mhx_floating_registers floating_in_26 = {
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
        mhx_floating_return floating_out_26;
        environment->call(memory->context, 0x08804544u, 0x08897d08u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
        uint32_t value_31 = value_29 + (1u);
        memory->write(memory->context, value_3 + 0x26u, 1u, value_31 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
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
        in->floating.condition = floating_out_26.condition;
        return returned_26.v0;
    }
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_13 = value_3 | 0u;
    const uint32_t arguments_11[4] = { value_13, value_4, value_6, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08898154u, 0x08897cccu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = value_3 + (68u);
    uint32_t value_15 = floating_out_11.fpr[0];
    uint32_t value_17 = value_11 | 0u;
    const uint32_t arguments_15[4] = { value_17, value_14, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            value_15, floating_out_11.fpr[13], floating_out_11.fpr[14], floating_out_11.fpr[15],
            floating_out_11.fpr[16], floating_out_11.fpr[17], floating_out_11.fpr[18], floating_out_11.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08926514u, 0x08897cdcu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_18 = 0x08a20000u;
    uint32_t value_19 = value_18 + (30784u);
    uint32_t value_21 = value_19 + (56u);
    const uint32_t arguments_19[4] = { value_21, returned_15.a1, returned_15.a2, returned_15.a3 };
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
    environment->call(memory->context, 0x08922efcu, 0x08897cecu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_22 = returned_19.v0 & 0x1u;
    int take_branch_22 = value_22 == 0u;
    uint32_t value_24 = 0x00030000u;
    if (take_branch_22) {
        uint32_t value_32 = value_3 | 0u;
        uint32_t value_34 = value_24 + (86u);
        const uint32_t arguments_32[4] = { value_32, value_34, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_32;
        const mhx_floating_registers floating_in_32 = {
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
        mhx_floating_return floating_out_32;
        environment->call(memory->context, 0x08804544u, 0x08897d20u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
        uint32_t value_35 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
        uint32_t value_36 = value_35 + (1u);
        memory->write(memory->context, value_3 + 0x26u, 1u, value_36 & 0xffu);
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
    uint32_t value_25 = 0x00030000u;
    uint32_t value_26 = value_3 | 0u;
    uint32_t value_28 = value_25 + (85u);
    const uint32_t arguments_26[4] = { value_26, value_28, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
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
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08804544u, 0x08897d08u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_31 = value_29 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_31 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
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
    in->floating.condition = floating_out_26.condition;
    return returned_26.v0;
}

uint32_t mhx_089014e8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u - 5u;
    uint32_t value_6 = 0u | 0x4u;
    uint32_t value_7 = value_4 & value_5;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_6 & 0xffu);
    uint32_t value_9 = 0u | 0x9bu;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_7 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, 0u & 0xffu);
    uint32_t value_13 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = 0x41500000u;
    memory->write(memory->context, sp + 0x34u, 4u, in->floating.fpr[22]);
    uint32_t value_16 = value_14;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    uint32_t value_18 = 0u;
    uint32_t value_19 = value_13 | 0x1u;
    uint32_t value_20 = 0x41880000u;
    uint32_t value_21 = value_18;
    uint32_t value_22 = value_18;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_19 & 0xffffu);
    uint32_t value_24 = value_18;
    uint32_t value_25 = value_3 + (332u);
    uint32_t value_26 = value_18;
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[1]);
    uint32_t value_28 = value_18;
    memory->write(memory->context, sp + 64u, 4u, in->base.base.ra);
    uint32_t value_30 = value_16;
    uint32_t value_31 = value_20;
    uint32_t value_33 = value_3 | 0u;
    const uint32_t arguments_31[4] = { value_33, value_25, value_20, in->base.base.registers.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_31, value_30, value_21, value_22,
            value_24, value_26, value_28, in->floating.fpr[19],
            value_18, in->floating.fpr[21], value_16, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0880da90u, 0x0890156cu, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_35 = value_34 | 0x1u;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_35 & 0xffffu);
    uint32_t value_37 = value_16;
    uint32_t value_38 = value_3 + (708u);
    uint32_t value_39 = value_16;
    uint32_t value_40 = value_18;
    uint32_t value_41 = value_3 | 0u;
    uint32_t value_42 = value_18;
    uint32_t value_43 = value_18;
    uint32_t value_45 = value_18;
    const uint32_t arguments_43[4] = { value_41, value_38, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_43;
    const mhx_floating_registers floating_in_43 = {
        {
            floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
            floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
            floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
            value_37, value_39, value_40, value_42,
            value_43, value_45, floating_out_31.fpr[18], floating_out_31.fpr[19],
            value_18, in->floating.fpr[21], value_16, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x0880dbfcu, 0x0890159cu, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    uint32_t value_46 = 0u | 0xc000u;
    memory->write(memory->context, value_3 + 0x66u, 2u, value_46 & 0xffffu);
    memory->write(memory->context, value_3 + 0x328u, 4u, value_18);
    uint32_t value_49 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_50 = 0u | 0x20u;
    memory->write(memory->context, value_3 + 0x62u, 2u, value_49 & 0xffffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_50 & 0xffffu);
    uint32_t value_53 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_55 = value_53 + (30784u);
    uint32_t value_56 = (memory->read(memory->context, value_55 + (18u), 1u) & 0xffu);
    int take_branch_56 = value_56 == 0u;
    uint32_t value_58 = 0u | 0x6u;
    if (take_branch_56) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_58 & 0xffffu);
        uint32_t value_63 = 0u | 0xbu;
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_63 & 0xffu);
        uint32_t value_66 = value_3 | 0u;
        const uint32_t arguments_64[4] = { value_66, value_50, returned_43.a2, returned_43.a3 };
        mhx_call_registers returned_64;
        const mhx_floating_registers floating_in_64 = {
            {
                floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
                floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
                floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
                floating_out_43.fpr[12], floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
                floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
                value_18, in->floating.fpr[21], value_16, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_43.condition,
        };
        mhx_floating_return floating_out_64;
        environment->call(memory->context, 0x08806918u, 0x089015f0u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
        uint32_t value_68 = value_3 | 0u;
        const uint32_t arguments_66[4] = { value_68, returned_64.a1, returned_64.a2, returned_64.a3 };
        mhx_call_registers returned_66;
        const mhx_floating_registers floating_in_66 = {
            {
                floating_out_64.fpr[0], floating_out_64.fpr[1], floating_out_64.fpr[2], floating_out_64.fpr[3],
                floating_out_64.fpr[4], floating_out_64.fpr[5], floating_out_64.fpr[6], floating_out_64.fpr[7],
                floating_out_64.fpr[8], floating_out_64.fpr[9], floating_out_64.fpr[10], floating_out_64.fpr[11],
                floating_out_64.fpr[12], floating_out_64.fpr[13], floating_out_64.fpr[14], floating_out_64.fpr[15],
                floating_out_64.fpr[16], floating_out_64.fpr[17], floating_out_64.fpr[18], floating_out_64.fpr[19],
                value_18, in->floating.fpr[21], value_16, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_64.condition,
        };
        mhx_floating_return floating_out_66;
        environment->call(memory->context, 0x08806dd4u, 0x089015f8u, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
        uint32_t value_69 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_69 & 0xffu);
        uint32_t value_71 = value_3 | 0u;
        uint32_t value_72 = 0u | 0x33u;
        uint32_t value_73 = 0u | 0u;
        uint32_t value_75 = 0u | 0x10u;
        const uint32_t arguments_73[4] = { value_71, value_72, value_73, value_75 };
        mhx_call_registers returned_73;
        const mhx_floating_registers floating_in_73 = {
            {
                floating_out_66.fpr[0], floating_out_66.fpr[1], floating_out_66.fpr[2], floating_out_66.fpr[3],
                floating_out_66.fpr[4], floating_out_66.fpr[5], floating_out_66.fpr[6], floating_out_66.fpr[7],
                floating_out_66.fpr[8], floating_out_66.fpr[9], floating_out_66.fpr[10], floating_out_66.fpr[11],
                floating_out_66.fpr[12], floating_out_66.fpr[13], floating_out_66.fpr[14], floating_out_66.fpr[15],
                floating_out_66.fpr[16], floating_out_66.fpr[17], floating_out_66.fpr[18], floating_out_66.fpr[19],
                value_18, in->floating.fpr[21], value_16, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_66.condition,
        };
        mhx_floating_return floating_out_73;
        environment->call(memory->context, 0x0880701cu, 0x08901614u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
        uint32_t value_77 = value_3 | 0u;
        const uint32_t arguments_75[4] = { value_77, returned_73.a1, returned_73.a2, returned_73.a3 };
        mhx_call_registers returned_75;
        const mhx_floating_registers floating_in_75 = {
            {
                floating_out_73.fpr[0], floating_out_73.fpr[1], floating_out_73.fpr[2], floating_out_73.fpr[3],
                floating_out_73.fpr[4], floating_out_73.fpr[5], floating_out_73.fpr[6], floating_out_73.fpr[7],
                floating_out_73.fpr[8], floating_out_73.fpr[9], floating_out_73.fpr[10], floating_out_73.fpr[11],
                floating_out_73.fpr[12], floating_out_73.fpr[13], floating_out_73.fpr[14], floating_out_73.fpr[15],
                floating_out_73.fpr[16], floating_out_73.fpr[17], floating_out_73.fpr[18], floating_out_73.fpr[19],
                value_18, in->floating.fpr[21], value_16, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_73.condition,
        };
        mhx_floating_return floating_out_75;
        environment->call(memory->context, 0x08807100u, 0x0890161cu, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
        uint32_t value_78 = 0xbe190000u;
        uint32_t value_79 = value_78 | 0x999au;
        uint32_t value_80 = value_79;
        memory->write(memory->context, value_3 + 0x70u, 4u, 0u);
        memory->write(memory->context, value_3 + 0x54u, 4u, value_80);
        memory->write(memory->context, value_3 + 0x74u, 4u, 0u);
        memory->write(memory->context, value_3 + 0x7cu, 4u, 0u);
        memory->write(memory->context, value_3 + 0x1cu, 4u, value_18);
        memory->write(memory->context, value_3 + 0x14u, 4u, value_18);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_18);
        uint32_t value_88 = 0u | 0x9u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_69 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_88 & 0xffu);
        uint32_t value_91 = memory->read(memory->context, sp + 0x30u, 4u);
        uint32_t value_92 = memory->read(memory->context, sp + 0x34u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        in->floating.fpr[0] = floating_out_75.fpr[0];
        in->floating.fpr[1] = floating_out_75.fpr[1];
        in->floating.fpr[2] = floating_out_75.fpr[2];
        in->floating.fpr[3] = floating_out_75.fpr[3];
        in->floating.fpr[4] = floating_out_75.fpr[4];
        in->floating.fpr[5] = floating_out_75.fpr[5];
        in->floating.fpr[6] = floating_out_75.fpr[6];
        in->floating.fpr[7] = floating_out_75.fpr[7];
        in->floating.fpr[8] = floating_out_75.fpr[8];
        in->floating.fpr[9] = floating_out_75.fpr[9];
        in->floating.fpr[10] = floating_out_75.fpr[10];
        in->floating.fpr[11] = floating_out_75.fpr[11];
        in->floating.fpr[12] = value_80;
        in->floating.fpr[13] = floating_out_75.fpr[13];
        in->floating.fpr[14] = floating_out_75.fpr[14];
        in->floating.fpr[15] = floating_out_75.fpr[15];
        in->floating.fpr[16] = floating_out_75.fpr[16];
        in->floating.fpr[17] = floating_out_75.fpr[17];
        in->floating.fpr[18] = floating_out_75.fpr[18];
        in->floating.fpr[19] = floating_out_75.fpr[19];
        in->floating.fpr[20] = value_91;
        in->floating.fpr[22] = value_92;
        in->floating.condition = floating_out_75.condition;
        return returned_75.v0;
    }
    uint32_t value_59 = 0u | 0xau;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_59 & 0xffffu);
    uint32_t value_63 = 0u | 0xbu;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_63 & 0xffu);
    uint32_t value_66 = value_3 | 0u;
    const uint32_t arguments_64[4] = { value_66, value_50, returned_43.a2, returned_43.a3 };
    mhx_call_registers returned_64;
    const mhx_floating_registers floating_in_64 = {
        {
            floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
            floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
            floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
            floating_out_43.fpr[12], floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
            floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
            value_18, in->floating.fpr[21], value_16, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_43.condition,
    };
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x08806918u, 0x089015f0u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
    uint32_t value_68 = value_3 | 0u;
    const uint32_t arguments_66[4] = { value_68, returned_64.a1, returned_64.a2, returned_64.a3 };
    mhx_call_registers returned_66;
    const mhx_floating_registers floating_in_66 = {
        {
            floating_out_64.fpr[0], floating_out_64.fpr[1], floating_out_64.fpr[2], floating_out_64.fpr[3],
            floating_out_64.fpr[4], floating_out_64.fpr[5], floating_out_64.fpr[6], floating_out_64.fpr[7],
            floating_out_64.fpr[8], floating_out_64.fpr[9], floating_out_64.fpr[10], floating_out_64.fpr[11],
            floating_out_64.fpr[12], floating_out_64.fpr[13], floating_out_64.fpr[14], floating_out_64.fpr[15],
            floating_out_64.fpr[16], floating_out_64.fpr[17], floating_out_64.fpr[18], floating_out_64.fpr[19],
            value_18, in->floating.fpr[21], value_16, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_64.condition,
    };
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x08806dd4u, 0x089015f8u, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
    uint32_t value_69 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_69 & 0xffu);
    uint32_t value_71 = value_3 | 0u;
    uint32_t value_72 = 0u | 0x33u;
    uint32_t value_73 = 0u | 0u;
    uint32_t value_75 = 0u | 0x10u;
    const uint32_t arguments_73[4] = { value_71, value_72, value_73, value_75 };
    mhx_call_registers returned_73;
    const mhx_floating_registers floating_in_73 = {
        {
            floating_out_66.fpr[0], floating_out_66.fpr[1], floating_out_66.fpr[2], floating_out_66.fpr[3],
            floating_out_66.fpr[4], floating_out_66.fpr[5], floating_out_66.fpr[6], floating_out_66.fpr[7],
            floating_out_66.fpr[8], floating_out_66.fpr[9], floating_out_66.fpr[10], floating_out_66.fpr[11],
            floating_out_66.fpr[12], floating_out_66.fpr[13], floating_out_66.fpr[14], floating_out_66.fpr[15],
            floating_out_66.fpr[16], floating_out_66.fpr[17], floating_out_66.fpr[18], floating_out_66.fpr[19],
            value_18, in->floating.fpr[21], value_16, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_66.condition,
    };
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x0880701cu, 0x08901614u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
    uint32_t value_77 = value_3 | 0u;
    const uint32_t arguments_75[4] = { value_77, returned_73.a1, returned_73.a2, returned_73.a3 };
    mhx_call_registers returned_75;
    const mhx_floating_registers floating_in_75 = {
        {
            floating_out_73.fpr[0], floating_out_73.fpr[1], floating_out_73.fpr[2], floating_out_73.fpr[3],
            floating_out_73.fpr[4], floating_out_73.fpr[5], floating_out_73.fpr[6], floating_out_73.fpr[7],
            floating_out_73.fpr[8], floating_out_73.fpr[9], floating_out_73.fpr[10], floating_out_73.fpr[11],
            floating_out_73.fpr[12], floating_out_73.fpr[13], floating_out_73.fpr[14], floating_out_73.fpr[15],
            floating_out_73.fpr[16], floating_out_73.fpr[17], floating_out_73.fpr[18], floating_out_73.fpr[19],
            value_18, in->floating.fpr[21], value_16, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_73.condition,
    };
    mhx_floating_return floating_out_75;
    environment->call(memory->context, 0x08807100u, 0x0890161cu, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
    uint32_t value_78 = 0xbe190000u;
    uint32_t value_79 = value_78 | 0x999au;
    uint32_t value_80 = value_79;
    memory->write(memory->context, value_3 + 0x70u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x54u, 4u, value_80);
    memory->write(memory->context, value_3 + 0x74u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x7cu, 4u, 0u);
    memory->write(memory->context, value_3 + 0x1cu, 4u, value_18);
    memory->write(memory->context, value_3 + 0x14u, 4u, value_18);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_18);
    uint32_t value_88 = 0u | 0x9u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_69 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, value_88 & 0xffu);
    uint32_t value_91 = memory->read(memory->context, sp + 0x30u, 4u);
    uint32_t value_92 = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    in->floating.fpr[0] = floating_out_75.fpr[0];
    in->floating.fpr[1] = floating_out_75.fpr[1];
    in->floating.fpr[2] = floating_out_75.fpr[2];
    in->floating.fpr[3] = floating_out_75.fpr[3];
    in->floating.fpr[4] = floating_out_75.fpr[4];
    in->floating.fpr[5] = floating_out_75.fpr[5];
    in->floating.fpr[6] = floating_out_75.fpr[6];
    in->floating.fpr[7] = floating_out_75.fpr[7];
    in->floating.fpr[8] = floating_out_75.fpr[8];
    in->floating.fpr[9] = floating_out_75.fpr[9];
    in->floating.fpr[10] = floating_out_75.fpr[10];
    in->floating.fpr[11] = floating_out_75.fpr[11];
    in->floating.fpr[12] = value_80;
    in->floating.fpr[13] = floating_out_75.fpr[13];
    in->floating.fpr[14] = floating_out_75.fpr[14];
    in->floating.fpr[15] = floating_out_75.fpr[15];
    in->floating.fpr[16] = floating_out_75.fpr[16];
    in->floating.fpr[17] = floating_out_75.fpr[17];
    in->floating.fpr[18] = floating_out_75.fpr[18];
    in->floating.fpr[19] = floating_out_75.fpr[19];
    in->floating.fpr[20] = value_91;
    in->floating.fpr[22] = value_92;
    in->floating.condition = floating_out_75.condition;
    return returned_75.v0;
}

uint32_t mhx_08903428(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[2]);
    uint32_t value_6 = 0u | 0x4u;
    uint32_t value_7 = value_4 | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_6 & 0xffu);
    uint32_t value_9 = 0u | 0x9bu;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_7 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_9 & 0xffu);
    uint32_t value_12 = 0u | 0x2u;
    uint32_t value_13 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_12 & 0xffu);
    uint32_t value_15 = 0x40800000u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    uint32_t value_18 = 0u;
    uint32_t value_19 = value_13 | 0x1u;
    uint32_t value_20 = value_15;
    uint32_t value_21 = value_18;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_19 & 0xffffu);
    uint32_t value_23 = value_18;
    uint32_t value_24 = value_3 + (332u);
    uint32_t value_25 = value_18;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    uint32_t value_27 = value_20;
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_30 = value_3 | 0u;
    const uint32_t arguments_28[4] = { value_30, value_24, value_15, in->base.base.registers.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_27, value_21, value_23, value_25,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_18, in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0880da5cu, 0x089034a0u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_32 = value_31 | 0x1u;
    uint32_t value_33 = value_20;
    uint32_t value_34 = value_3 + (708u);
    uint32_t value_35 = value_18;
    uint32_t value_36 = value_18;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_32 & 0xffffu);
    uint32_t value_38 = value_18;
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
            value_18, in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0880dbc0u, 0x089034c8u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    uint32_t value_41 = 0u | 0xffu;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_41 & 0xffffu);
    uint32_t value_43 = 0u | 0x1u;
    uint32_t value_44 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_43 & 0xffu);
    uint32_t value_46 = value_44 + (30784u);
    uint32_t value_47 = (memory->read(memory->context, value_46 + (18u), 1u) & 0xffu);
    int take_branch_47 = value_47 == 0u;
    uint32_t value_49 = 0u | 0x6u;
    if (take_branch_47) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_6 & 0xffffu);
        uint32_t value_53 = 0u | 0x15u;
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_53 & 0xffu);
        uint32_t value_55 = value_3 + (240u);
        uint32_t value_57 = value_55 | 0u;
        const uint32_t arguments_55[4] = { value_57, returned_38.a1, returned_38.a2, returned_38.a3 };
        mhx_call_registers returned_55;
        const mhx_floating_registers floating_in_55 = {
            {
                floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
                floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
                floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
                floating_out_38.fpr[12], floating_out_38.fpr[13], floating_out_38.fpr[14], floating_out_38.fpr[15],
                floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
                value_18, in->floating.fpr[21], value_20, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_38.condition,
        };
        mhx_floating_return floating_out_55;
        environment->call(memory->context, 0x089267d8u, 0x0890350cu, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
        uint32_t value_58 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_59 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_58);
        uint32_t value_61 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_59);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_61);
        uint32_t value_64 = value_3 | 0u;
        uint32_t value_65 = 0u | 0xb5u;
        uint32_t value_67 = value_55 | 0u;
        const uint32_t arguments_65[4] = { value_64, value_65, value_67, returned_55.a3 };
        mhx_call_registers returned_65;
        const mhx_floating_registers floating_in_65 = {
            {
                floating_out_55.fpr[0], floating_out_55.fpr[1], floating_out_55.fpr[2], floating_out_55.fpr[3],
                floating_out_55.fpr[4], floating_out_55.fpr[5], floating_out_55.fpr[6], floating_out_55.fpr[7],
                floating_out_55.fpr[8], floating_out_55.fpr[9], floating_out_55.fpr[10], floating_out_55.fpr[11],
                value_61, value_59, floating_out_55.fpr[14], floating_out_55.fpr[15],
                floating_out_55.fpr[16], floating_out_55.fpr[17], floating_out_55.fpr[18], floating_out_55.fpr[19],
                value_18, in->floating.fpr[21], value_20, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_55.condition,
        };
        mhx_floating_return floating_out_65;
        environment->call(memory->context, 0x08807928u, 0x08903534u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
        uint32_t value_69 = value_3 | 0u;
        const uint32_t arguments_67[4] = { value_69, returned_65.a1, returned_65.a2, returned_65.a3 };
        mhx_call_registers returned_67;
        const mhx_floating_registers floating_in_67 = {
            {
                floating_out_65.fpr[0], floating_out_65.fpr[1], floating_out_65.fpr[2], floating_out_65.fpr[3],
                floating_out_65.fpr[4], floating_out_65.fpr[5], floating_out_65.fpr[6], floating_out_65.fpr[7],
                floating_out_65.fpr[8], floating_out_65.fpr[9], floating_out_65.fpr[10], floating_out_65.fpr[11],
                floating_out_65.fpr[12], floating_out_65.fpr[13], floating_out_65.fpr[14], floating_out_65.fpr[15],
                floating_out_65.fpr[16], floating_out_65.fpr[17], floating_out_65.fpr[18], floating_out_65.fpr[19],
                value_18, in->floating.fpr[21], value_20, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_65.condition,
        };
        mhx_floating_return floating_out_67;
        environment->call(memory->context, 0x088073ccu, 0x0890353cu, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
        uint32_t value_70 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_71 = value_55 | 0u;
        uint32_t value_72 = value_3 | 0u;
        uint32_t value_73 = 0u | 0x21u;
        uint32_t value_75 = 0u | 0u;
        (void)value_75;
        const uint32_t arguments_73[4] = { value_71, value_72, value_73, value_70 };
        mhx_call_registers returned_73;
        const mhx_floating_registers floating_in_73 = {
            {
                floating_out_67.fpr[0], floating_out_67.fpr[1], floating_out_67.fpr[2], floating_out_67.fpr[3],
                floating_out_67.fpr[4], floating_out_67.fpr[5], floating_out_67.fpr[6], floating_out_67.fpr[7],
                floating_out_67.fpr[8], floating_out_67.fpr[9], floating_out_67.fpr[10], floating_out_67.fpr[11],
                floating_out_67.fpr[12], floating_out_67.fpr[13], floating_out_67.fpr[14], floating_out_67.fpr[15],
                floating_out_67.fpr[16], floating_out_67.fpr[17], floating_out_67.fpr[18], floating_out_67.fpr[19],
                value_18, in->floating.fpr[21], value_20, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_67.condition,
        };
        mhx_floating_return floating_out_73;
        environment->call(memory->context, 0x0894eac0u, 0x08903554u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
        uint32_t value_76 = returned_73.v0 | 0u;
        int take_branch_76 = value_76 == 0u;
        memory->write(memory->context, value_3 + 0x74u, 4u, returned_73.v0);
        if (take_branch_76) {
            uint32_t value_81 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
            memory->write(memory->context, value_3 + 0x70u, 4u, value_18);
            memory->write(memory->context, value_3 + 0x6cu, 1u, value_43 & 0xffu);
            memory->write(memory->context, value_3 + 0x62u, 2u, value_81 & 0xffffu);
            memory->write(memory->context, value_3 + 0x24u, 1u, value_43 & 0xffu);
            uint32_t value_86 = memory->read(memory->context, sp + 0x20u, 4u);
            uint32_t value_87 = memory->read(memory->context, sp + 0x24u, 4u);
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
            in->floating.fpr[12] = floating_out_73.fpr[12];
            in->floating.fpr[13] = floating_out_73.fpr[13];
            in->floating.fpr[14] = floating_out_73.fpr[14];
            in->floating.fpr[15] = floating_out_73.fpr[15];
            in->floating.fpr[16] = floating_out_73.fpr[16];
            in->floating.fpr[17] = floating_out_73.fpr[17];
            in->floating.fpr[18] = floating_out_73.fpr[18];
            in->floating.fpr[19] = floating_out_73.fpr[19];
            in->floating.fpr[20] = value_86;
            in->floating.fpr[22] = value_87;
            in->floating.condition = floating_out_73.condition;
            return returned_73.v0;
        }
        uint32_t value_79 = memory->read(memory->context, value_76 + (8u), 4u);
        memory->write(memory->context, value_3 + 0x78u, 4u, value_79);
        uint32_t value_81 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_3 + 0x70u, 4u, value_18);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_43 & 0xffu);
        memory->write(memory->context, value_3 + 0x62u, 2u, value_81 & 0xffffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_43 & 0xffu);
        uint32_t value_86 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_87 = memory->read(memory->context, sp + 0x24u, 4u);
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
        in->floating.fpr[12] = floating_out_73.fpr[12];
        in->floating.fpr[13] = floating_out_73.fpr[13];
        in->floating.fpr[14] = floating_out_73.fpr[14];
        in->floating.fpr[15] = floating_out_73.fpr[15];
        in->floating.fpr[16] = floating_out_73.fpr[16];
        in->floating.fpr[17] = floating_out_73.fpr[17];
        in->floating.fpr[18] = floating_out_73.fpr[18];
        in->floating.fpr[19] = floating_out_73.fpr[19];
        in->floating.fpr[20] = value_86;
        in->floating.fpr[22] = value_87;
        in->floating.condition = floating_out_73.condition;
        return returned_73.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_49 & 0xffffu);
    uint32_t value_53 = 0u | 0x15u;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_53 & 0xffu);
    uint32_t value_55 = value_3 + (240u);
    uint32_t value_57 = value_55 | 0u;
    const uint32_t arguments_55[4] = { value_57, returned_38.a1, returned_38.a2, returned_38.a3 };
    mhx_call_registers returned_55;
    const mhx_floating_registers floating_in_55 = {
        {
            floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
            floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
            floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
            floating_out_38.fpr[12], floating_out_38.fpr[13], floating_out_38.fpr[14], floating_out_38.fpr[15],
            floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
            value_18, in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_38.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x089267d8u, 0x0890350cu, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    uint32_t value_58 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_59 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_58);
    uint32_t value_61 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_59);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_61);
    uint32_t value_64 = value_3 | 0u;
    uint32_t value_65 = 0u | 0xb5u;
    uint32_t value_67 = value_55 | 0u;
    const uint32_t arguments_65[4] = { value_64, value_65, value_67, returned_55.a3 };
    mhx_call_registers returned_65;
    const mhx_floating_registers floating_in_65 = {
        {
            floating_out_55.fpr[0], floating_out_55.fpr[1], floating_out_55.fpr[2], floating_out_55.fpr[3],
            floating_out_55.fpr[4], floating_out_55.fpr[5], floating_out_55.fpr[6], floating_out_55.fpr[7],
            floating_out_55.fpr[8], floating_out_55.fpr[9], floating_out_55.fpr[10], floating_out_55.fpr[11],
            value_61, value_59, floating_out_55.fpr[14], floating_out_55.fpr[15],
            floating_out_55.fpr[16], floating_out_55.fpr[17], floating_out_55.fpr[18], floating_out_55.fpr[19],
            value_18, in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_55.condition,
    };
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x08807928u, 0x08903534u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
    uint32_t value_69 = value_3 | 0u;
    const uint32_t arguments_67[4] = { value_69, returned_65.a1, returned_65.a2, returned_65.a3 };
    mhx_call_registers returned_67;
    const mhx_floating_registers floating_in_67 = {
        {
            floating_out_65.fpr[0], floating_out_65.fpr[1], floating_out_65.fpr[2], floating_out_65.fpr[3],
            floating_out_65.fpr[4], floating_out_65.fpr[5], floating_out_65.fpr[6], floating_out_65.fpr[7],
            floating_out_65.fpr[8], floating_out_65.fpr[9], floating_out_65.fpr[10], floating_out_65.fpr[11],
            floating_out_65.fpr[12], floating_out_65.fpr[13], floating_out_65.fpr[14], floating_out_65.fpr[15],
            floating_out_65.fpr[16], floating_out_65.fpr[17], floating_out_65.fpr[18], floating_out_65.fpr[19],
            value_18, in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_65.condition,
    };
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x088073ccu, 0x0890353cu, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
    uint32_t value_70 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_71 = value_55 | 0u;
    uint32_t value_72 = value_3 | 0u;
    uint32_t value_73 = 0u | 0x21u;
    uint32_t value_75 = 0u | 0u;
    (void)value_75;
    const uint32_t arguments_73[4] = { value_71, value_72, value_73, value_70 };
    mhx_call_registers returned_73;
    const mhx_floating_registers floating_in_73 = {
        {
            floating_out_67.fpr[0], floating_out_67.fpr[1], floating_out_67.fpr[2], floating_out_67.fpr[3],
            floating_out_67.fpr[4], floating_out_67.fpr[5], floating_out_67.fpr[6], floating_out_67.fpr[7],
            floating_out_67.fpr[8], floating_out_67.fpr[9], floating_out_67.fpr[10], floating_out_67.fpr[11],
            floating_out_67.fpr[12], floating_out_67.fpr[13], floating_out_67.fpr[14], floating_out_67.fpr[15],
            floating_out_67.fpr[16], floating_out_67.fpr[17], floating_out_67.fpr[18], floating_out_67.fpr[19],
            value_18, in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_67.condition,
    };
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x0894eac0u, 0x08903554u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
    uint32_t value_76 = returned_73.v0 | 0u;
    int take_branch_76 = value_76 == 0u;
    memory->write(memory->context, value_3 + 0x74u, 4u, returned_73.v0);
    if (take_branch_76) {
        uint32_t value_81 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_3 + 0x70u, 4u, value_18);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_43 & 0xffu);
        memory->write(memory->context, value_3 + 0x62u, 2u, value_81 & 0xffffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_43 & 0xffu);
        uint32_t value_86 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_87 = memory->read(memory->context, sp + 0x24u, 4u);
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
        in->floating.fpr[12] = floating_out_73.fpr[12];
        in->floating.fpr[13] = floating_out_73.fpr[13];
        in->floating.fpr[14] = floating_out_73.fpr[14];
        in->floating.fpr[15] = floating_out_73.fpr[15];
        in->floating.fpr[16] = floating_out_73.fpr[16];
        in->floating.fpr[17] = floating_out_73.fpr[17];
        in->floating.fpr[18] = floating_out_73.fpr[18];
        in->floating.fpr[19] = floating_out_73.fpr[19];
        in->floating.fpr[20] = value_86;
        in->floating.fpr[22] = value_87;
        in->floating.condition = floating_out_73.condition;
        return returned_73.v0;
    }
    uint32_t value_79 = memory->read(memory->context, value_76 + (8u), 4u);
    memory->write(memory->context, value_3 + 0x78u, 4u, value_79);
    uint32_t value_81 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x70u, 4u, value_18);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_43 & 0xffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_81 & 0xffffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_43 & 0xffu);
    uint32_t value_86 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_87 = memory->read(memory->context, sp + 0x24u, 4u);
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
    in->floating.fpr[12] = floating_out_73.fpr[12];
    in->floating.fpr[13] = floating_out_73.fpr[13];
    in->floating.fpr[14] = floating_out_73.fpr[14];
    in->floating.fpr[15] = floating_out_73.fpr[15];
    in->floating.fpr[16] = floating_out_73.fpr[16];
    in->floating.fpr[17] = floating_out_73.fpr[17];
    in->floating.fpr[18] = floating_out_73.fpr[18];
    in->floating.fpr[19] = floating_out_73.fpr[19];
    in->floating.fpr[20] = value_86;
    in->floating.fpr[22] = value_87;
    in->floating.condition = floating_out_73.condition;
    return returned_73.v0;
}

uint32_t mhx_088d9eac(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0u | 0x92u;
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = 0x40400000u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[1]);
    uint32_t value_10 = value_8;
    uint32_t value_11 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_6 & 0xffu);
    uint32_t value_13 = 0u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_11 & 0xffu);
    uint32_t value_15 = value_7 | 0x1u;
    uint32_t value_16 = 0x40800000u;
    uint32_t value_17 = value_13;
    uint32_t value_18 = value_13;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_15 & 0xffffu);
    uint32_t value_20 = value_13;
    uint32_t value_21 = value_3 + (332u);
    uint32_t value_22 = value_13;
    memory->write(memory->context, sp + 56u, 4u, in->base.base.ra);
    uint32_t value_24 = value_16;
    uint32_t value_26 = value_3 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_21, value_16, in->base.base.registers.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_10, value_24, value_13, value_17,
            value_18, value_20, value_22, in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880da90u, 0x088d9f14u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_27 & 0xffffu);
    uint32_t value_29 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_31 = value_29 + (30784u);
    uint32_t value_32 = (memory->read(memory->context, value_31 + (18u), 1u) & 0xffu);
    uint32_t value_33 = 0u | 0x4u;
    int take_branch_33 = value_32 == 0u;
    if (take_branch_33) {
        uint32_t value_35 = 0u | 0x2u;
        uint32_t value_36 = 0u | 0xc000u;
        memory->write(memory->context, value_3 + 0x66u, 2u, value_36 & 0xffffu);
        memory->write(memory->context, value_3 + 0x316u, 2u, value_35 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_11 & 0xffu);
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
        environment->call(memory->context, 0x08806918u, 0x088d9f58u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
        environment->call(memory->context, 0x08806dd4u, 0x088d9f60u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
        uint32_t value_46 = value_3 | 0u;
        uint32_t value_47 = 0u | 0u;
        uint32_t value_48 = 0u | 0x1u;
        uint32_t value_50 = 0u | 0x10u;
        const uint32_t arguments_48[4] = { value_46, value_47, value_48, value_50 };
        mhx_call_registers returned_48;
        const mhx_floating_registers floating_in_48 = {
            {
                floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
                floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
                floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
                floating_out_43.fpr[12], floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
                floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_43.condition,
        };
        mhx_floating_return floating_out_48;
        environment->call(memory->context, 0x0880701cu, 0x088d9f74u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
        environment->call(memory->context, 0x08807100u, 0x088d9f7cu, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
        uint32_t value_53 = memory->read(memory->context, value_3 + (112u), 4u);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_11 & 0xffu);
        uint32_t value_55 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
        uint32_t value_56 = memory->read(memory->context, value_53 + (196u), 4u);
        uint32_t value_57 = value_55 + (9u);
        uint32_t value_59 = value_57 & 0xffffu;
        const uint32_t arguments_57[4] = { value_56, value_59, returned_50.a2, returned_50.a3 };
        mhx_call_registers returned_57;
        const mhx_floating_registers floating_in_57 = {
            {
                floating_out_50.fpr[0], floating_out_50.fpr[1], floating_out_50.fpr[2], floating_out_50.fpr[3],
                floating_out_50.fpr[4], floating_out_50.fpr[5], floating_out_50.fpr[6], floating_out_50.fpr[7],
                floating_out_50.fpr[8], floating_out_50.fpr[9], floating_out_50.fpr[10], floating_out_50.fpr[11],
                floating_out_50.fpr[12], floating_out_50.fpr[13], floating_out_50.fpr[14], floating_out_50.fpr[15],
                floating_out_50.fpr[16], floating_out_50.fpr[17], floating_out_50.fpr[18], floating_out_50.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_50.condition,
        };
        mhx_floating_return floating_out_57;
        environment->call(memory->context, 0x08963d88u, 0x088d9f98u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
        uint32_t value_60 = memory->read(memory->context, returned_57.v0 + 0x30u, 4u);
        uint32_t value_61 = 0x089b0000u;
        memory->write(memory->context, value_3 + 0x2cu, 4u, value_60);
        uint32_t value_63 = memory->read(memory->context, returned_57.v0 + 0x34u, 4u);
        uint32_t value_64 = memory->read(memory->context, value_3 + (152u), 4u);
        memory->write(memory->context, value_3 + 0x30u, 4u, value_63);
        uint32_t value_66 = memory->read(memory->context, returned_57.v0 + 0x38u, 4u);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_11 & 0xffu);
        memory->write(memory->context, value_3 + 0x34u, 4u, value_66);
        uint32_t value_69 = value_64 << 2u;
        uint32_t value_70 = value_61 + (16200u);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_72 = value_69 + value_70;
        uint32_t value_73 = memory->read(memory->context, value_72 + (0u), 4u);
        uint32_t value_74 = memory->read(memory->context, value_3 + (112u), 4u);
        memory->write(memory->context, value_3 + 0x9cu, 4u, value_73);
        uint32_t value_76 = memory->read(memory->context, value_74 + 0x2cu, 4u);
        uint32_t value_77 = memory->read(memory->context, value_3 + (112u), 4u);
        memory->write(memory->context, value_3 + 0xa0u, 4u, value_76);
        uint32_t value_79 = memory->read(memory->context, value_77 + 0x30u, 4u);
        uint32_t value_80 = memory->read(memory->context, value_3 + (112u), 4u);
        memory->write(memory->context, value_3 + 0xa4u, 4u, value_79);
        uint32_t value_82 = memory->read(memory->context, value_80 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0xa8u, 4u, value_82);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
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
        in->floating.fpr[12] = value_82;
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
    uint32_t value_36 = 0u | 0xc000u;
    memory->write(memory->context, value_3 + 0x66u, 2u, value_36 & 0xffffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, value_33 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_11 & 0xffu);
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
    environment->call(memory->context, 0x08806918u, 0x088d9f58u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    environment->call(memory->context, 0x08806dd4u, 0x088d9f60u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    uint32_t value_46 = value_3 | 0u;
    uint32_t value_47 = 0u | 0u;
    uint32_t value_48 = 0u | 0x1u;
    uint32_t value_50 = 0u | 0x10u;
    const uint32_t arguments_48[4] = { value_46, value_47, value_48, value_50 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
        {
            floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
            floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
            floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
            floating_out_43.fpr[12], floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
            floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_43.condition,
    };
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0880701cu, 0x088d9f74u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    environment->call(memory->context, 0x08807100u, 0x088d9f7cu, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    uint32_t value_53 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_11 & 0xffu);
    uint32_t value_55 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    uint32_t value_56 = memory->read(memory->context, value_53 + (196u), 4u);
    uint32_t value_57 = value_55 + (9u);
    uint32_t value_59 = value_57 & 0xffffu;
    const uint32_t arguments_57[4] = { value_56, value_59, returned_50.a2, returned_50.a3 };
    mhx_call_registers returned_57;
    const mhx_floating_registers floating_in_57 = {
        {
            floating_out_50.fpr[0], floating_out_50.fpr[1], floating_out_50.fpr[2], floating_out_50.fpr[3],
            floating_out_50.fpr[4], floating_out_50.fpr[5], floating_out_50.fpr[6], floating_out_50.fpr[7],
            floating_out_50.fpr[8], floating_out_50.fpr[9], floating_out_50.fpr[10], floating_out_50.fpr[11],
            floating_out_50.fpr[12], floating_out_50.fpr[13], floating_out_50.fpr[14], floating_out_50.fpr[15],
            floating_out_50.fpr[16], floating_out_50.fpr[17], floating_out_50.fpr[18], floating_out_50.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_50.condition,
    };
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x08963d88u, 0x088d9f98u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
    uint32_t value_60 = memory->read(memory->context, returned_57.v0 + 0x30u, 4u);
    uint32_t value_61 = 0x089b0000u;
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_60);
    uint32_t value_63 = memory->read(memory->context, returned_57.v0 + 0x34u, 4u);
    uint32_t value_64 = memory->read(memory->context, value_3 + (152u), 4u);
    memory->write(memory->context, value_3 + 0x30u, 4u, value_63);
    uint32_t value_66 = memory->read(memory->context, returned_57.v0 + 0x38u, 4u);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_11 & 0xffu);
    memory->write(memory->context, value_3 + 0x34u, 4u, value_66);
    uint32_t value_69 = value_64 << 2u;
    uint32_t value_70 = value_61 + (16200u);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_72 = value_69 + value_70;
    uint32_t value_73 = memory->read(memory->context, value_72 + (0u), 4u);
    uint32_t value_74 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, value_3 + 0x9cu, 4u, value_73);
    uint32_t value_76 = memory->read(memory->context, value_74 + 0x2cu, 4u);
    uint32_t value_77 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, value_3 + 0xa0u, 4u, value_76);
    uint32_t value_79 = memory->read(memory->context, value_77 + 0x30u, 4u);
    uint32_t value_80 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, value_3 + 0xa4u, 4u, value_79);
    uint32_t value_82 = memory->read(memory->context, value_80 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0xa8u, 4u, value_82);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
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
    in->floating.fpr[12] = value_82;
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

uint32_t mhx_08893c10(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = value_4 | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u | 0x83u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_8 & 0xffu);
    uint32_t value_11 = 0x40990000u;
    uint32_t value_12 = value_11 | 0x999au;
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    uint32_t value_14 = 0u | 0x3u;
    uint32_t value_15 = value_12;
    uint32_t value_16 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_14 & 0xffu);
    uint32_t value_18 = 0x40a00000u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x28u, 4u, in->floating.fpr[24]);
    uint32_t value_21 = 0u;
    uint32_t value_22 = value_16 | 0x1u;
    uint32_t value_23 = value_18;
    uint32_t value_24 = value_21;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_22 & 0xffffu);
    uint32_t value_26 = value_21;
    uint32_t value_27 = value_3 + (332u);
    uint32_t value_28 = value_15;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    uint32_t value_30 = value_23;
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_33 = value_3 | 0u;
    const uint32_t arguments_31[4] = { value_33, value_27, value_18, in->base.base.registers.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_28, value_24, value_30, value_26,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_21, in->floating.fpr[21], value_15, in->floating.fpr[23],
            value_23, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0880da5cu, 0x08893c94u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_35 = value_34 | 0x1u;
    uint32_t value_36 = value_15;
    uint32_t value_37 = value_3 + (708u);
    uint32_t value_38 = value_21;
    uint32_t value_39 = value_23;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_35 & 0xffffu);
    uint32_t value_41 = value_21;
    uint32_t value_43 = value_3 | 0u;
    const uint32_t arguments_41[4] = { value_43, value_37, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_41;
    const mhx_floating_registers floating_in_41 = {
        {
            floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
            floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
            floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
            value_36, value_38, value_39, value_41,
            floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
            value_21, in->floating.fpr[21], value_15, in->floating.fpr[23],
            value_23, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x0880dbc0u, 0x08893cbcu, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    uint32_t value_44 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_44 & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_44 & 0xffu);
    uint32_t value_50 = value_3 | 0u;
    const uint32_t arguments_48[4] = { value_50, returned_41.a1, returned_41.a2, returned_41.a3 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
        {
            floating_out_41.fpr[0], floating_out_41.fpr[1], floating_out_41.fpr[2], floating_out_41.fpr[3],
            floating_out_41.fpr[4], floating_out_41.fpr[5], floating_out_41.fpr[6], floating_out_41.fpr[7],
            floating_out_41.fpr[8], floating_out_41.fpr[9], floating_out_41.fpr[10], floating_out_41.fpr[11],
            floating_out_41.fpr[12], floating_out_41.fpr[13], floating_out_41.fpr[14], floating_out_41.fpr[15],
            floating_out_41.fpr[16], floating_out_41.fpr[17], floating_out_41.fpr[18], floating_out_41.fpr[19],
            value_21, in->floating.fpr[21], value_15, in->floating.fpr[23],
            value_23, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_41.condition,
    };
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08806918u, 0x08893cd8u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
            value_21, in->floating.fpr[21], value_15, in->floating.fpr[23],
            value_23, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_48.condition,
    };
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x08806dd4u, 0x08893ce0u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    uint32_t value_53 = value_3 | 0u;
    uint32_t value_54 = 0u | 0u;
    uint32_t value_55 = 0u | 0u;
    uint32_t value_57 = 0u | 0x10u;
    const uint32_t arguments_55[4] = { value_53, value_54, value_55, value_57 };
    mhx_call_registers returned_55;
    const mhx_floating_registers floating_in_55 = {
        {
            floating_out_50.fpr[0], floating_out_50.fpr[1], floating_out_50.fpr[2], floating_out_50.fpr[3],
            floating_out_50.fpr[4], floating_out_50.fpr[5], floating_out_50.fpr[6], floating_out_50.fpr[7],
            floating_out_50.fpr[8], floating_out_50.fpr[9], floating_out_50.fpr[10], floating_out_50.fpr[11],
            floating_out_50.fpr[12], floating_out_50.fpr[13], floating_out_50.fpr[14], floating_out_50.fpr[15],
            floating_out_50.fpr[16], floating_out_50.fpr[17], floating_out_50.fpr[18], floating_out_50.fpr[19],
            value_21, in->floating.fpr[21], value_15, in->floating.fpr[23],
            value_23, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_50.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x0880701cu, 0x08893cf4u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    uint32_t value_59 = value_3 | 0u;
    const uint32_t arguments_57[4] = { value_59, returned_55.a1, returned_55.a2, returned_55.a3 };
    mhx_call_registers returned_57;
    const mhx_floating_registers floating_in_57 = {
        {
            floating_out_55.fpr[0], floating_out_55.fpr[1], floating_out_55.fpr[2], floating_out_55.fpr[3],
            floating_out_55.fpr[4], floating_out_55.fpr[5], floating_out_55.fpr[6], floating_out_55.fpr[7],
            floating_out_55.fpr[8], floating_out_55.fpr[9], floating_out_55.fpr[10], floating_out_55.fpr[11],
            floating_out_55.fpr[12], floating_out_55.fpr[13], floating_out_55.fpr[14], floating_out_55.fpr[15],
            floating_out_55.fpr[16], floating_out_55.fpr[17], floating_out_55.fpr[18], floating_out_55.fpr[19],
            value_21, in->floating.fpr[21], value_15, in->floating.fpr[23],
            value_23, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_55.condition,
    };
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x08807100u, 0x08893cfcu, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
    uint32_t value_60 = 0xbe190000u;
    uint32_t value_61 = value_60 | 0x999au;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_44 & 0xffu);
    uint32_t value_63 = value_61;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_63);
    uint32_t value_65 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_66 = 0x08a20000u;
    uint32_t value_67 = memory->read(memory->context, value_66 + (31232u), 4u);
    uint32_t value_68 = memory->read(memory->context, value_67 + 0x2cu, 4u);
    uint32_t value_69 = 0x42280000u;
    uint32_t value_70 = value_69;
    uint32_t value_71 = mhx_bits32(mhx_float32(value_68) - mhx_float32(value_65));
    uint32_t value_72 = mhx_bits32(mhx_float32(value_71) / mhx_float32(value_70));
    uint32_t value_73 = 0x40000000u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_44 & 0xffu);
    uint32_t value_75 = value_73;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_75);
    memory->write(memory->context, value_3 + 0x44u, 4u, value_72);
    uint32_t value_78 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_79 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_80 = memory->read(memory->context, sp + 0x28u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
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
    in->floating.fpr[12] = value_72;
    in->floating.fpr[13] = value_68;
    in->floating.fpr[14] = value_70;
    in->floating.fpr[15] = value_75;
    in->floating.fpr[16] = floating_out_57.fpr[16];
    in->floating.fpr[17] = floating_out_57.fpr[17];
    in->floating.fpr[18] = floating_out_57.fpr[18];
    in->floating.fpr[19] = floating_out_57.fpr[19];
    in->floating.fpr[20] = value_78;
    in->floating.fpr[22] = value_79;
    in->floating.fpr[24] = value_80;
    in->floating.condition = floating_out_57.condition;
    return returned_57.v0;
}

uint32_t mhx_088deffc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[2]);
    uint32_t value_6 = 0u - 2u;
    uint32_t value_7 = value_4 & value_6;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_7 & 0xffffu);
    uint32_t value_9 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = 0u - 5u;
    uint32_t value_11 = value_9 & value_10;
    uint32_t value_12 = 0u | 0x20u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_11 & 0xffffu);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    uint32_t value_15 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_12 & 0xffffu);
    uint32_t value_17 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_15 & 0xffu);
    uint32_t value_19 = value_17 + (30784u);
    uint32_t value_20 = (memory->read(memory->context, value_19 + (18u), 1u) & 0xffu);
    uint32_t value_21 = 0u | 0xau;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 0x28u, 4u, in->floating.fpr[24]);
    memory->write(memory->context, sp + 56u, 4u, in->base.base.ra);
    int take_branch_25 = value_20 == 0u;
    uint32_t value_27 = 0u | 0x4u;
    if (take_branch_25) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_27 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_21 & 0xffu);
        uint32_t value_32 = 0u | 0x93u;
        memory->write(memory->context, value_3 + 0x68u, 1u, value_27 & 0xffu);
        uint32_t value_34 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x69u, 1u, value_32 & 0xffu);
        memory->write(memory->context, value_3 + 0x6au, 1u, value_34 & 0xffu);
        uint32_t value_38 = value_3 | 0u;
        const uint32_t arguments_36[4] = { value_38, value_32, value_20, in->base.base.registers.a3 };
        mhx_call_registers returned_36;
        const mhx_floating_registers floating_in_36 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_36;
        environment->call(memory->context, 0x08806918u, 0x088df094u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_36.condition,
        };
        mhx_floating_return floating_out_38;
        environment->call(memory->context, 0x08806dd4u, 0x088df09cu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
        environment->call(memory->context, 0x088dc704u, 0x088df0a4u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
        environment->call(memory->context, 0x08807100u, 0x088df0acu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        uint32_t value_45 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_46 = 0u;
        uint32_t value_47 = 0x41280000u;
        uint32_t value_48 = value_46;
        uint32_t value_49 = value_47;
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_15 & 0xffu);
        uint32_t value_51 = value_45 & value_6;
        uint32_t value_52 = value_46;
        uint32_t value_53 = 0x41100000u;
        uint32_t value_54 = value_49;
        memory->write(memory->context, value_3 + 0x2c4u, 2u, value_51 & 0xffffu);
        uint32_t value_56 = value_53;
        uint32_t value_57 = value_3 + (708u);
        uint32_t value_58 = value_56;
        uint32_t value_60 = value_3 | 0u;
        const uint32_t arguments_58[4] = { value_60, value_57, value_53, returned_42.a3 };
        mhx_call_registers returned_58;
        const mhx_floating_registers floating_in_58 = {
            {
                floating_out_42.fpr[0], floating_out_42.fpr[1], floating_out_42.fpr[2], floating_out_42.fpr[3],
                floating_out_42.fpr[4], floating_out_42.fpr[5], floating_out_42.fpr[6], floating_out_42.fpr[7],
                floating_out_42.fpr[8], floating_out_42.fpr[9], floating_out_42.fpr[10], floating_out_42.fpr[11],
                value_54, value_48, value_52, value_58,
                floating_out_42.fpr[16], floating_out_42.fpr[17], floating_out_42.fpr[18], floating_out_42.fpr[19],
                value_46, in->floating.fpr[21], value_49, in->floating.fpr[23],
                value_56, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_42.condition,
        };
        mhx_floating_return floating_out_58;
        environment->call(memory->context, 0x0880dbc0u, 0x088df0ecu, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
        uint32_t value_61 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_62 = value_49;
        uint32_t value_63 = value_3 + (332u);
        uint32_t value_64 = value_46;
        uint32_t value_65 = value_61 | 0x1u;
        uint32_t value_66 = value_46;
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_65 & 0xffffu);
        uint32_t value_68 = value_56;
        uint32_t value_70 = value_3 | 0u;
        const uint32_t arguments_68[4] = { value_70, value_63, returned_58.a2, returned_58.a3 };
        mhx_call_registers returned_68;
        const mhx_floating_registers floating_in_68 = {
            {
                floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
                floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
                floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
                value_62, value_64, value_66, value_68,
                floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
                value_46, in->floating.fpr[21], value_49, in->floating.fpr[23],
                value_56, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_58.condition,
        };
        mhx_floating_return floating_out_68;
        environment->call(memory->context, 0x0880da5cu, 0x088df114u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
        uint32_t value_71 = 0u | 0xc000u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_15 & 0xffu);
        memory->write(memory->context, value_3 + 0x66u, 2u, value_71 & 0xffffu);
        memory->write(memory->context, value_3 + 0x70u, 4u, 0u);
        memory->write(memory->context, value_3 + 0x7cu, 4u, 0u);
        memory->write(memory->context, value_3 + 0x80u, 2u, 0u & 0xffffu);
        uint32_t value_77 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_78 = memory->read(memory->context, sp + 0x24u, 4u);
        uint32_t value_79 = memory->read(memory->context, sp + 0x28u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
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
        in->floating.fpr[24] = value_79;
        in->floating.condition = floating_out_68.condition;
        return returned_68.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_21 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_21 & 0xffu);
    uint32_t value_32 = 0u | 0x93u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_27 & 0xffu);
    uint32_t value_34 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_32 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_34 & 0xffu);
    uint32_t value_38 = value_3 | 0u;
    const uint32_t arguments_36[4] = { value_38, value_32, value_20, in->base.base.registers.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08806918u, 0x088df094u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_36.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x08806dd4u, 0x088df09cu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
    environment->call(memory->context, 0x088dc704u, 0x088df0a4u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    environment->call(memory->context, 0x08807100u, 0x088df0acu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    uint32_t value_45 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_46 = 0u;
    uint32_t value_47 = 0x41280000u;
    uint32_t value_48 = value_46;
    uint32_t value_49 = value_47;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_15 & 0xffu);
    uint32_t value_51 = value_45 & value_6;
    uint32_t value_52 = value_46;
    uint32_t value_53 = 0x41100000u;
    uint32_t value_54 = value_49;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_51 & 0xffffu);
    uint32_t value_56 = value_53;
    uint32_t value_57 = value_3 + (708u);
    uint32_t value_58 = value_56;
    uint32_t value_60 = value_3 | 0u;
    const uint32_t arguments_58[4] = { value_60, value_57, value_53, returned_42.a3 };
    mhx_call_registers returned_58;
    const mhx_floating_registers floating_in_58 = {
        {
            floating_out_42.fpr[0], floating_out_42.fpr[1], floating_out_42.fpr[2], floating_out_42.fpr[3],
            floating_out_42.fpr[4], floating_out_42.fpr[5], floating_out_42.fpr[6], floating_out_42.fpr[7],
            floating_out_42.fpr[8], floating_out_42.fpr[9], floating_out_42.fpr[10], floating_out_42.fpr[11],
            value_54, value_48, value_52, value_58,
            floating_out_42.fpr[16], floating_out_42.fpr[17], floating_out_42.fpr[18], floating_out_42.fpr[19],
            value_46, in->floating.fpr[21], value_49, in->floating.fpr[23],
            value_56, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_42.condition,
    };
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x0880dbc0u, 0x088df0ecu, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    uint32_t value_61 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_62 = value_49;
    uint32_t value_63 = value_3 + (332u);
    uint32_t value_64 = value_46;
    uint32_t value_65 = value_61 | 0x1u;
    uint32_t value_66 = value_46;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_65 & 0xffffu);
    uint32_t value_68 = value_56;
    uint32_t value_70 = value_3 | 0u;
    const uint32_t arguments_68[4] = { value_70, value_63, returned_58.a2, returned_58.a3 };
    mhx_call_registers returned_68;
    const mhx_floating_registers floating_in_68 = {
        {
            floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
            floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
            floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
            value_62, value_64, value_66, value_68,
            floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
            value_46, in->floating.fpr[21], value_49, in->floating.fpr[23],
            value_56, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_58.condition,
    };
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x0880da5cu, 0x088df114u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
    uint32_t value_71 = 0u | 0xc000u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_15 & 0xffu);
    memory->write(memory->context, value_3 + 0x66u, 2u, value_71 & 0xffffu);
    memory->write(memory->context, value_3 + 0x70u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x7cu, 4u, 0u);
    memory->write(memory->context, value_3 + 0x80u, 2u, 0u & 0xffffu);
    uint32_t value_77 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_78 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_79 = memory->read(memory->context, sp + 0x28u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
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
    in->floating.fpr[24] = value_79;
    in->floating.condition = floating_out_68.condition;
    return returned_68.v0;
}

uint32_t mhx_0885ad7c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0x41100000u;
    uint32_t value_6 = value_4 | 0x1u;
    memory->write(memory->context, sp + 0x34u, 4u, in->floating.fpr[22]);
    uint32_t value_8 = value_5;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    uint32_t value_10 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = 0xc0000000u;
    uint32_t value_12 = value_11;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    uint32_t value_14 = 0u;
    uint32_t value_15 = value_10 | 0x4u;
    uint32_t value_16 = 0x41600000u;
    uint32_t value_17 = value_14;
    uint32_t value_18 = value_14;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_15 & 0xffffu);
    uint32_t value_20 = value_8;
    uint32_t value_21 = value_3 + (332u);
    uint32_t value_22 = value_14;
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[1]);
    uint32_t value_24 = value_12;
    memory->write(memory->context, sp + 64u, 4u, in->base.base.ra);
    uint32_t value_26 = value_16;
    uint32_t value_28 = value_3 | 0u;
    const uint32_t arguments_26[4] = { value_28, value_21, value_16, in->base.base.registers.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_20, value_26, value_12, value_17,
            value_18, value_22, value_24, in->floating.fpr[19],
            value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0880da90u, 0x0885adecu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_30 = 0x40e00000u;
    uint32_t value_31 = value_29 | 0x1u;
    uint32_t value_32 = value_8;
    uint32_t value_33 = value_14;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_31 & 0xffffu);
    uint32_t value_35 = value_14;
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
            value_32, value_33, value_37, value_35,
            floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
            value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_26.condition,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880dbc0u, 0x0885ae18u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    uint32_t value_40 = 0u | 0x3u;
    uint32_t value_41 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_40 & 0xffffu);
    uint32_t value_43 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_41 & 0xffu);
    uint32_t value_45 = value_43 + (30784u);
    uint32_t value_46 = (memory->read(memory->context, value_45 + (18u), 1u) & 0xffu);
    int take_branch_46 = value_46 != 0u;
    if (take_branch_46) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_40 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_41 & 0xffu);
        uint32_t value_53 = value_3 | 0u;
        const uint32_t arguments_51[4] = { value_53, value_46, returned_37.a2, returned_37.a3 };
        mhx_call_registers returned_51;
        const mhx_floating_registers floating_in_51 = {
            {
                floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
                floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
                floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
                floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
                floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
                value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_37.condition,
        };
        mhx_floating_return floating_out_51;
        environment->call(memory->context, 0x08806918u, 0x0885ae50u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
        uint32_t value_55 = value_3 | 0u;
        const uint32_t arguments_53[4] = { value_55, returned_51.a1, returned_51.a2, returned_51.a3 };
        mhx_call_registers returned_53;
        const mhx_floating_registers floating_in_53 = {
            {
                floating_out_51.fpr[0], floating_out_51.fpr[1], floating_out_51.fpr[2], floating_out_51.fpr[3],
                floating_out_51.fpr[4], floating_out_51.fpr[5], floating_out_51.fpr[6], floating_out_51.fpr[7],
                floating_out_51.fpr[8], floating_out_51.fpr[9], floating_out_51.fpr[10], floating_out_51.fpr[11],
                floating_out_51.fpr[12], floating_out_51.fpr[13], floating_out_51.fpr[14], floating_out_51.fpr[15],
                floating_out_51.fpr[16], floating_out_51.fpr[17], floating_out_51.fpr[18], floating_out_51.fpr[19],
                value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_51.condition,
        };
        mhx_floating_return floating_out_53;
        environment->call(memory->context, 0x08806dd4u, 0x0885ae58u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_41 & 0xffu);
        uint32_t value_57 = value_3 | 0u;
        uint32_t value_58 = 0u | 0u;
        uint32_t value_59 = 0u | 0u;
        uint32_t value_61 = 0u | 0x10u;
        const uint32_t arguments_59[4] = { value_57, value_58, value_59, value_61 };
        mhx_call_registers returned_59;
        const mhx_floating_registers floating_in_59 = {
            {
                floating_out_53.fpr[0], floating_out_53.fpr[1], floating_out_53.fpr[2], floating_out_53.fpr[3],
                floating_out_53.fpr[4], floating_out_53.fpr[5], floating_out_53.fpr[6], floating_out_53.fpr[7],
                floating_out_53.fpr[8], floating_out_53.fpr[9], floating_out_53.fpr[10], floating_out_53.fpr[11],
                floating_out_53.fpr[12], floating_out_53.fpr[13], floating_out_53.fpr[14], floating_out_53.fpr[15],
                floating_out_53.fpr[16], floating_out_53.fpr[17], floating_out_53.fpr[18], floating_out_53.fpr[19],
                value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_53.condition,
        };
        mhx_floating_return floating_out_59;
        environment->call(memory->context, 0x0880701cu, 0x0885ae70u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
        uint32_t value_63 = value_3 | 0u;
        const uint32_t arguments_61[4] = { value_63, returned_59.a1, returned_59.a2, returned_59.a3 };
        mhx_call_registers returned_61;
        const mhx_floating_registers floating_in_61 = {
            {
                floating_out_59.fpr[0], floating_out_59.fpr[1], floating_out_59.fpr[2], floating_out_59.fpr[3],
                floating_out_59.fpr[4], floating_out_59.fpr[5], floating_out_59.fpr[6], floating_out_59.fpr[7],
                floating_out_59.fpr[8], floating_out_59.fpr[9], floating_out_59.fpr[10], floating_out_59.fpr[11],
                floating_out_59.fpr[12], floating_out_59.fpr[13], floating_out_59.fpr[14], floating_out_59.fpr[15],
                floating_out_59.fpr[16], floating_out_59.fpr[17], floating_out_59.fpr[18], floating_out_59.fpr[19],
                value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_59.condition,
        };
        mhx_floating_return floating_out_61;
        environment->call(memory->context, 0x08807100u, 0x0885ae78u, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
        uint32_t value_64 = 0x40a00000u;
        uint32_t value_65 = value_64;
        uint32_t value_66 = 0x42700000u;
        memory->write(memory->context, value_3 + 0x328u, 4u, value_65);
        uint32_t value_68 = value_66;
        memory->write(memory->context, value_3 + 0x10u, 4u, value_68);
        uint32_t value_70 = 0x42340000u;
        uint32_t value_71 = value_70;
        memory->write(memory->context, value_3 + 0x7cu, 4u, value_41);
        memory->write(memory->context, value_3 + 0x78u, 4u, value_71);
        memory->write(memory->context, value_3 + 0x1cu, 4u, value_14);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_41 & 0xffu);
        uint32_t value_76 = memory->read(memory->context, sp + 0x30u, 4u);
        uint32_t value_77 = memory->read(memory->context, sp + 0x34u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        in->floating.fpr[0] = floating_out_61.fpr[0];
        in->floating.fpr[1] = floating_out_61.fpr[1];
        in->floating.fpr[2] = floating_out_61.fpr[2];
        in->floating.fpr[3] = floating_out_61.fpr[3];
        in->floating.fpr[4] = floating_out_61.fpr[4];
        in->floating.fpr[5] = floating_out_61.fpr[5];
        in->floating.fpr[6] = floating_out_61.fpr[6];
        in->floating.fpr[7] = floating_out_61.fpr[7];
        in->floating.fpr[8] = floating_out_61.fpr[8];
        in->floating.fpr[9] = floating_out_61.fpr[9];
        in->floating.fpr[10] = floating_out_61.fpr[10];
        in->floating.fpr[11] = floating_out_61.fpr[11];
        in->floating.fpr[12] = value_71;
        in->floating.fpr[13] = floating_out_61.fpr[13];
        in->floating.fpr[14] = floating_out_61.fpr[14];
        in->floating.fpr[15] = floating_out_61.fpr[15];
        in->floating.fpr[16] = floating_out_61.fpr[16];
        in->floating.fpr[17] = floating_out_61.fpr[17];
        in->floating.fpr[18] = floating_out_61.fpr[18];
        in->floating.fpr[19] = floating_out_61.fpr[19];
        in->floating.fpr[20] = value_76;
        in->floating.fpr[22] = value_77;
        in->floating.condition = floating_out_61.condition;
        return returned_61.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_41 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_41 & 0xffu);
    uint32_t value_53 = value_3 | 0u;
    const uint32_t arguments_51[4] = { value_53, value_46, returned_37.a2, returned_37.a3 };
    mhx_call_registers returned_51;
    const mhx_floating_registers floating_in_51 = {
        {
            floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
            floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
            floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
            floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
            floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
            value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_37.condition,
    };
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08806918u, 0x0885ae50u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    uint32_t value_55 = value_3 | 0u;
    const uint32_t arguments_53[4] = { value_55, returned_51.a1, returned_51.a2, returned_51.a3 };
    mhx_call_registers returned_53;
    const mhx_floating_registers floating_in_53 = {
        {
            floating_out_51.fpr[0], floating_out_51.fpr[1], floating_out_51.fpr[2], floating_out_51.fpr[3],
            floating_out_51.fpr[4], floating_out_51.fpr[5], floating_out_51.fpr[6], floating_out_51.fpr[7],
            floating_out_51.fpr[8], floating_out_51.fpr[9], floating_out_51.fpr[10], floating_out_51.fpr[11],
            floating_out_51.fpr[12], floating_out_51.fpr[13], floating_out_51.fpr[14], floating_out_51.fpr[15],
            floating_out_51.fpr[16], floating_out_51.fpr[17], floating_out_51.fpr[18], floating_out_51.fpr[19],
            value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_51.condition,
    };
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x08806dd4u, 0x0885ae58u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_41 & 0xffu);
    uint32_t value_57 = value_3 | 0u;
    uint32_t value_58 = 0u | 0u;
    uint32_t value_59 = 0u | 0u;
    uint32_t value_61 = 0u | 0x10u;
    const uint32_t arguments_59[4] = { value_57, value_58, value_59, value_61 };
    mhx_call_registers returned_59;
    const mhx_floating_registers floating_in_59 = {
        {
            floating_out_53.fpr[0], floating_out_53.fpr[1], floating_out_53.fpr[2], floating_out_53.fpr[3],
            floating_out_53.fpr[4], floating_out_53.fpr[5], floating_out_53.fpr[6], floating_out_53.fpr[7],
            floating_out_53.fpr[8], floating_out_53.fpr[9], floating_out_53.fpr[10], floating_out_53.fpr[11],
            floating_out_53.fpr[12], floating_out_53.fpr[13], floating_out_53.fpr[14], floating_out_53.fpr[15],
            floating_out_53.fpr[16], floating_out_53.fpr[17], floating_out_53.fpr[18], floating_out_53.fpr[19],
            value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_53.condition,
    };
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x0880701cu, 0x0885ae70u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
    uint32_t value_63 = value_3 | 0u;
    const uint32_t arguments_61[4] = { value_63, returned_59.a1, returned_59.a2, returned_59.a3 };
    mhx_call_registers returned_61;
    const mhx_floating_registers floating_in_61 = {
        {
            floating_out_59.fpr[0], floating_out_59.fpr[1], floating_out_59.fpr[2], floating_out_59.fpr[3],
            floating_out_59.fpr[4], floating_out_59.fpr[5], floating_out_59.fpr[6], floating_out_59.fpr[7],
            floating_out_59.fpr[8], floating_out_59.fpr[9], floating_out_59.fpr[10], floating_out_59.fpr[11],
            floating_out_59.fpr[12], floating_out_59.fpr[13], floating_out_59.fpr[14], floating_out_59.fpr[15],
            floating_out_59.fpr[16], floating_out_59.fpr[17], floating_out_59.fpr[18], floating_out_59.fpr[19],
            value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_59.condition,
    };
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x08807100u, 0x0885ae78u, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
    uint32_t value_64 = 0x40a00000u;
    uint32_t value_65 = value_64;
    uint32_t value_66 = 0x42700000u;
    memory->write(memory->context, value_3 + 0x328u, 4u, value_65);
    uint32_t value_68 = value_66;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_68);
    uint32_t value_70 = 0x42340000u;
    uint32_t value_71 = value_70;
    memory->write(memory->context, value_3 + 0x7cu, 4u, value_41);
    memory->write(memory->context, value_3 + 0x78u, 4u, value_71);
    memory->write(memory->context, value_3 + 0x1cu, 4u, value_14);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_41 & 0xffu);
    uint32_t value_76 = memory->read(memory->context, sp + 0x30u, 4u);
    uint32_t value_77 = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    in->floating.fpr[0] = floating_out_61.fpr[0];
    in->floating.fpr[1] = floating_out_61.fpr[1];
    in->floating.fpr[2] = floating_out_61.fpr[2];
    in->floating.fpr[3] = floating_out_61.fpr[3];
    in->floating.fpr[4] = floating_out_61.fpr[4];
    in->floating.fpr[5] = floating_out_61.fpr[5];
    in->floating.fpr[6] = floating_out_61.fpr[6];
    in->floating.fpr[7] = floating_out_61.fpr[7];
    in->floating.fpr[8] = floating_out_61.fpr[8];
    in->floating.fpr[9] = floating_out_61.fpr[9];
    in->floating.fpr[10] = floating_out_61.fpr[10];
    in->floating.fpr[11] = floating_out_61.fpr[11];
    in->floating.fpr[12] = value_71;
    in->floating.fpr[13] = floating_out_61.fpr[13];
    in->floating.fpr[14] = floating_out_61.fpr[14];
    in->floating.fpr[15] = floating_out_61.fpr[15];
    in->floating.fpr[16] = floating_out_61.fpr[16];
    in->floating.fpr[17] = floating_out_61.fpr[17];
    in->floating.fpr[18] = floating_out_61.fpr[18];
    in->floating.fpr[19] = floating_out_61.fpr[19];
    in->floating.fpr[20] = value_76;
    in->floating.fpr[22] = value_77;
    in->floating.condition = floating_out_61.condition;
    return returned_61.v0;
}

uint32_t mhx_0887b85c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = value_4 | 0x4u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_5 & 0xffffu);
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = 0u - 2u;
    uint32_t value_9 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = value_7 & value_8;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_10 & 0xffffu);
    uint32_t value_12 = value_9 | 0x1u;
    uint32_t value_13 = 0x40c00000u;
    uint32_t value_14 = value_13;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_16 = 0u;
    uint32_t value_17 = 0x41880000u;
    uint32_t value_18 = value_16;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_12 & 0xffffu);
    uint32_t value_20 = value_16;
    uint32_t value_21 = value_3 + (708u);
    uint32_t value_22 = value_16;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    uint32_t value_24 = value_16;
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_26 = value_17;
    uint32_t value_28 = value_3 | 0u;
    const uint32_t arguments_26[4] = { value_28, value_21, value_17, in->base.base.registers.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_14, value_26, value_18, value_20,
            value_22, value_24, in->floating.fpr[18], in->floating.fpr[19],
            value_16, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0880dbfcu, 0x0887b8ccu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = 0x40a00000u;
    uint32_t value_30 = value_29;
    uint32_t value_31 = 0u | 0xc000u;
    memory->write(memory->context, value_3 + 0x328u, 4u, value_30);
    memory->write(memory->context, value_3 + 0x66u, 2u, value_31 & 0xffffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x60u, 2u, 0u & 0xffffu);
    uint32_t value_36 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x64u, 2u, 0u & 0xffffu);
    uint32_t value_38 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_36 & 0xffffu);
    uint32_t value_40 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_38 & 0xffu);
    uint32_t value_42 = value_40 + (30784u);
    uint32_t value_43 = (memory->read(memory->context, value_42 + (18u), 1u) & 0xffu);
    int take_branch_43 = value_43 == 0u;
    if (take_branch_43) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_36 & 0xffffu);
        uint32_t value_49 = 0u | 0x6u;
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_49 & 0xffu);
        uint32_t value_52 = value_3 | 0u;
        const uint32_t arguments_50[4] = { value_52, value_43, returned_26.a2, returned_26.a3 };
        mhx_call_registers returned_50;
        const mhx_floating_registers floating_in_50 = {
            {
                floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
                floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
                floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
                value_30, floating_out_26.fpr[13], floating_out_26.fpr[14], floating_out_26.fpr[15],
                floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
                value_16, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_26.condition,
        };
        mhx_floating_return floating_out_50;
        environment->call(memory->context, 0x08806918u, 0x0887b92cu, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
        uint32_t value_54 = value_3 | 0u;
        const uint32_t arguments_52[4] = { value_54, returned_50.a1, returned_50.a2, returned_50.a3 };
        mhx_call_registers returned_52;
        const mhx_floating_registers floating_in_52 = {
            {
                floating_out_50.fpr[0], floating_out_50.fpr[1], floating_out_50.fpr[2], floating_out_50.fpr[3],
                floating_out_50.fpr[4], floating_out_50.fpr[5], floating_out_50.fpr[6], floating_out_50.fpr[7],
                floating_out_50.fpr[8], floating_out_50.fpr[9], floating_out_50.fpr[10], floating_out_50.fpr[11],
                floating_out_50.fpr[12], floating_out_50.fpr[13], floating_out_50.fpr[14], floating_out_50.fpr[15],
                floating_out_50.fpr[16], floating_out_50.fpr[17], floating_out_50.fpr[18], floating_out_50.fpr[19],
                value_16, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_50.condition,
        };
        mhx_floating_return floating_out_52;
        environment->call(memory->context, 0x08806dd4u, 0x0887b934u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_38 & 0xffu);
        uint32_t value_56 = value_3 | 0u;
        uint32_t value_57 = 0u | 0u;
        uint32_t value_58 = 0u | 0u;
        uint32_t value_60 = 0u | 0x10u;
        const uint32_t arguments_58[4] = { value_56, value_57, value_58, value_60 };
        mhx_call_registers returned_58;
        const mhx_floating_registers floating_in_58 = {
            {
                floating_out_52.fpr[0], floating_out_52.fpr[1], floating_out_52.fpr[2], floating_out_52.fpr[3],
                floating_out_52.fpr[4], floating_out_52.fpr[5], floating_out_52.fpr[6], floating_out_52.fpr[7],
                floating_out_52.fpr[8], floating_out_52.fpr[9], floating_out_52.fpr[10], floating_out_52.fpr[11],
                floating_out_52.fpr[12], floating_out_52.fpr[13], floating_out_52.fpr[14], floating_out_52.fpr[15],
                floating_out_52.fpr[16], floating_out_52.fpr[17], floating_out_52.fpr[18], floating_out_52.fpr[19],
                value_16, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_52.condition,
        };
        mhx_floating_return floating_out_58;
        environment->call(memory->context, 0x0880701cu, 0x0887b94cu, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
        uint32_t value_62 = value_3 | 0u;
        const uint32_t arguments_60[4] = { value_62, returned_58.a1, returned_58.a2, returned_58.a3 };
        mhx_call_registers returned_60;
        const mhx_floating_registers floating_in_60 = {
            {
                floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
                floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
                floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
                floating_out_58.fpr[12], floating_out_58.fpr[13], floating_out_58.fpr[14], floating_out_58.fpr[15],
                floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
                value_16, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_58.condition,
        };
        mhx_floating_return floating_out_60;
        environment->call(memory->context, 0x08807100u, 0x0887b954u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_16);
        memory->write(memory->context, value_3 + 0x14u, 4u, value_16);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_38 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_67 = 0xbe800000u;
        uint32_t value_68 = value_67;
        uint32_t value_69 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        memory->write(memory->context, value_3 + 0x44u, 4u, value_68);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x70u, 4u, value_69);
        uint32_t value_74 = value_3 | 0u;
        const uint32_t arguments_72[4] = { value_74, returned_60.a1, returned_60.a2, returned_60.a3 };
        mhx_call_registers returned_72;
        const mhx_floating_registers floating_in_72 = {
            {
                floating_out_60.fpr[0], floating_out_60.fpr[1], floating_out_60.fpr[2], floating_out_60.fpr[3],
                floating_out_60.fpr[4], floating_out_60.fpr[5], floating_out_60.fpr[6], floating_out_60.fpr[7],
                floating_out_60.fpr[8], floating_out_60.fpr[9], floating_out_60.fpr[10], floating_out_60.fpr[11],
                value_68, value_69, floating_out_60.fpr[14], floating_out_60.fpr[15],
                floating_out_60.fpr[16], floating_out_60.fpr[17], floating_out_60.fpr[18], floating_out_60.fpr[19],
                value_16, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_60.condition,
        };
        mhx_floating_return floating_out_72;
        environment->call(memory->context, 0x0887b660u, 0x0887b984u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
        uint32_t value_75 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
        in->floating.condition = floating_out_72.condition;
        return returned_72.v0;
    }
    uint32_t value_46 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_46 & 0xffffu);
    uint32_t value_49 = 0u | 0x6u;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_49 & 0xffu);
    uint32_t value_52 = value_3 | 0u;
    const uint32_t arguments_50[4] = { value_52, value_43, returned_26.a2, returned_26.a3 };
    mhx_call_registers returned_50;
    const mhx_floating_registers floating_in_50 = {
        {
            floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
            floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
            floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
            value_30, floating_out_26.fpr[13], floating_out_26.fpr[14], floating_out_26.fpr[15],
            floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
            value_16, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_26.condition,
    };
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x08806918u, 0x0887b92cu, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    uint32_t value_54 = value_3 | 0u;
    const uint32_t arguments_52[4] = { value_54, returned_50.a1, returned_50.a2, returned_50.a3 };
    mhx_call_registers returned_52;
    const mhx_floating_registers floating_in_52 = {
        {
            floating_out_50.fpr[0], floating_out_50.fpr[1], floating_out_50.fpr[2], floating_out_50.fpr[3],
            floating_out_50.fpr[4], floating_out_50.fpr[5], floating_out_50.fpr[6], floating_out_50.fpr[7],
            floating_out_50.fpr[8], floating_out_50.fpr[9], floating_out_50.fpr[10], floating_out_50.fpr[11],
            floating_out_50.fpr[12], floating_out_50.fpr[13], floating_out_50.fpr[14], floating_out_50.fpr[15],
            floating_out_50.fpr[16], floating_out_50.fpr[17], floating_out_50.fpr[18], floating_out_50.fpr[19],
            value_16, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_50.condition,
    };
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x08806dd4u, 0x0887b934u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_38 & 0xffu);
    uint32_t value_56 = value_3 | 0u;
    uint32_t value_57 = 0u | 0u;
    uint32_t value_58 = 0u | 0u;
    uint32_t value_60 = 0u | 0x10u;
    const uint32_t arguments_58[4] = { value_56, value_57, value_58, value_60 };
    mhx_call_registers returned_58;
    const mhx_floating_registers floating_in_58 = {
        {
            floating_out_52.fpr[0], floating_out_52.fpr[1], floating_out_52.fpr[2], floating_out_52.fpr[3],
            floating_out_52.fpr[4], floating_out_52.fpr[5], floating_out_52.fpr[6], floating_out_52.fpr[7],
            floating_out_52.fpr[8], floating_out_52.fpr[9], floating_out_52.fpr[10], floating_out_52.fpr[11],
            floating_out_52.fpr[12], floating_out_52.fpr[13], floating_out_52.fpr[14], floating_out_52.fpr[15],
            floating_out_52.fpr[16], floating_out_52.fpr[17], floating_out_52.fpr[18], floating_out_52.fpr[19],
            value_16, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_52.condition,
    };
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x0880701cu, 0x0887b94cu, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    uint32_t value_62 = value_3 | 0u;
    const uint32_t arguments_60[4] = { value_62, returned_58.a1, returned_58.a2, returned_58.a3 };
    mhx_call_registers returned_60;
    const mhx_floating_registers floating_in_60 = {
        {
            floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
            floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
            floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
            floating_out_58.fpr[12], floating_out_58.fpr[13], floating_out_58.fpr[14], floating_out_58.fpr[15],
            floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
            value_16, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_58.condition,
    };
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x08807100u, 0x0887b954u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_16);
    memory->write(memory->context, value_3 + 0x14u, 4u, value_16);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_38 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_67 = 0xbe800000u;
    uint32_t value_68 = value_67;
    uint32_t value_69 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    memory->write(memory->context, value_3 + 0x44u, 4u, value_68);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x70u, 4u, value_69);
    uint32_t value_74 = value_3 | 0u;
    const uint32_t arguments_72[4] = { value_74, returned_60.a1, returned_60.a2, returned_60.a3 };
    mhx_call_registers returned_72;
    const mhx_floating_registers floating_in_72 = {
        {
            floating_out_60.fpr[0], floating_out_60.fpr[1], floating_out_60.fpr[2], floating_out_60.fpr[3],
            floating_out_60.fpr[4], floating_out_60.fpr[5], floating_out_60.fpr[6], floating_out_60.fpr[7],
            floating_out_60.fpr[8], floating_out_60.fpr[9], floating_out_60.fpr[10], floating_out_60.fpr[11],
            value_68, value_69, floating_out_60.fpr[14], floating_out_60.fpr[15],
            floating_out_60.fpr[16], floating_out_60.fpr[17], floating_out_60.fpr[18], floating_out_60.fpr[19],
            value_16, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_60.condition,
    };
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x0887b660u, 0x0887b984u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
    uint32_t value_75 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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
    in->floating.condition = floating_out_72.condition;
    return returned_72.v0;
}

uint32_t mhx_0884f61c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08806a34u, 0x0884f638u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_9 & 0xffu);
    uint32_t value_11 = value_8 | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_9 & 0xffu);
    uint32_t value_13 = 0u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_11 & 0xffffu);
    uint32_t value_15 = 0x40400000u;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_13);
    uint32_t value_17 = value_15;
    uint32_t value_18 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = 0x40a00000u;
    uint32_t value_20 = value_19;
    memory->write(memory->context, value_3 + 0x14u, 4u, value_13);
    uint32_t value_22 = value_18 | 0x4u;
    uint32_t value_23 = 0xc0200000u;
    uint32_t value_24 = value_13;
    uint32_t value_25 = value_13;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_22 & 0xffffu);
    uint32_t value_27 = value_13;
    uint32_t value_28 = value_3 + (332u);
    uint32_t value_29 = value_13;
    uint32_t value_30 = value_23;
    uint32_t value_32 = value_3 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_28, value_23, returned_5.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_5.fpr[0], floating_out_5.fpr[1], floating_out_5.fpr[2], floating_out_5.fpr[3],
            floating_out_5.fpr[4], floating_out_5.fpr[5], floating_out_5.fpr[6], floating_out_5.fpr[7],
            floating_out_5.fpr[8], floating_out_5.fpr[9], floating_out_5.fpr[10], floating_out_5.fpr[11],
            value_17, value_20, value_24, value_25,
            value_30, value_27, value_29, floating_out_5.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_5.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880da90u, 0x0884f69cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    uint32_t value_33 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_34 = 0x40000000u;
    uint32_t value_35 = value_33 + (16384u);
    uint32_t value_36 = value_34;
    uint32_t value_37 = value_35 & 0x8000u;
    int take_branch_37 = value_37 == 0u;
    uint32_t value_39 = value_3 + (68u);
    if (take_branch_37) {
        uint32_t value_47 = value_39 | 0u;
        uint32_t value_48 = value_33 | 0u;
        uint32_t value_50 = value_47 | 0u;
        const uint32_t arguments_48[4] = { value_48, value_50, value_47, returned_30.a3 };
        mhx_call_registers returned_48;
        const mhx_floating_registers floating_in_48 = {
            {
                floating_out_30.fpr[0], floating_out_30.fpr[1], floating_out_30.fpr[2], floating_out_30.fpr[3],
                floating_out_30.fpr[4], floating_out_30.fpr[5], floating_out_30.fpr[6], floating_out_30.fpr[7],
                floating_out_30.fpr[8], floating_out_30.fpr[9], floating_out_30.fpr[10], floating_out_30.fpr[11],
                value_36, floating_out_30.fpr[13], floating_out_30.fpr[14], floating_out_30.fpr[15],
                floating_out_30.fpr[16], floating_out_30.fpr[17], floating_out_30.fpr[18], floating_out_30.fpr[19],
                value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_30.condition,
        };
        mhx_floating_return floating_out_48;
        environment->call(memory->context, 0x08926514u, 0x0884f6e4u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
        uint32_t value_51 = memory->read(memory->context, value_3 + 0x44u, 4u);
        uint32_t value_52 = mhx_float32(value_51) < mhx_float32(value_13);
        int take_branch_53 = value_52 != 0u;
        uint32_t value_55 = 0u | 0xc000u;
        if (take_branch_53) {
            memory->write(memory->context, value_3 + 0x66u, 2u, value_55 & 0xffffu);
            uint32_t value_60 = 0xbe190000u;
            uint32_t value_61 = value_60 | 0x999au;
            uint32_t value_62 = value_61;
            uint32_t value_63 = 0x00020000u;
            uint32_t value_64 = value_3 | 0u;
            memory->write(memory->context, value_3 + 0x54u, 4u, value_62);
            uint32_t value_67 = value_63 + (28u);
            const uint32_t arguments_65[4] = { value_64, value_67, returned_48.a2, returned_48.a3 };
            mhx_call_registers returned_65;
            const mhx_floating_registers floating_in_65 = {
                {
                    floating_out_48.fpr[0], floating_out_48.fpr[1], floating_out_48.fpr[2], floating_out_48.fpr[3],
                    floating_out_48.fpr[4], floating_out_48.fpr[5], floating_out_48.fpr[6], floating_out_48.fpr[7],
                    floating_out_48.fpr[8], floating_out_48.fpr[9], floating_out_48.fpr[10], floating_out_48.fpr[11],
                    value_62, floating_out_48.fpr[13], floating_out_48.fpr[14], floating_out_48.fpr[15],
                    floating_out_48.fpr[16], floating_out_48.fpr[17], floating_out_48.fpr[18], floating_out_48.fpr[19],
                    value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                value_52,
            };
            mhx_floating_return floating_out_65;
            environment->call(memory->context, 0x08804544u, 0x0884f728u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
            uint32_t value_68 = 0x08a20000u;
            uint32_t value_69 = memory->read(memory->context, value_68 + (31232u), 4u);
            uint32_t value_70 = value_3 | 0u;
            uint32_t value_71 = memory->read(memory->context, value_69 + 0x2cu, 4u);
            memory->write(memory->context, value_3 + 0x38u, 4u, value_71);
            const uint32_t arguments_71[4] = { value_70, value_69, returned_65.a2, returned_65.a3 };
            mhx_call_registers returned_71;
            const mhx_floating_registers floating_in_71 = {
                {
                    floating_out_65.fpr[0], floating_out_65.fpr[1], floating_out_65.fpr[2], floating_out_65.fpr[3],
                    floating_out_65.fpr[4], floating_out_65.fpr[5], floating_out_65.fpr[6], floating_out_65.fpr[7],
                    floating_out_65.fpr[8], floating_out_65.fpr[9], floating_out_65.fpr[10], floating_out_65.fpr[11],
                    value_71, floating_out_65.fpr[13], floating_out_65.fpr[14], floating_out_65.fpr[15],
                    floating_out_65.fpr[16], floating_out_65.fpr[17], floating_out_65.fpr[18], floating_out_65.fpr[19],
                    value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_65.condition,
            };
            mhx_floating_return floating_out_71;
            environment->call(memory->context, 0x0884f754u, 0x0884f740u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
            uint32_t value_74 = memory->read(memory->context, sp + 0x30u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
            (void)memory->read(memory->context, sp + 56u, 4u);
            in->floating.fpr[0] = floating_out_71.fpr[0];
            in->floating.fpr[1] = floating_out_71.fpr[1];
            in->floating.fpr[2] = floating_out_71.fpr[2];
            in->floating.fpr[3] = floating_out_71.fpr[3];
            in->floating.fpr[4] = floating_out_71.fpr[4];
            in->floating.fpr[5] = floating_out_71.fpr[5];
            in->floating.fpr[6] = floating_out_71.fpr[6];
            in->floating.fpr[7] = floating_out_71.fpr[7];
            in->floating.fpr[8] = floating_out_71.fpr[8];
            in->floating.fpr[9] = floating_out_71.fpr[9];
            in->floating.fpr[10] = floating_out_71.fpr[10];
            in->floating.fpr[11] = floating_out_71.fpr[11];
            in->floating.fpr[12] = floating_out_71.fpr[12];
            in->floating.fpr[13] = floating_out_71.fpr[13];
            in->floating.fpr[14] = floating_out_71.fpr[14];
            in->floating.fpr[15] = floating_out_71.fpr[15];
            in->floating.fpr[16] = floating_out_71.fpr[16];
            in->floating.fpr[17] = floating_out_71.fpr[17];
            in->floating.fpr[18] = floating_out_71.fpr[18];
            in->floating.fpr[19] = floating_out_71.fpr[19];
            in->floating.fpr[20] = value_74;
            in->floating.condition = floating_out_71.condition;
            return returned_71.v0;
        }
        uint32_t value_56 = 0u | 0x4000u;
        memory->write(memory->context, value_3 + 0x66u, 2u, value_56 & 0xffffu);
        uint32_t value_60 = 0xbe190000u;
        uint32_t value_61 = value_60 | 0x999au;
        uint32_t value_62 = value_61;
        uint32_t value_63 = 0x00020000u;
        uint32_t value_64 = value_3 | 0u;
        memory->write(memory->context, value_3 + 0x54u, 4u, value_62);
        uint32_t value_67 = value_63 + (28u);
        const uint32_t arguments_65[4] = { value_64, value_67, returned_48.a2, returned_48.a3 };
        mhx_call_registers returned_65;
        const mhx_floating_registers floating_in_65 = {
            {
                floating_out_48.fpr[0], floating_out_48.fpr[1], floating_out_48.fpr[2], floating_out_48.fpr[3],
                floating_out_48.fpr[4], floating_out_48.fpr[5], floating_out_48.fpr[6], floating_out_48.fpr[7],
                floating_out_48.fpr[8], floating_out_48.fpr[9], floating_out_48.fpr[10], floating_out_48.fpr[11],
                value_62, floating_out_48.fpr[13], floating_out_48.fpr[14], floating_out_48.fpr[15],
                floating_out_48.fpr[16], floating_out_48.fpr[17], floating_out_48.fpr[18], floating_out_48.fpr[19],
                value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_52,
        };
        mhx_floating_return floating_out_65;
        environment->call(memory->context, 0x08804544u, 0x0884f728u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
        uint32_t value_68 = 0x08a20000u;
        uint32_t value_69 = memory->read(memory->context, value_68 + (31232u), 4u);
        uint32_t value_70 = value_3 | 0u;
        uint32_t value_71 = memory->read(memory->context, value_69 + 0x2cu, 4u);
        memory->write(memory->context, value_3 + 0x38u, 4u, value_71);
        const uint32_t arguments_71[4] = { value_70, value_69, returned_65.a2, returned_65.a3 };
        mhx_call_registers returned_71;
        const mhx_floating_registers floating_in_71 = {
            {
                floating_out_65.fpr[0], floating_out_65.fpr[1], floating_out_65.fpr[2], floating_out_65.fpr[3],
                floating_out_65.fpr[4], floating_out_65.fpr[5], floating_out_65.fpr[6], floating_out_65.fpr[7],
                floating_out_65.fpr[8], floating_out_65.fpr[9], floating_out_65.fpr[10], floating_out_65.fpr[11],
                value_71, floating_out_65.fpr[13], floating_out_65.fpr[14], floating_out_65.fpr[15],
                floating_out_65.fpr[16], floating_out_65.fpr[17], floating_out_65.fpr[18], floating_out_65.fpr[19],
                value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_65.condition,
        };
        mhx_floating_return floating_out_71;
        environment->call(memory->context, 0x0884f754u, 0x0884f740u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
        uint32_t value_74 = memory->read(memory->context, sp + 0x30u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        in->floating.fpr[0] = floating_out_71.fpr[0];
        in->floating.fpr[1] = floating_out_71.fpr[1];
        in->floating.fpr[2] = floating_out_71.fpr[2];
        in->floating.fpr[3] = floating_out_71.fpr[3];
        in->floating.fpr[4] = floating_out_71.fpr[4];
        in->floating.fpr[5] = floating_out_71.fpr[5];
        in->floating.fpr[6] = floating_out_71.fpr[6];
        in->floating.fpr[7] = floating_out_71.fpr[7];
        in->floating.fpr[8] = floating_out_71.fpr[8];
        in->floating.fpr[9] = floating_out_71.fpr[9];
        in->floating.fpr[10] = floating_out_71.fpr[10];
        in->floating.fpr[11] = floating_out_71.fpr[11];
        in->floating.fpr[12] = floating_out_71.fpr[12];
        in->floating.fpr[13] = floating_out_71.fpr[13];
        in->floating.fpr[14] = floating_out_71.fpr[14];
        in->floating.fpr[15] = floating_out_71.fpr[15];
        in->floating.fpr[16] = floating_out_71.fpr[16];
        in->floating.fpr[17] = floating_out_71.fpr[17];
        in->floating.fpr[18] = floating_out_71.fpr[18];
        in->floating.fpr[19] = floating_out_71.fpr[19];
        in->floating.fpr[20] = value_74;
        in->floating.condition = floating_out_71.condition;
        return returned_71.v0;
    }
    uint32_t value_40 = value_39 | 0u;
    uint32_t value_41 = value_33 | 0u;
    uint32_t value_43 = value_40 | 0u;
    const uint32_t arguments_41[4] = { value_41, value_43, value_40, returned_30.a3 };
    mhx_call_registers returned_41;
    const mhx_floating_registers floating_in_41 = {
        {
            floating_out_30.fpr[0], floating_out_30.fpr[1], floating_out_30.fpr[2], floating_out_30.fpr[3],
            floating_out_30.fpr[4], floating_out_30.fpr[5], floating_out_30.fpr[6], floating_out_30.fpr[7],
            floating_out_30.fpr[8], floating_out_30.fpr[9], floating_out_30.fpr[10], floating_out_30.fpr[11],
            value_36, floating_out_30.fpr[13], floating_out_30.fpr[14], floating_out_30.fpr[15],
            floating_out_30.fpr[16], floating_out_30.fpr[17], floating_out_30.fpr[18], floating_out_30.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_30.condition,
    };
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08926514u, 0x0884f6c8u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    memory->write(memory->context, value_3 + 0x48u, 4u, value_13);
    uint32_t value_46 = memory->read(memory->context, value_3 + 0x44u, 4u);
    uint32_t value_52 = mhx_float32(value_46) < mhx_float32(value_13);
    int take_branch_53 = value_52 != 0u;
    uint32_t value_55 = 0u | 0xc000u;
    if (take_branch_53) {
        memory->write(memory->context, value_3 + 0x66u, 2u, value_55 & 0xffffu);
        uint32_t value_60 = 0xbe190000u;
        uint32_t value_61 = value_60 | 0x999au;
        uint32_t value_62 = value_61;
        uint32_t value_63 = 0x00020000u;
        uint32_t value_64 = value_3 | 0u;
        memory->write(memory->context, value_3 + 0x54u, 4u, value_62);
        uint32_t value_67 = value_63 + (28u);
        const uint32_t arguments_65[4] = { value_64, value_67, returned_41.a2, returned_41.a3 };
        mhx_call_registers returned_65;
        const mhx_floating_registers floating_in_65 = {
            {
                floating_out_41.fpr[0], floating_out_41.fpr[1], floating_out_41.fpr[2], floating_out_41.fpr[3],
                floating_out_41.fpr[4], floating_out_41.fpr[5], floating_out_41.fpr[6], floating_out_41.fpr[7],
                floating_out_41.fpr[8], floating_out_41.fpr[9], floating_out_41.fpr[10], floating_out_41.fpr[11],
                value_62, floating_out_41.fpr[13], floating_out_41.fpr[14], floating_out_41.fpr[15],
                floating_out_41.fpr[16], floating_out_41.fpr[17], floating_out_41.fpr[18], floating_out_41.fpr[19],
                value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_52,
        };
        mhx_floating_return floating_out_65;
        environment->call(memory->context, 0x08804544u, 0x0884f728u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
        uint32_t value_68 = 0x08a20000u;
        uint32_t value_69 = memory->read(memory->context, value_68 + (31232u), 4u);
        uint32_t value_70 = value_3 | 0u;
        uint32_t value_71 = memory->read(memory->context, value_69 + 0x2cu, 4u);
        memory->write(memory->context, value_3 + 0x38u, 4u, value_71);
        const uint32_t arguments_71[4] = { value_70, value_69, returned_65.a2, returned_65.a3 };
        mhx_call_registers returned_71;
        const mhx_floating_registers floating_in_71 = {
            {
                floating_out_65.fpr[0], floating_out_65.fpr[1], floating_out_65.fpr[2], floating_out_65.fpr[3],
                floating_out_65.fpr[4], floating_out_65.fpr[5], floating_out_65.fpr[6], floating_out_65.fpr[7],
                floating_out_65.fpr[8], floating_out_65.fpr[9], floating_out_65.fpr[10], floating_out_65.fpr[11],
                value_71, floating_out_65.fpr[13], floating_out_65.fpr[14], floating_out_65.fpr[15],
                floating_out_65.fpr[16], floating_out_65.fpr[17], floating_out_65.fpr[18], floating_out_65.fpr[19],
                value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_65.condition,
        };
        mhx_floating_return floating_out_71;
        environment->call(memory->context, 0x0884f754u, 0x0884f740u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
        uint32_t value_74 = memory->read(memory->context, sp + 0x30u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        in->floating.fpr[0] = floating_out_71.fpr[0];
        in->floating.fpr[1] = floating_out_71.fpr[1];
        in->floating.fpr[2] = floating_out_71.fpr[2];
        in->floating.fpr[3] = floating_out_71.fpr[3];
        in->floating.fpr[4] = floating_out_71.fpr[4];
        in->floating.fpr[5] = floating_out_71.fpr[5];
        in->floating.fpr[6] = floating_out_71.fpr[6];
        in->floating.fpr[7] = floating_out_71.fpr[7];
        in->floating.fpr[8] = floating_out_71.fpr[8];
        in->floating.fpr[9] = floating_out_71.fpr[9];
        in->floating.fpr[10] = floating_out_71.fpr[10];
        in->floating.fpr[11] = floating_out_71.fpr[11];
        in->floating.fpr[12] = floating_out_71.fpr[12];
        in->floating.fpr[13] = floating_out_71.fpr[13];
        in->floating.fpr[14] = floating_out_71.fpr[14];
        in->floating.fpr[15] = floating_out_71.fpr[15];
        in->floating.fpr[16] = floating_out_71.fpr[16];
        in->floating.fpr[17] = floating_out_71.fpr[17];
        in->floating.fpr[18] = floating_out_71.fpr[18];
        in->floating.fpr[19] = floating_out_71.fpr[19];
        in->floating.fpr[20] = value_74;
        in->floating.condition = floating_out_71.condition;
        return returned_71.v0;
    }
    uint32_t value_56 = 0u | 0x4000u;
    memory->write(memory->context, value_3 + 0x66u, 2u, value_56 & 0xffffu);
    uint32_t value_60 = 0xbe190000u;
    uint32_t value_61 = value_60 | 0x999au;
    uint32_t value_62 = value_61;
    uint32_t value_63 = 0x00020000u;
    uint32_t value_64 = value_3 | 0u;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_62);
    uint32_t value_67 = value_63 + (28u);
    const uint32_t arguments_65[4] = { value_64, value_67, returned_41.a2, returned_41.a3 };
    mhx_call_registers returned_65;
    const mhx_floating_registers floating_in_65 = {
        {
            floating_out_41.fpr[0], floating_out_41.fpr[1], floating_out_41.fpr[2], floating_out_41.fpr[3],
            floating_out_41.fpr[4], floating_out_41.fpr[5], floating_out_41.fpr[6], floating_out_41.fpr[7],
            floating_out_41.fpr[8], floating_out_41.fpr[9], floating_out_41.fpr[10], floating_out_41.fpr[11],
            value_62, floating_out_41.fpr[13], floating_out_41.fpr[14], floating_out_41.fpr[15],
            floating_out_41.fpr[16], floating_out_41.fpr[17], floating_out_41.fpr[18], floating_out_41.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_52,
    };
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x08804544u, 0x0884f728u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
    uint32_t value_68 = 0x08a20000u;
    uint32_t value_69 = memory->read(memory->context, value_68 + (31232u), 4u);
    uint32_t value_70 = value_3 | 0u;
    uint32_t value_71 = memory->read(memory->context, value_69 + 0x2cu, 4u);
    memory->write(memory->context, value_3 + 0x38u, 4u, value_71);
    const uint32_t arguments_71[4] = { value_70, value_69, returned_65.a2, returned_65.a3 };
    mhx_call_registers returned_71;
    const mhx_floating_registers floating_in_71 = {
        {
            floating_out_65.fpr[0], floating_out_65.fpr[1], floating_out_65.fpr[2], floating_out_65.fpr[3],
            floating_out_65.fpr[4], floating_out_65.fpr[5], floating_out_65.fpr[6], floating_out_65.fpr[7],
            floating_out_65.fpr[8], floating_out_65.fpr[9], floating_out_65.fpr[10], floating_out_65.fpr[11],
            value_71, floating_out_65.fpr[13], floating_out_65.fpr[14], floating_out_65.fpr[15],
            floating_out_65.fpr[16], floating_out_65.fpr[17], floating_out_65.fpr[18], floating_out_65.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_65.condition,
    };
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x0884f754u, 0x0884f740u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
    uint32_t value_74 = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    in->floating.fpr[0] = floating_out_71.fpr[0];
    in->floating.fpr[1] = floating_out_71.fpr[1];
    in->floating.fpr[2] = floating_out_71.fpr[2];
    in->floating.fpr[3] = floating_out_71.fpr[3];
    in->floating.fpr[4] = floating_out_71.fpr[4];
    in->floating.fpr[5] = floating_out_71.fpr[5];
    in->floating.fpr[6] = floating_out_71.fpr[6];
    in->floating.fpr[7] = floating_out_71.fpr[7];
    in->floating.fpr[8] = floating_out_71.fpr[8];
    in->floating.fpr[9] = floating_out_71.fpr[9];
    in->floating.fpr[10] = floating_out_71.fpr[10];
    in->floating.fpr[11] = floating_out_71.fpr[11];
    in->floating.fpr[12] = floating_out_71.fpr[12];
    in->floating.fpr[13] = floating_out_71.fpr[13];
    in->floating.fpr[14] = floating_out_71.fpr[14];
    in->floating.fpr[15] = floating_out_71.fpr[15];
    in->floating.fpr[16] = floating_out_71.fpr[16];
    in->floating.fpr[17] = floating_out_71.fpr[17];
    in->floating.fpr[18] = floating_out_71.fpr[18];
    in->floating.fpr[19] = floating_out_71.fpr[19];
    in->floating.fpr[20] = value_74;
    in->floating.condition = floating_out_71.condition;
    return returned_71.v0;
}

uint32_t mhx_0885a684(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0x41100000u;
    uint32_t value_6 = value_4 | 0x1u;
    memory->write(memory->context, sp + 0x34u, 4u, in->floating.fpr[22]);
    uint32_t value_8 = value_5;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    uint32_t value_10 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = 0xc0000000u;
    uint32_t value_12 = value_11;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    uint32_t value_14 = 0u;
    uint32_t value_15 = value_10 | 0x4u;
    uint32_t value_16 = 0x41600000u;
    uint32_t value_17 = value_14;
    uint32_t value_18 = value_14;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_15 & 0xffffu);
    uint32_t value_20 = value_8;
    uint32_t value_21 = value_3 + (332u);
    uint32_t value_22 = value_14;
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[1]);
    uint32_t value_24 = value_12;
    memory->write(memory->context, sp + 64u, 4u, in->base.base.ra);
    uint32_t value_26 = value_16;
    uint32_t value_28 = value_3 | 0u;
    const uint32_t arguments_26[4] = { value_28, value_21, value_16, in->base.base.registers.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_20, value_26, value_12, value_17,
            value_18, value_22, value_24, in->floating.fpr[19],
            value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0880da90u, 0x0885a6f4u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_30 = 0x40e00000u;
    uint32_t value_31 = value_29 | 0x1u;
    uint32_t value_32 = value_8;
    uint32_t value_33 = value_14;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_31 & 0xffffu);
    uint32_t value_35 = value_14;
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
            value_32, value_33, value_37, value_35,
            floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
            value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_26.condition,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880dbc0u, 0x0885a720u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    uint32_t value_40 = 0u | 0x2u;
    uint32_t value_41 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_40 & 0xffffu);
    uint32_t value_43 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_41 & 0xffu);
    uint32_t value_45 = value_43 + (30784u);
    uint32_t value_46 = (memory->read(memory->context, value_45 + (18u), 1u) & 0xffu);
    int take_branch_46 = value_46 != 0u;
    if (take_branch_46) {
        uint32_t value_48 = 0u | 0x4u;
        memory->write(memory->context, value_3 + 0x316u, 2u, value_48 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_41 & 0xffu);
        uint32_t value_54 = value_3 | 0u;
        const uint32_t arguments_52[4] = { value_54, value_46, returned_37.a2, returned_37.a3 };
        mhx_call_registers returned_52;
        const mhx_floating_registers floating_in_52 = {
            {
                floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
                floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
                floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
                floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
                floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
                value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_37.condition,
        };
        mhx_floating_return floating_out_52;
        environment->call(memory->context, 0x08806918u, 0x0885a75cu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
        uint32_t value_56 = value_3 | 0u;
        const uint32_t arguments_54[4] = { value_56, returned_52.a1, returned_52.a2, returned_52.a3 };
        mhx_call_registers returned_54;
        const mhx_floating_registers floating_in_54 = {
            {
                floating_out_52.fpr[0], floating_out_52.fpr[1], floating_out_52.fpr[2], floating_out_52.fpr[3],
                floating_out_52.fpr[4], floating_out_52.fpr[5], floating_out_52.fpr[6], floating_out_52.fpr[7],
                floating_out_52.fpr[8], floating_out_52.fpr[9], floating_out_52.fpr[10], floating_out_52.fpr[11],
                floating_out_52.fpr[12], floating_out_52.fpr[13], floating_out_52.fpr[14], floating_out_52.fpr[15],
                floating_out_52.fpr[16], floating_out_52.fpr[17], floating_out_52.fpr[18], floating_out_52.fpr[19],
                value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_52.condition,
        };
        mhx_floating_return floating_out_54;
        environment->call(memory->context, 0x08806dd4u, 0x0885a764u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_41 & 0xffu);
        uint32_t value_58 = value_3 | 0u;
        uint32_t value_59 = 0u | 0u;
        uint32_t value_60 = 0u | 0u;
        uint32_t value_62 = 0u | 0x10u;
        const uint32_t arguments_60[4] = { value_58, value_59, value_60, value_62 };
        mhx_call_registers returned_60;
        const mhx_floating_registers floating_in_60 = {
            {
                floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
                floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
                floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
                floating_out_54.fpr[12], floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
                floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
                value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_54.condition,
        };
        mhx_floating_return floating_out_60;
        environment->call(memory->context, 0x0880701cu, 0x0885a77cu, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
        uint32_t value_64 = value_3 | 0u;
        const uint32_t arguments_62[4] = { value_64, returned_60.a1, returned_60.a2, returned_60.a3 };
        mhx_call_registers returned_62;
        const mhx_floating_registers floating_in_62 = {
            {
                floating_out_60.fpr[0], floating_out_60.fpr[1], floating_out_60.fpr[2], floating_out_60.fpr[3],
                floating_out_60.fpr[4], floating_out_60.fpr[5], floating_out_60.fpr[6], floating_out_60.fpr[7],
                floating_out_60.fpr[8], floating_out_60.fpr[9], floating_out_60.fpr[10], floating_out_60.fpr[11],
                floating_out_60.fpr[12], floating_out_60.fpr[13], floating_out_60.fpr[14], floating_out_60.fpr[15],
                floating_out_60.fpr[16], floating_out_60.fpr[17], floating_out_60.fpr[18], floating_out_60.fpr[19],
                value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_60.condition,
        };
        mhx_floating_return floating_out_62;
        environment->call(memory->context, 0x08807100u, 0x0885a784u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
        uint32_t value_65 = 0x40a00000u;
        uint32_t value_66 = value_65;
        memory->write(memory->context, value_3 + 0x10u, 4u, value_14);
        memory->write(memory->context, value_3 + 0x328u, 4u, value_66);
        memory->write(memory->context, value_3 + 0x80u, 4u, value_14);
        memory->write(memory->context, value_3 + 0x1cu, 4u, value_14);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_41 & 0xffu);
        uint32_t value_72 = memory->read(memory->context, sp + 0x30u, 4u);
        uint32_t value_73 = memory->read(memory->context, sp + 0x34u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        in->floating.fpr[0] = floating_out_62.fpr[0];
        in->floating.fpr[1] = floating_out_62.fpr[1];
        in->floating.fpr[2] = floating_out_62.fpr[2];
        in->floating.fpr[3] = floating_out_62.fpr[3];
        in->floating.fpr[4] = floating_out_62.fpr[4];
        in->floating.fpr[5] = floating_out_62.fpr[5];
        in->floating.fpr[6] = floating_out_62.fpr[6];
        in->floating.fpr[7] = floating_out_62.fpr[7];
        in->floating.fpr[8] = floating_out_62.fpr[8];
        in->floating.fpr[9] = floating_out_62.fpr[9];
        in->floating.fpr[10] = floating_out_62.fpr[10];
        in->floating.fpr[11] = floating_out_62.fpr[11];
        in->floating.fpr[12] = value_66;
        in->floating.fpr[13] = floating_out_62.fpr[13];
        in->floating.fpr[14] = floating_out_62.fpr[14];
        in->floating.fpr[15] = floating_out_62.fpr[15];
        in->floating.fpr[16] = floating_out_62.fpr[16];
        in->floating.fpr[17] = floating_out_62.fpr[17];
        in->floating.fpr[18] = floating_out_62.fpr[18];
        in->floating.fpr[19] = floating_out_62.fpr[19];
        in->floating.fpr[20] = value_72;
        in->floating.fpr[22] = value_73;
        in->floating.condition = floating_out_62.condition;
        return returned_62.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_40 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_41 & 0xffu);
    uint32_t value_54 = value_3 | 0u;
    const uint32_t arguments_52[4] = { value_54, value_46, returned_37.a2, returned_37.a3 };
    mhx_call_registers returned_52;
    const mhx_floating_registers floating_in_52 = {
        {
            floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
            floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
            floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
            floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
            floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
            value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_37.condition,
    };
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x08806918u, 0x0885a75cu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
    uint32_t value_56 = value_3 | 0u;
    const uint32_t arguments_54[4] = { value_56, returned_52.a1, returned_52.a2, returned_52.a3 };
    mhx_call_registers returned_54;
    const mhx_floating_registers floating_in_54 = {
        {
            floating_out_52.fpr[0], floating_out_52.fpr[1], floating_out_52.fpr[2], floating_out_52.fpr[3],
            floating_out_52.fpr[4], floating_out_52.fpr[5], floating_out_52.fpr[6], floating_out_52.fpr[7],
            floating_out_52.fpr[8], floating_out_52.fpr[9], floating_out_52.fpr[10], floating_out_52.fpr[11],
            floating_out_52.fpr[12], floating_out_52.fpr[13], floating_out_52.fpr[14], floating_out_52.fpr[15],
            floating_out_52.fpr[16], floating_out_52.fpr[17], floating_out_52.fpr[18], floating_out_52.fpr[19],
            value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_52.condition,
    };
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08806dd4u, 0x0885a764u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_41 & 0xffu);
    uint32_t value_58 = value_3 | 0u;
    uint32_t value_59 = 0u | 0u;
    uint32_t value_60 = 0u | 0u;
    uint32_t value_62 = 0u | 0x10u;
    const uint32_t arguments_60[4] = { value_58, value_59, value_60, value_62 };
    mhx_call_registers returned_60;
    const mhx_floating_registers floating_in_60 = {
        {
            floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
            floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
            floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
            floating_out_54.fpr[12], floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
            floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
            value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_54.condition,
    };
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x0880701cu, 0x0885a77cu, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
    uint32_t value_64 = value_3 | 0u;
    const uint32_t arguments_62[4] = { value_64, returned_60.a1, returned_60.a2, returned_60.a3 };
    mhx_call_registers returned_62;
    const mhx_floating_registers floating_in_62 = {
        {
            floating_out_60.fpr[0], floating_out_60.fpr[1], floating_out_60.fpr[2], floating_out_60.fpr[3],
            floating_out_60.fpr[4], floating_out_60.fpr[5], floating_out_60.fpr[6], floating_out_60.fpr[7],
            floating_out_60.fpr[8], floating_out_60.fpr[9], floating_out_60.fpr[10], floating_out_60.fpr[11],
            floating_out_60.fpr[12], floating_out_60.fpr[13], floating_out_60.fpr[14], floating_out_60.fpr[15],
            floating_out_60.fpr[16], floating_out_60.fpr[17], floating_out_60.fpr[18], floating_out_60.fpr[19],
            value_14, in->floating.fpr[21], value_8, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_60.condition,
    };
    mhx_floating_return floating_out_62;
    environment->call(memory->context, 0x08807100u, 0x0885a784u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
    uint32_t value_65 = 0x40a00000u;
    uint32_t value_66 = value_65;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_14);
    memory->write(memory->context, value_3 + 0x328u, 4u, value_66);
    memory->write(memory->context, value_3 + 0x80u, 4u, value_14);
    memory->write(memory->context, value_3 + 0x1cu, 4u, value_14);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_41 & 0xffu);
    uint32_t value_72 = memory->read(memory->context, sp + 0x30u, 4u);
    uint32_t value_73 = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    in->floating.fpr[0] = floating_out_62.fpr[0];
    in->floating.fpr[1] = floating_out_62.fpr[1];
    in->floating.fpr[2] = floating_out_62.fpr[2];
    in->floating.fpr[3] = floating_out_62.fpr[3];
    in->floating.fpr[4] = floating_out_62.fpr[4];
    in->floating.fpr[5] = floating_out_62.fpr[5];
    in->floating.fpr[6] = floating_out_62.fpr[6];
    in->floating.fpr[7] = floating_out_62.fpr[7];
    in->floating.fpr[8] = floating_out_62.fpr[8];
    in->floating.fpr[9] = floating_out_62.fpr[9];
    in->floating.fpr[10] = floating_out_62.fpr[10];
    in->floating.fpr[11] = floating_out_62.fpr[11];
    in->floating.fpr[12] = value_66;
    in->floating.fpr[13] = floating_out_62.fpr[13];
    in->floating.fpr[14] = floating_out_62.fpr[14];
    in->floating.fpr[15] = floating_out_62.fpr[15];
    in->floating.fpr[16] = floating_out_62.fpr[16];
    in->floating.fpr[17] = floating_out_62.fpr[17];
    in->floating.fpr[18] = floating_out_62.fpr[18];
    in->floating.fpr[19] = floating_out_62.fpr[19];
    in->floating.fpr[20] = value_72;
    in->floating.fpr[22] = value_73;
    in->floating.condition = floating_out_62.condition;
    return returned_62.v0;
}

uint32_t mhx_088740d8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = value_4 | 0x1u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_5 & 0xffffu);
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = 0u - 5u;
    uint32_t value_9 = value_7 & value_8;
    uint32_t value_10 = 0x40b30000u;
    uint32_t value_11 = value_10 | 0x3333u;
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    uint32_t value_13 = value_11;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_15 = 0u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_9 & 0xffffu);
    uint32_t value_17 = 0xbf000000u;
    memory->write(memory->context, sp + 0x28u, 4u, in->floating.fpr[24]);
    uint32_t value_19 = value_15;
    uint32_t value_20 = value_3 + (332u);
    uint32_t value_21 = value_15;
    uint32_t value_22 = value_13;
    uint32_t value_23 = value_3 | 0u;
    uint32_t value_24 = value_17;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_28 = value_24;
    const uint32_t arguments_26[4] = { value_23, value_20, value_17, in->base.base.registers.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, value_19, value_28, value_21,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_15, in->floating.fpr[21], value_13, in->floating.fpr[23],
            value_24, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0880da5cu, 0x08874148u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_30 = value_29 | 0x1u;
    uint32_t value_31 = value_13;
    uint32_t value_32 = value_3 + (708u);
    uint32_t value_33 = value_15;
    uint32_t value_34 = value_24;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_30 & 0xffffu);
    uint32_t value_36 = value_15;
    uint32_t value_38 = value_3 | 0u;
    const uint32_t arguments_36[4] = { value_38, value_32, returned_26.a2, returned_26.a3 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
            floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
            floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
            value_31, value_33, value_34, value_36,
            floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
            value_15, in->floating.fpr[21], value_13, in->floating.fpr[23],
            value_24, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_26.condition,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0880dbc0u, 0x08874170u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    uint32_t value_39 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_39 & 0xffffu);
    uint32_t value_41 = 0u | 0x1u;
    uint32_t value_42 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_41 & 0xffu);
    uint32_t value_44 = value_42 + (30784u);
    uint32_t value_45 = (memory->read(memory->context, value_44 + (18u), 1u) & 0xffu);
    uint32_t value_46 = 0u | 0x3u;
    int take_branch_46 = value_45 == 0u;
    if (take_branch_46) {
        uint32_t value_48 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x316u, 2u, value_48 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, 0u & 0xffu);
        uint32_t value_52 = value_3 | 0u;
        const uint32_t arguments_50[4] = { value_52, value_45, returned_36.a2, returned_36.a3 };
        mhx_call_registers returned_50;
        const mhx_floating_registers floating_in_50 = {
            {
                floating_out_36.fpr[0], floating_out_36.fpr[1], floating_out_36.fpr[2], floating_out_36.fpr[3],
                floating_out_36.fpr[4], floating_out_36.fpr[5], floating_out_36.fpr[6], floating_out_36.fpr[7],
                floating_out_36.fpr[8], floating_out_36.fpr[9], floating_out_36.fpr[10], floating_out_36.fpr[11],
                floating_out_36.fpr[12], floating_out_36.fpr[13], floating_out_36.fpr[14], floating_out_36.fpr[15],
                floating_out_36.fpr[16], floating_out_36.fpr[17], floating_out_36.fpr[18], floating_out_36.fpr[19],
                value_15, in->floating.fpr[21], value_13, in->floating.fpr[23],
                value_24, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_36.condition,
        };
        mhx_floating_return floating_out_50;
        environment->call(memory->context, 0x08806918u, 0x088741a8u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
        uint32_t value_54 = value_3 | 0u;
        const uint32_t arguments_52[4] = { value_54, returned_50.a1, returned_50.a2, returned_50.a3 };
        mhx_call_registers returned_52;
        const mhx_floating_registers floating_in_52 = {
            {
                floating_out_50.fpr[0], floating_out_50.fpr[1], floating_out_50.fpr[2], floating_out_50.fpr[3],
                floating_out_50.fpr[4], floating_out_50.fpr[5], floating_out_50.fpr[6], floating_out_50.fpr[7],
                floating_out_50.fpr[8], floating_out_50.fpr[9], floating_out_50.fpr[10], floating_out_50.fpr[11],
                floating_out_50.fpr[12], floating_out_50.fpr[13], floating_out_50.fpr[14], floating_out_50.fpr[15],
                floating_out_50.fpr[16], floating_out_50.fpr[17], floating_out_50.fpr[18], floating_out_50.fpr[19],
                value_15, in->floating.fpr[21], value_13, in->floating.fpr[23],
                value_24, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_50.condition,
        };
        mhx_floating_return floating_out_52;
        environment->call(memory->context, 0x08806dd4u, 0x088741b0u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_41 & 0xffu);
        uint32_t value_56 = value_3 | 0u;
        uint32_t value_57 = 0u | 0x1u;
        uint32_t value_58 = 0u | 0u;
        uint32_t value_60 = 0u | 0x10u;
        const uint32_t arguments_58[4] = { value_56, value_57, value_58, value_60 };
        mhx_call_registers returned_58;
        const mhx_floating_registers floating_in_58 = {
            {
                floating_out_52.fpr[0], floating_out_52.fpr[1], floating_out_52.fpr[2], floating_out_52.fpr[3],
                floating_out_52.fpr[4], floating_out_52.fpr[5], floating_out_52.fpr[6], floating_out_52.fpr[7],
                floating_out_52.fpr[8], floating_out_52.fpr[9], floating_out_52.fpr[10], floating_out_52.fpr[11],
                floating_out_52.fpr[12], floating_out_52.fpr[13], floating_out_52.fpr[14], floating_out_52.fpr[15],
                floating_out_52.fpr[16], floating_out_52.fpr[17], floating_out_52.fpr[18], floating_out_52.fpr[19],
                value_15, in->floating.fpr[21], value_13, in->floating.fpr[23],
                value_24, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_52.condition,
        };
        mhx_floating_return floating_out_58;
        environment->call(memory->context, 0x0880701cu, 0x088741c8u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
        uint32_t value_62 = value_3 | 0u;
        const uint32_t arguments_60[4] = { value_62, returned_58.a1, returned_58.a2, returned_58.a3 };
        mhx_call_registers returned_60;
        const mhx_floating_registers floating_in_60 = {
            {
                floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
                floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
                floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
                floating_out_58.fpr[12], floating_out_58.fpr[13], floating_out_58.fpr[14], floating_out_58.fpr[15],
                floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
                value_15, in->floating.fpr[21], value_13, in->floating.fpr[23],
                value_24, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_58.condition,
        };
        mhx_floating_return floating_out_60;
        environment->call(memory->context, 0x08807100u, 0x088741d0u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
        uint32_t value_63 = 0u | 0x4000u;
        memory->write(memory->context, value_3 + 0x62u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_3 + 0x66u, 2u, value_63 & 0xffffu);
        uint32_t value_66 = 0x42700000u;
        uint32_t value_67 = value_66;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_41 & 0xffu);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_67);
        uint32_t value_70 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_71 = memory->read(memory->context, sp + 0x24u, 4u);
        uint32_t value_72 = memory->read(memory->context, sp + 0x28u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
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
        in->floating.fpr[12] = value_67;
        in->floating.fpr[13] = floating_out_60.fpr[13];
        in->floating.fpr[14] = floating_out_60.fpr[14];
        in->floating.fpr[15] = floating_out_60.fpr[15];
        in->floating.fpr[16] = floating_out_60.fpr[16];
        in->floating.fpr[17] = floating_out_60.fpr[17];
        in->floating.fpr[18] = floating_out_60.fpr[18];
        in->floating.fpr[19] = floating_out_60.fpr[19];
        in->floating.fpr[20] = value_70;
        in->floating.fpr[22] = value_71;
        in->floating.fpr[24] = value_72;
        in->floating.condition = floating_out_60.condition;
        return returned_60.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_46 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, 0u & 0xffu);
    uint32_t value_52 = value_3 | 0u;
    const uint32_t arguments_50[4] = { value_52, value_45, returned_36.a2, returned_36.a3 };
    mhx_call_registers returned_50;
    const mhx_floating_registers floating_in_50 = {
        {
            floating_out_36.fpr[0], floating_out_36.fpr[1], floating_out_36.fpr[2], floating_out_36.fpr[3],
            floating_out_36.fpr[4], floating_out_36.fpr[5], floating_out_36.fpr[6], floating_out_36.fpr[7],
            floating_out_36.fpr[8], floating_out_36.fpr[9], floating_out_36.fpr[10], floating_out_36.fpr[11],
            floating_out_36.fpr[12], floating_out_36.fpr[13], floating_out_36.fpr[14], floating_out_36.fpr[15],
            floating_out_36.fpr[16], floating_out_36.fpr[17], floating_out_36.fpr[18], floating_out_36.fpr[19],
            value_15, in->floating.fpr[21], value_13, in->floating.fpr[23],
            value_24, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_36.condition,
    };
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x08806918u, 0x088741a8u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    uint32_t value_54 = value_3 | 0u;
    const uint32_t arguments_52[4] = { value_54, returned_50.a1, returned_50.a2, returned_50.a3 };
    mhx_call_registers returned_52;
    const mhx_floating_registers floating_in_52 = {
        {
            floating_out_50.fpr[0], floating_out_50.fpr[1], floating_out_50.fpr[2], floating_out_50.fpr[3],
            floating_out_50.fpr[4], floating_out_50.fpr[5], floating_out_50.fpr[6], floating_out_50.fpr[7],
            floating_out_50.fpr[8], floating_out_50.fpr[9], floating_out_50.fpr[10], floating_out_50.fpr[11],
            floating_out_50.fpr[12], floating_out_50.fpr[13], floating_out_50.fpr[14], floating_out_50.fpr[15],
            floating_out_50.fpr[16], floating_out_50.fpr[17], floating_out_50.fpr[18], floating_out_50.fpr[19],
            value_15, in->floating.fpr[21], value_13, in->floating.fpr[23],
            value_24, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_50.condition,
    };
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x08806dd4u, 0x088741b0u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_41 & 0xffu);
    uint32_t value_56 = value_3 | 0u;
    uint32_t value_57 = 0u | 0x1u;
    uint32_t value_58 = 0u | 0u;
    uint32_t value_60 = 0u | 0x10u;
    const uint32_t arguments_58[4] = { value_56, value_57, value_58, value_60 };
    mhx_call_registers returned_58;
    const mhx_floating_registers floating_in_58 = {
        {
            floating_out_52.fpr[0], floating_out_52.fpr[1], floating_out_52.fpr[2], floating_out_52.fpr[3],
            floating_out_52.fpr[4], floating_out_52.fpr[5], floating_out_52.fpr[6], floating_out_52.fpr[7],
            floating_out_52.fpr[8], floating_out_52.fpr[9], floating_out_52.fpr[10], floating_out_52.fpr[11],
            floating_out_52.fpr[12], floating_out_52.fpr[13], floating_out_52.fpr[14], floating_out_52.fpr[15],
            floating_out_52.fpr[16], floating_out_52.fpr[17], floating_out_52.fpr[18], floating_out_52.fpr[19],
            value_15, in->floating.fpr[21], value_13, in->floating.fpr[23],
            value_24, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_52.condition,
    };
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x0880701cu, 0x088741c8u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    uint32_t value_62 = value_3 | 0u;
    const uint32_t arguments_60[4] = { value_62, returned_58.a1, returned_58.a2, returned_58.a3 };
    mhx_call_registers returned_60;
    const mhx_floating_registers floating_in_60 = {
        {
            floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
            floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
            floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
            floating_out_58.fpr[12], floating_out_58.fpr[13], floating_out_58.fpr[14], floating_out_58.fpr[15],
            floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
            value_15, in->floating.fpr[21], value_13, in->floating.fpr[23],
            value_24, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_58.condition,
    };
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x08807100u, 0x088741d0u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
    uint32_t value_63 = 0u | 0x4000u;
    memory->write(memory->context, value_3 + 0x62u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x66u, 2u, value_63 & 0xffffu);
    uint32_t value_66 = 0x42700000u;
    uint32_t value_67 = value_66;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_41 & 0xffu);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_67);
    uint32_t value_70 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_71 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_72 = memory->read(memory->context, sp + 0x28u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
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
    in->floating.fpr[12] = value_67;
    in->floating.fpr[13] = floating_out_60.fpr[13];
    in->floating.fpr[14] = floating_out_60.fpr[14];
    in->floating.fpr[15] = floating_out_60.fpr[15];
    in->floating.fpr[16] = floating_out_60.fpr[16];
    in->floating.fpr[17] = floating_out_60.fpr[17];
    in->floating.fpr[18] = floating_out_60.fpr[18];
    in->floating.fpr[19] = floating_out_60.fpr[19];
    in->floating.fpr[20] = value_70;
    in->floating.fpr[22] = value_71;
    in->floating.fpr[24] = value_72;
    in->floating.condition = floating_out_60.condition;
    return returned_60.v0;
}

uint32_t mhx_088e6450(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0u | 0x95u;
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[2]);
    uint32_t value_9 = 0u | 0x3u;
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
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 56u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x0880dbc0u, 0x088e64acu, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = 0u | 0x2u;
    uint32_t value_25 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_24 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_25 & 0xffu);
    uint32_t value_28 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_9 & 0xffffu);
    uint32_t value_30 = value_28 + (30784u);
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
        environment->call(memory->context, 0x08806918u, 0x088e64f0u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
        environment->call(memory->context, 0x08806dd4u, 0x088e64f8u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_25 & 0xffu);
        uint32_t value_44 = value_3 | 0u;
        uint32_t value_45 = 0u | 0u;
        uint32_t value_46 = 0u | 0u;
        uint32_t value_48 = 0u | 0x10u;
        const uint32_t arguments_46[4] = { value_44, value_45, value_46, value_48 };
        mhx_call_registers returned_46;
        const mhx_floating_registers floating_in_46 = {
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
        mhx_floating_return floating_out_46;
        environment->call(memory->context, 0x0880701cu, 0x088e6510u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
        uint32_t value_50 = value_3 | 0u;
        const uint32_t arguments_48[4] = { value_50, returned_46.a1, returned_46.a2, returned_46.a3 };
        mhx_call_registers returned_48;
        const mhx_floating_registers floating_in_48 = {
            {
                floating_out_46.fpr[0], floating_out_46.fpr[1], floating_out_46.fpr[2], floating_out_46.fpr[3],
                floating_out_46.fpr[4], floating_out_46.fpr[5], floating_out_46.fpr[6], floating_out_46.fpr[7],
                floating_out_46.fpr[8], floating_out_46.fpr[9], floating_out_46.fpr[10], floating_out_46.fpr[11],
                floating_out_46.fpr[12], floating_out_46.fpr[13], floating_out_46.fpr[14], floating_out_46.fpr[15],
                floating_out_46.fpr[16], floating_out_46.fpr[17], floating_out_46.fpr[18], floating_out_46.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_46.condition,
        };
        mhx_floating_return floating_out_48;
        environment->call(memory->context, 0x08807100u, 0x088e6518u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
        uint32_t value_51 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_52 = memory->read(memory->context, value_3 + 0x44u, 4u);
        uint32_t value_53 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_54 = memory->read(memory->context, value_3 + 0x48u, 4u);
        uint32_t value_55 = mhx_bits32(mhx_float32(value_51) + mhx_float32(value_52));
        uint32_t value_56 = memory->read(memory->context, value_3 + 0x34u, 4u);
        uint32_t value_57 = mhx_bits32(mhx_float32(value_53) + mhx_float32(value_54));
        uint32_t value_58 = value_3 + (44u);
        memory->write(memory->context, sp + 0x28u, 4u, value_56);
        memory->write(memory->context, sp + 0x20u, 4u, value_55);
        uint32_t value_61 = sp + (32u);
        memory->write(memory->context, sp + 0x24u, 4u, value_57);
        const uint32_t arguments_61[4] = { value_58, value_61, returned_48.a2, returned_48.a3 };
        mhx_call_registers returned_61;
        const mhx_floating_registers floating_in_61 = {
            {
                floating_out_48.fpr[0], floating_out_48.fpr[1], floating_out_48.fpr[2], floating_out_48.fpr[3],
                floating_out_48.fpr[4], floating_out_48.fpr[5], floating_out_48.fpr[6], floating_out_48.fpr[7],
                floating_out_48.fpr[8], floating_out_48.fpr[9], floating_out_48.fpr[10], floating_out_48.fpr[11],
                value_55, value_52, value_57, value_54,
                value_56, floating_out_48.fpr[17], floating_out_48.fpr[18], floating_out_48.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_48.condition,
        };
        mhx_floating_return floating_out_61;
        environment->call(memory->context, 0x08805448u, 0x088e654cu, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
        uint32_t value_64 = 0u | 0x4000u;
        memory->write(memory->context, value_3 + 0x60u, 2u, value_64 & 0xffffu);
        memory->write(memory->context, value_3 + 0x62u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_3 + 0x64u, 2u, returned_61.v0 & 0xffffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_25 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        in->floating.fpr[0] = floating_out_61.fpr[0];
        in->floating.fpr[1] = floating_out_61.fpr[1];
        in->floating.fpr[2] = floating_out_61.fpr[2];
        in->floating.fpr[3] = floating_out_61.fpr[3];
        in->floating.fpr[4] = floating_out_61.fpr[4];
        in->floating.fpr[5] = floating_out_61.fpr[5];
        in->floating.fpr[6] = floating_out_61.fpr[6];
        in->floating.fpr[7] = floating_out_61.fpr[7];
        in->floating.fpr[8] = floating_out_61.fpr[8];
        in->floating.fpr[9] = floating_out_61.fpr[9];
        in->floating.fpr[10] = floating_out_61.fpr[10];
        in->floating.fpr[11] = floating_out_61.fpr[11];
        in->floating.fpr[12] = floating_out_61.fpr[12];
        in->floating.fpr[13] = floating_out_61.fpr[13];
        in->floating.fpr[14] = floating_out_61.fpr[14];
        in->floating.fpr[15] = floating_out_61.fpr[15];
        in->floating.fpr[16] = floating_out_61.fpr[16];
        in->floating.fpr[17] = floating_out_61.fpr[17];
        in->floating.fpr[18] = floating_out_61.fpr[18];
        in->floating.fpr[19] = floating_out_61.fpr[19];
        in->floating.condition = floating_out_61.condition;
        return returned_61.v0;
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
    environment->call(memory->context, 0x08806918u, 0x088e64f0u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
    environment->call(memory->context, 0x08806dd4u, 0x088e64f8u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_25 & 0xffu);
    uint32_t value_44 = value_3 | 0u;
    uint32_t value_45 = 0u | 0u;
    uint32_t value_46 = 0u | 0u;
    uint32_t value_48 = 0u | 0x10u;
    const uint32_t arguments_46[4] = { value_44, value_45, value_46, value_48 };
    mhx_call_registers returned_46;
    const mhx_floating_registers floating_in_46 = {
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
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x0880701cu, 0x088e6510u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_50 = value_3 | 0u;
    const uint32_t arguments_48[4] = { value_50, returned_46.a1, returned_46.a2, returned_46.a3 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
        {
            floating_out_46.fpr[0], floating_out_46.fpr[1], floating_out_46.fpr[2], floating_out_46.fpr[3],
            floating_out_46.fpr[4], floating_out_46.fpr[5], floating_out_46.fpr[6], floating_out_46.fpr[7],
            floating_out_46.fpr[8], floating_out_46.fpr[9], floating_out_46.fpr[10], floating_out_46.fpr[11],
            floating_out_46.fpr[12], floating_out_46.fpr[13], floating_out_46.fpr[14], floating_out_46.fpr[15],
            floating_out_46.fpr[16], floating_out_46.fpr[17], floating_out_46.fpr[18], floating_out_46.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_46.condition,
    };
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08807100u, 0x088e6518u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    uint32_t value_51 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_52 = memory->read(memory->context, value_3 + 0x44u, 4u);
    uint32_t value_53 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_54 = memory->read(memory->context, value_3 + 0x48u, 4u);
    uint32_t value_55 = mhx_bits32(mhx_float32(value_51) + mhx_float32(value_52));
    uint32_t value_56 = memory->read(memory->context, value_3 + 0x34u, 4u);
    uint32_t value_57 = mhx_bits32(mhx_float32(value_53) + mhx_float32(value_54));
    uint32_t value_58 = value_3 + (44u);
    memory->write(memory->context, sp + 0x28u, 4u, value_56);
    memory->write(memory->context, sp + 0x20u, 4u, value_55);
    uint32_t value_61 = sp + (32u);
    memory->write(memory->context, sp + 0x24u, 4u, value_57);
    const uint32_t arguments_61[4] = { value_58, value_61, returned_48.a2, returned_48.a3 };
    mhx_call_registers returned_61;
    const mhx_floating_registers floating_in_61 = {
        {
            floating_out_48.fpr[0], floating_out_48.fpr[1], floating_out_48.fpr[2], floating_out_48.fpr[3],
            floating_out_48.fpr[4], floating_out_48.fpr[5], floating_out_48.fpr[6], floating_out_48.fpr[7],
            floating_out_48.fpr[8], floating_out_48.fpr[9], floating_out_48.fpr[10], floating_out_48.fpr[11],
            value_55, value_52, value_57, value_54,
            value_56, floating_out_48.fpr[17], floating_out_48.fpr[18], floating_out_48.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_48.condition,
    };
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x08805448u, 0x088e654cu, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
    uint32_t value_64 = 0u | 0x4000u;
    memory->write(memory->context, value_3 + 0x60u, 2u, value_64 & 0xffffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x64u, 2u, returned_61.v0 & 0xffffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_25 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    in->floating.fpr[0] = floating_out_61.fpr[0];
    in->floating.fpr[1] = floating_out_61.fpr[1];
    in->floating.fpr[2] = floating_out_61.fpr[2];
    in->floating.fpr[3] = floating_out_61.fpr[3];
    in->floating.fpr[4] = floating_out_61.fpr[4];
    in->floating.fpr[5] = floating_out_61.fpr[5];
    in->floating.fpr[6] = floating_out_61.fpr[6];
    in->floating.fpr[7] = floating_out_61.fpr[7];
    in->floating.fpr[8] = floating_out_61.fpr[8];
    in->floating.fpr[9] = floating_out_61.fpr[9];
    in->floating.fpr[10] = floating_out_61.fpr[10];
    in->floating.fpr[11] = floating_out_61.fpr[11];
    in->floating.fpr[12] = floating_out_61.fpr[12];
    in->floating.fpr[13] = floating_out_61.fpr[13];
    in->floating.fpr[14] = floating_out_61.fpr[14];
    in->floating.fpr[15] = floating_out_61.fpr[15];
    in->floating.fpr[16] = floating_out_61.fpr[16];
    in->floating.fpr[17] = floating_out_61.fpr[17];
    in->floating.fpr[18] = floating_out_61.fpr[18];
    in->floating.fpr[19] = floating_out_61.fpr[19];
    in->floating.condition = floating_out_61.condition;
    return returned_61.v0;
}

uint32_t mhx_088692cc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = value_4 | 0x1u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_5 & 0xffffu);
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = 0u - 5u;
    uint32_t value_9 = value_7 & value_8;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_11 = 0u;
    uint32_t value_12 = 0x40c00000u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_9 & 0xffffu);
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    uint32_t value_15 = value_11;
    uint32_t value_16 = value_11;
    uint32_t value_17 = value_3 + (332u);
    uint32_t value_18 = value_11;
    uint32_t value_19 = value_3 | 0u;
    uint32_t value_20 = value_12;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    uint32_t value_24 = value_20;
    const uint32_t arguments_22[4] = { value_19, value_17, value_12, in->base.base.registers.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_24, value_15, value_16, value_18,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_11, in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x0880da5cu, 0x0886932cu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    uint32_t value_25 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = 0x3f800000u;
    uint32_t value_27 = value_25 | 0x1u;
    uint32_t value_28 = value_20;
    uint32_t value_29 = value_11;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_27 & 0xffffu);
    uint32_t value_31 = value_11;
    uint32_t value_32 = value_3 + (708u);
    uint32_t value_33 = value_26;
    uint32_t value_35 = value_3 | 0u;
    const uint32_t arguments_33[4] = { value_35, value_32, value_26, returned_22.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
            floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
            floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
            value_28, value_29, value_33, value_31,
            floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
            value_11, in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_22.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0880dbc0u, 0x08869358u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_36 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_36 & 0xffffu);
    uint32_t value_38 = 0u | 0x1u;
    uint32_t value_39 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_38 & 0xffu);
    uint32_t value_41 = value_39 + (30784u);
    uint32_t value_42 = (memory->read(memory->context, value_41 + (18u), 1u) & 0xffu);
    int take_branch_42 = value_42 != 0u;
    uint32_t value_44 = 0u | 0x3u;
    if (take_branch_42) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_44 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_38 & 0xffu);
        uint32_t value_50 = value_3 | 0u;
        const uint32_t arguments_48[4] = { value_50, returned_33.a1, returned_33.a2, returned_33.a3 };
        mhx_call_registers returned_48;
        const mhx_floating_registers floating_in_48 = {
            {
                floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
                floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
                floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
                floating_out_33.fpr[12], floating_out_33.fpr[13], floating_out_33.fpr[14], floating_out_33.fpr[15],
                floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
                value_11, in->floating.fpr[21], value_20, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_33.condition,
        };
        mhx_floating_return floating_out_48;
        environment->call(memory->context, 0x08806918u, 0x08869394u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
                value_11, in->floating.fpr[21], value_20, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_48.condition,
        };
        mhx_floating_return floating_out_50;
        environment->call(memory->context, 0x08806dd4u, 0x0886939cu, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_38 & 0xffu);
        uint32_t value_54 = value_3 | 0u;
        uint32_t value_55 = 0u | 0u;
        uint32_t value_56 = 0u | 0u;
        uint32_t value_58 = 0u | 0x10u;
        const uint32_t arguments_56[4] = { value_54, value_55, value_56, value_58 };
        mhx_call_registers returned_56;
        const mhx_floating_registers floating_in_56 = {
            {
                floating_out_50.fpr[0], floating_out_50.fpr[1], floating_out_50.fpr[2], floating_out_50.fpr[3],
                floating_out_50.fpr[4], floating_out_50.fpr[5], floating_out_50.fpr[6], floating_out_50.fpr[7],
                floating_out_50.fpr[8], floating_out_50.fpr[9], floating_out_50.fpr[10], floating_out_50.fpr[11],
                floating_out_50.fpr[12], floating_out_50.fpr[13], floating_out_50.fpr[14], floating_out_50.fpr[15],
                floating_out_50.fpr[16], floating_out_50.fpr[17], floating_out_50.fpr[18], floating_out_50.fpr[19],
                value_11, in->floating.fpr[21], value_20, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_50.condition,
        };
        mhx_floating_return floating_out_56;
        environment->call(memory->context, 0x0880701cu, 0x088693b4u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
                value_11, in->floating.fpr[21], value_20, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_56.condition,
        };
        mhx_floating_return floating_out_58;
        environment->call(memory->context, 0x08807100u, 0x088693bcu, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
        uint32_t value_61 = 0u | 0x4000u;
        memory->write(memory->context, value_3 + 0x62u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_3 + 0x66u, 2u, value_61 & 0xffffu);
        uint32_t value_64 = 0x42700000u;
        uint32_t value_65 = value_64;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_38 & 0xffu);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_65);
        uint32_t value_68 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_69 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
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
        in->floating.fpr[12] = value_65;
        in->floating.fpr[13] = floating_out_58.fpr[13];
        in->floating.fpr[14] = floating_out_58.fpr[14];
        in->floating.fpr[15] = floating_out_58.fpr[15];
        in->floating.fpr[16] = floating_out_58.fpr[16];
        in->floating.fpr[17] = floating_out_58.fpr[17];
        in->floating.fpr[18] = floating_out_58.fpr[18];
        in->floating.fpr[19] = floating_out_58.fpr[19];
        in->floating.fpr[20] = value_68;
        in->floating.fpr[22] = value_69;
        in->floating.condition = floating_out_58.condition;
        return returned_58.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_38 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_38 & 0xffu);
    uint32_t value_50 = value_3 | 0u;
    const uint32_t arguments_48[4] = { value_50, returned_33.a1, returned_33.a2, returned_33.a3 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
        {
            floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
            floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
            floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
            floating_out_33.fpr[12], floating_out_33.fpr[13], floating_out_33.fpr[14], floating_out_33.fpr[15],
            floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
            value_11, in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_33.condition,
    };
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08806918u, 0x08869394u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
            value_11, in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_48.condition,
    };
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x08806dd4u, 0x0886939cu, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_38 & 0xffu);
    uint32_t value_54 = value_3 | 0u;
    uint32_t value_55 = 0u | 0u;
    uint32_t value_56 = 0u | 0u;
    uint32_t value_58 = 0u | 0x10u;
    const uint32_t arguments_56[4] = { value_54, value_55, value_56, value_58 };
    mhx_call_registers returned_56;
    const mhx_floating_registers floating_in_56 = {
        {
            floating_out_50.fpr[0], floating_out_50.fpr[1], floating_out_50.fpr[2], floating_out_50.fpr[3],
            floating_out_50.fpr[4], floating_out_50.fpr[5], floating_out_50.fpr[6], floating_out_50.fpr[7],
            floating_out_50.fpr[8], floating_out_50.fpr[9], floating_out_50.fpr[10], floating_out_50.fpr[11],
            floating_out_50.fpr[12], floating_out_50.fpr[13], floating_out_50.fpr[14], floating_out_50.fpr[15],
            floating_out_50.fpr[16], floating_out_50.fpr[17], floating_out_50.fpr[18], floating_out_50.fpr[19],
            value_11, in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_50.condition,
    };
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x0880701cu, 0x088693b4u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
            value_11, in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_56.condition,
    };
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x08807100u, 0x088693bcu, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    uint32_t value_61 = 0u | 0x4000u;
    memory->write(memory->context, value_3 + 0x62u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x66u, 2u, value_61 & 0xffffu);
    uint32_t value_64 = 0x42700000u;
    uint32_t value_65 = value_64;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_38 & 0xffu);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_65);
    uint32_t value_68 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_69 = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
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
    in->floating.fpr[12] = value_65;
    in->floating.fpr[13] = floating_out_58.fpr[13];
    in->floating.fpr[14] = floating_out_58.fpr[14];
    in->floating.fpr[15] = floating_out_58.fpr[15];
    in->floating.fpr[16] = floating_out_58.fpr[16];
    in->floating.fpr[17] = floating_out_58.fpr[17];
    in->floating.fpr[18] = floating_out_58.fpr[18];
    in->floating.fpr[19] = floating_out_58.fpr[19];
    in->floating.fpr[20] = value_68;
    in->floating.fpr[22] = value_69;
    in->floating.condition = floating_out_58.condition;
    return returned_58.v0;
}

uint32_t mhx_08849678(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t value_11 = 0x40c00000u;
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
    environment->call(memory->context, 0x0880dbc0u, 0x088496c4u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_21 = 0u | 0x28u;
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
    environment->call(memory->context, 0x089267d8u, 0x088496e0u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0x40800000u;
    uint32_t value_28 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_29 = value_27;
    uint32_t value_31 = value_3 + (68u);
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
    environment->call(memory->context, 0x08926514u, 0x088496f4u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = value_3 | 0u;
    uint32_t value_33 = 0u | 0x49u;
    uint32_t value_35 = value_24 | 0u;
    const uint32_t arguments_33[4] = { value_32, value_33, value_35, returned_29.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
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
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x08807928u, 0x08849704u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_36 = memory->read(memory->context, value_3 + (204u), 4u);
    int take_branch_36 = value_36 == 0u;
    uint32_t value_38 = 0x00020000u;
    if (take_branch_36) {
        uint32_t value_58 = value_3 | 0u;
        uint32_t value_60 = value_38 + (27u);
        const uint32_t arguments_58[4] = { value_58, value_60, returned_33.a2, returned_33.a3 };
        mhx_call_registers returned_58;
        const mhx_floating_registers floating_in_58 = {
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
        mhx_floating_return floating_out_58;
        environment->call(memory->context, 0x08804544u, 0x08849768u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
        uint32_t value_61 = 0x08a20000u;
        uint32_t value_62 = memory->read(memory->context, value_61 + (31232u), 4u);
        uint32_t value_63 = value_3 | 0u;
        uint32_t value_64 = memory->read(memory->context, value_62 + 0x2cu, 4u);
        memory->write(memory->context, value_3 + 0x38u, 4u, value_64);
        const uint32_t arguments_64[4] = { value_63, value_62, returned_58.a2, returned_58.a3 };
        mhx_call_registers returned_64;
        const mhx_floating_registers floating_in_64 = {
            {
                floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
                floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
                floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
                value_64, floating_out_58.fpr[13], floating_out_58.fpr[14], floating_out_58.fpr[15],
                floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_58.condition,
        };
        mhx_floating_return floating_out_64;
        environment->call(memory->context, 0x08849794u, 0x08849780u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        in->floating.fpr[0] = floating_out_64.fpr[0];
        in->floating.fpr[1] = floating_out_64.fpr[1];
        in->floating.fpr[2] = floating_out_64.fpr[2];
        in->floating.fpr[3] = floating_out_64.fpr[3];
        in->floating.fpr[4] = floating_out_64.fpr[4];
        in->floating.fpr[5] = floating_out_64.fpr[5];
        in->floating.fpr[6] = floating_out_64.fpr[6];
        in->floating.fpr[7] = floating_out_64.fpr[7];
        in->floating.fpr[8] = floating_out_64.fpr[8];
        in->floating.fpr[9] = floating_out_64.fpr[9];
        in->floating.fpr[10] = floating_out_64.fpr[10];
        in->floating.fpr[11] = floating_out_64.fpr[11];
        in->floating.fpr[12] = floating_out_64.fpr[12];
        in->floating.fpr[13] = floating_out_64.fpr[13];
        in->floating.fpr[14] = floating_out_64.fpr[14];
        in->floating.fpr[15] = floating_out_64.fpr[15];
        in->floating.fpr[16] = floating_out_64.fpr[16];
        in->floating.fpr[17] = floating_out_64.fpr[17];
        in->floating.fpr[18] = floating_out_64.fpr[18];
        in->floating.fpr[19] = floating_out_64.fpr[19];
        in->floating.condition = floating_out_64.condition;
        return returned_64.v0;
    }
    uint32_t value_39 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_40 = value_39 + (16384u);
    memory->write(memory->context, value_3 + 0x66u, 2u, value_40 & 0xffffu);
    uint32_t value_42 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_43 = value_42;
    uint32_t value_44 = mhx_bits32((float)mhx_signed_word(value_43));
    uint32_t value_45 = 0x40490000u;
    uint32_t value_46 = value_45 | 0xfdbu;
    uint32_t value_47 = value_46;
    uint32_t value_48 = 0x38000000u;
    uint32_t value_49 = mhx_bits32(mhx_float32(value_44) * mhx_float32(value_47));
    uint32_t value_50 = value_48;
    uint32_t value_51 = 0x43340000u;
    uint32_t value_52 = value_51;
    uint32_t value_53 = mhx_bits32(mhx_float32(value_49) * mhx_float32(value_50));
    uint32_t value_54 = mhx_bits32(mhx_float32(value_53) * mhx_float32(value_52));
    uint32_t value_55 = mhx_bits32(mhx_float32(value_54) / mhx_float32(value_47));
    memory->write(memory->context, value_36 + 0x1cu, 4u, value_55);
    uint32_t value_57 = 0x00020000u;
    uint32_t value_58 = value_3 | 0u;
    uint32_t value_60 = value_57 + (27u);
    const uint32_t arguments_58[4] = { value_58, value_60, returned_33.a2, returned_33.a3 };
    mhx_call_registers returned_58;
    const mhx_floating_registers floating_in_58 = {
        {
            floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
            floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
            floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
            value_55, value_47, value_50, value_52,
            floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_33.condition,
    };
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x08804544u, 0x08849768u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    uint32_t value_61 = 0x08a20000u;
    uint32_t value_62 = memory->read(memory->context, value_61 + (31232u), 4u);
    uint32_t value_63 = value_3 | 0u;
    uint32_t value_64 = memory->read(memory->context, value_62 + 0x2cu, 4u);
    memory->write(memory->context, value_3 + 0x38u, 4u, value_64);
    const uint32_t arguments_64[4] = { value_63, value_62, returned_58.a2, returned_58.a3 };
    mhx_call_registers returned_64;
    const mhx_floating_registers floating_in_64 = {
        {
            floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
            floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
            floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
            value_64, floating_out_58.fpr[13], floating_out_58.fpr[14], floating_out_58.fpr[15],
            floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_58.condition,
    };
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x08849794u, 0x08849780u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    in->floating.fpr[0] = floating_out_64.fpr[0];
    in->floating.fpr[1] = floating_out_64.fpr[1];
    in->floating.fpr[2] = floating_out_64.fpr[2];
    in->floating.fpr[3] = floating_out_64.fpr[3];
    in->floating.fpr[4] = floating_out_64.fpr[4];
    in->floating.fpr[5] = floating_out_64.fpr[5];
    in->floating.fpr[6] = floating_out_64.fpr[6];
    in->floating.fpr[7] = floating_out_64.fpr[7];
    in->floating.fpr[8] = floating_out_64.fpr[8];
    in->floating.fpr[9] = floating_out_64.fpr[9];
    in->floating.fpr[10] = floating_out_64.fpr[10];
    in->floating.fpr[11] = floating_out_64.fpr[11];
    in->floating.fpr[12] = floating_out_64.fpr[12];
    in->floating.fpr[13] = floating_out_64.fpr[13];
    in->floating.fpr[14] = floating_out_64.fpr[14];
    in->floating.fpr[15] = floating_out_64.fpr[15];
    in->floating.fpr[16] = floating_out_64.fpr[16];
    in->floating.fpr[17] = floating_out_64.fpr[17];
    in->floating.fpr[18] = floating_out_64.fpr[18];
    in->floating.fpr[19] = floating_out_64.fpr[19];
    in->floating.condition = floating_out_64.condition;
    return returned_64.v0;
}

uint32_t mhx_08851cc8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t value_11 = 0x40c00000u;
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
    environment->call(memory->context, 0x0880dbc0u, 0x08851d14u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_21 = 0u | 0x29u;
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
    environment->call(memory->context, 0x089267d8u, 0x08851d30u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0x40800000u;
    uint32_t value_28 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_29 = value_27;
    uint32_t value_31 = value_3 + (68u);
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
    environment->call(memory->context, 0x08926514u, 0x08851d44u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = value_3 | 0u;
    uint32_t value_33 = 0u | 0x4fu;
    uint32_t value_35 = value_24 | 0u;
    const uint32_t arguments_33[4] = { value_32, value_33, value_35, returned_29.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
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
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x08807928u, 0x08851d54u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_36 = memory->read(memory->context, value_3 + (204u), 4u);
    int take_branch_36 = value_36 == 0u;
    uint32_t value_38 = 0x00020000u;
    if (take_branch_36) {
        uint32_t value_58 = value_3 | 0u;
        uint32_t value_60 = value_38 + (27u);
        const uint32_t arguments_58[4] = { value_58, value_60, returned_33.a2, returned_33.a3 };
        mhx_call_registers returned_58;
        const mhx_floating_registers floating_in_58 = {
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
        mhx_floating_return floating_out_58;
        environment->call(memory->context, 0x08804544u, 0x08851db8u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
        uint32_t value_61 = 0x08a20000u;
        uint32_t value_62 = memory->read(memory->context, value_61 + (31232u), 4u);
        uint32_t value_63 = value_3 | 0u;
        uint32_t value_64 = memory->read(memory->context, value_62 + 0x2cu, 4u);
        memory->write(memory->context, value_3 + 0x38u, 4u, value_64);
        const uint32_t arguments_64[4] = { value_63, value_62, returned_58.a2, returned_58.a3 };
        mhx_call_registers returned_64;
        const mhx_floating_registers floating_in_64 = {
            {
                floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
                floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
                floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
                value_64, floating_out_58.fpr[13], floating_out_58.fpr[14], floating_out_58.fpr[15],
                floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_58.condition,
        };
        mhx_floating_return floating_out_64;
        environment->call(memory->context, 0x08851de4u, 0x08851dd0u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        in->floating.fpr[0] = floating_out_64.fpr[0];
        in->floating.fpr[1] = floating_out_64.fpr[1];
        in->floating.fpr[2] = floating_out_64.fpr[2];
        in->floating.fpr[3] = floating_out_64.fpr[3];
        in->floating.fpr[4] = floating_out_64.fpr[4];
        in->floating.fpr[5] = floating_out_64.fpr[5];
        in->floating.fpr[6] = floating_out_64.fpr[6];
        in->floating.fpr[7] = floating_out_64.fpr[7];
        in->floating.fpr[8] = floating_out_64.fpr[8];
        in->floating.fpr[9] = floating_out_64.fpr[9];
        in->floating.fpr[10] = floating_out_64.fpr[10];
        in->floating.fpr[11] = floating_out_64.fpr[11];
        in->floating.fpr[12] = floating_out_64.fpr[12];
        in->floating.fpr[13] = floating_out_64.fpr[13];
        in->floating.fpr[14] = floating_out_64.fpr[14];
        in->floating.fpr[15] = floating_out_64.fpr[15];
        in->floating.fpr[16] = floating_out_64.fpr[16];
        in->floating.fpr[17] = floating_out_64.fpr[17];
        in->floating.fpr[18] = floating_out_64.fpr[18];
        in->floating.fpr[19] = floating_out_64.fpr[19];
        in->floating.condition = floating_out_64.condition;
        return returned_64.v0;
    }
    uint32_t value_39 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_40 = value_39 + (16384u);
    memory->write(memory->context, value_3 + 0x66u, 2u, value_40 & 0xffffu);
    uint32_t value_42 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_43 = value_42;
    uint32_t value_44 = mhx_bits32((float)mhx_signed_word(value_43));
    uint32_t value_45 = 0x40490000u;
    uint32_t value_46 = value_45 | 0xfdbu;
    uint32_t value_47 = value_46;
    uint32_t value_48 = 0x38000000u;
    uint32_t value_49 = mhx_bits32(mhx_float32(value_44) * mhx_float32(value_47));
    uint32_t value_50 = value_48;
    uint32_t value_51 = 0x43340000u;
    uint32_t value_52 = value_51;
    uint32_t value_53 = mhx_bits32(mhx_float32(value_49) * mhx_float32(value_50));
    uint32_t value_54 = mhx_bits32(mhx_float32(value_53) * mhx_float32(value_52));
    uint32_t value_55 = mhx_bits32(mhx_float32(value_54) / mhx_float32(value_47));
    memory->write(memory->context, value_36 + 0x1cu, 4u, value_55);
    uint32_t value_57 = 0x00020000u;
    uint32_t value_58 = value_3 | 0u;
    uint32_t value_60 = value_57 + (27u);
    const uint32_t arguments_58[4] = { value_58, value_60, returned_33.a2, returned_33.a3 };
    mhx_call_registers returned_58;
    const mhx_floating_registers floating_in_58 = {
        {
            floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
            floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
            floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
            value_55, value_47, value_50, value_52,
            floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_33.condition,
    };
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x08804544u, 0x08851db8u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    uint32_t value_61 = 0x08a20000u;
    uint32_t value_62 = memory->read(memory->context, value_61 + (31232u), 4u);
    uint32_t value_63 = value_3 | 0u;
    uint32_t value_64 = memory->read(memory->context, value_62 + 0x2cu, 4u);
    memory->write(memory->context, value_3 + 0x38u, 4u, value_64);
    const uint32_t arguments_64[4] = { value_63, value_62, returned_58.a2, returned_58.a3 };
    mhx_call_registers returned_64;
    const mhx_floating_registers floating_in_64 = {
        {
            floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
            floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
            floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
            value_64, floating_out_58.fpr[13], floating_out_58.fpr[14], floating_out_58.fpr[15],
            floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_58.condition,
    };
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x08851de4u, 0x08851dd0u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    in->floating.fpr[0] = floating_out_64.fpr[0];
    in->floating.fpr[1] = floating_out_64.fpr[1];
    in->floating.fpr[2] = floating_out_64.fpr[2];
    in->floating.fpr[3] = floating_out_64.fpr[3];
    in->floating.fpr[4] = floating_out_64.fpr[4];
    in->floating.fpr[5] = floating_out_64.fpr[5];
    in->floating.fpr[6] = floating_out_64.fpr[6];
    in->floating.fpr[7] = floating_out_64.fpr[7];
    in->floating.fpr[8] = floating_out_64.fpr[8];
    in->floating.fpr[9] = floating_out_64.fpr[9];
    in->floating.fpr[10] = floating_out_64.fpr[10];
    in->floating.fpr[11] = floating_out_64.fpr[11];
    in->floating.fpr[12] = floating_out_64.fpr[12];
    in->floating.fpr[13] = floating_out_64.fpr[13];
    in->floating.fpr[14] = floating_out_64.fpr[14];
    in->floating.fpr[15] = floating_out_64.fpr[15];
    in->floating.fpr[16] = floating_out_64.fpr[16];
    in->floating.fpr[17] = floating_out_64.fpr[17];
    in->floating.fpr[18] = floating_out_64.fpr[18];
    in->floating.fpr[19] = floating_out_64.fpr[19];
    in->floating.condition = floating_out_64.condition;
    return returned_64.v0;
}

uint32_t mhx_08851fc8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t value_11 = 0x41000000u;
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
    environment->call(memory->context, 0x0880dbc0u, 0x08852014u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_21 = 0u | 0x2au;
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
    environment->call(memory->context, 0x089267d8u, 0x08852030u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0x40a00000u;
    uint32_t value_28 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_29 = value_27;
    uint32_t value_31 = value_3 + (68u);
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
    environment->call(memory->context, 0x08926514u, 0x08852044u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = value_3 | 0u;
    uint32_t value_33 = 0u | 0x50u;
    uint32_t value_35 = value_24 | 0u;
    const uint32_t arguments_33[4] = { value_32, value_33, value_35, returned_29.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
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
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x08807928u, 0x08852054u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_36 = memory->read(memory->context, value_3 + (204u), 4u);
    int take_branch_36 = value_36 == 0u;
    uint32_t value_38 = 0x00020000u;
    if (take_branch_36) {
        uint32_t value_58 = value_3 | 0u;
        uint32_t value_60 = value_38 + (84u);
        const uint32_t arguments_58[4] = { value_58, value_60, returned_33.a2, returned_33.a3 };
        mhx_call_registers returned_58;
        const mhx_floating_registers floating_in_58 = {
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
        mhx_floating_return floating_out_58;
        environment->call(memory->context, 0x08804544u, 0x088520b8u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
        uint32_t value_61 = 0x08a20000u;
        uint32_t value_62 = memory->read(memory->context, value_61 + (31232u), 4u);
        uint32_t value_63 = value_3 | 0u;
        uint32_t value_64 = memory->read(memory->context, value_62 + 0x2cu, 4u);
        memory->write(memory->context, value_3 + 0x38u, 4u, value_64);
        const uint32_t arguments_64[4] = { value_63, value_62, returned_58.a2, returned_58.a3 };
        mhx_call_registers returned_64;
        const mhx_floating_registers floating_in_64 = {
            {
                floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
                floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
                floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
                value_64, floating_out_58.fpr[13], floating_out_58.fpr[14], floating_out_58.fpr[15],
                floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_58.condition,
        };
        mhx_floating_return floating_out_64;
        environment->call(memory->context, 0x088520e4u, 0x088520d0u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        in->floating.fpr[0] = floating_out_64.fpr[0];
        in->floating.fpr[1] = floating_out_64.fpr[1];
        in->floating.fpr[2] = floating_out_64.fpr[2];
        in->floating.fpr[3] = floating_out_64.fpr[3];
        in->floating.fpr[4] = floating_out_64.fpr[4];
        in->floating.fpr[5] = floating_out_64.fpr[5];
        in->floating.fpr[6] = floating_out_64.fpr[6];
        in->floating.fpr[7] = floating_out_64.fpr[7];
        in->floating.fpr[8] = floating_out_64.fpr[8];
        in->floating.fpr[9] = floating_out_64.fpr[9];
        in->floating.fpr[10] = floating_out_64.fpr[10];
        in->floating.fpr[11] = floating_out_64.fpr[11];
        in->floating.fpr[12] = floating_out_64.fpr[12];
        in->floating.fpr[13] = floating_out_64.fpr[13];
        in->floating.fpr[14] = floating_out_64.fpr[14];
        in->floating.fpr[15] = floating_out_64.fpr[15];
        in->floating.fpr[16] = floating_out_64.fpr[16];
        in->floating.fpr[17] = floating_out_64.fpr[17];
        in->floating.fpr[18] = floating_out_64.fpr[18];
        in->floating.fpr[19] = floating_out_64.fpr[19];
        in->floating.condition = floating_out_64.condition;
        return returned_64.v0;
    }
    uint32_t value_39 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_40 = value_39 + (16384u);
    memory->write(memory->context, value_3 + 0x66u, 2u, value_40 & 0xffffu);
    uint32_t value_42 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_43 = value_42;
    uint32_t value_44 = mhx_bits32((float)mhx_signed_word(value_43));
    uint32_t value_45 = 0x40490000u;
    uint32_t value_46 = value_45 | 0xfdbu;
    uint32_t value_47 = value_46;
    uint32_t value_48 = 0x38000000u;
    uint32_t value_49 = mhx_bits32(mhx_float32(value_44) * mhx_float32(value_47));
    uint32_t value_50 = value_48;
    uint32_t value_51 = 0x43340000u;
    uint32_t value_52 = value_51;
    uint32_t value_53 = mhx_bits32(mhx_float32(value_49) * mhx_float32(value_50));
    uint32_t value_54 = mhx_bits32(mhx_float32(value_53) * mhx_float32(value_52));
    uint32_t value_55 = mhx_bits32(mhx_float32(value_54) / mhx_float32(value_47));
    memory->write(memory->context, value_36 + 0x1cu, 4u, value_55);
    uint32_t value_57 = 0x00020000u;
    uint32_t value_58 = value_3 | 0u;
    uint32_t value_60 = value_57 + (84u);
    const uint32_t arguments_58[4] = { value_58, value_60, returned_33.a2, returned_33.a3 };
    mhx_call_registers returned_58;
    const mhx_floating_registers floating_in_58 = {
        {
            floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
            floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
            floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
            value_55, value_47, value_50, value_52,
            floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_33.condition,
    };
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x08804544u, 0x088520b8u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    uint32_t value_61 = 0x08a20000u;
    uint32_t value_62 = memory->read(memory->context, value_61 + (31232u), 4u);
    uint32_t value_63 = value_3 | 0u;
    uint32_t value_64 = memory->read(memory->context, value_62 + 0x2cu, 4u);
    memory->write(memory->context, value_3 + 0x38u, 4u, value_64);
    const uint32_t arguments_64[4] = { value_63, value_62, returned_58.a2, returned_58.a3 };
    mhx_call_registers returned_64;
    const mhx_floating_registers floating_in_64 = {
        {
            floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
            floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
            floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
            value_64, floating_out_58.fpr[13], floating_out_58.fpr[14], floating_out_58.fpr[15],
            floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_58.condition,
    };
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x088520e4u, 0x088520d0u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    in->floating.fpr[0] = floating_out_64.fpr[0];
    in->floating.fpr[1] = floating_out_64.fpr[1];
    in->floating.fpr[2] = floating_out_64.fpr[2];
    in->floating.fpr[3] = floating_out_64.fpr[3];
    in->floating.fpr[4] = floating_out_64.fpr[4];
    in->floating.fpr[5] = floating_out_64.fpr[5];
    in->floating.fpr[6] = floating_out_64.fpr[6];
    in->floating.fpr[7] = floating_out_64.fpr[7];
    in->floating.fpr[8] = floating_out_64.fpr[8];
    in->floating.fpr[9] = floating_out_64.fpr[9];
    in->floating.fpr[10] = floating_out_64.fpr[10];
    in->floating.fpr[11] = floating_out_64.fpr[11];
    in->floating.fpr[12] = floating_out_64.fpr[12];
    in->floating.fpr[13] = floating_out_64.fpr[13];
    in->floating.fpr[14] = floating_out_64.fpr[14];
    in->floating.fpr[15] = floating_out_64.fpr[15];
    in->floating.fpr[16] = floating_out_64.fpr[16];
    in->floating.fpr[17] = floating_out_64.fpr[17];
    in->floating.fpr[18] = floating_out_64.fpr[18];
    in->floating.fpr[19] = floating_out_64.fpr[19];
    in->floating.condition = floating_out_64.condition;
    return returned_64.v0;
}

uint32_t mhx_08859340(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0xa4u, 4u, 0u);
    uint32_t value_6 = value_4 | 0x1u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    uint32_t value_8 = 0x40a00000u;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, value_3 + 0xacu, 4u, 0u);
    uint32_t value_11 = value_8;
    uint32_t value_12 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = 0x41000000u;
    uint32_t value_14 = 0u - 5u;
    uint32_t value_15 = value_13;
    uint32_t value_16 = 0u;
    memory->write(memory->context, value_3 + 0x9cu, 4u, 0u);
    uint32_t value_18 = value_12 & value_14;
    uint32_t value_19 = 0x3f800000u;
    uint32_t value_20 = value_16;
    uint32_t value_21 = value_16;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_18 & 0xffffu);
    uint32_t value_23 = value_16;
    uint32_t value_24 = value_3 + (332u);
    uint32_t value_25 = value_11;
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[1]);
    uint32_t value_27 = value_19;
    memory->write(memory->context, sp + 60u, 4u, in->base.base.ra);
    uint32_t value_30 = value_3 | 0u;
    const uint32_t arguments_28[4] = { value_30, value_24, value_19, in->base.base.registers.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_25, value_15, value_16, value_20,
            value_21, value_23, value_27, in->floating.fpr[19],
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0880da90u, 0x088593b8u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = value_3 | 0u;
    uint32_t value_33 = 0u | 0u;
    const uint32_t arguments_31[4] = { value_31, value_33, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
            floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
            floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
            floating_out_28.fpr[12], floating_out_28.fpr[13], floating_out_28.fpr[14], floating_out_28.fpr[15],
            floating_out_28.fpr[16], floating_out_28.fpr[17], floating_out_28.fpr[18], floating_out_28.fpr[19],
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x08859964u, 0x088593c4u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_34 & 0xffffu);
    uint32_t value_36 = 0u | 0x1u;
    uint32_t value_37 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_36 & 0xffu);
    uint32_t value_39 = value_37 + (30784u);
    uint32_t value_40 = (memory->read(memory->context, value_39 + (18u), 1u) & 0xffu);
    int take_branch_40 = value_40 == 0u;
    uint32_t value_42 = 0u | 0x2u;
    if (take_branch_40) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_42 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_36 & 0xffu);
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
                value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_31.condition,
        };
        mhx_floating_return floating_out_47;
        environment->call(memory->context, 0x08806918u, 0x08859404u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
        uint32_t value_51 = value_3 | 0u;
        const uint32_t arguments_49[4] = { value_51, returned_47.a1, returned_47.a2, returned_47.a3 };
        mhx_call_registers returned_49;
        const mhx_floating_registers floating_in_49 = {
            {
                floating_out_47.fpr[0], floating_out_47.fpr[1], floating_out_47.fpr[2], floating_out_47.fpr[3],
                floating_out_47.fpr[4], floating_out_47.fpr[5], floating_out_47.fpr[6], floating_out_47.fpr[7],
                floating_out_47.fpr[8], floating_out_47.fpr[9], floating_out_47.fpr[10], floating_out_47.fpr[11],
                floating_out_47.fpr[12], floating_out_47.fpr[13], floating_out_47.fpr[14], floating_out_47.fpr[15],
                floating_out_47.fpr[16], floating_out_47.fpr[17], floating_out_47.fpr[18], floating_out_47.fpr[19],
                value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_47.condition,
        };
        mhx_floating_return floating_out_49;
        environment->call(memory->context, 0x08806dd4u, 0x0885940cu, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
        uint32_t value_52 = value_3 | 0u;
        uint32_t value_53 = 0u | 0x1u;
        uint32_t value_54 = 0u | 0u;
        uint32_t value_56 = 0u | 0x10u;
        const uint32_t arguments_54[4] = { value_52, value_53, value_54, value_56 };
        mhx_call_registers returned_54;
        const mhx_floating_registers floating_in_54 = {
            {
                floating_out_49.fpr[0], floating_out_49.fpr[1], floating_out_49.fpr[2], floating_out_49.fpr[3],
                floating_out_49.fpr[4], floating_out_49.fpr[5], floating_out_49.fpr[6], floating_out_49.fpr[7],
                floating_out_49.fpr[8], floating_out_49.fpr[9], floating_out_49.fpr[10], floating_out_49.fpr[11],
                floating_out_49.fpr[12], floating_out_49.fpr[13], floating_out_49.fpr[14], floating_out_49.fpr[15],
                floating_out_49.fpr[16], floating_out_49.fpr[17], floating_out_49.fpr[18], floating_out_49.fpr[19],
                value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_49.condition,
        };
        mhx_floating_return floating_out_54;
        environment->call(memory->context, 0x0880701cu, 0x08859420u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
        uint32_t value_58 = value_3 | 0u;
        const uint32_t arguments_56[4] = { value_58, returned_54.a1, returned_54.a2, returned_54.a3 };
        mhx_call_registers returned_56;
        const mhx_floating_registers floating_in_56 = {
            {
                floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
                floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
                floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
                floating_out_54.fpr[12], floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
                floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
                value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_54.condition,
        };
        mhx_floating_return floating_out_56;
        environment->call(memory->context, 0x08807100u, 0x08859428u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
        uint32_t value_59 = 0xbe190000u;
        uint32_t value_60 = value_59 | 0x999au;
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_36 & 0xffu);
        uint32_t value_62 = value_60;
        memory->write(memory->context, value_3 + 0x54u, 4u, value_62);
        memory->write(memory->context, value_3 + 0x328u, 4u, value_11);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
        uint32_t value_66 = memory->read(memory->context, sp + 0x30u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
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
        in->floating.fpr[12] = value_62;
        in->floating.fpr[13] = floating_out_56.fpr[13];
        in->floating.fpr[14] = floating_out_56.fpr[14];
        in->floating.fpr[15] = floating_out_56.fpr[15];
        in->floating.fpr[16] = floating_out_56.fpr[16];
        in->floating.fpr[17] = floating_out_56.fpr[17];
        in->floating.fpr[18] = floating_out_56.fpr[18];
        in->floating.fpr[19] = floating_out_56.fpr[19];
        in->floating.fpr[20] = value_66;
        in->floating.condition = floating_out_56.condition;
        return returned_56.v0;
    }
    uint32_t value_43 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_43 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_36 & 0xffu);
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
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x08806918u, 0x08859404u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
    uint32_t value_51 = value_3 | 0u;
    const uint32_t arguments_49[4] = { value_51, returned_47.a1, returned_47.a2, returned_47.a3 };
    mhx_call_registers returned_49;
    const mhx_floating_registers floating_in_49 = {
        {
            floating_out_47.fpr[0], floating_out_47.fpr[1], floating_out_47.fpr[2], floating_out_47.fpr[3],
            floating_out_47.fpr[4], floating_out_47.fpr[5], floating_out_47.fpr[6], floating_out_47.fpr[7],
            floating_out_47.fpr[8], floating_out_47.fpr[9], floating_out_47.fpr[10], floating_out_47.fpr[11],
            floating_out_47.fpr[12], floating_out_47.fpr[13], floating_out_47.fpr[14], floating_out_47.fpr[15],
            floating_out_47.fpr[16], floating_out_47.fpr[17], floating_out_47.fpr[18], floating_out_47.fpr[19],
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_47.condition,
    };
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x08806dd4u, 0x0885940cu, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
    uint32_t value_52 = value_3 | 0u;
    uint32_t value_53 = 0u | 0x1u;
    uint32_t value_54 = 0u | 0u;
    uint32_t value_56 = 0u | 0x10u;
    const uint32_t arguments_54[4] = { value_52, value_53, value_54, value_56 };
    mhx_call_registers returned_54;
    const mhx_floating_registers floating_in_54 = {
        {
            floating_out_49.fpr[0], floating_out_49.fpr[1], floating_out_49.fpr[2], floating_out_49.fpr[3],
            floating_out_49.fpr[4], floating_out_49.fpr[5], floating_out_49.fpr[6], floating_out_49.fpr[7],
            floating_out_49.fpr[8], floating_out_49.fpr[9], floating_out_49.fpr[10], floating_out_49.fpr[11],
            floating_out_49.fpr[12], floating_out_49.fpr[13], floating_out_49.fpr[14], floating_out_49.fpr[15],
            floating_out_49.fpr[16], floating_out_49.fpr[17], floating_out_49.fpr[18], floating_out_49.fpr[19],
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_49.condition,
    };
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x0880701cu, 0x08859420u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    uint32_t value_58 = value_3 | 0u;
    const uint32_t arguments_56[4] = { value_58, returned_54.a1, returned_54.a2, returned_54.a3 };
    mhx_call_registers returned_56;
    const mhx_floating_registers floating_in_56 = {
        {
            floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
            floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
            floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
            floating_out_54.fpr[12], floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
            floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
            value_11, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_54.condition,
    };
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x08807100u, 0x08859428u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
    uint32_t value_59 = 0xbe190000u;
    uint32_t value_60 = value_59 | 0x999au;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_36 & 0xffu);
    uint32_t value_62 = value_60;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_62);
    memory->write(memory->context, value_3 + 0x328u, 4u, value_11);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
    uint32_t value_66 = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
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
    in->floating.fpr[12] = value_62;
    in->floating.fpr[13] = floating_out_56.fpr[13];
    in->floating.fpr[14] = floating_out_56.fpr[14];
    in->floating.fpr[15] = floating_out_56.fpr[15];
    in->floating.fpr[16] = floating_out_56.fpr[16];
    in->floating.fpr[17] = floating_out_56.fpr[17];
    in->floating.fpr[18] = floating_out_56.fpr[18];
    in->floating.fpr[19] = floating_out_56.fpr[19];
    in->floating.fpr[20] = value_66;
    in->floating.condition = floating_out_56.condition;
    return returned_56.v0;
}

uint32_t mhx_0888e5d8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = 0u - 2u;
    uint32_t value_7 = 0u | 0x82u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    uint32_t value_9 = value_4 & value_6;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_7 & 0xffu);
    uint32_t value_11 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_9 & 0xffffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_11 & 0xffu);
    uint32_t value_14 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = value_14 | 0x4u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_16 & 0xffffu);
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_19 = 0u;
    uint32_t value_20 = value_15 | 0x1u;
    uint32_t value_21 = 0x3fc00000u;
    uint32_t value_22 = value_19;
    uint32_t value_23 = value_19;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_20 & 0xffffu);
    uint32_t value_25 = value_19;
    uint32_t value_26 = value_3 + (708u);
    uint32_t value_27 = value_21;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_31 = value_3 | 0u;
    const uint32_t arguments_29[4] = { value_31, value_26, value_21, value_7 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_27, value_22, value_23, value_25,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_19, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0880dbc0u, 0x0888e654u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
            value_19, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_29.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x08806918u, 0x0888e65cu, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
            value_19, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x08806dd4u, 0x0888e664u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_36 = 0u | 0x1u;
    uint32_t value_37 = value_3 | 0u;
    uint32_t value_38 = 0u | 0u;
    uint32_t value_39 = 0u | 0x1u;
    uint32_t value_41 = 0u | 0x10u;
    const uint32_t arguments_39[4] = { value_37, value_38, value_39, value_41 };
    mhx_call_registers returned_39;
    const mhx_floating_registers floating_in_39 = {
        {
            floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
            floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
            floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
            floating_out_33.fpr[12], floating_out_33.fpr[13], floating_out_33.fpr[14], floating_out_33.fpr[15],
            floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
            value_19, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_33.condition,
    };
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x0880701cu, 0x0888e67cu, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
            value_19, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_39.condition,
    };
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08807100u, 0x0888e684u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_36 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    uint32_t value_46 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_36 & 0xffu);
    uint32_t value_48 = value_46 + (30784u);
    uint32_t value_49 = (memory->read(memory->context, value_48 + (18u), 1u) & 0xffu);
    uint32_t value_50 = value_49 + value_49;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_36 & 0xffu);
    uint32_t value_52 = value_50 + (2u);
    memory->write(memory->context, value_3 + 0x316u, 2u, value_52 & 0xffffu);
    uint32_t value_54 = 0xbe190000u;
    uint32_t value_55 = value_54 | 0x999au;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_19);
    uint32_t value_57 = value_55;
    uint32_t value_58 = 0x00030000u;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_57);
    uint32_t value_60 = value_3 | 0u;
    uint32_t value_62 = value_58 + (134u);
    const uint32_t arguments_60[4] = { value_60, value_62, returned_41.a2, returned_41.a3 };
    mhx_call_registers returned_60;
    const mhx_floating_registers floating_in_60 = {
        {
            floating_out_41.fpr[0], floating_out_41.fpr[1], floating_out_41.fpr[2], floating_out_41.fpr[3],
            floating_out_41.fpr[4], floating_out_41.fpr[5], floating_out_41.fpr[6], floating_out_41.fpr[7],
            floating_out_41.fpr[8], floating_out_41.fpr[9], floating_out_41.fpr[10], floating_out_41.fpr[11],
            value_57, floating_out_41.fpr[13], floating_out_41.fpr[14], floating_out_41.fpr[15],
            floating_out_41.fpr[16], floating_out_41.fpr[17], floating_out_41.fpr[18], floating_out_41.fpr[19],
            value_19, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_41.condition,
    };
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x08804544u, 0x0888e6d0u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_65 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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
    in->floating.fpr[20] = value_65;
    in->floating.condition = floating_out_60.condition;
    return returned_60.v0;
}

uint32_t mhx_0884e694(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08806a34u, 0x0884e6b0u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_9 & 0xffu);
    uint32_t value_11 = value_8 | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_9 & 0xffu);
    uint32_t value_13 = 0u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_11 & 0xffffu);
    uint32_t value_15 = 0x40400000u;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_13);
    uint32_t value_17 = value_15;
    uint32_t value_18 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = 0x40a00000u;
    uint32_t value_20 = value_19;
    memory->write(memory->context, value_3 + 0x14u, 4u, value_13);
    uint32_t value_22 = value_18 | 0x4u;
    uint32_t value_23 = 0xc0200000u;
    uint32_t value_24 = value_13;
    uint32_t value_25 = value_13;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_22 & 0xffffu);
    uint32_t value_27 = value_13;
    uint32_t value_28 = value_3 + (332u);
    uint32_t value_29 = value_13;
    uint32_t value_30 = value_23;
    uint32_t value_32 = value_3 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_28, value_23, returned_5.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_5.fpr[0], floating_out_5.fpr[1], floating_out_5.fpr[2], floating_out_5.fpr[3],
            floating_out_5.fpr[4], floating_out_5.fpr[5], floating_out_5.fpr[6], floating_out_5.fpr[7],
            floating_out_5.fpr[8], floating_out_5.fpr[9], floating_out_5.fpr[10], floating_out_5.fpr[11],
            value_17, value_20, value_24, value_25,
            value_30, value_27, value_29, floating_out_5.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_5.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880da90u, 0x0884e714u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    uint32_t value_33 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_34 = 0x40000000u;
    uint32_t value_35 = value_33 + (16384u);
    uint32_t value_36 = value_34;
    uint32_t value_37 = value_35 & 0x8000u;
    int take_branch_37 = value_37 == 0u;
    uint32_t value_39 = value_3 + (68u);
    if (take_branch_37) {
        uint32_t value_46 = value_39 | 0u;
        uint32_t value_47 = value_33 | 0u;
        uint32_t value_49 = value_46 | 0u;
        const uint32_t arguments_47[4] = { value_47, value_49, value_46, returned_30.a3 };
        mhx_call_registers returned_47;
        const mhx_floating_registers floating_in_47 = {
            {
                floating_out_30.fpr[0], floating_out_30.fpr[1], floating_out_30.fpr[2], floating_out_30.fpr[3],
                floating_out_30.fpr[4], floating_out_30.fpr[5], floating_out_30.fpr[6], floating_out_30.fpr[7],
                floating_out_30.fpr[8], floating_out_30.fpr[9], floating_out_30.fpr[10], floating_out_30.fpr[11],
                value_36, floating_out_30.fpr[13], floating_out_30.fpr[14], floating_out_30.fpr[15],
                floating_out_30.fpr[16], floating_out_30.fpr[17], floating_out_30.fpr[18], floating_out_30.fpr[19],
                value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_30.condition,
        };
        mhx_floating_return floating_out_47;
        environment->call(memory->context, 0x08926514u, 0x0884e758u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
        uint32_t value_50 = 0xbe190000u;
        uint32_t value_51 = value_50 | 0x999au;
        uint32_t value_52 = value_51;
        uint32_t value_53 = 0x00020000u;
        uint32_t value_54 = value_3 | 0u;
        memory->write(memory->context, value_3 + 0x54u, 4u, value_52);
        uint32_t value_57 = value_53 + (28u);
        const uint32_t arguments_55[4] = { value_54, value_57, returned_47.a2, returned_47.a3 };
        mhx_call_registers returned_55;
        const mhx_floating_registers floating_in_55 = {
            {
                floating_out_47.fpr[0], floating_out_47.fpr[1], floating_out_47.fpr[2], floating_out_47.fpr[3],
                floating_out_47.fpr[4], floating_out_47.fpr[5], floating_out_47.fpr[6], floating_out_47.fpr[7],
                floating_out_47.fpr[8], floating_out_47.fpr[9], floating_out_47.fpr[10], floating_out_47.fpr[11],
                value_52, floating_out_47.fpr[13], floating_out_47.fpr[14], floating_out_47.fpr[15],
                floating_out_47.fpr[16], floating_out_47.fpr[17], floating_out_47.fpr[18], floating_out_47.fpr[19],
                value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_47.condition,
        };
        mhx_floating_return floating_out_55;
        environment->call(memory->context, 0x08804544u, 0x0884e778u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
        uint32_t value_58 = 0x08a20000u;
        uint32_t value_59 = memory->read(memory->context, value_58 + (31232u), 4u);
        uint32_t value_60 = value_3 | 0u;
        uint32_t value_61 = memory->read(memory->context, value_59 + 0x2cu, 4u);
        memory->write(memory->context, value_3 + 0x38u, 4u, value_61);
        const uint32_t arguments_61[4] = { value_60, value_59, returned_55.a2, returned_55.a3 };
        mhx_call_registers returned_61;
        const mhx_floating_registers floating_in_61 = {
            {
                floating_out_55.fpr[0], floating_out_55.fpr[1], floating_out_55.fpr[2], floating_out_55.fpr[3],
                floating_out_55.fpr[4], floating_out_55.fpr[5], floating_out_55.fpr[6], floating_out_55.fpr[7],
                floating_out_55.fpr[8], floating_out_55.fpr[9], floating_out_55.fpr[10], floating_out_55.fpr[11],
                value_61, floating_out_55.fpr[13], floating_out_55.fpr[14], floating_out_55.fpr[15],
                floating_out_55.fpr[16], floating_out_55.fpr[17], floating_out_55.fpr[18], floating_out_55.fpr[19],
                value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_55.condition,
        };
        mhx_floating_return floating_out_61;
        environment->call(memory->context, 0x0884e928u, 0x0884e790u, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
        uint32_t value_64 = memory->read(memory->context, sp + 0x30u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        in->floating.fpr[0] = floating_out_61.fpr[0];
        in->floating.fpr[1] = floating_out_61.fpr[1];
        in->floating.fpr[2] = floating_out_61.fpr[2];
        in->floating.fpr[3] = floating_out_61.fpr[3];
        in->floating.fpr[4] = floating_out_61.fpr[4];
        in->floating.fpr[5] = floating_out_61.fpr[5];
        in->floating.fpr[6] = floating_out_61.fpr[6];
        in->floating.fpr[7] = floating_out_61.fpr[7];
        in->floating.fpr[8] = floating_out_61.fpr[8];
        in->floating.fpr[9] = floating_out_61.fpr[9];
        in->floating.fpr[10] = floating_out_61.fpr[10];
        in->floating.fpr[11] = floating_out_61.fpr[11];
        in->floating.fpr[12] = floating_out_61.fpr[12];
        in->floating.fpr[13] = floating_out_61.fpr[13];
        in->floating.fpr[14] = floating_out_61.fpr[14];
        in->floating.fpr[15] = floating_out_61.fpr[15];
        in->floating.fpr[16] = floating_out_61.fpr[16];
        in->floating.fpr[17] = floating_out_61.fpr[17];
        in->floating.fpr[18] = floating_out_61.fpr[18];
        in->floating.fpr[19] = floating_out_61.fpr[19];
        in->floating.fpr[20] = value_64;
        in->floating.condition = floating_out_61.condition;
        return returned_61.v0;
    }
    uint32_t value_40 = value_39 | 0u;
    uint32_t value_41 = value_33 | 0u;
    uint32_t value_43 = value_40 | 0u;
    const uint32_t arguments_41[4] = { value_41, value_43, value_40, returned_30.a3 };
    mhx_call_registers returned_41;
    const mhx_floating_registers floating_in_41 = {
        {
            floating_out_30.fpr[0], floating_out_30.fpr[1], floating_out_30.fpr[2], floating_out_30.fpr[3],
            floating_out_30.fpr[4], floating_out_30.fpr[5], floating_out_30.fpr[6], floating_out_30.fpr[7],
            floating_out_30.fpr[8], floating_out_30.fpr[9], floating_out_30.fpr[10], floating_out_30.fpr[11],
            value_36, floating_out_30.fpr[13], floating_out_30.fpr[14], floating_out_30.fpr[15],
            floating_out_30.fpr[16], floating_out_30.fpr[17], floating_out_30.fpr[18], floating_out_30.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_30.condition,
    };
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08926514u, 0x0884e740u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    memory->write(memory->context, value_3 + 0x48u, 4u, value_13);
    uint32_t value_50 = 0xbe190000u;
    uint32_t value_51 = value_50 | 0x999au;
    uint32_t value_52 = value_51;
    uint32_t value_53 = 0x00020000u;
    uint32_t value_54 = value_3 | 0u;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_52);
    uint32_t value_57 = value_53 + (28u);
    const uint32_t arguments_55[4] = { value_54, value_57, returned_41.a2, returned_41.a3 };
    mhx_call_registers returned_55;
    const mhx_floating_registers floating_in_55 = {
        {
            floating_out_41.fpr[0], floating_out_41.fpr[1], floating_out_41.fpr[2], floating_out_41.fpr[3],
            floating_out_41.fpr[4], floating_out_41.fpr[5], floating_out_41.fpr[6], floating_out_41.fpr[7],
            floating_out_41.fpr[8], floating_out_41.fpr[9], floating_out_41.fpr[10], floating_out_41.fpr[11],
            value_52, floating_out_41.fpr[13], floating_out_41.fpr[14], floating_out_41.fpr[15],
            floating_out_41.fpr[16], floating_out_41.fpr[17], floating_out_41.fpr[18], floating_out_41.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_41.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08804544u, 0x0884e778u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    uint32_t value_58 = 0x08a20000u;
    uint32_t value_59 = memory->read(memory->context, value_58 + (31232u), 4u);
    uint32_t value_60 = value_3 | 0u;
    uint32_t value_61 = memory->read(memory->context, value_59 + 0x2cu, 4u);
    memory->write(memory->context, value_3 + 0x38u, 4u, value_61);
    const uint32_t arguments_61[4] = { value_60, value_59, returned_55.a2, returned_55.a3 };
    mhx_call_registers returned_61;
    const mhx_floating_registers floating_in_61 = {
        {
            floating_out_55.fpr[0], floating_out_55.fpr[1], floating_out_55.fpr[2], floating_out_55.fpr[3],
            floating_out_55.fpr[4], floating_out_55.fpr[5], floating_out_55.fpr[6], floating_out_55.fpr[7],
            floating_out_55.fpr[8], floating_out_55.fpr[9], floating_out_55.fpr[10], floating_out_55.fpr[11],
            value_61, floating_out_55.fpr[13], floating_out_55.fpr[14], floating_out_55.fpr[15],
            floating_out_55.fpr[16], floating_out_55.fpr[17], floating_out_55.fpr[18], floating_out_55.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_55.condition,
    };
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x0884e928u, 0x0884e790u, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
    uint32_t value_64 = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    in->floating.fpr[0] = floating_out_61.fpr[0];
    in->floating.fpr[1] = floating_out_61.fpr[1];
    in->floating.fpr[2] = floating_out_61.fpr[2];
    in->floating.fpr[3] = floating_out_61.fpr[3];
    in->floating.fpr[4] = floating_out_61.fpr[4];
    in->floating.fpr[5] = floating_out_61.fpr[5];
    in->floating.fpr[6] = floating_out_61.fpr[6];
    in->floating.fpr[7] = floating_out_61.fpr[7];
    in->floating.fpr[8] = floating_out_61.fpr[8];
    in->floating.fpr[9] = floating_out_61.fpr[9];
    in->floating.fpr[10] = floating_out_61.fpr[10];
    in->floating.fpr[11] = floating_out_61.fpr[11];
    in->floating.fpr[12] = floating_out_61.fpr[12];
    in->floating.fpr[13] = floating_out_61.fpr[13];
    in->floating.fpr[14] = floating_out_61.fpr[14];
    in->floating.fpr[15] = floating_out_61.fpr[15];
    in->floating.fpr[16] = floating_out_61.fpr[16];
    in->floating.fpr[17] = floating_out_61.fpr[17];
    in->floating.fpr[18] = floating_out_61.fpr[18];
    in->floating.fpr[19] = floating_out_61.fpr[19];
    in->floating.fpr[20] = value_64;
    in->floating.condition = floating_out_61.condition;
    return returned_61.v0;
}

uint32_t mhx_0884db5c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08806a34u, 0x0884db78u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    memory->write(memory->context, value_3 + 0x10u, 4u, value_18);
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
    environment->call(memory->context, 0x0880da90u, 0x0884dbd8u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_33 = 0x40000000u;
    uint32_t value_34 = value_32 + (16384u);
    uint32_t value_35 = value_33;
    uint32_t value_36 = value_34 & 0x8000u;
    int take_branch_36 = value_36 == 0u;
    uint32_t value_38 = value_3 + (68u);
    if (take_branch_36) {
        uint32_t value_45 = value_38 | 0u;
        uint32_t value_46 = value_32 | 0u;
        uint32_t value_48 = value_45 | 0u;
        const uint32_t arguments_46[4] = { value_46, value_48, value_45, returned_29.a3 };
        mhx_call_registers returned_46;
        const mhx_floating_registers floating_in_46 = {
            {
                floating_out_29.fpr[0], floating_out_29.fpr[1], floating_out_29.fpr[2], floating_out_29.fpr[3],
                floating_out_29.fpr[4], floating_out_29.fpr[5], floating_out_29.fpr[6], floating_out_29.fpr[7],
                floating_out_29.fpr[8], floating_out_29.fpr[9], floating_out_29.fpr[10], floating_out_29.fpr[11],
                value_35, floating_out_29.fpr[13], floating_out_29.fpr[14], floating_out_29.fpr[15],
                floating_out_29.fpr[16], floating_out_29.fpr[17], floating_out_29.fpr[18], floating_out_29.fpr[19],
                value_18, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_29.condition,
        };
        mhx_floating_return floating_out_46;
        environment->call(memory->context, 0x08926514u, 0x0884dc1cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
        uint32_t value_49 = 0xbe190000u;
        uint32_t value_50 = value_49 | 0x999au;
        uint32_t value_51 = value_50;
        uint32_t value_52 = 0x00020000u;
        uint32_t value_53 = value_3 | 0u;
        memory->write(memory->context, value_3 + 0x54u, 4u, value_51);
        uint32_t value_56 = value_52 + (28u);
        const uint32_t arguments_54[4] = { value_53, value_56, returned_46.a2, returned_46.a3 };
        mhx_call_registers returned_54;
        const mhx_floating_registers floating_in_54 = {
            {
                floating_out_46.fpr[0], floating_out_46.fpr[1], floating_out_46.fpr[2], floating_out_46.fpr[3],
                floating_out_46.fpr[4], floating_out_46.fpr[5], floating_out_46.fpr[6], floating_out_46.fpr[7],
                floating_out_46.fpr[8], floating_out_46.fpr[9], floating_out_46.fpr[10], floating_out_46.fpr[11],
                value_51, floating_out_46.fpr[13], floating_out_46.fpr[14], floating_out_46.fpr[15],
                floating_out_46.fpr[16], floating_out_46.fpr[17], floating_out_46.fpr[18], floating_out_46.fpr[19],
                value_18, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_46.condition,
        };
        mhx_floating_return floating_out_54;
        environment->call(memory->context, 0x08804544u, 0x0884dc3cu, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
        uint32_t value_57 = 0x08a20000u;
        uint32_t value_58 = memory->read(memory->context, value_57 + (31232u), 4u);
        uint32_t value_59 = value_3 | 0u;
        uint32_t value_60 = memory->read(memory->context, value_58 + 0x2cu, 4u);
        memory->write(memory->context, value_3 + 0x38u, 4u, value_60);
        const uint32_t arguments_60[4] = { value_59, value_58, returned_54.a2, returned_54.a3 };
        mhx_call_registers returned_60;
        const mhx_floating_registers floating_in_60 = {
            {
                floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
                floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
                floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
                value_60, floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
                floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
                value_18, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_54.condition,
        };
        mhx_floating_return floating_out_60;
        environment->call(memory->context, 0x0884e3f8u, 0x0884dc54u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
        uint32_t value_63 = memory->read(memory->context, sp + 0x30u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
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
    uint32_t value_39 = value_38 | 0u;
    uint32_t value_40 = value_32 | 0u;
    uint32_t value_42 = value_39 | 0u;
    const uint32_t arguments_40[4] = { value_40, value_42, value_39, returned_29.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            floating_out_29.fpr[0], floating_out_29.fpr[1], floating_out_29.fpr[2], floating_out_29.fpr[3],
            floating_out_29.fpr[4], floating_out_29.fpr[5], floating_out_29.fpr[6], floating_out_29.fpr[7],
            floating_out_29.fpr[8], floating_out_29.fpr[9], floating_out_29.fpr[10], floating_out_29.fpr[11],
            value_35, floating_out_29.fpr[13], floating_out_29.fpr[14], floating_out_29.fpr[15],
            floating_out_29.fpr[16], floating_out_29.fpr[17], floating_out_29.fpr[18], floating_out_29.fpr[19],
            value_18, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_29.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08926514u, 0x0884dc04u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    memory->write(memory->context, value_3 + 0x48u, 4u, value_18);
    uint32_t value_49 = 0xbe190000u;
    uint32_t value_50 = value_49 | 0x999au;
    uint32_t value_51 = value_50;
    uint32_t value_52 = 0x00020000u;
    uint32_t value_53 = value_3 | 0u;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_51);
    uint32_t value_56 = value_52 + (28u);
    const uint32_t arguments_54[4] = { value_53, value_56, returned_40.a2, returned_40.a3 };
    mhx_call_registers returned_54;
    const mhx_floating_registers floating_in_54 = {
        {
            floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
            floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
            floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
            value_51, floating_out_40.fpr[13], floating_out_40.fpr[14], floating_out_40.fpr[15],
            floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
            value_18, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_40.condition,
    };
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08804544u, 0x0884dc3cu, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    uint32_t value_57 = 0x08a20000u;
    uint32_t value_58 = memory->read(memory->context, value_57 + (31232u), 4u);
    uint32_t value_59 = value_3 | 0u;
    uint32_t value_60 = memory->read(memory->context, value_58 + 0x2cu, 4u);
    memory->write(memory->context, value_3 + 0x38u, 4u, value_60);
    const uint32_t arguments_60[4] = { value_59, value_58, returned_54.a2, returned_54.a3 };
    mhx_call_registers returned_60;
    const mhx_floating_registers floating_in_60 = {
        {
            floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
            floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
            floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
            value_60, floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
            floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
            value_18, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_54.condition,
    };
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x0884e3f8u, 0x0884dc54u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
    uint32_t value_63 = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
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

uint32_t mhx_08849978(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 56u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x08806918u, 0x08849990u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = 0u | 0x1u;
    uint32_t value_9 = value_7 | 0x1u;
    memory->write(memory->context, value_6 + 0x6cu, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_6 + 0x14cu, 2u, value_9 & 0xffffu);
    uint32_t value_12 = 0x40400000u;
    memory->write(memory->context, value_6 + 0x24u, 1u, value_8 & 0xffu);
    uint32_t value_14 = value_12;
    uint32_t value_15 = ((memory->read(memory->context, value_6 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = 0x40a00000u;
    uint32_t value_17 = 0u;
    uint32_t value_18 = value_16;
    memory->write(memory->context, value_6 + 0x10u, 4u, value_17);
    uint32_t value_20 = value_15 | 0x4u;
    uint32_t value_21 = 0xc0200000u;
    uint32_t value_22 = value_17;
    uint32_t value_23 = value_17;
    memory->write(memory->context, value_6 + 0x14cu, 2u, value_20 & 0xffffu);
    uint32_t value_25 = value_17;
    uint32_t value_26 = value_6 + (332u);
    uint32_t value_27 = value_17;
    uint32_t value_28 = value_21;
    uint32_t value_30 = value_6 | 0u;
    const uint32_t arguments_28[4] = { value_30, value_26, value_21, returned_4.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_4.fpr[0], floating_out_4.fpr[1], floating_out_4.fpr[2], floating_out_4.fpr[3],
            floating_out_4.fpr[4], floating_out_4.fpr[5], floating_out_4.fpr[6], floating_out_4.fpr[7],
            floating_out_4.fpr[8], floating_out_4.fpr[9], floating_out_4.fpr[10], floating_out_4.fpr[11],
            value_14, value_18, value_22, value_23,
            value_28, value_25, value_27, floating_out_4.fpr[19],
            value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_4.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0880da90u, 0x088499f0u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
    uint32_t value_32 = 0x40000000u;
    uint32_t value_33 = value_31 + (16384u);
    uint32_t value_34 = value_32;
    uint32_t value_35 = value_33 & 0x8000u;
    int take_branch_35 = value_35 == 0u;
    uint32_t value_37 = value_6 + (68u);
    if (take_branch_35) {
        uint32_t value_44 = value_37 | 0u;
        uint32_t value_45 = value_31 | 0u;
        uint32_t value_47 = value_44 | 0u;
        const uint32_t arguments_45[4] = { value_45, value_47, value_44, returned_28.a3 };
        mhx_call_registers returned_45;
        const mhx_floating_registers floating_in_45 = {
            {
                floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
                floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
                floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
                value_34, floating_out_28.fpr[13], floating_out_28.fpr[14], floating_out_28.fpr[15],
                floating_out_28.fpr[16], floating_out_28.fpr[17], floating_out_28.fpr[18], floating_out_28.fpr[19],
                value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_28.condition,
        };
        mhx_floating_return floating_out_45;
        environment->call(memory->context, 0x08926514u, 0x08849a34u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
        uint32_t value_48 = 0xbe190000u;
        uint32_t value_49 = value_48 | 0x999au;
        uint32_t value_50 = value_49;
        uint32_t value_51 = 0x00020000u;
        uint32_t value_52 = value_6 | 0u;
        memory->write(memory->context, value_6 + 0x54u, 4u, value_50);
        uint32_t value_55 = value_51 + (28u);
        const uint32_t arguments_53[4] = { value_52, value_55, returned_45.a2, returned_45.a3 };
        mhx_call_registers returned_53;
        const mhx_floating_registers floating_in_53 = {
            {
                floating_out_45.fpr[0], floating_out_45.fpr[1], floating_out_45.fpr[2], floating_out_45.fpr[3],
                floating_out_45.fpr[4], floating_out_45.fpr[5], floating_out_45.fpr[6], floating_out_45.fpr[7],
                floating_out_45.fpr[8], floating_out_45.fpr[9], floating_out_45.fpr[10], floating_out_45.fpr[11],
                value_50, floating_out_45.fpr[13], floating_out_45.fpr[14], floating_out_45.fpr[15],
                floating_out_45.fpr[16], floating_out_45.fpr[17], floating_out_45.fpr[18], floating_out_45.fpr[19],
                value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_45.condition,
        };
        mhx_floating_return floating_out_53;
        environment->call(memory->context, 0x08804544u, 0x08849a54u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
        uint32_t value_56 = 0x08a20000u;
        uint32_t value_57 = memory->read(memory->context, value_56 + (31232u), 4u);
        uint32_t value_58 = value_6 | 0u;
        uint32_t value_59 = memory->read(memory->context, value_57 + 0x2cu, 4u);
        memory->write(memory->context, value_6 + 0x38u, 4u, value_59);
        const uint32_t arguments_59[4] = { value_58, value_57, returned_53.a2, returned_53.a3 };
        mhx_call_registers returned_59;
        const mhx_floating_registers floating_in_59 = {
            {
                floating_out_53.fpr[0], floating_out_53.fpr[1], floating_out_53.fpr[2], floating_out_53.fpr[3],
                floating_out_53.fpr[4], floating_out_53.fpr[5], floating_out_53.fpr[6], floating_out_53.fpr[7],
                floating_out_53.fpr[8], floating_out_53.fpr[9], floating_out_53.fpr[10], floating_out_53.fpr[11],
                value_59, floating_out_53.fpr[13], floating_out_53.fpr[14], floating_out_53.fpr[15],
                floating_out_53.fpr[16], floating_out_53.fpr[17], floating_out_53.fpr[18], floating_out_53.fpr[19],
                value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_53.condition,
        };
        mhx_floating_return floating_out_59;
        environment->call(memory->context, 0x08849c04u, 0x08849a6cu, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
        uint32_t value_62 = memory->read(memory->context, sp + 0x30u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        in->floating.fpr[0] = floating_out_59.fpr[0];
        in->floating.fpr[1] = floating_out_59.fpr[1];
        in->floating.fpr[2] = floating_out_59.fpr[2];
        in->floating.fpr[3] = floating_out_59.fpr[3];
        in->floating.fpr[4] = floating_out_59.fpr[4];
        in->floating.fpr[5] = floating_out_59.fpr[5];
        in->floating.fpr[6] = floating_out_59.fpr[6];
        in->floating.fpr[7] = floating_out_59.fpr[7];
        in->floating.fpr[8] = floating_out_59.fpr[8];
        in->floating.fpr[9] = floating_out_59.fpr[9];
        in->floating.fpr[10] = floating_out_59.fpr[10];
        in->floating.fpr[11] = floating_out_59.fpr[11];
        in->floating.fpr[12] = floating_out_59.fpr[12];
        in->floating.fpr[13] = floating_out_59.fpr[13];
        in->floating.fpr[14] = floating_out_59.fpr[14];
        in->floating.fpr[15] = floating_out_59.fpr[15];
        in->floating.fpr[16] = floating_out_59.fpr[16];
        in->floating.fpr[17] = floating_out_59.fpr[17];
        in->floating.fpr[18] = floating_out_59.fpr[18];
        in->floating.fpr[19] = floating_out_59.fpr[19];
        in->floating.fpr[20] = value_62;
        in->floating.condition = floating_out_59.condition;
        return returned_59.v0;
    }
    uint32_t value_38 = value_37 | 0u;
    uint32_t value_39 = value_31 | 0u;
    uint32_t value_41 = value_38 | 0u;
    const uint32_t arguments_39[4] = { value_39, value_41, value_38, returned_28.a3 };
    mhx_call_registers returned_39;
    const mhx_floating_registers floating_in_39 = {
        {
            floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
            floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
            floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
            value_34, floating_out_28.fpr[13], floating_out_28.fpr[14], floating_out_28.fpr[15],
            floating_out_28.fpr[16], floating_out_28.fpr[17], floating_out_28.fpr[18], floating_out_28.fpr[19],
            value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x08926514u, 0x08849a1cu, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    memory->write(memory->context, value_6 + 0x48u, 4u, value_17);
    uint32_t value_48 = 0xbe190000u;
    uint32_t value_49 = value_48 | 0x999au;
    uint32_t value_50 = value_49;
    uint32_t value_51 = 0x00020000u;
    uint32_t value_52 = value_6 | 0u;
    memory->write(memory->context, value_6 + 0x54u, 4u, value_50);
    uint32_t value_55 = value_51 + (28u);
    const uint32_t arguments_53[4] = { value_52, value_55, returned_39.a2, returned_39.a3 };
    mhx_call_registers returned_53;
    const mhx_floating_registers floating_in_53 = {
        {
            floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
            floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
            floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
            value_50, floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
            floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
            value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_39.condition,
    };
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x08804544u, 0x08849a54u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
    uint32_t value_56 = 0x08a20000u;
    uint32_t value_57 = memory->read(memory->context, value_56 + (31232u), 4u);
    uint32_t value_58 = value_6 | 0u;
    uint32_t value_59 = memory->read(memory->context, value_57 + 0x2cu, 4u);
    memory->write(memory->context, value_6 + 0x38u, 4u, value_59);
    const uint32_t arguments_59[4] = { value_58, value_57, returned_53.a2, returned_53.a3 };
    mhx_call_registers returned_59;
    const mhx_floating_registers floating_in_59 = {
        {
            floating_out_53.fpr[0], floating_out_53.fpr[1], floating_out_53.fpr[2], floating_out_53.fpr[3],
            floating_out_53.fpr[4], floating_out_53.fpr[5], floating_out_53.fpr[6], floating_out_53.fpr[7],
            floating_out_53.fpr[8], floating_out_53.fpr[9], floating_out_53.fpr[10], floating_out_53.fpr[11],
            value_59, floating_out_53.fpr[13], floating_out_53.fpr[14], floating_out_53.fpr[15],
            floating_out_53.fpr[16], floating_out_53.fpr[17], floating_out_53.fpr[18], floating_out_53.fpr[19],
            value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_53.condition,
    };
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x08849c04u, 0x08849a6cu, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
    uint32_t value_62 = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    in->floating.fpr[0] = floating_out_59.fpr[0];
    in->floating.fpr[1] = floating_out_59.fpr[1];
    in->floating.fpr[2] = floating_out_59.fpr[2];
    in->floating.fpr[3] = floating_out_59.fpr[3];
    in->floating.fpr[4] = floating_out_59.fpr[4];
    in->floating.fpr[5] = floating_out_59.fpr[5];
    in->floating.fpr[6] = floating_out_59.fpr[6];
    in->floating.fpr[7] = floating_out_59.fpr[7];
    in->floating.fpr[8] = floating_out_59.fpr[8];
    in->floating.fpr[9] = floating_out_59.fpr[9];
    in->floating.fpr[10] = floating_out_59.fpr[10];
    in->floating.fpr[11] = floating_out_59.fpr[11];
    in->floating.fpr[12] = floating_out_59.fpr[12];
    in->floating.fpr[13] = floating_out_59.fpr[13];
    in->floating.fpr[14] = floating_out_59.fpr[14];
    in->floating.fpr[15] = floating_out_59.fpr[15];
    in->floating.fpr[16] = floating_out_59.fpr[16];
    in->floating.fpr[17] = floating_out_59.fpr[17];
    in->floating.fpr[18] = floating_out_59.fpr[18];
    in->floating.fpr[19] = floating_out_59.fpr[19];
    in->floating.fpr[20] = value_62;
    in->floating.condition = floating_out_59.condition;
    return returned_59.v0;
}

uint32_t mhx_0886525c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u - 2u;
    uint32_t value_6 = value_4 & value_5;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    uint32_t value_8 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = 0u - 5u;
    uint32_t value_10 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_8 & value_9;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_11 & 0xffffu);
    uint32_t value_13 = value_10 | 0x1u;
    uint32_t value_14 = 0x41400000u;
    uint32_t value_15 = value_14;
    uint32_t value_16 = 0u;
    uint32_t value_17 = 0x41f00000u;
    uint32_t value_18 = value_16;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_13 & 0xffffu);
    uint32_t value_20 = value_16;
    uint32_t value_21 = value_3 + (708u);
    uint32_t value_22 = value_16;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_24 = value_17;
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_21, value_17, in->base.base.registers.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_15, value_24, value_16, value_18,
            value_20, value_22, in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x0880dbfcu, 0x088652c8u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = 0u | 0x20u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_28 & 0xffffu);
    uint32_t value_30 = 0u | 0x1u;
    uint32_t value_31 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_30 & 0xffu);
    uint32_t value_33 = value_31 + (30784u);
    uint32_t value_34 = (memory->read(memory->context, value_33 + (18u), 1u) & 0xffu);
    int take_branch_34 = value_34 != 0u;
    uint32_t value_36 = 0u | 0x5u;
    if (take_branch_34) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_36 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_30 & 0xffu);
        uint32_t value_43 = value_3 | 0u;
        const uint32_t arguments_41[4] = { value_43, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_41;
        const mhx_floating_registers floating_in_41 = {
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
        mhx_floating_return floating_out_41;
        environment->call(memory->context, 0x08806918u, 0x08865308u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
        environment->call(memory->context, 0x08806dd4u, 0x08865310u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_30 & 0xffu);
        uint32_t value_47 = value_3 | 0u;
        uint32_t value_48 = 0u | 0u;
        uint32_t value_49 = 0u | 0u;
        uint32_t value_51 = 0u | 0x10u;
        const uint32_t arguments_49[4] = { value_47, value_48, value_49, value_51 };
        mhx_call_registers returned_49;
        const mhx_floating_registers floating_in_49 = {
            {
                floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
                floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
                floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
                floating_out_43.fpr[12], floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
                floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_43.condition,
        };
        mhx_floating_return floating_out_49;
        environment->call(memory->context, 0x0880701cu, 0x08865328u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_49.condition,
        };
        mhx_floating_return floating_out_51;
        environment->call(memory->context, 0x08807100u, 0x08865330u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
        uint32_t value_55 = value_3 | 0u;
        const uint32_t arguments_53[4] = { value_55, returned_51.a1, returned_51.a2, returned_51.a3 };
        mhx_call_registers returned_53;
        const mhx_floating_registers floating_in_53 = {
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
        mhx_floating_return floating_out_53;
        environment->call(memory->context, 0x088656ecu, 0x08865338u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
        memory->write(memory->context, value_3 + 0x66u, 2u, returned_53.v0 & 0xffffu);
        memory->write(memory->context, value_3 + 0x62u, 2u, returned_53.v0 & 0xffffu);
        uint32_t value_58 = 0x41500000u;
        uint32_t value_59 = value_58;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_30 & 0xffu);
        memory->write(memory->context, value_3 + 0x328u, 4u, value_59);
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
        in->floating.fpr[12] = value_59;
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
    uint32_t value_37 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_37 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_30 & 0xffu);
    uint32_t value_43 = value_3 | 0u;
    const uint32_t arguments_41[4] = { value_43, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_41;
    const mhx_floating_registers floating_in_41 = {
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
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08806918u, 0x08865308u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    environment->call(memory->context, 0x08806dd4u, 0x08865310u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_30 & 0xffu);
    uint32_t value_47 = value_3 | 0u;
    uint32_t value_48 = 0u | 0u;
    uint32_t value_49 = 0u | 0u;
    uint32_t value_51 = 0u | 0x10u;
    const uint32_t arguments_49[4] = { value_47, value_48, value_49, value_51 };
    mhx_call_registers returned_49;
    const mhx_floating_registers floating_in_49 = {
        {
            floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
            floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
            floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
            floating_out_43.fpr[12], floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
            floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_43.condition,
    };
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x0880701cu, 0x08865328u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_49.condition,
    };
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08807100u, 0x08865330u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    uint32_t value_55 = value_3 | 0u;
    const uint32_t arguments_53[4] = { value_55, returned_51.a1, returned_51.a2, returned_51.a3 };
    mhx_call_registers returned_53;
    const mhx_floating_registers floating_in_53 = {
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
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x088656ecu, 0x08865338u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
    memory->write(memory->context, value_3 + 0x66u, 2u, returned_53.v0 & 0xffffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, returned_53.v0 & 0xffffu);
    uint32_t value_58 = 0x41500000u;
    uint32_t value_59 = value_58;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_30 & 0xffu);
    memory->write(memory->context, value_3 + 0x328u, 4u, value_59);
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
    in->floating.fpr[12] = value_59;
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

uint32_t mhx_08867c90(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 12u, 4u, in->base.saved[0]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = value_2 & 0x4u;
    memory->write(memory->context, sp + 0x0u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x4u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 0x8u, 4u, in->floating.fpr[24]);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_9 = value_5 == 0u;
    uint32_t value_11 = 0x41f00000u;
    if (take_branch_9) {
        uint32_t value_17 = value_11;
        uint32_t value_18 = 0x425c0000u;
        uint32_t value_19 = value_18;
        uint32_t value_21 = value_19;
        const uint32_t arguments_19[4] = { value_18, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_19;
        const mhx_floating_registers floating_in_19 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_21, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                value_19, in->floating.fpr[21], value_17, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_19;
        environment->call(memory->context, 0x08992534u, 0x08867ce4u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        uint32_t value_22 = 0x089b0000u;
        uint32_t value_23 = memory->read(memory->context, value_22 + (5220u), 4u);
        uint32_t value_24 = memory->read(memory->context, value_22 + (5216u), 4u);
        uint32_t value_25 = returned_19.v1 | 0u;
        uint32_t value_27 = returned_19.v0 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_24, value_23 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
                floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
                floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
                floating_out_19.fpr[12], floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
                floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
                value_19, in->floating.fpr[21], value_17, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_19.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x089929a4u, 0x08867cfcu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = returned_25.v1 | 0u;
        uint32_t value_30 = returned_25.v0 | 0u;
        const uint32_t arguments_28[4] = { value_30, value_28, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                floating_out_25.fpr[12], floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                value_19, in->floating.fpr[21], value_17, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x089931c4u, 0x08867d08u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        uint32_t value_31 = memory->read(memory->context, value_4 + 0x2cu, 4u);
        uint32_t value_32 = 0x08a20000u;
        uint32_t value_33 = memory->read(memory->context, value_32 + (31232u), 4u);
        uint32_t value_34 = floating_out_28.fpr[0];
        uint32_t value_35 = memory->read(memory->context, value_33 + 0x2cu, 4u);
        uint32_t value_36 = 0x40000000u;
        uint32_t value_37 = mhx_bits32(mhx_float32(value_35) - mhx_float32(value_31));
        uint32_t value_38 = value_36;
        uint32_t value_39 = mhx_bits32(mhx_float32(value_37) * mhx_float32(value_38));
        uint32_t value_40 = mhx_bits32(mhx_float32(value_39) / mhx_float32(value_19));
        uint32_t value_42 = mhx_bits32(mhx_float32(value_34) * mhx_float32(value_34));
        const uint32_t arguments_40[4] = { value_36, returned_28.a1, returned_28.a2, returned_28.a3 };
        mhx_call_registers returned_40;
        const mhx_floating_registers floating_in_40 = {
            {
                floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
                floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
                floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
                value_42, value_39, value_35, value_38,
                floating_out_28.fpr[16], floating_out_28.fpr[17], floating_out_28.fpr[18], floating_out_28.fpr[19],
                value_40, in->floating.fpr[21], value_17, in->floating.fpr[23],
                value_34, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_28.condition,
        };
        mhx_floating_return floating_out_40;
        environment->call(memory->context, 0x08992534u, 0x08867d38u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
        uint32_t value_43 = 0x089b0000u;
        uint32_t value_44 = memory->read(memory->context, value_43 + (5228u), 4u);
        uint32_t value_45 = memory->read(memory->context, value_43 + (5224u), 4u);
        uint32_t value_46 = returned_40.v1 | 0u;
        uint32_t value_48 = returned_40.v0 | 0u;
        const uint32_t arguments_46[4] = { value_48, value_46, value_45, value_44 };
        mhx_call_registers returned_46;
        const mhx_floating_registers floating_in_46 = {
            {
                floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
                floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
                floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
                floating_out_40.fpr[12], floating_out_40.fpr[13], floating_out_40.fpr[14], floating_out_40.fpr[15],
                floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
                value_40, in->floating.fpr[21], value_17, in->floating.fpr[23],
                value_34, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_40.condition,
        };
        mhx_floating_return floating_out_46;
        environment->call(memory->context, 0x089929a4u, 0x08867d50u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
        uint32_t value_49 = returned_46.v1 | 0u;
        uint32_t value_51 = returned_46.v0 | 0u;
        const uint32_t arguments_49[4] = { value_51, value_49, returned_46.a2, returned_46.a3 };
        mhx_call_registers returned_49;
        const mhx_floating_registers floating_in_49 = {
            {
                floating_out_46.fpr[0], floating_out_46.fpr[1], floating_out_46.fpr[2], floating_out_46.fpr[3],
                floating_out_46.fpr[4], floating_out_46.fpr[5], floating_out_46.fpr[6], floating_out_46.fpr[7],
                floating_out_46.fpr[8], floating_out_46.fpr[9], floating_out_46.fpr[10], floating_out_46.fpr[11],
                floating_out_46.fpr[12], floating_out_46.fpr[13], floating_out_46.fpr[14], floating_out_46.fpr[15],
                floating_out_46.fpr[16], floating_out_46.fpr[17], floating_out_46.fpr[18], floating_out_46.fpr[19],
                value_40, in->floating.fpr[21], value_17, in->floating.fpr[23],
                value_34, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_46.condition,
        };
        mhx_floating_return floating_out_49;
        environment->call(memory->context, 0x089931c4u, 0x08867d5cu, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
        uint32_t value_52 = 0xbe190000u;
        uint32_t value_53 = value_52 | 0x999au;
        uint32_t value_54 = mhx_bits32(mhx_float32(value_17) + mhx_float32(floating_out_49.fpr[0]));
        uint32_t value_55 = mhx_bits32(mhx_float32(value_54) / mhx_float32(value_34));
        memory->write(memory->context, value_4 + 0x44u, 4u, value_40);
        uint32_t value_57 = value_53;
        memory->write(memory->context, value_4 + 0x54u, 4u, value_57);
        memory->write(memory->context, value_4 + 0x48u, 4u, value_55);
        uint32_t value_60 = memory->read(memory->context, sp + 0x0u, 4u);
        uint32_t value_61 = memory->read(memory->context, sp + 0x4u, 4u);
        uint32_t value_62 = memory->read(memory->context, sp + 0x8u, 4u);
        (void)memory->read(memory->context, sp + 12u, 4u);
        (void)memory->read(memory->context, sp + 16u, 4u);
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
        in->floating.fpr[12] = value_55;
        in->floating.fpr[13] = value_57;
        in->floating.fpr[14] = floating_out_49.fpr[14];
        in->floating.fpr[15] = floating_out_49.fpr[15];
        in->floating.fpr[16] = floating_out_49.fpr[16];
        in->floating.fpr[17] = floating_out_49.fpr[17];
        in->floating.fpr[18] = floating_out_49.fpr[18];
        in->floating.fpr[19] = floating_out_49.fpr[19];
        in->floating.fpr[20] = value_60;
        in->floating.fpr[22] = value_61;
        in->floating.fpr[24] = value_62;
        in->floating.condition = floating_out_49.condition;
        return returned_49.v0;
    }
    uint32_t value_12 = 0x41700000u;
    uint32_t value_13 = value_12;
    uint32_t value_14 = 0x42340000u;
    uint32_t value_16 = value_14;
    uint32_t value_21 = value_16;
    const uint32_t arguments_19[4] = { value_14, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_21, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_16, in->floating.fpr[21], value_13, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08992534u, 0x08867ce4u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_22 = 0x089b0000u;
    uint32_t value_23 = memory->read(memory->context, value_22 + (5220u), 4u);
    uint32_t value_24 = memory->read(memory->context, value_22 + (5216u), 4u);
    uint32_t value_25 = returned_19.v1 | 0u;
    uint32_t value_27 = returned_19.v0 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, value_23 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
            floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
            floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
            floating_out_19.fpr[12], floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
            floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
            value_16, in->floating.fpr[21], value_13, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_19.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x089929a4u, 0x08867cfcu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = returned_25.v1 | 0u;
    uint32_t value_30 = returned_25.v0 | 0u;
    const uint32_t arguments_28[4] = { value_30, value_28, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            floating_out_25.fpr[12], floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            value_16, in->floating.fpr[21], value_13, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x089931c4u, 0x08867d08u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = memory->read(memory->context, value_4 + 0x2cu, 4u);
    uint32_t value_32 = 0x08a20000u;
    uint32_t value_33 = memory->read(memory->context, value_32 + (31232u), 4u);
    uint32_t value_34 = floating_out_28.fpr[0];
    uint32_t value_35 = memory->read(memory->context, value_33 + 0x2cu, 4u);
    uint32_t value_36 = 0x40000000u;
    uint32_t value_37 = mhx_bits32(mhx_float32(value_35) - mhx_float32(value_31));
    uint32_t value_38 = value_36;
    uint32_t value_39 = mhx_bits32(mhx_float32(value_37) * mhx_float32(value_38));
    uint32_t value_40 = mhx_bits32(mhx_float32(value_39) / mhx_float32(value_16));
    uint32_t value_42 = mhx_bits32(mhx_float32(value_34) * mhx_float32(value_34));
    const uint32_t arguments_40[4] = { value_36, returned_28.a1, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
            floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
            floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
            value_42, value_39, value_35, value_38,
            floating_out_28.fpr[16], floating_out_28.fpr[17], floating_out_28.fpr[18], floating_out_28.fpr[19],
            value_40, in->floating.fpr[21], value_13, in->floating.fpr[23],
            value_34, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08992534u, 0x08867d38u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_43 = 0x089b0000u;
    uint32_t value_44 = memory->read(memory->context, value_43 + (5228u), 4u);
    uint32_t value_45 = memory->read(memory->context, value_43 + (5224u), 4u);
    uint32_t value_46 = returned_40.v1 | 0u;
    uint32_t value_48 = returned_40.v0 | 0u;
    const uint32_t arguments_46[4] = { value_48, value_46, value_45, value_44 };
    mhx_call_registers returned_46;
    const mhx_floating_registers floating_in_46 = {
        {
            floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
            floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
            floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
            floating_out_40.fpr[12], floating_out_40.fpr[13], floating_out_40.fpr[14], floating_out_40.fpr[15],
            floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
            value_40, in->floating.fpr[21], value_13, in->floating.fpr[23],
            value_34, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_40.condition,
    };
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x089929a4u, 0x08867d50u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_49 = returned_46.v1 | 0u;
    uint32_t value_51 = returned_46.v0 | 0u;
    const uint32_t arguments_49[4] = { value_51, value_49, returned_46.a2, returned_46.a3 };
    mhx_call_registers returned_49;
    const mhx_floating_registers floating_in_49 = {
        {
            floating_out_46.fpr[0], floating_out_46.fpr[1], floating_out_46.fpr[2], floating_out_46.fpr[3],
            floating_out_46.fpr[4], floating_out_46.fpr[5], floating_out_46.fpr[6], floating_out_46.fpr[7],
            floating_out_46.fpr[8], floating_out_46.fpr[9], floating_out_46.fpr[10], floating_out_46.fpr[11],
            floating_out_46.fpr[12], floating_out_46.fpr[13], floating_out_46.fpr[14], floating_out_46.fpr[15],
            floating_out_46.fpr[16], floating_out_46.fpr[17], floating_out_46.fpr[18], floating_out_46.fpr[19],
            value_40, in->floating.fpr[21], value_13, in->floating.fpr[23],
            value_34, in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_46.condition,
    };
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x089931c4u, 0x08867d5cu, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
    uint32_t value_52 = 0xbe190000u;
    uint32_t value_53 = value_52 | 0x999au;
    uint32_t value_54 = mhx_bits32(mhx_float32(value_13) + mhx_float32(floating_out_49.fpr[0]));
    uint32_t value_55 = mhx_bits32(mhx_float32(value_54) / mhx_float32(value_34));
    memory->write(memory->context, value_4 + 0x44u, 4u, value_40);
    uint32_t value_57 = value_53;
    memory->write(memory->context, value_4 + 0x54u, 4u, value_57);
    memory->write(memory->context, value_4 + 0x48u, 4u, value_55);
    uint32_t value_60 = memory->read(memory->context, sp + 0x0u, 4u);
    uint32_t value_61 = memory->read(memory->context, sp + 0x4u, 4u);
    uint32_t value_62 = memory->read(memory->context, sp + 0x8u, 4u);
    (void)memory->read(memory->context, sp + 12u, 4u);
    (void)memory->read(memory->context, sp + 16u, 4u);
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
    in->floating.fpr[12] = value_55;
    in->floating.fpr[13] = value_57;
    in->floating.fpr[14] = floating_out_49.fpr[14];
    in->floating.fpr[15] = floating_out_49.fpr[15];
    in->floating.fpr[16] = floating_out_49.fpr[16];
    in->floating.fpr[17] = floating_out_49.fpr[17];
    in->floating.fpr[18] = floating_out_49.fpr[18];
    in->floating.fpr[19] = floating_out_49.fpr[19];
    in->floating.fpr[20] = value_60;
    in->floating.fpr[22] = value_61;
    in->floating.fpr[24] = value_62;
    in->floating.condition = floating_out_49.condition;
    return returned_49.v0;
}

uint32_t mhx_088405e0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u - 2u;
    uint32_t value_6 = value_4 & value_5;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    uint32_t value_8 = 0u | 0xeu;
    memory->write(memory->context, value_3 + 0x364u, 4u, in->base.base.registers.a1);
    memory->write(memory->context, value_3 + 0x25u, 1u, value_8 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, in->base.base.registers.a1, value_5, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x088408b8u, 0x08840618u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0x00020000u;
    memory->write(memory->context, value_3 + 0x3d4u, 1u, 0u & 0xffu);
    uint32_t value_17 = value_3 | 0u;
    uint32_t value_19 = value_15 + (3u);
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
    environment->call(memory->context, 0x08804544u, 0x0884062cu, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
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
    environment->call(memory->context, 0x08840878u, 0x08840634u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_22 = value_3 | 0u;
    uint32_t value_24 = 0u | 0x27u;
    const uint32_t arguments_22[4] = { value_22, value_24, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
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
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x0883fa20u, 0x08840640u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    environment->call(memory->context, 0x0883e8f8u, 0x08840648u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_28 = (memory->read(memory->context, value_3 + (105u), 1u) & 0xffu);
    uint32_t value_29 = memory->read(memory->context, value_27 + (124u), 4u);
    int take_branch_29 = value_28 != 0u;
    uint32_t value_31 = 0u | 0x1u;
    if (take_branch_29) {
        memory->write(memory->context, value_29 + 0xf00u, 1u, 0u & 0xffu);
        uint32_t value_38 = memory->read(memory->context, value_3 + (196u), 4u);
        uint32_t value_39 = 0x42000000u;
        uint32_t value_40 = memory->read(memory->context, value_38 + (124u), 4u);
        uint32_t value_41 = value_39;
        uint32_t value_42 = 0x08a30000u;
        memory->write(memory->context, value_40 + 0xff0u, 1u, 0u & 0xffu);
        uint32_t value_44 = memory->read(memory->context, value_3 + (196u), 4u);
        uint32_t value_45 = memory->read(memory->context, value_44 + (124u), 4u);
        memory->write(memory->context, value_45 + 0x10e0u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x328u, 1u, value_31 & 0xffu);
        memory->write(memory->context, value_3 + 0x330u, 4u, value_41);
        uint32_t value_49 = value_42 + (9184u);
        memory->write(memory->context, value_49 + 0x4u, 1u, value_31 & 0xffu);
        uint32_t value_52 = value_3 | 0u;
        const uint32_t arguments_50[4] = { value_52, value_42, returned_24.a2, returned_24.a3 };
        mhx_call_registers returned_50;
        const mhx_floating_registers floating_in_50 = {
            {
                floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
                floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
                floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
                value_41, floating_out_24.fpr[13], floating_out_24.fpr[14], floating_out_24.fpr[15],
                floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_24.condition,
        };
        mhx_floating_return floating_out_50;
        environment->call(memory->context, 0x08840530u, 0x088406b0u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
        uint32_t value_53 = value_31 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        return value_53;
    }
    memory->write(memory->context, value_29 + 0x4b0u, 1u, 0u & 0xffu);
    uint32_t value_33 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_34 = memory->read(memory->context, value_33 + (124u), 4u);
    memory->write(memory->context, value_34 + 0x1860u, 1u, 0u & 0xffu);
    uint32_t value_52 = value_3 | 0u;
    const uint32_t arguments_50[4] = { value_52, value_28, returned_24.a2, returned_24.a3 };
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
    environment->call(memory->context, 0x08840530u, 0x088406b0u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    uint32_t value_53 = value_31 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    return value_53;
}

uint32_t mhx_0894012c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_6 = memory->read(memory->context, value_3 + 0x44u, 4u);
    const uint32_t arguments_4[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08992534u, 0x08940144u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = memory->read(memory->context, value_7 - 17668u, 4u);
    uint32_t value_9 = memory->read(memory->context, value_7 - 17672u, 4u);
    uint32_t value_10 = returned_4.v1 | 0u;
    uint32_t value_12 = returned_4.v0 | 0u;
    const uint32_t arguments_10[4] = { value_12, value_10, value_9, value_8 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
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
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x089929a4u, 0x0894015cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = returned_10.v1 | 0u;
    uint32_t value_15 = returned_10.v0 | 0u;
    const uint32_t arguments_13[4] = { value_15, value_13, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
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
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x089931c4u, 0x08940168u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    memory->write(memory->context, value_3 + 0x50u, 4u, floating_out_13.fpr[0]);
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_13.a1, returned_13.a2, returned_13.a3 };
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
    environment->call(memory->context, 0x08804094u, 0x08940174u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = 0u;
    uint32_t value_20 = value_3 | 0u;
    memory->write(memory->context, value_3 + 0x50u, 4u, value_19);
    const uint32_t arguments_20[4] = { value_20, returned_16.a1, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
            floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
            floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
            value_19, floating_out_16.fpr[13], floating_out_16.fpr[14], floating_out_16.fpr[15],
            floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_16.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x088078bcu, 0x08940184u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = returned_20.v0 & 0x1u;
    int take_branch_23 = value_23 == 0u;
    uint32_t value_25 = 0x00010000u;
    if (take_branch_23) {
        uint32_t value_29 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
        int take_branch_29 = value_29 == 0u;
        if (take_branch_29) {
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
        memory->write(memory->context, value_3 + 0x7fu, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x71u, 1u, 0u & 0xffu);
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
    uint32_t value_26 = value_3 | 0u;
    uint32_t value_28 = value_25 + (134u);
    const uint32_t arguments_26[4] = { value_26, value_28, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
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
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08804544u, 0x0894019cu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
    int take_branch_29 = value_29 == 0u;
    if (take_branch_29) {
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
    memory->write(memory->context, value_3 + 0x7fu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x71u, 1u, 0u & 0xffu);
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

uint32_t mhx_08943100(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_6 = memory->read(memory->context, value_3 + 0x44u, 4u);
    const uint32_t arguments_4[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08992534u, 0x08943118u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = memory->read(memory->context, value_7 - 17428u, 4u);
    uint32_t value_9 = memory->read(memory->context, value_7 - 17432u, 4u);
    uint32_t value_10 = returned_4.v1 | 0u;
    uint32_t value_12 = returned_4.v0 | 0u;
    const uint32_t arguments_10[4] = { value_12, value_10, value_9, value_8 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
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
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x089929a4u, 0x08943130u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = returned_10.v1 | 0u;
    uint32_t value_15 = returned_10.v0 | 0u;
    const uint32_t arguments_13[4] = { value_15, value_13, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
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
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x089931c4u, 0x0894313cu, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    memory->write(memory->context, value_3 + 0x50u, 4u, floating_out_13.fpr[0]);
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_13.a1, returned_13.a2, returned_13.a3 };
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
    environment->call(memory->context, 0x08804094u, 0x08943148u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = 0u;
    uint32_t value_20 = value_3 | 0u;
    memory->write(memory->context, value_3 + 0x50u, 4u, value_19);
    const uint32_t arguments_20[4] = { value_20, returned_16.a1, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
            floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
            floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
            value_19, floating_out_16.fpr[13], floating_out_16.fpr[14], floating_out_16.fpr[15],
            floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_16.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x088078bcu, 0x08943158u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = returned_20.v0 & 0x1u;
    int take_branch_23 = value_23 == 0u;
    uint32_t value_25 = 0x00010000u;
    if (take_branch_23) {
        uint32_t value_29 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
        int take_branch_29 = value_29 == 0u;
        if (take_branch_29) {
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
        memory->write(memory->context, value_3 + 0x7fu, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x71u, 1u, 0u & 0xffu);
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
    uint32_t value_26 = value_3 | 0u;
    uint32_t value_28 = value_25 + (134u);
    const uint32_t arguments_26[4] = { value_26, value_28, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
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
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08804544u, 0x08943170u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
    int take_branch_29 = value_29 == 0u;
    if (take_branch_29) {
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
    memory->write(memory->context, value_3 + 0x7fu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x71u, 1u, 0u & 0xffu);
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

uint32_t mhx_088a7250(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 96u;
    memory->write(memory->context, sp + 68u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 76u, 4u, in->base.saved[2]);
    uint32_t value_6 = 0u | 0x4u;
    uint32_t value_7 = value_4 | 0x1u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_6 & 0xffu);
    uint32_t value_9 = 0u | 0x86u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_7 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_9 & 0xffu);
    uint32_t value_12 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = 0x40a00000u;
    memory->write(memory->context, sp + 0x40u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 72u, 4u, in->base.saved[1]);
    uint32_t value_16 = value_13;
    uint32_t value_17 = 0u | 0x1u;
    uint32_t value_18 = 0u - 5u;
    memory->write(memory->context, sp + 0x3cu, 4u, in->floating.fpr[20]);
    uint32_t value_20 = 0u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_17 & 0xffu);
    uint32_t value_22 = value_12 & value_18;
    uint32_t value_23 = 0xc0a00000u;
    uint32_t value_24 = value_20;
    uint32_t value_25 = value_20;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_22 & 0xffffu);
    uint32_t value_27 = value_20;
    uint32_t value_28 = value_3 + (332u);
    uint32_t value_29 = value_20;
    memory->write(memory->context, sp + 80u, 4u, in->base.base.ra);
    uint32_t value_31 = value_16;
    uint32_t value_32 = value_16;
    uint32_t value_33 = value_23;
    uint32_t value_35 = value_3 | 0u;
    const uint32_t arguments_33[4] = { value_35, value_28, value_23, in->base.base.registers.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_31, value_32, value_33, value_24,
            value_25, value_27, value_29, in->floating.fpr[19],
            value_20, in->floating.fpr[21], value_16, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0880da90u, 0x088a72dcu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_36 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_37 = value_36 | 0x1u;
    uint32_t value_38 = value_16;
    uint32_t value_39 = value_3 + (708u);
    uint32_t value_40 = value_20;
    uint32_t value_41 = value_20;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_37 & 0xffffu);
    uint32_t value_43 = value_20;
    uint32_t value_45 = value_3 | 0u;
    const uint32_t arguments_43[4] = { value_45, value_39, returned_33.a2, returned_33.a3 };
    mhx_call_registers returned_43;
    const mhx_floating_registers floating_in_43 = {
        {
            floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
            floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
            floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
            value_38, value_40, value_41, value_43,
            floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
            value_20, in->floating.fpr[21], value_16, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_33.condition,
    };
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x0880dbc0u, 0x088a7304u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    uint32_t value_47 = value_3 | 0u;
    const uint32_t arguments_45[4] = { value_47, returned_43.a1, returned_43.a2, returned_43.a3 };
    mhx_call_registers returned_45;
    const mhx_floating_registers floating_in_45 = {
        {
            floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
            floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
            floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
            floating_out_43.fpr[12], floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
            floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
            value_20, in->floating.fpr[21], value_16, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_43.condition,
    };
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x08806918u, 0x088a730cu, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
    uint32_t value_49 = value_3 | 0u;
    const uint32_t arguments_47[4] = { value_49, returned_45.a1, returned_45.a2, returned_45.a3 };
    mhx_call_registers returned_47;
    const mhx_floating_registers floating_in_47 = {
        {
            floating_out_45.fpr[0], floating_out_45.fpr[1], floating_out_45.fpr[2], floating_out_45.fpr[3],
            floating_out_45.fpr[4], floating_out_45.fpr[5], floating_out_45.fpr[6], floating_out_45.fpr[7],
            floating_out_45.fpr[8], floating_out_45.fpr[9], floating_out_45.fpr[10], floating_out_45.fpr[11],
            floating_out_45.fpr[12], floating_out_45.fpr[13], floating_out_45.fpr[14], floating_out_45.fpr[15],
            floating_out_45.fpr[16], floating_out_45.fpr[17], floating_out_45.fpr[18], floating_out_45.fpr[19],
            value_20, in->floating.fpr[21], value_16, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_45.condition,
    };
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x08806dd4u, 0x088a7314u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
    uint32_t value_50 = value_3 | 0u;
    uint32_t value_51 = 0u | 0u;
    uint32_t value_52 = 0u | 0u;
    uint32_t value_54 = 0u | 0x10u;
    const uint32_t arguments_52[4] = { value_50, value_51, value_52, value_54 };
    mhx_call_registers returned_52;
    const mhx_floating_registers floating_in_52 = {
        {
            floating_out_47.fpr[0], floating_out_47.fpr[1], floating_out_47.fpr[2], floating_out_47.fpr[3],
            floating_out_47.fpr[4], floating_out_47.fpr[5], floating_out_47.fpr[6], floating_out_47.fpr[7],
            floating_out_47.fpr[8], floating_out_47.fpr[9], floating_out_47.fpr[10], floating_out_47.fpr[11],
            floating_out_47.fpr[12], floating_out_47.fpr[13], floating_out_47.fpr[14], floating_out_47.fpr[15],
            floating_out_47.fpr[16], floating_out_47.fpr[17], floating_out_47.fpr[18], floating_out_47.fpr[19],
            value_20, in->floating.fpr[21], value_16, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_47.condition,
    };
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0880701cu, 0x088a7328u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
    uint32_t value_56 = value_3 | 0u;
    const uint32_t arguments_54[4] = { value_56, returned_52.a1, returned_52.a2, returned_52.a3 };
    mhx_call_registers returned_54;
    const mhx_floating_registers floating_in_54 = {
        {
            floating_out_52.fpr[0], floating_out_52.fpr[1], floating_out_52.fpr[2], floating_out_52.fpr[3],
            floating_out_52.fpr[4], floating_out_52.fpr[5], floating_out_52.fpr[6], floating_out_52.fpr[7],
            floating_out_52.fpr[8], floating_out_52.fpr[9], floating_out_52.fpr[10], floating_out_52.fpr[11],
            floating_out_52.fpr[12], floating_out_52.fpr[13], floating_out_52.fpr[14], floating_out_52.fpr[15],
            floating_out_52.fpr[16], floating_out_52.fpr[17], floating_out_52.fpr[18], floating_out_52.fpr[19],
            value_20, in->floating.fpr[21], value_16, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_52.condition,
    };
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08807100u, 0x088a7330u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    uint32_t value_57 = 0u | 0x6u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_17 & 0xffu);
    uint32_t value_59 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_57 & 0xffffu);
    uint32_t value_61 = value_59 + (30784u);
    uint32_t value_62 = (memory->read(memory->context, value_61 + (18u), 1u) & 0xffu);
    int take_branch_62 = value_62 != 0u;
    uint32_t value_64 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    if (take_branch_62) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_57 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31du, 1u, value_17 & 0xffu);
        uint32_t value_69 = 0u | 0xc000u;
        int take_branch_69 = value_64 != value_69;
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_17 & 0xffu);
        if (take_branch_69) {
            uint32_t value_79 = 0x3f330000u;
            uint32_t value_80 = 0u | 0xc000u;
            uint32_t value_81 = value_79 | 0x3333u;
            memory->write(memory->context, value_3 + 0x60u, 2u, value_80 & 0xffffu);
            uint32_t value_83 = value_81;
            memory->write(memory->context, value_3 + 0x44u, 4u, value_83);
            memory->write(memory->context, value_3 + 0x62u, 2u, value_64 & 0xffffu);
            uint32_t value_86 = 0xbd860000u;
            uint32_t value_87 = value_86 | 0x8db9u;
            memory->write(memory->context, value_3 + 0x48u, 4u, value_20);
            uint32_t value_89 = value_87;
            memory->write(memory->context, value_3 + 0x54u, 4u, value_89);
            uint32_t value_91 = 0x3d800000u;
            uint32_t value_92 = value_91;
            uint32_t value_93 = sp + (48u);
            uint32_t value_94 = memory->read(memory->context, value_3 + (196u), 4u);
            memory->write(memory->context, value_3 + 0x78u, 4u, value_92);
            memory->write(memory->context, sp + 0x30u, 4u, value_92);
            memory->write(memory->context, sp + 0x34u, 4u, value_92);
            memory->write(memory->context, sp + 0x38u, 4u, value_92);
            const uint32_t arguments_97[4] = { value_94, value_93, value_81, returned_54.a3 };
            mhx_call_registers returned_97;
            const mhx_floating_registers floating_in_97 = {
                {
                    floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
                    floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
                    floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
                    value_92, floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
                    floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
                    value_20, in->floating.fpr[21], value_16, in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_54.condition,
            };
            mhx_floating_return floating_out_97;
            environment->call(memory->context, 0x08963ef0u, 0x088a73dcu, sp, arguments_97, &floating_in_97, &returned_97, &floating_out_97);
            memory->write(memory->context, value_3 + 0x24u, 1u, value_17 & 0xffu);
            memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
            uint32_t value_104 = memory->read(memory->context, sp + 0x3cu, 4u);
            uint32_t value_105 = memory->read(memory->context, sp + 0x40u, 4u);
            (void)memory->read(memory->context, sp + 68u, 4u);
            (void)memory->read(memory->context, sp + 72u, 4u);
            (void)memory->read(memory->context, sp + 76u, 4u);
            (void)memory->read(memory->context, sp + 80u, 4u);
            in->floating.fpr[0] = floating_out_97.fpr[0];
            in->floating.fpr[1] = floating_out_97.fpr[1];
            in->floating.fpr[2] = floating_out_97.fpr[2];
            in->floating.fpr[3] = floating_out_97.fpr[3];
            in->floating.fpr[4] = floating_out_97.fpr[4];
            in->floating.fpr[5] = floating_out_97.fpr[5];
            in->floating.fpr[6] = floating_out_97.fpr[6];
            in->floating.fpr[7] = floating_out_97.fpr[7];
            in->floating.fpr[8] = floating_out_97.fpr[8];
            in->floating.fpr[9] = floating_out_97.fpr[9];
            in->floating.fpr[10] = floating_out_97.fpr[10];
            in->floating.fpr[11] = floating_out_97.fpr[11];
            in->floating.fpr[12] = floating_out_97.fpr[12];
            in->floating.fpr[13] = floating_out_97.fpr[13];
            in->floating.fpr[14] = floating_out_97.fpr[14];
            in->floating.fpr[15] = floating_out_97.fpr[15];
            in->floating.fpr[16] = floating_out_97.fpr[16];
            in->floating.fpr[17] = floating_out_97.fpr[17];
            in->floating.fpr[18] = floating_out_97.fpr[18];
            in->floating.fpr[19] = floating_out_97.fpr[19];
            in->floating.fpr[20] = value_104;
            in->floating.fpr[22] = value_105;
            in->floating.condition = floating_out_97.condition;
            return returned_97.v0;
        }
        uint32_t value_72 = 0xbf330000u;
        uint32_t value_73 = 0u | 0x4000u;
        uint32_t value_74 = value_72 | 0x3333u;
        memory->write(memory->context, value_3 + 0x60u, 2u, value_73 & 0xffffu);
        uint32_t value_76 = value_74;
        memory->write(memory->context, value_3 + 0x44u, 4u, value_76);
        memory->write(memory->context, value_3 + 0x62u, 2u, value_64 & 0xffffu);
        uint32_t value_86 = 0xbd860000u;
        uint32_t value_87 = value_86 | 0x8db9u;
        memory->write(memory->context, value_3 + 0x48u, 4u, value_20);
        uint32_t value_89 = value_87;
        memory->write(memory->context, value_3 + 0x54u, 4u, value_89);
        uint32_t value_91 = 0x3d800000u;
        uint32_t value_92 = value_91;
        uint32_t value_93 = sp + (48u);
        uint32_t value_94 = memory->read(memory->context, value_3 + (196u), 4u);
        memory->write(memory->context, value_3 + 0x78u, 4u, value_92);
        memory->write(memory->context, sp + 0x30u, 4u, value_92);
        memory->write(memory->context, sp + 0x34u, 4u, value_92);
        memory->write(memory->context, sp + 0x38u, 4u, value_92);
        const uint32_t arguments_97[4] = { value_94, value_93, value_74, returned_54.a3 };
        mhx_call_registers returned_97;
        const mhx_floating_registers floating_in_97 = {
            {
                floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
                floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
                floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
                value_92, floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
                floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
                value_20, in->floating.fpr[21], value_16, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_54.condition,
        };
        mhx_floating_return floating_out_97;
        environment->call(memory->context, 0x08963ef0u, 0x088a73dcu, sp, arguments_97, &floating_in_97, &returned_97, &floating_out_97);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_17 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_104 = memory->read(memory->context, sp + 0x3cu, 4u);
        uint32_t value_105 = memory->read(memory->context, sp + 0x40u, 4u);
        (void)memory->read(memory->context, sp + 68u, 4u);
        (void)memory->read(memory->context, sp + 72u, 4u);
        (void)memory->read(memory->context, sp + 76u, 4u);
        (void)memory->read(memory->context, sp + 80u, 4u);
        in->floating.fpr[0] = floating_out_97.fpr[0];
        in->floating.fpr[1] = floating_out_97.fpr[1];
        in->floating.fpr[2] = floating_out_97.fpr[2];
        in->floating.fpr[3] = floating_out_97.fpr[3];
        in->floating.fpr[4] = floating_out_97.fpr[4];
        in->floating.fpr[5] = floating_out_97.fpr[5];
        in->floating.fpr[6] = floating_out_97.fpr[6];
        in->floating.fpr[7] = floating_out_97.fpr[7];
        in->floating.fpr[8] = floating_out_97.fpr[8];
        in->floating.fpr[9] = floating_out_97.fpr[9];
        in->floating.fpr[10] = floating_out_97.fpr[10];
        in->floating.fpr[11] = floating_out_97.fpr[11];
        in->floating.fpr[12] = floating_out_97.fpr[12];
        in->floating.fpr[13] = floating_out_97.fpr[13];
        in->floating.fpr[14] = floating_out_97.fpr[14];
        in->floating.fpr[15] = floating_out_97.fpr[15];
        in->floating.fpr[16] = floating_out_97.fpr[16];
        in->floating.fpr[17] = floating_out_97.fpr[17];
        in->floating.fpr[18] = floating_out_97.fpr[18];
        in->floating.fpr[19] = floating_out_97.fpr[19];
        in->floating.fpr[20] = value_104;
        in->floating.fpr[22] = value_105;
        in->floating.condition = floating_out_97.condition;
        return returned_97.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_6 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_17 & 0xffu);
    uint32_t value_69 = 0u | 0xc000u;
    int take_branch_69 = value_64 != value_69;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_17 & 0xffu);
    if (take_branch_69) {
        uint32_t value_79 = 0x3f330000u;
        uint32_t value_80 = 0u | 0xc000u;
        uint32_t value_81 = value_79 | 0x3333u;
        memory->write(memory->context, value_3 + 0x60u, 2u, value_80 & 0xffffu);
        uint32_t value_83 = value_81;
        memory->write(memory->context, value_3 + 0x44u, 4u, value_83);
        memory->write(memory->context, value_3 + 0x62u, 2u, value_64 & 0xffffu);
        uint32_t value_86 = 0xbd860000u;
        uint32_t value_87 = value_86 | 0x8db9u;
        memory->write(memory->context, value_3 + 0x48u, 4u, value_20);
        uint32_t value_89 = value_87;
        memory->write(memory->context, value_3 + 0x54u, 4u, value_89);
        uint32_t value_91 = 0x3d800000u;
        uint32_t value_92 = value_91;
        uint32_t value_93 = sp + (48u);
        uint32_t value_94 = memory->read(memory->context, value_3 + (196u), 4u);
        memory->write(memory->context, value_3 + 0x78u, 4u, value_92);
        memory->write(memory->context, sp + 0x30u, 4u, value_92);
        memory->write(memory->context, sp + 0x34u, 4u, value_92);
        memory->write(memory->context, sp + 0x38u, 4u, value_92);
        const uint32_t arguments_97[4] = { value_94, value_93, value_81, returned_54.a3 };
        mhx_call_registers returned_97;
        const mhx_floating_registers floating_in_97 = {
            {
                floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
                floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
                floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
                value_92, floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
                floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
                value_20, in->floating.fpr[21], value_16, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_54.condition,
        };
        mhx_floating_return floating_out_97;
        environment->call(memory->context, 0x08963ef0u, 0x088a73dcu, sp, arguments_97, &floating_in_97, &returned_97, &floating_out_97);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_17 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_104 = memory->read(memory->context, sp + 0x3cu, 4u);
        uint32_t value_105 = memory->read(memory->context, sp + 0x40u, 4u);
        (void)memory->read(memory->context, sp + 68u, 4u);
        (void)memory->read(memory->context, sp + 72u, 4u);
        (void)memory->read(memory->context, sp + 76u, 4u);
        (void)memory->read(memory->context, sp + 80u, 4u);
        in->floating.fpr[0] = floating_out_97.fpr[0];
        in->floating.fpr[1] = floating_out_97.fpr[1];
        in->floating.fpr[2] = floating_out_97.fpr[2];
        in->floating.fpr[3] = floating_out_97.fpr[3];
        in->floating.fpr[4] = floating_out_97.fpr[4];
        in->floating.fpr[5] = floating_out_97.fpr[5];
        in->floating.fpr[6] = floating_out_97.fpr[6];
        in->floating.fpr[7] = floating_out_97.fpr[7];
        in->floating.fpr[8] = floating_out_97.fpr[8];
        in->floating.fpr[9] = floating_out_97.fpr[9];
        in->floating.fpr[10] = floating_out_97.fpr[10];
        in->floating.fpr[11] = floating_out_97.fpr[11];
        in->floating.fpr[12] = floating_out_97.fpr[12];
        in->floating.fpr[13] = floating_out_97.fpr[13];
        in->floating.fpr[14] = floating_out_97.fpr[14];
        in->floating.fpr[15] = floating_out_97.fpr[15];
        in->floating.fpr[16] = floating_out_97.fpr[16];
        in->floating.fpr[17] = floating_out_97.fpr[17];
        in->floating.fpr[18] = floating_out_97.fpr[18];
        in->floating.fpr[19] = floating_out_97.fpr[19];
        in->floating.fpr[20] = value_104;
        in->floating.fpr[22] = value_105;
        in->floating.condition = floating_out_97.condition;
        return returned_97.v0;
    }
    uint32_t value_72 = 0xbf330000u;
    uint32_t value_73 = 0u | 0x4000u;
    uint32_t value_74 = value_72 | 0x3333u;
    memory->write(memory->context, value_3 + 0x60u, 2u, value_73 & 0xffffu);
    uint32_t value_76 = value_74;
    memory->write(memory->context, value_3 + 0x44u, 4u, value_76);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_64 & 0xffffu);
    uint32_t value_86 = 0xbd860000u;
    uint32_t value_87 = value_86 | 0x8db9u;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_20);
    uint32_t value_89 = value_87;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_89);
    uint32_t value_91 = 0x3d800000u;
    uint32_t value_92 = value_91;
    uint32_t value_93 = sp + (48u);
    uint32_t value_94 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, value_3 + 0x78u, 4u, value_92);
    memory->write(memory->context, sp + 0x30u, 4u, value_92);
    memory->write(memory->context, sp + 0x34u, 4u, value_92);
    memory->write(memory->context, sp + 0x38u, 4u, value_92);
    const uint32_t arguments_97[4] = { value_94, value_93, value_74, returned_54.a3 };
    mhx_call_registers returned_97;
    const mhx_floating_registers floating_in_97 = {
        {
            floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
            floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
            floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
            value_92, floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
            floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
            value_20, in->floating.fpr[21], value_16, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_54.condition,
    };
    mhx_floating_return floating_out_97;
    environment->call(memory->context, 0x08963ef0u, 0x088a73dcu, sp, arguments_97, &floating_in_97, &returned_97, &floating_out_97);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_17 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    uint32_t value_104 = memory->read(memory->context, sp + 0x3cu, 4u);
    uint32_t value_105 = memory->read(memory->context, sp + 0x40u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    in->floating.fpr[0] = floating_out_97.fpr[0];
    in->floating.fpr[1] = floating_out_97.fpr[1];
    in->floating.fpr[2] = floating_out_97.fpr[2];
    in->floating.fpr[3] = floating_out_97.fpr[3];
    in->floating.fpr[4] = floating_out_97.fpr[4];
    in->floating.fpr[5] = floating_out_97.fpr[5];
    in->floating.fpr[6] = floating_out_97.fpr[6];
    in->floating.fpr[7] = floating_out_97.fpr[7];
    in->floating.fpr[8] = floating_out_97.fpr[8];
    in->floating.fpr[9] = floating_out_97.fpr[9];
    in->floating.fpr[10] = floating_out_97.fpr[10];
    in->floating.fpr[11] = floating_out_97.fpr[11];
    in->floating.fpr[12] = floating_out_97.fpr[12];
    in->floating.fpr[13] = floating_out_97.fpr[13];
    in->floating.fpr[14] = floating_out_97.fpr[14];
    in->floating.fpr[15] = floating_out_97.fpr[15];
    in->floating.fpr[16] = floating_out_97.fpr[16];
    in->floating.fpr[17] = floating_out_97.fpr[17];
    in->floating.fpr[18] = floating_out_97.fpr[18];
    in->floating.fpr[19] = floating_out_97.fpr[19];
    in->floating.fpr[20] = value_104;
    in->floating.fpr[22] = value_105;
    in->floating.condition = floating_out_97.condition;
    return returned_97.v0;
}

uint32_t mhx_08868570(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 64u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0xdu;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 72u, 4u, in->base.saved[2]);
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_8 & 0xffu);
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x34u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 0x38u, 4u, in->floating.fpr[24]);
    memory->write(memory->context, sp + 0x3cu, 4u, in->floating.fpr[26]);
    memory->write(memory->context, sp + 68u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 76u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x08806918u, 0x088685b8u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    int take_branch_18 = returned_16.v0 != 0u;
    uint32_t value_20 = 0u | 0x3u;
    if (take_branch_18) {
        uint32_t value_24 = value_3 | 0u;
        const uint32_t arguments_22[4] = { value_24, returned_16.a1, returned_16.a2, returned_16.a3 };
        mhx_call_registers returned_22;
        const mhx_floating_registers floating_in_22 = {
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
        mhx_floating_return floating_out_22;
        environment->call(memory->context, 0x08806dd4u, 0x088685d0u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_25 = value_3 | 0u;
        uint32_t value_26 = 0u | 0u;
        uint32_t value_27 = 0u | 0x1u;
        uint32_t value_29 = 0u | 0x10u;
        const uint32_t arguments_27[4] = { value_25, value_26, value_27, value_29 };
        mhx_call_registers returned_27;
        const mhx_floating_registers floating_in_27 = {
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
        mhx_floating_return floating_out_27;
        environment->call(memory->context, 0x0880701cu, 0x088685e4u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_31 = 0u | 0xc000u;
        uint32_t value_32 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        memory->write(memory->context, value_3 + 0x60u, 2u, value_31 & 0xffffu);
        uint32_t value_34 = 0u;
        uint32_t value_35 = value_30 | 0x4u;
        uint32_t value_36 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_37 = value_34;
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_35 & 0xffffu);
        uint32_t value_39 = value_34;
        uint32_t value_40 = 0x40400000u;
        uint32_t value_41 = value_34;
        memory->write(memory->context, value_3 + 0x90u, 4u, value_32);
        uint32_t value_43 = value_40;
        uint32_t value_44 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_45 = value_43;
        uint32_t value_46 = 0x40c00000u;
        uint32_t value_47 = value_46;
        memory->write(memory->context, value_3 + 0x94u, 4u, value_36);
        uint32_t value_49 = value_44 | 0x1u;
        uint32_t value_50 = value_47;
        uint32_t value_51 = 0xc0000000u;
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_49 & 0xffffu);
        uint32_t value_53 = value_51;
        uint32_t value_54 = value_3 + (332u);
        uint32_t value_55 = value_53;
        uint32_t value_56 = memory->read(memory->context, value_3 + 0x8cu, 4u);
        uint32_t value_58 = value_3 | 0u;
        const uint32_t arguments_56[4] = { value_58, value_54, value_51, returned_27.a3 };
        mhx_call_registers returned_56;
        const mhx_floating_registers floating_in_56 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                value_45, value_50, value_37, value_39,
                value_55, value_56, value_41, floating_out_27.fpr[19],
                value_34, in->floating.fpr[21], value_43, in->floating.fpr[23],
                value_47, in->floating.fpr[25], value_53, in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_56;
        environment->call(memory->context, 0x0880da90u, 0x08868658u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
        uint32_t value_59 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_60 = value_43;
        uint32_t value_61 = memory->read(memory->context, value_3 + 0x8cu, 4u);
        uint32_t value_62 = value_47;
        uint32_t value_63 = value_59 | 0x1u;
        uint32_t value_64 = value_34;
        memory->write(memory->context, value_3 + 0x2c4u, 2u, value_63 & 0xffffu);
        uint32_t value_66 = value_34;
        uint32_t value_67 = value_3 + (708u);
        uint32_t value_68 = value_53;
        uint32_t value_70 = value_3 | 0u;
        const uint32_t arguments_68[4] = { value_70, value_67, returned_56.a2, returned_56.a3 };
        mhx_call_registers returned_68;
        const mhx_floating_registers floating_in_68 = {
            {
                floating_out_56.fpr[0], floating_out_56.fpr[1], floating_out_56.fpr[2], floating_out_56.fpr[3],
                floating_out_56.fpr[4], floating_out_56.fpr[5], floating_out_56.fpr[6], floating_out_56.fpr[7],
                floating_out_56.fpr[8], floating_out_56.fpr[9], floating_out_56.fpr[10], floating_out_56.fpr[11],
                value_60, value_62, value_64, value_66,
                value_68, value_61, floating_out_56.fpr[18], floating_out_56.fpr[19],
                value_34, in->floating.fpr[21], value_43, in->floating.fpr[23],
                value_47, in->floating.fpr[25], value_53, in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_56.condition,
        };
        mhx_floating_return floating_out_68;
        environment->call(memory->context, 0x0880dbfcu, 0x08868688u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
        memory->write(memory->context, value_3 + 0x314u, 2u, value_20 & 0xffffu);
        uint32_t value_72 = 0x08a20000u;
        memory->write(memory->context, value_3 + 0x31du, 1u, value_8 & 0xffu);
        uint32_t value_74 = value_72 + (30784u);
        uint32_t value_75 = (memory->read(memory->context, value_74 + (18u), 1u) & 0xffu);
        uint32_t value_76 = 0u | 0x5u;
        int take_branch_76 = value_75 == 0u;
        if (take_branch_76) {
            uint32_t value_78 = 0u | 0x3u;
            uint32_t value_79 = 0u | 0x8u;
            memory->write(memory->context, value_3 + 0x316u, 2u, value_78 & 0xffffu);
            memory->write(memory->context, value_3 + 0x31cu, 1u, value_79 & 0xffu);
            memory->write(memory->context, value_3 + 0x6cu, 1u, value_8 & 0xffu);
            uint32_t value_84 = value_3 | 0u;
            const uint32_t arguments_82[4] = { value_84, returned_68.a1, returned_68.a2, returned_68.a3 };
            mhx_call_registers returned_82;
            const mhx_floating_registers floating_in_82 = {
                {
                    floating_out_68.fpr[0], floating_out_68.fpr[1], floating_out_68.fpr[2], floating_out_68.fpr[3],
                    floating_out_68.fpr[4], floating_out_68.fpr[5], floating_out_68.fpr[6], floating_out_68.fpr[7],
                    floating_out_68.fpr[8], floating_out_68.fpr[9], floating_out_68.fpr[10], floating_out_68.fpr[11],
                    floating_out_68.fpr[12], floating_out_68.fpr[13], floating_out_68.fpr[14], floating_out_68.fpr[15],
                    floating_out_68.fpr[16], floating_out_68.fpr[17], floating_out_68.fpr[18], floating_out_68.fpr[19],
                    value_34, in->floating.fpr[21], value_43, in->floating.fpr[23],
                    value_47, in->floating.fpr[25], value_53, in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_68.condition,
            };
            mhx_floating_return floating_out_82;
            environment->call(memory->context, 0x08867c90u, 0x088686c0u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
            uint32_t value_86 = value_3 | 0u;
            const uint32_t arguments_84[4] = { value_86, returned_82.a1, returned_82.a2, returned_82.a3 };
            mhx_call_registers returned_84;
            const mhx_floating_registers floating_in_84 = {
                {
                    floating_out_82.fpr[0], floating_out_82.fpr[1], floating_out_82.fpr[2], floating_out_82.fpr[3],
                    floating_out_82.fpr[4], floating_out_82.fpr[5], floating_out_82.fpr[6], floating_out_82.fpr[7],
                    floating_out_82.fpr[8], floating_out_82.fpr[9], floating_out_82.fpr[10], floating_out_82.fpr[11],
                    floating_out_82.fpr[12], floating_out_82.fpr[13], floating_out_82.fpr[14], floating_out_82.fpr[15],
                    floating_out_82.fpr[16], floating_out_82.fpr[17], floating_out_82.fpr[18], floating_out_82.fpr[19],
                    value_34, in->floating.fpr[21], value_43, in->floating.fpr[23],
                    value_47, in->floating.fpr[25], value_53, in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_82.condition,
            };
            mhx_floating_return floating_out_84;
            environment->call(memory->context, 0x08807100u, 0x088686c8u, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
            memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
            memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x10u, 4u, value_34);
            uint32_t value_91 = memory->read(memory->context, sp + 0x30u, 4u);
            uint32_t value_92 = memory->read(memory->context, sp + 0x34u, 4u);
            uint32_t value_93 = memory->read(memory->context, sp + 0x38u, 4u);
            uint32_t value_94 = memory->read(memory->context, sp + 0x3cu, 4u);
            (void)memory->read(memory->context, sp + 64u, 4u);
            (void)memory->read(memory->context, sp + 68u, 4u);
            (void)memory->read(memory->context, sp + 72u, 4u);
            (void)memory->read(memory->context, sp + 76u, 4u);
            in->floating.fpr[0] = floating_out_84.fpr[0];
            in->floating.fpr[1] = floating_out_84.fpr[1];
            in->floating.fpr[2] = floating_out_84.fpr[2];
            in->floating.fpr[3] = floating_out_84.fpr[3];
            in->floating.fpr[4] = floating_out_84.fpr[4];
            in->floating.fpr[5] = floating_out_84.fpr[5];
            in->floating.fpr[6] = floating_out_84.fpr[6];
            in->floating.fpr[7] = floating_out_84.fpr[7];
            in->floating.fpr[8] = floating_out_84.fpr[8];
            in->floating.fpr[9] = floating_out_84.fpr[9];
            in->floating.fpr[10] = floating_out_84.fpr[10];
            in->floating.fpr[11] = floating_out_84.fpr[11];
            in->floating.fpr[12] = floating_out_84.fpr[12];
            in->floating.fpr[13] = floating_out_84.fpr[13];
            in->floating.fpr[14] = floating_out_84.fpr[14];
            in->floating.fpr[15] = floating_out_84.fpr[15];
            in->floating.fpr[16] = floating_out_84.fpr[16];
            in->floating.fpr[17] = floating_out_84.fpr[17];
            in->floating.fpr[18] = floating_out_84.fpr[18];
            in->floating.fpr[19] = floating_out_84.fpr[19];
            in->floating.fpr[20] = value_91;
            in->floating.fpr[22] = value_92;
            in->floating.fpr[24] = value_93;
            in->floating.fpr[26] = value_94;
            in->floating.condition = floating_out_84.condition;
            return returned_84.v0;
        }
        uint32_t value_79 = 0u | 0x8u;
        memory->write(memory->context, value_3 + 0x316u, 2u, value_76 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_79 & 0xffu);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_8 & 0xffu);
        uint32_t value_84 = value_3 | 0u;
        const uint32_t arguments_82[4] = { value_84, returned_68.a1, returned_68.a2, returned_68.a3 };
        mhx_call_registers returned_82;
        const mhx_floating_registers floating_in_82 = {
            {
                floating_out_68.fpr[0], floating_out_68.fpr[1], floating_out_68.fpr[2], floating_out_68.fpr[3],
                floating_out_68.fpr[4], floating_out_68.fpr[5], floating_out_68.fpr[6], floating_out_68.fpr[7],
                floating_out_68.fpr[8], floating_out_68.fpr[9], floating_out_68.fpr[10], floating_out_68.fpr[11],
                floating_out_68.fpr[12], floating_out_68.fpr[13], floating_out_68.fpr[14], floating_out_68.fpr[15],
                floating_out_68.fpr[16], floating_out_68.fpr[17], floating_out_68.fpr[18], floating_out_68.fpr[19],
                value_34, in->floating.fpr[21], value_43, in->floating.fpr[23],
                value_47, in->floating.fpr[25], value_53, in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_68.condition,
        };
        mhx_floating_return floating_out_82;
        environment->call(memory->context, 0x08867c90u, 0x088686c0u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
        uint32_t value_86 = value_3 | 0u;
        const uint32_t arguments_84[4] = { value_86, returned_82.a1, returned_82.a2, returned_82.a3 };
        mhx_call_registers returned_84;
        const mhx_floating_registers floating_in_84 = {
            {
                floating_out_82.fpr[0], floating_out_82.fpr[1], floating_out_82.fpr[2], floating_out_82.fpr[3],
                floating_out_82.fpr[4], floating_out_82.fpr[5], floating_out_82.fpr[6], floating_out_82.fpr[7],
                floating_out_82.fpr[8], floating_out_82.fpr[9], floating_out_82.fpr[10], floating_out_82.fpr[11],
                floating_out_82.fpr[12], floating_out_82.fpr[13], floating_out_82.fpr[14], floating_out_82.fpr[15],
                floating_out_82.fpr[16], floating_out_82.fpr[17], floating_out_82.fpr[18], floating_out_82.fpr[19],
                value_34, in->floating.fpr[21], value_43, in->floating.fpr[23],
                value_47, in->floating.fpr[25], value_53, in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_82.condition,
        };
        mhx_floating_return floating_out_84;
        environment->call(memory->context, 0x08807100u, 0x088686c8u, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_34);
        uint32_t value_91 = memory->read(memory->context, sp + 0x30u, 4u);
        uint32_t value_92 = memory->read(memory->context, sp + 0x34u, 4u);
        uint32_t value_93 = memory->read(memory->context, sp + 0x38u, 4u);
        uint32_t value_94 = memory->read(memory->context, sp + 0x3cu, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        (void)memory->read(memory->context, sp + 68u, 4u);
        (void)memory->read(memory->context, sp + 72u, 4u);
        (void)memory->read(memory->context, sp + 76u, 4u);
        in->floating.fpr[0] = floating_out_84.fpr[0];
        in->floating.fpr[1] = floating_out_84.fpr[1];
        in->floating.fpr[2] = floating_out_84.fpr[2];
        in->floating.fpr[3] = floating_out_84.fpr[3];
        in->floating.fpr[4] = floating_out_84.fpr[4];
        in->floating.fpr[5] = floating_out_84.fpr[5];
        in->floating.fpr[6] = floating_out_84.fpr[6];
        in->floating.fpr[7] = floating_out_84.fpr[7];
        in->floating.fpr[8] = floating_out_84.fpr[8];
        in->floating.fpr[9] = floating_out_84.fpr[9];
        in->floating.fpr[10] = floating_out_84.fpr[10];
        in->floating.fpr[11] = floating_out_84.fpr[11];
        in->floating.fpr[12] = floating_out_84.fpr[12];
        in->floating.fpr[13] = floating_out_84.fpr[13];
        in->floating.fpr[14] = floating_out_84.fpr[14];
        in->floating.fpr[15] = floating_out_84.fpr[15];
        in->floating.fpr[16] = floating_out_84.fpr[16];
        in->floating.fpr[17] = floating_out_84.fpr[17];
        in->floating.fpr[18] = floating_out_84.fpr[18];
        in->floating.fpr[19] = floating_out_84.fpr[19];
        in->floating.fpr[20] = value_91;
        in->floating.fpr[22] = value_92;
        in->floating.fpr[24] = value_93;
        in->floating.fpr[26] = value_94;
        in->floating.condition = floating_out_84.condition;
        return returned_84.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_20 & 0xffu);
    uint32_t value_91 = memory->read(memory->context, sp + 0x30u, 4u);
    uint32_t value_92 = memory->read(memory->context, sp + 0x34u, 4u);
    uint32_t value_93 = memory->read(memory->context, sp + 0x38u, 4u);
    uint32_t value_94 = memory->read(memory->context, sp + 0x3cu, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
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
    in->floating.fpr[20] = value_91;
    in->floating.fpr[22] = value_92;
    in->floating.fpr[24] = value_93;
    in->floating.fpr[26] = value_94;
    in->floating.condition = floating_out_16.condition;
    return returned_16.v0;
}

uint32_t mhx_088646a8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = value_4 | 0x4u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_5 & 0xffffu);
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = 0u - 2u;
    uint32_t value_9 = value_7 & value_8;
    uint32_t value_10 = 0x41880000u;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    uint32_t value_12 = value_10;
    memory->write(memory->context, sp + 0x34u, 4u, in->floating.fpr[22]);
    uint32_t value_14 = 0x41400000u;
    uint32_t value_15 = 0u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_9 & 0xffffu);
    uint32_t value_17 = value_14;
    uint32_t value_18 = value_15;
    uint32_t value_19 = value_3 + (332u);
    uint32_t value_20 = value_15;
    uint32_t value_21 = value_3 | 0u;
    uint32_t value_22 = value_15;
    uint32_t value_23 = 0x3f800000u;
    uint32_t value_24 = value_15;
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[1]);
    uint32_t value_26 = value_12;
    memory->write(memory->context, sp + 64u, 4u, in->base.base.ra);
    uint32_t value_29 = value_23;
    const uint32_t arguments_27[4] = { value_21, value_19, value_23, in->base.base.registers.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_17, value_26, value_18, value_20,
            value_22, value_24, value_29, in->floating.fpr[19],
            value_12, in->floating.fpr[21], value_15, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0880da90u, 0x0886471cu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_31 = value_30 | 0x1u;
    uint32_t value_32 = value_12;
    uint32_t value_33 = 0x40e00000u;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_31 & 0xffffu);
    uint32_t value_35 = value_15;
    uint32_t value_36 = value_33;
    uint32_t value_37 = value_3 + (708u);
    uint32_t value_38 = value_15;
    uint32_t value_39 = value_3 | 0u;
    uint32_t value_40 = value_15;
    uint32_t value_41 = value_15;
    uint32_t value_43 = value_36;
    const uint32_t arguments_41[4] = { value_39, value_37, value_33, returned_27.a3 };
    mhx_call_registers returned_41;
    const mhx_floating_registers floating_in_41 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_43, value_32, value_35, value_38,
            value_40, value_41, floating_out_27.fpr[18], floating_out_27.fpr[19],
            value_36, in->floating.fpr[21], value_15, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x0880dbfcu, 0x08864754u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
            value_36, in->floating.fpr[21], value_15, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_41.condition,
    };
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x088058acu, 0x0886475cu, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    memory->write(memory->context, value_3 + 0x66u, 2u, returned_43.v0 & 0xffffu);
    uint32_t value_47 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_48 = 0u | 0x8u;
    memory->write(memory->context, value_3 + 0x62u, 2u, value_47 & 0xffffu);
    uint32_t value_50 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_48 & 0xffffu);
    uint32_t value_52 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_50 & 0xffu);
    uint32_t value_54 = value_52 + (30784u);
    uint32_t value_55 = (memory->read(memory->context, value_54 + (18u), 1u) & 0xffu);
    int take_branch_55 = value_55 == 0u;
    uint32_t value_57 = 0u | 0x4u;
    if (take_branch_55) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_57 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_50 & 0xffu);
        memory->write(memory->context, value_3 + 0x328u, 4u, value_36);
        memory->write(memory->context, value_3 + 0x74u, 4u, 0u);
        uint32_t value_66 = value_3 | 0u;
        const uint32_t arguments_64[4] = { value_66, value_48, returned_43.a2, returned_43.a3 };
        mhx_call_registers returned_64;
        const mhx_floating_registers floating_in_64 = {
            {
                floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
                floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
                floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
                floating_out_43.fpr[12], floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
                floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
                value_36, in->floating.fpr[21], value_15, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_43.condition,
        };
        mhx_floating_return floating_out_64;
        environment->call(memory->context, 0x08806918u, 0x088647b0u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
        uint32_t value_68 = value_3 | 0u;
        const uint32_t arguments_66[4] = { value_68, returned_64.a1, returned_64.a2, returned_64.a3 };
        mhx_call_registers returned_66;
        const mhx_floating_registers floating_in_66 = {
            {
                floating_out_64.fpr[0], floating_out_64.fpr[1], floating_out_64.fpr[2], floating_out_64.fpr[3],
                floating_out_64.fpr[4], floating_out_64.fpr[5], floating_out_64.fpr[6], floating_out_64.fpr[7],
                floating_out_64.fpr[8], floating_out_64.fpr[9], floating_out_64.fpr[10], floating_out_64.fpr[11],
                floating_out_64.fpr[12], floating_out_64.fpr[13], floating_out_64.fpr[14], floating_out_64.fpr[15],
                floating_out_64.fpr[16], floating_out_64.fpr[17], floating_out_64.fpr[18], floating_out_64.fpr[19],
                value_36, in->floating.fpr[21], value_15, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_64.condition,
        };
        mhx_floating_return floating_out_66;
        environment->call(memory->context, 0x08806dd4u, 0x088647b8u, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_50 & 0xffu);
        uint32_t value_70 = value_3 | 0u;
        uint32_t value_71 = 0u | 0x12u;
        uint32_t value_72 = 0u | 0u;
        uint32_t value_74 = 0u | 0x10u;
        const uint32_t arguments_72[4] = { value_70, value_71, value_72, value_74 };
        mhx_call_registers returned_72;
        const mhx_floating_registers floating_in_72 = {
            {
                floating_out_66.fpr[0], floating_out_66.fpr[1], floating_out_66.fpr[2], floating_out_66.fpr[3],
                floating_out_66.fpr[4], floating_out_66.fpr[5], floating_out_66.fpr[6], floating_out_66.fpr[7],
                floating_out_66.fpr[8], floating_out_66.fpr[9], floating_out_66.fpr[10], floating_out_66.fpr[11],
                floating_out_66.fpr[12], floating_out_66.fpr[13], floating_out_66.fpr[14], floating_out_66.fpr[15],
                floating_out_66.fpr[16], floating_out_66.fpr[17], floating_out_66.fpr[18], floating_out_66.fpr[19],
                value_36, in->floating.fpr[21], value_15, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_66.condition,
        };
        mhx_floating_return floating_out_72;
        environment->call(memory->context, 0x0880701cu, 0x088647d0u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
        uint32_t value_76 = value_3 | 0u;
        const uint32_t arguments_74[4] = { value_76, returned_72.a1, returned_72.a2, returned_72.a3 };
        mhx_call_registers returned_74;
        const mhx_floating_registers floating_in_74 = {
            {
                floating_out_72.fpr[0], floating_out_72.fpr[1], floating_out_72.fpr[2], floating_out_72.fpr[3],
                floating_out_72.fpr[4], floating_out_72.fpr[5], floating_out_72.fpr[6], floating_out_72.fpr[7],
                floating_out_72.fpr[8], floating_out_72.fpr[9], floating_out_72.fpr[10], floating_out_72.fpr[11],
                floating_out_72.fpr[12], floating_out_72.fpr[13], floating_out_72.fpr[14], floating_out_72.fpr[15],
                floating_out_72.fpr[16], floating_out_72.fpr[17], floating_out_72.fpr[18], floating_out_72.fpr[19],
                value_36, in->floating.fpr[21], value_15, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_72.condition,
        };
        mhx_floating_return floating_out_74;
        environment->call(memory->context, 0x08807100u, 0x088647d8u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
        memory->write(memory->context, value_3 + 0x14u, 4u, value_15);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_15);
        uint32_t value_79 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_50 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_79 & 0xffu);
        uint32_t value_82 = memory->read(memory->context, sp + 0x30u, 4u);
        uint32_t value_83 = memory->read(memory->context, sp + 0x34u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        in->floating.fpr[0] = floating_out_74.fpr[0];
        in->floating.fpr[1] = floating_out_74.fpr[1];
        in->floating.fpr[2] = floating_out_74.fpr[2];
        in->floating.fpr[3] = floating_out_74.fpr[3];
        in->floating.fpr[4] = floating_out_74.fpr[4];
        in->floating.fpr[5] = floating_out_74.fpr[5];
        in->floating.fpr[6] = floating_out_74.fpr[6];
        in->floating.fpr[7] = floating_out_74.fpr[7];
        in->floating.fpr[8] = floating_out_74.fpr[8];
        in->floating.fpr[9] = floating_out_74.fpr[9];
        in->floating.fpr[10] = floating_out_74.fpr[10];
        in->floating.fpr[11] = floating_out_74.fpr[11];
        in->floating.fpr[12] = floating_out_74.fpr[12];
        in->floating.fpr[13] = floating_out_74.fpr[13];
        in->floating.fpr[14] = floating_out_74.fpr[14];
        in->floating.fpr[15] = floating_out_74.fpr[15];
        in->floating.fpr[16] = floating_out_74.fpr[16];
        in->floating.fpr[17] = floating_out_74.fpr[17];
        in->floating.fpr[18] = floating_out_74.fpr[18];
        in->floating.fpr[19] = floating_out_74.fpr[19];
        in->floating.fpr[20] = value_82;
        in->floating.fpr[22] = value_83;
        in->floating.condition = floating_out_74.condition;
        return returned_74.v0;
    }
    uint32_t value_58 = 0u | 0x6u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_58 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_50 & 0xffu);
    memory->write(memory->context, value_3 + 0x328u, 4u, value_36);
    memory->write(memory->context, value_3 + 0x74u, 4u, 0u);
    uint32_t value_66 = value_3 | 0u;
    const uint32_t arguments_64[4] = { value_66, value_48, returned_43.a2, returned_43.a3 };
    mhx_call_registers returned_64;
    const mhx_floating_registers floating_in_64 = {
        {
            floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
            floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
            floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
            floating_out_43.fpr[12], floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
            floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
            value_36, in->floating.fpr[21], value_15, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_43.condition,
    };
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x08806918u, 0x088647b0u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
    uint32_t value_68 = value_3 | 0u;
    const uint32_t arguments_66[4] = { value_68, returned_64.a1, returned_64.a2, returned_64.a3 };
    mhx_call_registers returned_66;
    const mhx_floating_registers floating_in_66 = {
        {
            floating_out_64.fpr[0], floating_out_64.fpr[1], floating_out_64.fpr[2], floating_out_64.fpr[3],
            floating_out_64.fpr[4], floating_out_64.fpr[5], floating_out_64.fpr[6], floating_out_64.fpr[7],
            floating_out_64.fpr[8], floating_out_64.fpr[9], floating_out_64.fpr[10], floating_out_64.fpr[11],
            floating_out_64.fpr[12], floating_out_64.fpr[13], floating_out_64.fpr[14], floating_out_64.fpr[15],
            floating_out_64.fpr[16], floating_out_64.fpr[17], floating_out_64.fpr[18], floating_out_64.fpr[19],
            value_36, in->floating.fpr[21], value_15, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_64.condition,
    };
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x08806dd4u, 0x088647b8u, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_50 & 0xffu);
    uint32_t value_70 = value_3 | 0u;
    uint32_t value_71 = 0u | 0x12u;
    uint32_t value_72 = 0u | 0u;
    uint32_t value_74 = 0u | 0x10u;
    const uint32_t arguments_72[4] = { value_70, value_71, value_72, value_74 };
    mhx_call_registers returned_72;
    const mhx_floating_registers floating_in_72 = {
        {
            floating_out_66.fpr[0], floating_out_66.fpr[1], floating_out_66.fpr[2], floating_out_66.fpr[3],
            floating_out_66.fpr[4], floating_out_66.fpr[5], floating_out_66.fpr[6], floating_out_66.fpr[7],
            floating_out_66.fpr[8], floating_out_66.fpr[9], floating_out_66.fpr[10], floating_out_66.fpr[11],
            floating_out_66.fpr[12], floating_out_66.fpr[13], floating_out_66.fpr[14], floating_out_66.fpr[15],
            floating_out_66.fpr[16], floating_out_66.fpr[17], floating_out_66.fpr[18], floating_out_66.fpr[19],
            value_36, in->floating.fpr[21], value_15, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_66.condition,
    };
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x0880701cu, 0x088647d0u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
    uint32_t value_76 = value_3 | 0u;
    const uint32_t arguments_74[4] = { value_76, returned_72.a1, returned_72.a2, returned_72.a3 };
    mhx_call_registers returned_74;
    const mhx_floating_registers floating_in_74 = {
        {
            floating_out_72.fpr[0], floating_out_72.fpr[1], floating_out_72.fpr[2], floating_out_72.fpr[3],
            floating_out_72.fpr[4], floating_out_72.fpr[5], floating_out_72.fpr[6], floating_out_72.fpr[7],
            floating_out_72.fpr[8], floating_out_72.fpr[9], floating_out_72.fpr[10], floating_out_72.fpr[11],
            floating_out_72.fpr[12], floating_out_72.fpr[13], floating_out_72.fpr[14], floating_out_72.fpr[15],
            floating_out_72.fpr[16], floating_out_72.fpr[17], floating_out_72.fpr[18], floating_out_72.fpr[19],
            value_36, in->floating.fpr[21], value_15, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_72.condition,
    };
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x08807100u, 0x088647d8u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
    memory->write(memory->context, value_3 + 0x14u, 4u, value_15);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_15);
    uint32_t value_79 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_50 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, value_79 & 0xffu);
    uint32_t value_82 = memory->read(memory->context, sp + 0x30u, 4u);
    uint32_t value_83 = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    in->floating.fpr[0] = floating_out_74.fpr[0];
    in->floating.fpr[1] = floating_out_74.fpr[1];
    in->floating.fpr[2] = floating_out_74.fpr[2];
    in->floating.fpr[3] = floating_out_74.fpr[3];
    in->floating.fpr[4] = floating_out_74.fpr[4];
    in->floating.fpr[5] = floating_out_74.fpr[5];
    in->floating.fpr[6] = floating_out_74.fpr[6];
    in->floating.fpr[7] = floating_out_74.fpr[7];
    in->floating.fpr[8] = floating_out_74.fpr[8];
    in->floating.fpr[9] = floating_out_74.fpr[9];
    in->floating.fpr[10] = floating_out_74.fpr[10];
    in->floating.fpr[11] = floating_out_74.fpr[11];
    in->floating.fpr[12] = floating_out_74.fpr[12];
    in->floating.fpr[13] = floating_out_74.fpr[13];
    in->floating.fpr[14] = floating_out_74.fpr[14];
    in->floating.fpr[15] = floating_out_74.fpr[15];
    in->floating.fpr[16] = floating_out_74.fpr[16];
    in->floating.fpr[17] = floating_out_74.fpr[17];
    in->floating.fpr[18] = floating_out_74.fpr[18];
    in->floating.fpr[19] = floating_out_74.fpr[19];
    in->floating.fpr[20] = value_82;
    in->floating.fpr[22] = value_83;
    in->floating.condition = floating_out_74.condition;
    return returned_74.v0;
}

uint32_t mhx_08852868(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t value_11 = 0x40a00000u;
    uint32_t value_12 = value_8;
    uint32_t value_13 = value_8;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_10 & 0xffffu);
    uint32_t value_15 = value_3 + (708u);
    uint32_t value_16 = value_11;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_20 = value_3 | 0u;
    const uint32_t arguments_18[4] = { value_20, value_15, value_11, in->base.base.registers.a3 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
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
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x0880dbc0u, 0x088528b8u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_22 = 0u | 0x2cu;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_22 & 0xffu);
    uint32_t value_25 = value_3 + (240u);
    uint32_t value_27 = value_25 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_18.a1, returned_18.a2, returned_18.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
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
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x089267d8u, 0x088528d4u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = 0x08a20000u;
    uint32_t value_29 = value_28 + (30784u);
    uint32_t value_30 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_32 = value_29 + (56u);
    const uint32_t arguments_30[4] = { value_32, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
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
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08922efcu, 0x088528e8u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    uint32_t value_33 = returned_30.v0 & 0xffffu;
    uint32_t value_34 = value_33 << 11u;
    uint32_t value_35 = 0u + value_34;
    uint32_t value_36 = value_35 >> 16u;
    uint32_t value_37 = value_30 + value_36;
    memory->write(memory->context, value_3 + 0x66u, 2u, value_37 & 0xffffu);
    uint32_t value_39 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_40 = value_39 - 1024u;
    uint32_t value_41 = 0x40800000u;
    memory->write(memory->context, value_3 + 0x66u, 2u, value_40 & 0xffffu);
    uint32_t value_43 = value_41;
    uint32_t value_44 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_46 = value_3 + (68u);
    const uint32_t arguments_44[4] = { value_44, value_46, value_41, returned_30.a3 };
    mhx_call_registers returned_44;
    const mhx_floating_registers floating_in_44 = {
        {
            floating_out_30.fpr[0], floating_out_30.fpr[1], floating_out_30.fpr[2], floating_out_30.fpr[3],
            floating_out_30.fpr[4], floating_out_30.fpr[5], floating_out_30.fpr[6], floating_out_30.fpr[7],
            floating_out_30.fpr[8], floating_out_30.fpr[9], floating_out_30.fpr[10], floating_out_30.fpr[11],
            value_43, floating_out_30.fpr[13], floating_out_30.fpr[14], floating_out_30.fpr[15],
            floating_out_30.fpr[16], floating_out_30.fpr[17], floating_out_30.fpr[18], floating_out_30.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_30.condition,
    };
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x08926514u, 0x08852920u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    uint32_t value_47 = value_3 | 0u;
    uint32_t value_48 = 0u | 0x53u;
    uint32_t value_50 = value_25 | 0u;
    const uint32_t arguments_48[4] = { value_47, value_48, value_50, returned_44.a3 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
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
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08807928u, 0x08852930u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    uint32_t value_51 = memory->read(memory->context, value_3 + (204u), 4u);
    int take_branch_51 = value_51 == 0u;
    uint32_t value_53 = 0x00020000u;
    if (take_branch_51) {
        uint32_t value_73 = value_3 | 0u;
        uint32_t value_75 = value_53 + (27u);
        const uint32_t arguments_73[4] = { value_73, value_75, returned_48.a2, returned_48.a3 };
        mhx_call_registers returned_73;
        const mhx_floating_registers floating_in_73 = {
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
        mhx_floating_return floating_out_73;
        environment->call(memory->context, 0x08804544u, 0x08852994u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
        uint32_t value_76 = 0x08a20000u;
        uint32_t value_77 = memory->read(memory->context, value_76 + (31232u), 4u);
        uint32_t value_78 = value_3 | 0u;
        uint32_t value_79 = memory->read(memory->context, value_77 + 0x2cu, 4u);
        memory->write(memory->context, value_3 + 0x38u, 4u, value_79);
        const uint32_t arguments_79[4] = { value_78, value_77, returned_73.a2, returned_73.a3 };
        mhx_call_registers returned_79;
        const mhx_floating_registers floating_in_79 = {
            {
                floating_out_73.fpr[0], floating_out_73.fpr[1], floating_out_73.fpr[2], floating_out_73.fpr[3],
                floating_out_73.fpr[4], floating_out_73.fpr[5], floating_out_73.fpr[6], floating_out_73.fpr[7],
                floating_out_73.fpr[8], floating_out_73.fpr[9], floating_out_73.fpr[10], floating_out_73.fpr[11],
                value_79, floating_out_73.fpr[13], floating_out_73.fpr[14], floating_out_73.fpr[15],
                floating_out_73.fpr[16], floating_out_73.fpr[17], floating_out_73.fpr[18], floating_out_73.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_73.condition,
        };
        mhx_floating_return floating_out_79;
        environment->call(memory->context, 0x088529c4u, 0x088529acu, sp, arguments_79, &floating_in_79, &returned_79, &floating_out_79);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
    uint32_t value_54 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_55 = value_54 + (16384u);
    memory->write(memory->context, value_3 + 0x66u, 2u, value_55 & 0xffffu);
    uint32_t value_57 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_58 = value_57;
    uint32_t value_59 = mhx_bits32((float)mhx_signed_word(value_58));
    uint32_t value_60 = 0x40490000u;
    uint32_t value_61 = value_60 | 0xfdbu;
    uint32_t value_62 = value_61;
    uint32_t value_63 = 0x38000000u;
    uint32_t value_64 = mhx_bits32(mhx_float32(value_59) * mhx_float32(value_62));
    uint32_t value_65 = value_63;
    uint32_t value_66 = 0x43340000u;
    uint32_t value_67 = value_66;
    uint32_t value_68 = mhx_bits32(mhx_float32(value_64) * mhx_float32(value_65));
    uint32_t value_69 = mhx_bits32(mhx_float32(value_68) * mhx_float32(value_67));
    uint32_t value_70 = mhx_bits32(mhx_float32(value_69) / mhx_float32(value_62));
    memory->write(memory->context, value_51 + 0x1cu, 4u, value_70);
    uint32_t value_72 = 0x00020000u;
    uint32_t value_73 = value_3 | 0u;
    uint32_t value_75 = value_72 + (27u);
    const uint32_t arguments_73[4] = { value_73, value_75, returned_48.a2, returned_48.a3 };
    mhx_call_registers returned_73;
    const mhx_floating_registers floating_in_73 = {
        {
            floating_out_48.fpr[0], floating_out_48.fpr[1], floating_out_48.fpr[2], floating_out_48.fpr[3],
            floating_out_48.fpr[4], floating_out_48.fpr[5], floating_out_48.fpr[6], floating_out_48.fpr[7],
            floating_out_48.fpr[8], floating_out_48.fpr[9], floating_out_48.fpr[10], floating_out_48.fpr[11],
            value_70, value_62, value_65, value_67,
            floating_out_48.fpr[16], floating_out_48.fpr[17], floating_out_48.fpr[18], floating_out_48.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_48.condition,
    };
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x08804544u, 0x08852994u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
    uint32_t value_76 = 0x08a20000u;
    uint32_t value_77 = memory->read(memory->context, value_76 + (31232u), 4u);
    uint32_t value_78 = value_3 | 0u;
    uint32_t value_79 = memory->read(memory->context, value_77 + 0x2cu, 4u);
    memory->write(memory->context, value_3 + 0x38u, 4u, value_79);
    const uint32_t arguments_79[4] = { value_78, value_77, returned_73.a2, returned_73.a3 };
    mhx_call_registers returned_79;
    const mhx_floating_registers floating_in_79 = {
        {
            floating_out_73.fpr[0], floating_out_73.fpr[1], floating_out_73.fpr[2], floating_out_73.fpr[3],
            floating_out_73.fpr[4], floating_out_73.fpr[5], floating_out_73.fpr[6], floating_out_73.fpr[7],
            floating_out_73.fpr[8], floating_out_73.fpr[9], floating_out_73.fpr[10], floating_out_73.fpr[11],
            value_79, floating_out_73.fpr[13], floating_out_73.fpr[14], floating_out_73.fpr[15],
            floating_out_73.fpr[16], floating_out_73.fpr[17], floating_out_73.fpr[18], floating_out_73.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_73.condition,
    };
    mhx_floating_return floating_out_79;
    environment->call(memory->context, 0x088529c4u, 0x088529acu, sp, arguments_79, &floating_in_79, &returned_79, &floating_out_79);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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

uint32_t mhx_088630f0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u - 2u;
    uint32_t value_6 = value_4 & value_5;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    uint32_t value_8 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = 0u - 5u;
    uint32_t value_10 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_8 & value_9;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_11 & 0xffffu);
    uint32_t value_13 = value_10 | 0x1u;
    uint32_t value_14 = 0x40e00000u;
    uint32_t value_15 = value_14;
    uint32_t value_16 = 0u;
    uint32_t value_17 = 0x41b00000u;
    uint32_t value_18 = value_16;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_13 & 0xffffu);
    uint32_t value_20 = value_16;
    uint32_t value_21 = value_3 + (708u);
    uint32_t value_22 = value_16;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_24 = value_17;
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_21, value_17, in->base.base.registers.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_15, value_24, value_16, value_18,
            value_20, value_22, in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x0880dbfcu, 0x0886315cu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = 0u | 0x8u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_28 & 0xffffu);
    uint32_t value_30 = 0u | 0x1u;
    uint32_t value_31 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_30 & 0xffu);
    uint32_t value_33 = value_31 + (30784u);
    uint32_t value_34 = (memory->read(memory->context, value_33 + (18u), 1u) & 0xffu);
    int take_branch_34 = value_34 != 0u;
    uint32_t value_36 = 0u | 0x5u;
    if (take_branch_34) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_36 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_30 & 0xffu);
        uint32_t value_43 = value_3 | 0u;
        const uint32_t arguments_41[4] = { value_43, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_41;
        const mhx_floating_registers floating_in_41 = {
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
        mhx_floating_return floating_out_41;
        environment->call(memory->context, 0x08806918u, 0x0886319cu, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
        environment->call(memory->context, 0x08806dd4u, 0x088631a4u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_30 & 0xffu);
        uint32_t value_47 = value_3 | 0u;
        uint32_t value_48 = 0u | 0u;
        uint32_t value_49 = 0u | 0u;
        uint32_t value_51 = 0u | 0x10u;
        const uint32_t arguments_49[4] = { value_47, value_48, value_49, value_51 };
        mhx_call_registers returned_49;
        const mhx_floating_registers floating_in_49 = {
            {
                floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
                floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
                floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
                floating_out_43.fpr[12], floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
                floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_43.condition,
        };
        mhx_floating_return floating_out_49;
        environment->call(memory->context, 0x0880701cu, 0x088631bcu, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_49.condition,
        };
        mhx_floating_return floating_out_51;
        environment->call(memory->context, 0x08807100u, 0x088631c4u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
        uint32_t value_54 = memory->read(memory->context, value_3 + (196u), 4u);
        uint32_t value_55 = 0u | 0x9u;
        uint32_t value_57 = 0x08000000u;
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
        environment->call(memory->context, 0x08963e5cu, 0x088631d4u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
        memory->write(memory->context, value_3 + 0x78u, 4u, 0u);
        memory->write(memory->context, value_3 + 0x80u, 4u, 0u);
        uint32_t value_61 = value_3 | 0u;
        const uint32_t arguments_59[4] = { value_61, returned_55.a1, returned_55.a2, returned_55.a3 };
        mhx_call_registers returned_59;
        const mhx_floating_registers floating_in_59 = {
            {
                floating_out_55.fpr[0], floating_out_55.fpr[1], floating_out_55.fpr[2], floating_out_55.fpr[3],
                floating_out_55.fpr[4], floating_out_55.fpr[5], floating_out_55.fpr[6], floating_out_55.fpr[7],
                floating_out_55.fpr[8], floating_out_55.fpr[9], floating_out_55.fpr[10], floating_out_55.fpr[11],
                floating_out_55.fpr[12], floating_out_55.fpr[13], floating_out_55.fpr[14], floating_out_55.fpr[15],
                floating_out_55.fpr[16], floating_out_55.fpr[17], floating_out_55.fpr[18], floating_out_55.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_55.condition,
        };
        mhx_floating_return floating_out_59;
        environment->call(memory->context, 0x08863628u, 0x088631e4u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
        memory->write(memory->context, value_3 + 0x66u, 2u, returned_59.v0 & 0xffffu);
        uint32_t value_63 = 0x42f00000u;
        memory->write(memory->context, value_3 + 0x62u, 2u, returned_59.v0 & 0xffffu);
        uint32_t value_65 = value_63;
        uint32_t value_66 = 0x41200000u;
        memory->write(memory->context, value_3 + 0x10u, 4u, value_65);
        uint32_t value_68 = value_66;
        memory->write(memory->context, value_3 + 0x328u, 4u, value_68);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_30 & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        in->floating.fpr[0] = floating_out_59.fpr[0];
        in->floating.fpr[1] = floating_out_59.fpr[1];
        in->floating.fpr[2] = floating_out_59.fpr[2];
        in->floating.fpr[3] = floating_out_59.fpr[3];
        in->floating.fpr[4] = floating_out_59.fpr[4];
        in->floating.fpr[5] = floating_out_59.fpr[5];
        in->floating.fpr[6] = floating_out_59.fpr[6];
        in->floating.fpr[7] = floating_out_59.fpr[7];
        in->floating.fpr[8] = floating_out_59.fpr[8];
        in->floating.fpr[9] = floating_out_59.fpr[9];
        in->floating.fpr[10] = floating_out_59.fpr[10];
        in->floating.fpr[11] = floating_out_59.fpr[11];
        in->floating.fpr[12] = value_68;
        in->floating.fpr[13] = floating_out_59.fpr[13];
        in->floating.fpr[14] = floating_out_59.fpr[14];
        in->floating.fpr[15] = floating_out_59.fpr[15];
        in->floating.fpr[16] = floating_out_59.fpr[16];
        in->floating.fpr[17] = floating_out_59.fpr[17];
        in->floating.fpr[18] = floating_out_59.fpr[18];
        in->floating.fpr[19] = floating_out_59.fpr[19];
        in->floating.condition = floating_out_59.condition;
        return returned_59.v0;
    }
    uint32_t value_37 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_37 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_30 & 0xffu);
    uint32_t value_43 = value_3 | 0u;
    const uint32_t arguments_41[4] = { value_43, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_41;
    const mhx_floating_registers floating_in_41 = {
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
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08806918u, 0x0886319cu, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    environment->call(memory->context, 0x08806dd4u, 0x088631a4u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_30 & 0xffu);
    uint32_t value_47 = value_3 | 0u;
    uint32_t value_48 = 0u | 0u;
    uint32_t value_49 = 0u | 0u;
    uint32_t value_51 = 0u | 0x10u;
    const uint32_t arguments_49[4] = { value_47, value_48, value_49, value_51 };
    mhx_call_registers returned_49;
    const mhx_floating_registers floating_in_49 = {
        {
            floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
            floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
            floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
            floating_out_43.fpr[12], floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
            floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_43.condition,
    };
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x0880701cu, 0x088631bcu, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_49.condition,
    };
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08807100u, 0x088631c4u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    uint32_t value_54 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_55 = 0u | 0x9u;
    uint32_t value_57 = 0x08000000u;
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
    environment->call(memory->context, 0x08963e5cu, 0x088631d4u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    memory->write(memory->context, value_3 + 0x78u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x80u, 4u, 0u);
    uint32_t value_61 = value_3 | 0u;
    const uint32_t arguments_59[4] = { value_61, returned_55.a1, returned_55.a2, returned_55.a3 };
    mhx_call_registers returned_59;
    const mhx_floating_registers floating_in_59 = {
        {
            floating_out_55.fpr[0], floating_out_55.fpr[1], floating_out_55.fpr[2], floating_out_55.fpr[3],
            floating_out_55.fpr[4], floating_out_55.fpr[5], floating_out_55.fpr[6], floating_out_55.fpr[7],
            floating_out_55.fpr[8], floating_out_55.fpr[9], floating_out_55.fpr[10], floating_out_55.fpr[11],
            floating_out_55.fpr[12], floating_out_55.fpr[13], floating_out_55.fpr[14], floating_out_55.fpr[15],
            floating_out_55.fpr[16], floating_out_55.fpr[17], floating_out_55.fpr[18], floating_out_55.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_55.condition,
    };
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x08863628u, 0x088631e4u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
    memory->write(memory->context, value_3 + 0x66u, 2u, returned_59.v0 & 0xffffu);
    uint32_t value_63 = 0x42f00000u;
    memory->write(memory->context, value_3 + 0x62u, 2u, returned_59.v0 & 0xffffu);
    uint32_t value_65 = value_63;
    uint32_t value_66 = 0x41200000u;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_65);
    uint32_t value_68 = value_66;
    memory->write(memory->context, value_3 + 0x328u, 4u, value_68);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_30 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    in->floating.fpr[0] = floating_out_59.fpr[0];
    in->floating.fpr[1] = floating_out_59.fpr[1];
    in->floating.fpr[2] = floating_out_59.fpr[2];
    in->floating.fpr[3] = floating_out_59.fpr[3];
    in->floating.fpr[4] = floating_out_59.fpr[4];
    in->floating.fpr[5] = floating_out_59.fpr[5];
    in->floating.fpr[6] = floating_out_59.fpr[6];
    in->floating.fpr[7] = floating_out_59.fpr[7];
    in->floating.fpr[8] = floating_out_59.fpr[8];
    in->floating.fpr[9] = floating_out_59.fpr[9];
    in->floating.fpr[10] = floating_out_59.fpr[10];
    in->floating.fpr[11] = floating_out_59.fpr[11];
    in->floating.fpr[12] = value_68;
    in->floating.fpr[13] = floating_out_59.fpr[13];
    in->floating.fpr[14] = floating_out_59.fpr[14];
    in->floating.fpr[15] = floating_out_59.fpr[15];
    in->floating.fpr[16] = floating_out_59.fpr[16];
    in->floating.fpr[17] = floating_out_59.fpr[17];
    in->floating.fpr[18] = floating_out_59.fpr[18];
    in->floating.fpr[19] = floating_out_59.fpr[19];
    in->floating.condition = floating_out_59.condition;
    return returned_59.v0;
}

uint32_t mhx_08875e60(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u - 5u;
    uint32_t value_6 = value_4 & value_5;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    memory->write(memory->context, value_3 + 0x80u, 4u, 0u);
    uint32_t value_9 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = 0u - 2u;
    uint32_t value_11 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = value_9 & value_10;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_12 & 0xffffu);
    uint32_t value_14 = value_11 & value_10;
    uint32_t value_15 = 0x40b00000u;
    uint32_t value_16 = value_15;
    uint32_t value_17 = 0u;
    uint32_t value_18 = 0x41400000u;
    uint32_t value_19 = value_17;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_14 & 0xffffu);
    uint32_t value_21 = value_17;
    uint32_t value_22 = value_3 + (708u);
    uint32_t value_23 = value_17;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_25 = value_18;
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_28 = value_3 | 0u;
    const uint32_t arguments_26[4] = { value_28, value_22, value_18, in->base.base.registers.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_16, value_25, value_17, value_19,
            value_21, value_23, in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0880dbfcu, 0x08875ed0u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = 0x40a00000u;
    uint32_t value_30 = value_29;
    uint32_t value_31 = value_3 | 0u;
    memory->write(memory->context, value_3 + 0x328u, 4u, value_30);
    const uint32_t arguments_31[4] = { value_31, returned_26.a1, returned_26.a2, returned_26.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
            floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
            floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
            value_30, floating_out_26.fpr[13], floating_out_26.fpr[14], floating_out_26.fpr[15],
            floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_26.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x088058acu, 0x08875ee4u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    memory->write(memory->context, value_3 + 0x66u, 2u, returned_31.v0 & 0xffffu);
    uint32_t value_35 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_36 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x62u, 2u, value_35 & 0xffffu);
    uint32_t value_38 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_36 & 0xffffu);
    uint32_t value_40 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_38 & 0xffu);
    uint32_t value_42 = value_40 + (30784u);
    uint32_t value_43 = (memory->read(memory->context, value_42 + (18u), 1u) & 0xffu);
    int take_branch_43 = value_43 == 0u;
    if (take_branch_43) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_38 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_38 & 0xffu);
        uint32_t value_50 = value_3 | 0u;
        const uint32_t arguments_48[4] = { value_50, value_43, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_48;
        const mhx_floating_registers floating_in_48 = {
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
        mhx_floating_return floating_out_48;
        environment->call(memory->context, 0x08806918u, 0x08875f28u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
        environment->call(memory->context, 0x08806dd4u, 0x08875f30u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_38 & 0xffu);
        uint32_t value_54 = value_3 | 0u;
        uint32_t value_55 = 0u | 0x1u;
        uint32_t value_56 = 0u | 0u;
        uint32_t value_58 = 0u | 0x10u;
        const uint32_t arguments_56[4] = { value_54, value_55, value_56, value_58 };
        mhx_call_registers returned_56;
        const mhx_floating_registers floating_in_56 = {
            {
                floating_out_50.fpr[0], floating_out_50.fpr[1], floating_out_50.fpr[2], floating_out_50.fpr[3],
                floating_out_50.fpr[4], floating_out_50.fpr[5], floating_out_50.fpr[6], floating_out_50.fpr[7],
                floating_out_50.fpr[8], floating_out_50.fpr[9], floating_out_50.fpr[10], floating_out_50.fpr[11],
                floating_out_50.fpr[12], floating_out_50.fpr[13], floating_out_50.fpr[14], floating_out_50.fpr[15],
                floating_out_50.fpr[16], floating_out_50.fpr[17], floating_out_50.fpr[18], floating_out_50.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_50.condition,
        };
        mhx_floating_return floating_out_56;
        environment->call(memory->context, 0x0880701cu, 0x08875f48u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
        environment->call(memory->context, 0x08807100u, 0x08875f50u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_38 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_64 = value_3 | 0u;
        const uint32_t arguments_62[4] = { value_64, returned_58.a1, returned_58.a2, returned_58.a3 };
        mhx_call_registers returned_62;
        const mhx_floating_registers floating_in_62 = {
            {
                floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
                floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
                floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
                floating_out_58.fpr[12], floating_out_58.fpr[13], floating_out_58.fpr[14], floating_out_58.fpr[15],
                floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_58.condition,
        };
        mhx_floating_return floating_out_62;
        environment->call(memory->context, 0x088763d4u, 0x08875f60u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        in->floating.fpr[0] = floating_out_62.fpr[0];
        in->floating.fpr[1] = floating_out_62.fpr[1];
        in->floating.fpr[2] = floating_out_62.fpr[2];
        in->floating.fpr[3] = floating_out_62.fpr[3];
        in->floating.fpr[4] = floating_out_62.fpr[4];
        in->floating.fpr[5] = floating_out_62.fpr[5];
        in->floating.fpr[6] = floating_out_62.fpr[6];
        in->floating.fpr[7] = floating_out_62.fpr[7];
        in->floating.fpr[8] = floating_out_62.fpr[8];
        in->floating.fpr[9] = floating_out_62.fpr[9];
        in->floating.fpr[10] = floating_out_62.fpr[10];
        in->floating.fpr[11] = floating_out_62.fpr[11];
        in->floating.fpr[12] = floating_out_62.fpr[12];
        in->floating.fpr[13] = floating_out_62.fpr[13];
        in->floating.fpr[14] = floating_out_62.fpr[14];
        in->floating.fpr[15] = floating_out_62.fpr[15];
        in->floating.fpr[16] = floating_out_62.fpr[16];
        in->floating.fpr[17] = floating_out_62.fpr[17];
        in->floating.fpr[18] = floating_out_62.fpr[18];
        in->floating.fpr[19] = floating_out_62.fpr[19];
        in->floating.condition = floating_out_62.condition;
        return returned_62.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_36 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_38 & 0xffu);
    uint32_t value_50 = value_3 | 0u;
    const uint32_t arguments_48[4] = { value_50, value_43, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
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
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08806918u, 0x08875f28u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    environment->call(memory->context, 0x08806dd4u, 0x08875f30u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_38 & 0xffu);
    uint32_t value_54 = value_3 | 0u;
    uint32_t value_55 = 0u | 0x1u;
    uint32_t value_56 = 0u | 0u;
    uint32_t value_58 = 0u | 0x10u;
    const uint32_t arguments_56[4] = { value_54, value_55, value_56, value_58 };
    mhx_call_registers returned_56;
    const mhx_floating_registers floating_in_56 = {
        {
            floating_out_50.fpr[0], floating_out_50.fpr[1], floating_out_50.fpr[2], floating_out_50.fpr[3],
            floating_out_50.fpr[4], floating_out_50.fpr[5], floating_out_50.fpr[6], floating_out_50.fpr[7],
            floating_out_50.fpr[8], floating_out_50.fpr[9], floating_out_50.fpr[10], floating_out_50.fpr[11],
            floating_out_50.fpr[12], floating_out_50.fpr[13], floating_out_50.fpr[14], floating_out_50.fpr[15],
            floating_out_50.fpr[16], floating_out_50.fpr[17], floating_out_50.fpr[18], floating_out_50.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_50.condition,
    };
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x0880701cu, 0x08875f48u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    environment->call(memory->context, 0x08807100u, 0x08875f50u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_38 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_64 = value_3 | 0u;
    const uint32_t arguments_62[4] = { value_64, returned_58.a1, returned_58.a2, returned_58.a3 };
    mhx_call_registers returned_62;
    const mhx_floating_registers floating_in_62 = {
        {
            floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
            floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
            floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
            floating_out_58.fpr[12], floating_out_58.fpr[13], floating_out_58.fpr[14], floating_out_58.fpr[15],
            floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_58.condition,
    };
    mhx_floating_return floating_out_62;
    environment->call(memory->context, 0x088763d4u, 0x08875f60u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    in->floating.fpr[0] = floating_out_62.fpr[0];
    in->floating.fpr[1] = floating_out_62.fpr[1];
    in->floating.fpr[2] = floating_out_62.fpr[2];
    in->floating.fpr[3] = floating_out_62.fpr[3];
    in->floating.fpr[4] = floating_out_62.fpr[4];
    in->floating.fpr[5] = floating_out_62.fpr[5];
    in->floating.fpr[6] = floating_out_62.fpr[6];
    in->floating.fpr[7] = floating_out_62.fpr[7];
    in->floating.fpr[8] = floating_out_62.fpr[8];
    in->floating.fpr[9] = floating_out_62.fpr[9];
    in->floating.fpr[10] = floating_out_62.fpr[10];
    in->floating.fpr[11] = floating_out_62.fpr[11];
    in->floating.fpr[12] = floating_out_62.fpr[12];
    in->floating.fpr[13] = floating_out_62.fpr[13];
    in->floating.fpr[14] = floating_out_62.fpr[14];
    in->floating.fpr[15] = floating_out_62.fpr[15];
    in->floating.fpr[16] = floating_out_62.fpr[16];
    in->floating.fpr[17] = floating_out_62.fpr[17];
    in->floating.fpr[18] = floating_out_62.fpr[18];
    in->floating.fpr[19] = floating_out_62.fpr[19];
    in->floating.condition = floating_out_62.condition;
    return returned_62.v0;
}

uint32_t mhx_0888b230(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0x00060000u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[2]);
    uint32_t value_7 = 0u | 0x1u;
    uint32_t value_8 = value_4 - 32508u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_7 & 0xffu);
    uint32_t value_10 = value_3 | 0u;
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x08806a34u, 0x0888b264u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    environment->call(memory->context, 0x08806ef8u, 0x0888b270u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = value_3 | 0u;
    uint32_t value_18 = 0u | 0u;
    uint32_t value_19 = 0u | 0u;
    uint32_t value_21 = 0u | 0x10u;
    const uint32_t arguments_19[4] = { value_17, value_18, value_19, value_21 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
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
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880701cu, 0x0888b284u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_22 = 0u | 0xc000u;
    memory->write(memory->context, value_3 + 0x60u, 2u, value_22 & 0xffffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_7 & 0xffu);
    uint32_t value_25 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_7 & 0xffu);
    uint32_t value_27 = value_25 + (30784u);
    uint32_t value_28 = (memory->read(memory->context, value_27 + (18u), 1u) & 0xffu);
    int take_branch_28 = value_28 != 0u;
    uint32_t value_30 = 0u | 0x4u;
    if (take_branch_28) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_30 & 0xffffu);
        uint32_t value_35 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_36 = 0u;
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_7 & 0xffu);
        uint32_t value_38 = value_36;
        memory->write(memory->context, value_3 + 0x314u, 2u, value_7 & 0xffffu);
        uint32_t value_40 = value_36;
        uint32_t value_41 = value_35 | 0x1u;
        memory->write(memory->context, value_3 + 0x2c4u, 2u, value_41 & 0xffffu);
        uint32_t value_43 = 0x40200000u;
        uint32_t value_44 = value_3 + (708u);
        uint32_t value_45 = value_43;
        uint32_t value_47 = value_3 | 0u;
        const uint32_t arguments_45[4] = { value_47, value_44, value_43, returned_19.a3 };
        mhx_call_registers returned_45;
        const mhx_floating_registers floating_in_45 = {
            {
                floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
                floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
                floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
                value_45, value_36, value_38, value_40,
                floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_19.condition,
        };
        mhx_floating_return floating_out_45;
        environment->call(memory->context, 0x0880dbc0u, 0x0888b2ecu, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
        uint32_t value_48 = 0x40000000u;
        uint32_t value_49 = (memory->read(memory->context, value_3 + (100u), 2u) & 0xffffu);
        uint32_t value_50 = value_48;
        uint32_t value_52 = value_3 + (68u);
        const uint32_t arguments_50[4] = { value_49, value_52, value_48, returned_45.a3 };
        mhx_call_registers returned_50;
        const mhx_floating_registers floating_in_50 = {
            {
                floating_out_45.fpr[0], floating_out_45.fpr[1], floating_out_45.fpr[2], floating_out_45.fpr[3],
                floating_out_45.fpr[4], floating_out_45.fpr[5], floating_out_45.fpr[6], floating_out_45.fpr[7],
                floating_out_45.fpr[8], floating_out_45.fpr[9], floating_out_45.fpr[10], floating_out_45.fpr[11],
                value_50, floating_out_45.fpr[13], floating_out_45.fpr[14], floating_out_45.fpr[15],
                floating_out_45.fpr[16], floating_out_45.fpr[17], floating_out_45.fpr[18], floating_out_45.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_45.condition,
        };
        mhx_floating_return floating_out_50;
        environment->call(memory->context, 0x08926514u, 0x0888b300u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
        uint32_t value_53 = memory->read(memory->context, value_3 + (196u), 4u);
        uint32_t value_55 = 0u | 0u;
        const uint32_t arguments_53[4] = { value_53, value_55, returned_50.a2, returned_50.a3 };
        mhx_call_registers returned_53;
        const mhx_floating_registers floating_in_53 = {
            {
                floating_out_50.fpr[0], floating_out_50.fpr[1], floating_out_50.fpr[2], floating_out_50.fpr[3],
                floating_out_50.fpr[4], floating_out_50.fpr[5], floating_out_50.fpr[6], floating_out_50.fpr[7],
                floating_out_50.fpr[8], floating_out_50.fpr[9], floating_out_50.fpr[10], floating_out_50.fpr[11],
                floating_out_50.fpr[12], floating_out_50.fpr[13], floating_out_50.fpr[14], floating_out_50.fpr[15],
                floating_out_50.fpr[16], floating_out_50.fpr[17], floating_out_50.fpr[18], floating_out_50.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_50.condition,
        };
        mhx_floating_return floating_out_53;
        environment->call(memory->context, 0x08963d88u, 0x0888b30cu, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
        uint32_t value_56 = returned_53.v0 | 0u;
        uint32_t value_57 = value_3 | 0u;
        uint32_t value_58 = 0u | 0x2fu;
        uint32_t value_59 = 0u | 0x4000u;
        uint32_t value_61 = 0u | 0u;
        (void)value_61;
        const uint32_t arguments_59[4] = { value_56, value_57, value_58, value_59 };
        mhx_call_registers returned_59;
        const mhx_floating_registers floating_in_59 = {
            {
                floating_out_53.fpr[0], floating_out_53.fpr[1], floating_out_53.fpr[2], floating_out_53.fpr[3],
                floating_out_53.fpr[4], floating_out_53.fpr[5], floating_out_53.fpr[6], floating_out_53.fpr[7],
                floating_out_53.fpr[8], floating_out_53.fpr[9], floating_out_53.fpr[10], floating_out_53.fpr[11],
                floating_out_53.fpr[12], floating_out_53.fpr[13], floating_out_53.fpr[14], floating_out_53.fpr[15],
                floating_out_53.fpr[16], floating_out_53.fpr[17], floating_out_53.fpr[18], floating_out_53.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_53.condition,
        };
        mhx_floating_return floating_out_59;
        environment->call(memory->context, 0x0894eac0u, 0x0888b324u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
        memory->write(memory->context, value_3 + 0x98u, 4u, returned_59.v0);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        in->floating.fpr[0] = floating_out_59.fpr[0];
        in->floating.fpr[1] = floating_out_59.fpr[1];
        in->floating.fpr[2] = floating_out_59.fpr[2];
        in->floating.fpr[3] = floating_out_59.fpr[3];
        in->floating.fpr[4] = floating_out_59.fpr[4];
        in->floating.fpr[5] = floating_out_59.fpr[5];
        in->floating.fpr[6] = floating_out_59.fpr[6];
        in->floating.fpr[7] = floating_out_59.fpr[7];
        in->floating.fpr[8] = floating_out_59.fpr[8];
        in->floating.fpr[9] = floating_out_59.fpr[9];
        in->floating.fpr[10] = floating_out_59.fpr[10];
        in->floating.fpr[11] = floating_out_59.fpr[11];
        in->floating.fpr[12] = floating_out_59.fpr[12];
        in->floating.fpr[13] = floating_out_59.fpr[13];
        in->floating.fpr[14] = floating_out_59.fpr[14];
        in->floating.fpr[15] = floating_out_59.fpr[15];
        in->floating.fpr[16] = floating_out_59.fpr[16];
        in->floating.fpr[17] = floating_out_59.fpr[17];
        in->floating.fpr[18] = floating_out_59.fpr[18];
        in->floating.fpr[19] = floating_out_59.fpr[19];
        in->floating.condition = floating_out_59.condition;
        return returned_59.v0;
    }
    uint32_t value_31 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_31 & 0xffffu);
    uint32_t value_35 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_36 = 0u;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_7 & 0xffu);
    uint32_t value_38 = value_36;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_7 & 0xffffu);
    uint32_t value_40 = value_36;
    uint32_t value_41 = value_35 | 0x1u;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_41 & 0xffffu);
    uint32_t value_43 = 0x40200000u;
    uint32_t value_44 = value_3 + (708u);
    uint32_t value_45 = value_43;
    uint32_t value_47 = value_3 | 0u;
    const uint32_t arguments_45[4] = { value_47, value_44, value_43, returned_19.a3 };
    mhx_call_registers returned_45;
    const mhx_floating_registers floating_in_45 = {
        {
            floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
            floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
            floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
            value_45, value_36, value_38, value_40,
            floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_19.condition,
    };
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x0880dbc0u, 0x0888b2ecu, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
    uint32_t value_48 = 0x40000000u;
    uint32_t value_49 = (memory->read(memory->context, value_3 + (100u), 2u) & 0xffffu);
    uint32_t value_50 = value_48;
    uint32_t value_52 = value_3 + (68u);
    const uint32_t arguments_50[4] = { value_49, value_52, value_48, returned_45.a3 };
    mhx_call_registers returned_50;
    const mhx_floating_registers floating_in_50 = {
        {
            floating_out_45.fpr[0], floating_out_45.fpr[1], floating_out_45.fpr[2], floating_out_45.fpr[3],
            floating_out_45.fpr[4], floating_out_45.fpr[5], floating_out_45.fpr[6], floating_out_45.fpr[7],
            floating_out_45.fpr[8], floating_out_45.fpr[9], floating_out_45.fpr[10], floating_out_45.fpr[11],
            value_50, floating_out_45.fpr[13], floating_out_45.fpr[14], floating_out_45.fpr[15],
            floating_out_45.fpr[16], floating_out_45.fpr[17], floating_out_45.fpr[18], floating_out_45.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_45.condition,
    };
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x08926514u, 0x0888b300u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    uint32_t value_53 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_55 = 0u | 0u;
    const uint32_t arguments_53[4] = { value_53, value_55, returned_50.a2, returned_50.a3 };
    mhx_call_registers returned_53;
    const mhx_floating_registers floating_in_53 = {
        {
            floating_out_50.fpr[0], floating_out_50.fpr[1], floating_out_50.fpr[2], floating_out_50.fpr[3],
            floating_out_50.fpr[4], floating_out_50.fpr[5], floating_out_50.fpr[6], floating_out_50.fpr[7],
            floating_out_50.fpr[8], floating_out_50.fpr[9], floating_out_50.fpr[10], floating_out_50.fpr[11],
            floating_out_50.fpr[12], floating_out_50.fpr[13], floating_out_50.fpr[14], floating_out_50.fpr[15],
            floating_out_50.fpr[16], floating_out_50.fpr[17], floating_out_50.fpr[18], floating_out_50.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_50.condition,
    };
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x08963d88u, 0x0888b30cu, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
    uint32_t value_56 = returned_53.v0 | 0u;
    uint32_t value_57 = value_3 | 0u;
    uint32_t value_58 = 0u | 0x2fu;
    uint32_t value_59 = 0u | 0x4000u;
    uint32_t value_61 = 0u | 0u;
    (void)value_61;
    const uint32_t arguments_59[4] = { value_56, value_57, value_58, value_59 };
    mhx_call_registers returned_59;
    const mhx_floating_registers floating_in_59 = {
        {
            floating_out_53.fpr[0], floating_out_53.fpr[1], floating_out_53.fpr[2], floating_out_53.fpr[3],
            floating_out_53.fpr[4], floating_out_53.fpr[5], floating_out_53.fpr[6], floating_out_53.fpr[7],
            floating_out_53.fpr[8], floating_out_53.fpr[9], floating_out_53.fpr[10], floating_out_53.fpr[11],
            floating_out_53.fpr[12], floating_out_53.fpr[13], floating_out_53.fpr[14], floating_out_53.fpr[15],
            floating_out_53.fpr[16], floating_out_53.fpr[17], floating_out_53.fpr[18], floating_out_53.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_53.condition,
    };
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x0894eac0u, 0x0888b324u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
    memory->write(memory->context, value_3 + 0x98u, 4u, returned_59.v0);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    in->floating.fpr[0] = floating_out_59.fpr[0];
    in->floating.fpr[1] = floating_out_59.fpr[1];
    in->floating.fpr[2] = floating_out_59.fpr[2];
    in->floating.fpr[3] = floating_out_59.fpr[3];
    in->floating.fpr[4] = floating_out_59.fpr[4];
    in->floating.fpr[5] = floating_out_59.fpr[5];
    in->floating.fpr[6] = floating_out_59.fpr[6];
    in->floating.fpr[7] = floating_out_59.fpr[7];
    in->floating.fpr[8] = floating_out_59.fpr[8];
    in->floating.fpr[9] = floating_out_59.fpr[9];
    in->floating.fpr[10] = floating_out_59.fpr[10];
    in->floating.fpr[11] = floating_out_59.fpr[11];
    in->floating.fpr[12] = floating_out_59.fpr[12];
    in->floating.fpr[13] = floating_out_59.fpr[13];
    in->floating.fpr[14] = floating_out_59.fpr[14];
    in->floating.fpr[15] = floating_out_59.fpr[15];
    in->floating.fpr[16] = floating_out_59.fpr[16];
    in->floating.fpr[17] = floating_out_59.fpr[17];
    in->floating.fpr[18] = floating_out_59.fpr[18];
    in->floating.fpr[19] = floating_out_59.fpr[19];
    in->floating.condition = floating_out_59.condition;
    return returned_59.v0;
}
