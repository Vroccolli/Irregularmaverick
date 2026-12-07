#include "cop1_call.h"

uint32_t mhx_08935e28(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0x089f0000u;
    uint32_t value_5 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_8 = value_4 + (10752u);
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
    environment->call(memory->context, 0x08818544u, 0x08935e48u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    int take_branch_8 = returned_6.v0 == 0u;
    uint32_t value_10 = 0u | 0x2u;
    if (take_branch_8) {
        uint32_t value_13 = value_3 | 0u;
        const uint32_t arguments_11[4] = { value_13, returned_6.a1, returned_6.a2, returned_6.a3 };
        mhx_call_registers returned_11;
        const mhx_floating_registers floating_in_11 = {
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
        mhx_floating_return floating_out_11;
        environment->call(memory->context, 0x088044dcu, 0x08935e5cu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
        uint32_t value_14 = value_3 | 0u;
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
        environment->call(memory->context, 0x088041e8u, 0x08935e68u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
        int take_branch_16 = returned_14.v0 == 0u;
        uint32_t value_18 = 0u | 0x3u;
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_18 & 0xffu);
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_10 & 0xffu);
    uint32_t value_13 = value_3 | 0u;
    const uint32_t arguments_11[4] = { value_13, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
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
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x088044dcu, 0x08935e5cu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = value_3 | 0u;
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
    environment->call(memory->context, 0x088041e8u, 0x08935e68u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    int take_branch_16 = returned_14.v0 == 0u;
    uint32_t value_18 = 0u | 0x3u;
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_18 & 0xffu);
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

uint32_t mhx_0888409c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[2]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = 0u | 0x2au;
    memory->write(memory->context, value_4 + 0x68u, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u | 0x2u;
    memory->write(memory->context, value_4 + 0x69u, 1u, value_6 & 0xffu);
    memory->write(memory->context, value_4 + 0x6au, 1u, value_8 & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_16 = value_4 | 0u;
    const uint32_t arguments_14[4] = { value_16, value_8, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08806918u, 0x088840dcu, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = 0u | 0x1u;
    memory->write(memory->context, value_4 + 0x6cu, 1u, value_17 & 0xffu);
    uint32_t value_19 = memory->read(memory->context, value_4 + (112u), 4u);
    uint32_t value_20 = 0u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (196u), 4u);
    uint32_t value_22 = value_20;
    uint32_t value_23 = value_20;
    uint32_t value_24 = 0u | 0u;
    uint32_t value_25 = value_20;
    uint32_t value_26 = memory->read(memory->context, value_4 + (196u), 4u);
    uint32_t value_28 = 0u | 0x2u;
    const uint32_t arguments_26[4] = { value_26, value_24, value_21, value_28 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            floating_out_14.fpr[0], floating_out_14.fpr[1], floating_out_14.fpr[2], floating_out_14.fpr[3],
            floating_out_14.fpr[4], floating_out_14.fpr[5], floating_out_14.fpr[6], floating_out_14.fpr[7],
            floating_out_14.fpr[8], floating_out_14.fpr[9], floating_out_14.fpr[10], floating_out_14.fpr[11],
            value_22, value_23, value_25, floating_out_14.fpr[15],
            floating_out_14.fpr[16], floating_out_14.fpr[17], floating_out_14.fpr[18], floating_out_14.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_14.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08962dc4u, 0x0888410cu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = memory->read(memory->context, value_4 + (112u), 4u);
    uint32_t value_30 = 0x40800000u;
    int take_branch_30 = value_29 == 0u;
    uint32_t value_32 = value_30;
    if (take_branch_30) {
        uint32_t value_45 = ((memory->read(memory->context, value_4 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_46 = value_20;
        uint32_t value_47 = 0x41000000u;
        uint32_t value_48 = value_32;
        uint32_t value_49 = value_45 | 0x1u;
        uint32_t value_50 = value_20;
        memory->write(memory->context, value_4 + 0x2c4u, 2u, value_49 & 0xffffu);
        uint32_t value_52 = value_47;
        uint32_t value_53 = value_4 + (708u);
        uint32_t value_55 = value_4 | 0u;
        const uint32_t arguments_53[4] = { value_55, value_53, value_47, returned_26.a3 };
        mhx_call_registers returned_53;
        const mhx_floating_registers floating_in_53 = {
            {
                floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
                floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
                floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
                value_52, value_46, value_48, value_50,
                floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
                value_32, in->floating.fpr[21], value_20, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_26.condition,
        };
        mhx_floating_return floating_out_53;
        environment->call(memory->context, 0x0880dbc0u, 0x08884178u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
        memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
        memory->write(memory->context, value_4 + 0x31du, 1u, value_17 & 0xffu);
        uint32_t value_58 = 0x08a20000u;
        memory->write(memory->context, value_4 + 0x316u, 2u, value_5 & 0xffffu);
        uint32_t value_60 = value_58 + (30784u);
        uint32_t value_61 = (memory->read(memory->context, value_60 + (18u), 1u) & 0xffu);
        int take_branch_61 = value_61 == 0u;
        uint32_t value_63 = 0xbe190000u;
        if (take_branch_61) {
            memory->write(memory->context, value_4 + 0x31cu, 1u, value_17 & 0xffu);
            uint32_t value_68 = value_63 | 0x999au;
            memory->write(memory->context, value_4 + 0x48u, 4u, value_20);
            uint32_t value_70 = value_68;
            memory->write(memory->context, value_4 + 0x54u, 4u, value_70);
            memory->write(memory->context, value_4 + 0x328u, 4u, value_32);
            memory->write(memory->context, value_4 + 0x9cu, 4u, 0u);
            memory->write(memory->context, value_4 + 0x24u, 1u, value_17 & 0xffu);
            memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
            uint32_t value_77 = memory->read(memory->context, sp + 0x20u, 4u);
            uint32_t value_78 = memory->read(memory->context, sp + 0x24u, 4u);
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
            in->floating.fpr[12] = value_70;
            in->floating.fpr[13] = floating_out_53.fpr[13];
            in->floating.fpr[14] = floating_out_53.fpr[14];
            in->floating.fpr[15] = floating_out_53.fpr[15];
            in->floating.fpr[16] = floating_out_53.fpr[16];
            in->floating.fpr[17] = floating_out_53.fpr[17];
            in->floating.fpr[18] = floating_out_53.fpr[18];
            in->floating.fpr[19] = floating_out_53.fpr[19];
            in->floating.fpr[20] = value_77;
            in->floating.fpr[22] = value_78;
            in->floating.condition = floating_out_53.condition;
            return returned_53.v0;
        }
        uint32_t value_64 = 0u | 0x6u;
        memory->write(memory->context, value_4 + 0x316u, 2u, value_64 & 0xffffu);
        uint32_t value_66 = 0xbe190000u;
        memory->write(memory->context, value_4 + 0x31cu, 1u, value_17 & 0xffu);
        uint32_t value_68 = value_66 | 0x999au;
        memory->write(memory->context, value_4 + 0x48u, 4u, value_20);
        uint32_t value_70 = value_68;
        memory->write(memory->context, value_4 + 0x54u, 4u, value_70);
        memory->write(memory->context, value_4 + 0x328u, 4u, value_32);
        memory->write(memory->context, value_4 + 0x9cu, 4u, 0u);
        memory->write(memory->context, value_4 + 0x24u, 1u, value_17 & 0xffu);
        memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_77 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_78 = memory->read(memory->context, sp + 0x24u, 4u);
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
        in->floating.fpr[12] = value_70;
        in->floating.fpr[13] = floating_out_53.fpr[13];
        in->floating.fpr[14] = floating_out_53.fpr[14];
        in->floating.fpr[15] = floating_out_53.fpr[15];
        in->floating.fpr[16] = floating_out_53.fpr[16];
        in->floating.fpr[17] = floating_out_53.fpr[17];
        in->floating.fpr[18] = floating_out_53.fpr[18];
        in->floating.fpr[19] = floating_out_53.fpr[19];
        in->floating.fpr[20] = value_77;
        in->floating.fpr[22] = value_78;
        in->floating.condition = floating_out_53.condition;
        return returned_53.v0;
    }
    uint32_t value_33 = memory->read(memory->context, value_4 + (116u), 4u);
    uint32_t value_34 = memory->read(memory->context, value_29 + (8u), 4u);
    int take_branch_34 = value_33 != value_34;
    if (take_branch_34) {
        uint32_t value_36 = ((memory->read(memory->context, value_4 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_46 = value_20;
        uint32_t value_47 = 0x41000000u;
        uint32_t value_48 = value_32;
        uint32_t value_49 = value_36 | 0x1u;
        uint32_t value_50 = value_20;
        memory->write(memory->context, value_4 + 0x2c4u, 2u, value_49 & 0xffffu);
        uint32_t value_52 = value_47;
        uint32_t value_53 = value_4 + (708u);
        uint32_t value_55 = value_4 | 0u;
        const uint32_t arguments_53[4] = { value_55, value_53, value_47, returned_26.a3 };
        mhx_call_registers returned_53;
        const mhx_floating_registers floating_in_53 = {
            {
                floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
                floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
                floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
                value_52, value_46, value_48, value_50,
                floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
                value_32, in->floating.fpr[21], value_20, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_26.condition,
        };
        mhx_floating_return floating_out_53;
        environment->call(memory->context, 0x0880dbc0u, 0x08884178u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
        memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
        memory->write(memory->context, value_4 + 0x31du, 1u, value_17 & 0xffu);
        uint32_t value_58 = 0x08a20000u;
        memory->write(memory->context, value_4 + 0x316u, 2u, value_5 & 0xffffu);
        uint32_t value_60 = value_58 + (30784u);
        uint32_t value_61 = (memory->read(memory->context, value_60 + (18u), 1u) & 0xffu);
        int take_branch_61 = value_61 == 0u;
        uint32_t value_63 = 0xbe190000u;
        if (take_branch_61) {
            memory->write(memory->context, value_4 + 0x31cu, 1u, value_17 & 0xffu);
            uint32_t value_68 = value_63 | 0x999au;
            memory->write(memory->context, value_4 + 0x48u, 4u, value_20);
            uint32_t value_70 = value_68;
            memory->write(memory->context, value_4 + 0x54u, 4u, value_70);
            memory->write(memory->context, value_4 + 0x328u, 4u, value_32);
            memory->write(memory->context, value_4 + 0x9cu, 4u, 0u);
            memory->write(memory->context, value_4 + 0x24u, 1u, value_17 & 0xffu);
            memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
            uint32_t value_77 = memory->read(memory->context, sp + 0x20u, 4u);
            uint32_t value_78 = memory->read(memory->context, sp + 0x24u, 4u);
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
            in->floating.fpr[12] = value_70;
            in->floating.fpr[13] = floating_out_53.fpr[13];
            in->floating.fpr[14] = floating_out_53.fpr[14];
            in->floating.fpr[15] = floating_out_53.fpr[15];
            in->floating.fpr[16] = floating_out_53.fpr[16];
            in->floating.fpr[17] = floating_out_53.fpr[17];
            in->floating.fpr[18] = floating_out_53.fpr[18];
            in->floating.fpr[19] = floating_out_53.fpr[19];
            in->floating.fpr[20] = value_77;
            in->floating.fpr[22] = value_78;
            in->floating.condition = floating_out_53.condition;
            return returned_53.v0;
        }
        uint32_t value_64 = 0u | 0x6u;
        memory->write(memory->context, value_4 + 0x316u, 2u, value_64 & 0xffffu);
        uint32_t value_66 = 0xbe190000u;
        memory->write(memory->context, value_4 + 0x31cu, 1u, value_17 & 0xffu);
        uint32_t value_68 = value_66 | 0x999au;
        memory->write(memory->context, value_4 + 0x48u, 4u, value_20);
        uint32_t value_70 = value_68;
        memory->write(memory->context, value_4 + 0x54u, 4u, value_70);
        memory->write(memory->context, value_4 + 0x328u, 4u, value_32);
        memory->write(memory->context, value_4 + 0x9cu, 4u, 0u);
        memory->write(memory->context, value_4 + 0x24u, 1u, value_17 & 0xffu);
        memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_77 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_78 = memory->read(memory->context, sp + 0x24u, 4u);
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
        in->floating.fpr[12] = value_70;
        in->floating.fpr[13] = floating_out_53.fpr[13];
        in->floating.fpr[14] = floating_out_53.fpr[14];
        in->floating.fpr[15] = floating_out_53.fpr[15];
        in->floating.fpr[16] = floating_out_53.fpr[16];
        in->floating.fpr[17] = floating_out_53.fpr[17];
        in->floating.fpr[18] = floating_out_53.fpr[18];
        in->floating.fpr[19] = floating_out_53.fpr[19];
        in->floating.fpr[20] = value_77;
        in->floating.fpr[22] = value_78;
        in->floating.condition = floating_out_53.condition;
        return returned_53.v0;
    }
    uint32_t value_37 = memory->read(memory->context, value_29 + (196u), 4u);
    uint32_t value_39 = 0u | 0x2u;
    const uint32_t arguments_37[4] = { value_37, value_39, value_34, returned_26.a3 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
            floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
            floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
            floating_out_26.fpr[12], floating_out_26.fpr[13], floating_out_26.fpr[14], floating_out_26.fpr[15],
            floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
            value_32, in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_26.condition,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08963d88u, 0x08884138u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    uint32_t value_40 = memory->read(memory->context, returned_37.v0 + 0x30u, 4u);
    memory->write(memory->context, value_4 + 0x2cu, 4u, value_40);
    uint32_t value_42 = memory->read(memory->context, returned_37.v0 + 0x34u, 4u);
    memory->write(memory->context, value_4 + 0x34u, 4u, value_20);
    memory->write(memory->context, value_4 + 0x30u, 4u, value_42);
    uint32_t value_45 = ((memory->read(memory->context, value_4 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_46 = value_20;
    uint32_t value_47 = 0x41000000u;
    uint32_t value_48 = value_32;
    uint32_t value_49 = value_45 | 0x1u;
    uint32_t value_50 = value_20;
    memory->write(memory->context, value_4 + 0x2c4u, 2u, value_49 & 0xffffu);
    uint32_t value_52 = value_47;
    uint32_t value_53 = value_4 + (708u);
    uint32_t value_55 = value_4 | 0u;
    const uint32_t arguments_53[4] = { value_55, value_53, value_47, returned_37.a3 };
    mhx_call_registers returned_53;
    const mhx_floating_registers floating_in_53 = {
        {
            floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
            floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
            floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
            value_52, value_46, value_48, value_50,
            floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
            value_32, in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_37.condition,
    };
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x0880dbc0u, 0x08884178u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_17 & 0xffu);
    uint32_t value_58 = 0x08a20000u;
    memory->write(memory->context, value_4 + 0x316u, 2u, value_5 & 0xffffu);
    uint32_t value_60 = value_58 + (30784u);
    uint32_t value_61 = (memory->read(memory->context, value_60 + (18u), 1u) & 0xffu);
    int take_branch_61 = value_61 == 0u;
    uint32_t value_63 = 0xbe190000u;
    if (take_branch_61) {
        memory->write(memory->context, value_4 + 0x31cu, 1u, value_17 & 0xffu);
        uint32_t value_68 = value_63 | 0x999au;
        memory->write(memory->context, value_4 + 0x48u, 4u, value_20);
        uint32_t value_70 = value_68;
        memory->write(memory->context, value_4 + 0x54u, 4u, value_70);
        memory->write(memory->context, value_4 + 0x328u, 4u, value_32);
        memory->write(memory->context, value_4 + 0x9cu, 4u, 0u);
        memory->write(memory->context, value_4 + 0x24u, 1u, value_17 & 0xffu);
        memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_77 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_78 = memory->read(memory->context, sp + 0x24u, 4u);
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
        in->floating.fpr[12] = value_70;
        in->floating.fpr[13] = floating_out_53.fpr[13];
        in->floating.fpr[14] = floating_out_53.fpr[14];
        in->floating.fpr[15] = floating_out_53.fpr[15];
        in->floating.fpr[16] = floating_out_53.fpr[16];
        in->floating.fpr[17] = floating_out_53.fpr[17];
        in->floating.fpr[18] = floating_out_53.fpr[18];
        in->floating.fpr[19] = floating_out_53.fpr[19];
        in->floating.fpr[20] = value_77;
        in->floating.fpr[22] = value_78;
        in->floating.condition = floating_out_53.condition;
        return returned_53.v0;
    }
    uint32_t value_64 = 0u | 0x6u;
    memory->write(memory->context, value_4 + 0x316u, 2u, value_64 & 0xffffu);
    uint32_t value_66 = 0xbe190000u;
    memory->write(memory->context, value_4 + 0x31cu, 1u, value_17 & 0xffu);
    uint32_t value_68 = value_66 | 0x999au;
    memory->write(memory->context, value_4 + 0x48u, 4u, value_20);
    uint32_t value_70 = value_68;
    memory->write(memory->context, value_4 + 0x54u, 4u, value_70);
    memory->write(memory->context, value_4 + 0x328u, 4u, value_32);
    memory->write(memory->context, value_4 + 0x9cu, 4u, 0u);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_17 & 0xffu);
    memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_77 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_78 = memory->read(memory->context, sp + 0x24u, 4u);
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
    in->floating.fpr[12] = value_70;
    in->floating.fpr[13] = floating_out_53.fpr[13];
    in->floating.fpr[14] = floating_out_53.fpr[14];
    in->floating.fpr[15] = floating_out_53.fpr[15];
    in->floating.fpr[16] = floating_out_53.fpr[16];
    in->floating.fpr[17] = floating_out_53.fpr[17];
    in->floating.fpr[18] = floating_out_53.fpr[18];
    in->floating.fpr[19] = floating_out_53.fpr[19];
    in->floating.fpr[20] = value_77;
    in->floating.fpr[22] = value_78;
    in->floating.condition = floating_out_53.condition;
    return returned_53.v0;
}

uint32_t mhx_089032e0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t value_12 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    uint32_t value_14 = 0u | 0x1u;
    uint32_t value_15 = 0x40800000u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    uint32_t value_18 = 0u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_14 & 0xffu);
    uint32_t value_20 = value_15;
    uint32_t value_21 = value_12 | 0x1u;
    uint32_t value_22 = value_18;
    uint32_t value_23 = value_18;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_21 & 0xffffu);
    uint32_t value_25 = value_18;
    uint32_t value_26 = value_3 + (332u);
    uint32_t value_27 = value_20;
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_30 = value_3 | 0u;
    const uint32_t arguments_28[4] = { value_30, value_26, value_15, in->base.base.registers.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_27, value_22, value_23, value_25,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_18, in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0880da5cu, 0x08903358u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    environment->call(memory->context, 0x0880dbc0u, 0x08903380u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    uint32_t value_41 = 0u | 0xffu;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_41 & 0xffffu);
    uint32_t value_43 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_14 & 0xffu);
    uint32_t value_45 = value_43 + (30784u);
    uint32_t value_46 = (memory->read(memory->context, value_45 + (18u), 1u) & 0xffu);
    int take_branch_46 = value_46 == 0u;
    uint32_t value_48 = 0u | 0x6u;
    if (take_branch_46) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_6 & 0xffffu);
        uint32_t value_52 = 0xbe190000u;
        uint32_t value_53 = 0u | 0x15u;
        uint32_t value_54 = value_52 | 0x999au;
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_53 & 0xffu);
        uint32_t value_56 = value_54;
        memory->write(memory->context, value_3 + 0x54u, 4u, value_56);
        uint32_t value_59 = value_3 | 0u;
        const uint32_t arguments_57[4] = { value_59, value_54, returned_38.a2, returned_38.a3 };
        mhx_call_registers returned_57;
        const mhx_floating_registers floating_in_57 = {
            {
                floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
                floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
                floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
                value_56, floating_out_38.fpr[13], floating_out_38.fpr[14], floating_out_38.fpr[15],
                floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
                value_18, in->floating.fpr[21], value_20, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_38.condition,
        };
        mhx_floating_return floating_out_57;
        environment->call(memory->context, 0x08806918u, 0x089033ccu, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
        uint32_t value_60 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_14 & 0xffu);
        uint32_t value_62 = value_3 + (240u);
        uint32_t value_63 = value_3 | 0u;
        uint32_t value_64 = 0u | 0x23u;
        uint32_t value_66 = 0u | 0u;
        (void)value_66;
        const uint32_t arguments_64[4] = { value_62, value_63, value_64, value_60 };
        mhx_call_registers returned_64;
        const mhx_floating_registers floating_in_64 = {
            {
                floating_out_57.fpr[0], floating_out_57.fpr[1], floating_out_57.fpr[2], floating_out_57.fpr[3],
                floating_out_57.fpr[4], floating_out_57.fpr[5], floating_out_57.fpr[6], floating_out_57.fpr[7],
                floating_out_57.fpr[8], floating_out_57.fpr[9], floating_out_57.fpr[10], floating_out_57.fpr[11],
                floating_out_57.fpr[12], floating_out_57.fpr[13], floating_out_57.fpr[14], floating_out_57.fpr[15],
                floating_out_57.fpr[16], floating_out_57.fpr[17], floating_out_57.fpr[18], floating_out_57.fpr[19],
                value_18, in->floating.fpr[21], value_20, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_57.condition,
        };
        mhx_floating_return floating_out_64;
        environment->call(memory->context, 0x0894eac0u, 0x089033e8u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
        uint32_t value_67 = returned_64.v0 | 0u;
        int take_branch_67 = value_67 == 0u;
        memory->write(memory->context, value_3 + 0x74u, 4u, returned_64.v0);
        if (take_branch_67) {
            uint32_t value_72 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
            memory->write(memory->context, value_3 + 0x24u, 1u, value_14 & 0xffu);
            memory->write(memory->context, value_3 + 0x62u, 2u, value_72 & 0xffffu);
            uint32_t value_75 = memory->read(memory->context, sp + 0x20u, 4u);
            uint32_t value_76 = memory->read(memory->context, sp + 0x24u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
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
            in->floating.fpr[20] = value_75;
            in->floating.fpr[22] = value_76;
            in->floating.condition = floating_out_64.condition;
            return returned_64.v0;
        }
        uint32_t value_70 = memory->read(memory->context, value_67 + (8u), 4u);
        memory->write(memory->context, value_3 + 0x78u, 4u, value_70);
        uint32_t value_72 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_14 & 0xffu);
        memory->write(memory->context, value_3 + 0x62u, 2u, value_72 & 0xffffu);
        uint32_t value_75 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_76 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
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
        in->floating.fpr[20] = value_75;
        in->floating.fpr[22] = value_76;
        in->floating.condition = floating_out_64.condition;
        return returned_64.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_48 & 0xffffu);
    uint32_t value_52 = 0xbe190000u;
    uint32_t value_53 = 0u | 0x15u;
    uint32_t value_54 = value_52 | 0x999au;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_53 & 0xffu);
    uint32_t value_56 = value_54;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_56);
    uint32_t value_59 = value_3 | 0u;
    const uint32_t arguments_57[4] = { value_59, value_54, returned_38.a2, returned_38.a3 };
    mhx_call_registers returned_57;
    const mhx_floating_registers floating_in_57 = {
        {
            floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
            floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
            floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
            value_56, floating_out_38.fpr[13], floating_out_38.fpr[14], floating_out_38.fpr[15],
            floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
            value_18, in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_38.condition,
    };
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x08806918u, 0x089033ccu, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
    uint32_t value_60 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_14 & 0xffu);
    uint32_t value_62 = value_3 + (240u);
    uint32_t value_63 = value_3 | 0u;
    uint32_t value_64 = 0u | 0x23u;
    uint32_t value_66 = 0u | 0u;
    (void)value_66;
    const uint32_t arguments_64[4] = { value_62, value_63, value_64, value_60 };
    mhx_call_registers returned_64;
    const mhx_floating_registers floating_in_64 = {
        {
            floating_out_57.fpr[0], floating_out_57.fpr[1], floating_out_57.fpr[2], floating_out_57.fpr[3],
            floating_out_57.fpr[4], floating_out_57.fpr[5], floating_out_57.fpr[6], floating_out_57.fpr[7],
            floating_out_57.fpr[8], floating_out_57.fpr[9], floating_out_57.fpr[10], floating_out_57.fpr[11],
            floating_out_57.fpr[12], floating_out_57.fpr[13], floating_out_57.fpr[14], floating_out_57.fpr[15],
            floating_out_57.fpr[16], floating_out_57.fpr[17], floating_out_57.fpr[18], floating_out_57.fpr[19],
            value_18, in->floating.fpr[21], value_20, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_57.condition,
    };
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x0894eac0u, 0x089033e8u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
    uint32_t value_67 = returned_64.v0 | 0u;
    int take_branch_67 = value_67 == 0u;
    memory->write(memory->context, value_3 + 0x74u, 4u, returned_64.v0);
    if (take_branch_67) {
        uint32_t value_72 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_14 & 0xffu);
        memory->write(memory->context, value_3 + 0x62u, 2u, value_72 & 0xffffu);
        uint32_t value_75 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_76 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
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
        in->floating.fpr[20] = value_75;
        in->floating.fpr[22] = value_76;
        in->floating.condition = floating_out_64.condition;
        return returned_64.v0;
    }
    uint32_t value_70 = memory->read(memory->context, value_67 + (8u), 4u);
    memory->write(memory->context, value_3 + 0x78u, 4u, value_70);
    uint32_t value_72 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_14 & 0xffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_72 & 0xffffu);
    uint32_t value_75 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_76 = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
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
    in->floating.fpr[20] = value_75;
    in->floating.fpr[22] = value_76;
    in->floating.condition = floating_out_64.condition;
    return returned_64.v0;
}

uint32_t mhx_08844ebc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[2]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x0u;
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[3]);
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    uint32_t value_11 = 0u | 0x340u;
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
    environment->call(memory->context, 0x0880bde8u, 0x08844ee8u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = 0x41200000u;
    uint32_t value_13 = returned_9.v0 | 0u;
    uint32_t value_14 = value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = 0u | 0x1u;
    if (take_branch_14) {
        int take_branch_27 = value_5 == 0u;
        if (take_branch_27) {
            uint32_t value_29 = (memory->read(memory->context, value_4 + (122u), 2u) & 0xffffu);
            memory->write(memory->context, value_4 + 0x10u, 4u, value_14);
            uint32_t value_60 = value_29 + (16384u);
            memory->write(memory->context, value_4 + 0x78u, 2u, value_60 & 0xffffu);
            memory->write(memory->context, value_4 + 0x6bu, 1u, value_16 & 0xffu);
            uint32_t value_63 = 0x40800000u;
            uint32_t value_64 = (memory->read(memory->context, value_4 + (120u), 2u) & 0xffffu);
            uint32_t value_65 = value_63;
            uint32_t value_67 = value_4 + (68u);
            const uint32_t arguments_65[4] = { value_64, value_67, value_63, returned_9.a3 };
            mhx_call_registers returned_65;
            const mhx_floating_registers floating_in_65 = {
                {
                    floating_out_9.fpr[0], floating_out_9.fpr[1], floating_out_9.fpr[2], floating_out_9.fpr[3],
                    floating_out_9.fpr[4], floating_out_9.fpr[5], floating_out_9.fpr[6], floating_out_9.fpr[7],
                    floating_out_9.fpr[8], floating_out_9.fpr[9], floating_out_9.fpr[10], floating_out_9.fpr[11],
                    value_65, floating_out_9.fpr[13], floating_out_9.fpr[14], floating_out_9.fpr[15],
                    floating_out_9.fpr[16], floating_out_9.fpr[17], floating_out_9.fpr[18], floating_out_9.fpr[19],
                    value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_9.condition,
            };
            mhx_floating_return floating_out_65;
            environment->call(memory->context, 0x08926514u, 0x08844fc8u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
            uint32_t value_68 = 0x00010000u;
            uint32_t value_69 = value_4 | 0u;
            uint32_t value_71 = value_68 + (26u);
            const uint32_t arguments_69[4] = { value_69, value_71, returned_65.a2, returned_65.a3 };
            mhx_call_registers returned_69;
            const mhx_floating_registers floating_in_69 = {
                {
                    floating_out_65.fpr[0], floating_out_65.fpr[1], floating_out_65.fpr[2], floating_out_65.fpr[3],
                    floating_out_65.fpr[4], floating_out_65.fpr[5], floating_out_65.fpr[6], floating_out_65.fpr[7],
                    floating_out_65.fpr[8], floating_out_65.fpr[9], floating_out_65.fpr[10], floating_out_65.fpr[11],
                    floating_out_65.fpr[12], floating_out_65.fpr[13], floating_out_65.fpr[14], floating_out_65.fpr[15],
                    floating_out_65.fpr[16], floating_out_65.fpr[17], floating_out_65.fpr[18], floating_out_65.fpr[19],
                    value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_65.condition,
            };
            mhx_floating_return floating_out_69;
            environment->call(memory->context, 0x08804544u, 0x08844fd8u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
            uint32_t value_72 = memory->read(memory->context, sp + 0x10u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            in->floating.fpr[0] = floating_out_69.fpr[0];
            in->floating.fpr[1] = floating_out_69.fpr[1];
            in->floating.fpr[2] = floating_out_69.fpr[2];
            in->floating.fpr[3] = floating_out_69.fpr[3];
            in->floating.fpr[4] = floating_out_69.fpr[4];
            in->floating.fpr[5] = floating_out_69.fpr[5];
            in->floating.fpr[6] = floating_out_69.fpr[6];
            in->floating.fpr[7] = floating_out_69.fpr[7];
            in->floating.fpr[8] = floating_out_69.fpr[8];
            in->floating.fpr[9] = floating_out_69.fpr[9];
            in->floating.fpr[10] = floating_out_69.fpr[10];
            in->floating.fpr[11] = floating_out_69.fpr[11];
            in->floating.fpr[12] = floating_out_69.fpr[12];
            in->floating.fpr[13] = floating_out_69.fpr[13];
            in->floating.fpr[14] = floating_out_69.fpr[14];
            in->floating.fpr[15] = floating_out_69.fpr[15];
            in->floating.fpr[16] = floating_out_69.fpr[16];
            in->floating.fpr[17] = floating_out_69.fpr[17];
            in->floating.fpr[18] = floating_out_69.fpr[18];
            in->floating.fpr[19] = floating_out_69.fpr[19];
            in->floating.fpr[20] = value_72;
            in->floating.condition = floating_out_69.condition;
            return returned_69.v0;
        }
        memory->write(memory->context, value_5 + 0x10u, 4u, value_14);
        uint32_t value_31 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
        uint32_t value_32 = value_4 + (44u);
        memory->write(memory->context, value_5 + 0x66u, 2u, value_31 & 0xffffu);
        uint32_t value_34 = memory->read(memory->context, value_32 + 0x0u, 4u);
        uint32_t value_35 = memory->read(memory->context, value_32 + 0x4u, 4u);
        uint32_t value_36 = value_5 + (44u);
        uint32_t value_37 = value_34;
        uint32_t value_38 = memory->read(memory->context, value_32 + 0x8u, 4u);
        uint32_t value_39 = value_35;
        memory->write(memory->context, value_36 + 0x0u, 4u, value_37);
        uint32_t value_41 = value_38;
        memory->write(memory->context, value_36 + 0x4u, 4u, value_39);
        memory->write(memory->context, value_36 + 0x8u, 4u, value_41);
        uint32_t value_44 = 0u | 0x6u;
        uint32_t value_45 = 0u | 0xau;
        memory->write(memory->context, value_5 + 0x68u, 1u, value_44 & 0xffu);
        memory->write(memory->context, value_5 + 0x69u, 1u, value_45 & 0xffu);
        memory->write(memory->context, value_5 + 0x6au, 1u, 0u & 0xffu);
        memory->write(memory->context, value_5 + 0x6bu, 1u, value_16 & 0xffu);
        uint32_t value_50 = (memory->read(memory->context, value_4 + (122u), 2u) & 0xffffu);
        uint32_t value_51 = 0x08a20000u;
        uint32_t value_52 = value_50 - 16384u;
        memory->write(memory->context, value_5 + 0x78u, 2u, value_52 & 0xffffu);
        uint32_t value_54 = memory->read(memory->context, value_51 + (31232u), 4u);
        uint32_t value_55 = (memory->read(memory->context, value_54 + (854u), 1u) & 0xffu);
        uint32_t value_56 = value_55 + (1u);
        memory->write(memory->context, value_54 + 0x356u, 1u, value_56 & 0xffu);
        uint32_t value_58 = (memory->read(memory->context, value_4 + (122u), 2u) & 0xffffu);
        memory->write(memory->context, value_4 + 0x10u, 4u, value_14);
        uint32_t value_60 = value_58 + (16384u);
        memory->write(memory->context, value_4 + 0x78u, 2u, value_60 & 0xffffu);
        memory->write(memory->context, value_4 + 0x6bu, 1u, value_16 & 0xffu);
        uint32_t value_63 = 0x40800000u;
        uint32_t value_64 = (memory->read(memory->context, value_4 + (120u), 2u) & 0xffffu);
        uint32_t value_65 = value_63;
        uint32_t value_67 = value_4 + (68u);
        const uint32_t arguments_65[4] = { value_64, value_67, value_63, returned_9.a3 };
        mhx_call_registers returned_65;
        const mhx_floating_registers floating_in_65 = {
            {
                floating_out_9.fpr[0], floating_out_9.fpr[1], floating_out_9.fpr[2], floating_out_9.fpr[3],
                floating_out_9.fpr[4], floating_out_9.fpr[5], floating_out_9.fpr[6], floating_out_9.fpr[7],
                floating_out_9.fpr[8], floating_out_9.fpr[9], floating_out_9.fpr[10], floating_out_9.fpr[11],
                value_65, value_35, value_38, floating_out_9.fpr[15],
                floating_out_9.fpr[16], floating_out_9.fpr[17], floating_out_9.fpr[18], floating_out_9.fpr[19],
                value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_9.condition,
        };
        mhx_floating_return floating_out_65;
        environment->call(memory->context, 0x08926514u, 0x08844fc8u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
        uint32_t value_68 = 0x00010000u;
        uint32_t value_69 = value_4 | 0u;
        uint32_t value_71 = value_68 + (26u);
        const uint32_t arguments_69[4] = { value_69, value_71, returned_65.a2, returned_65.a3 };
        mhx_call_registers returned_69;
        const mhx_floating_registers floating_in_69 = {
            {
                floating_out_65.fpr[0], floating_out_65.fpr[1], floating_out_65.fpr[2], floating_out_65.fpr[3],
                floating_out_65.fpr[4], floating_out_65.fpr[5], floating_out_65.fpr[6], floating_out_65.fpr[7],
                floating_out_65.fpr[8], floating_out_65.fpr[9], floating_out_65.fpr[10], floating_out_65.fpr[11],
                floating_out_65.fpr[12], floating_out_65.fpr[13], floating_out_65.fpr[14], floating_out_65.fpr[15],
                floating_out_65.fpr[16], floating_out_65.fpr[17], floating_out_65.fpr[18], floating_out_65.fpr[19],
                value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_65.condition,
        };
        mhx_floating_return floating_out_69;
        environment->call(memory->context, 0x08804544u, 0x08844fd8u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
        uint32_t value_72 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        in->floating.fpr[0] = floating_out_69.fpr[0];
        in->floating.fpr[1] = floating_out_69.fpr[1];
        in->floating.fpr[2] = floating_out_69.fpr[2];
        in->floating.fpr[3] = floating_out_69.fpr[3];
        in->floating.fpr[4] = floating_out_69.fpr[4];
        in->floating.fpr[5] = floating_out_69.fpr[5];
        in->floating.fpr[6] = floating_out_69.fpr[6];
        in->floating.fpr[7] = floating_out_69.fpr[7];
        in->floating.fpr[8] = floating_out_69.fpr[8];
        in->floating.fpr[9] = floating_out_69.fpr[9];
        in->floating.fpr[10] = floating_out_69.fpr[10];
        in->floating.fpr[11] = floating_out_69.fpr[11];
        in->floating.fpr[12] = floating_out_69.fpr[12];
        in->floating.fpr[13] = floating_out_69.fpr[13];
        in->floating.fpr[14] = floating_out_69.fpr[14];
        in->floating.fpr[15] = floating_out_69.fpr[15];
        in->floating.fpr[16] = floating_out_69.fpr[16];
        in->floating.fpr[17] = floating_out_69.fpr[17];
        in->floating.fpr[18] = floating_out_69.fpr[18];
        in->floating.fpr[19] = floating_out_69.fpr[19];
        in->floating.fpr[20] = value_72;
        in->floating.condition = floating_out_69.condition;
        return returned_69.v0;
    }
    uint32_t value_18 = value_13 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
        {
            floating_out_9.fpr[0], floating_out_9.fpr[1], floating_out_9.fpr[2], floating_out_9.fpr[3],
            floating_out_9.fpr[4], floating_out_9.fpr[5], floating_out_9.fpr[6], floating_out_9.fpr[7],
            floating_out_9.fpr[8], floating_out_9.fpr[9], floating_out_9.fpr[10], floating_out_9.fpr[11],
            floating_out_9.fpr[12], floating_out_9.fpr[13], floating_out_9.fpr[14], floating_out_9.fpr[15],
            floating_out_9.fpr[16], floating_out_9.fpr[17], floating_out_9.fpr[18], floating_out_9.fpr[19],
            value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_9.condition,
    };
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x0880cd58u, 0x08844f04u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = 0x089d0000u;
    uint32_t value_20 = value_19 - 19856u;
    memory->write(memory->context, value_13 + 0xb0u, 4u, value_20);
    memory->write(memory->context, value_13 + 0x330u, 4u, 0u);
    uint32_t value_23 = 0x089d0000u;
    memory->write(memory->context, value_13 + 0x32cu, 4u, 0u);
    uint32_t value_25 = value_23 - 18816u;
    memory->write(memory->context, value_13 + 0xb0u, 4u, value_25);
    uint32_t value_27 = value_13 | 0u;
    int take_branch_27 = value_27 == 0u;
    if (take_branch_27) {
        uint32_t value_29 = (memory->read(memory->context, value_4 + (122u), 2u) & 0xffffu);
        memory->write(memory->context, value_4 + 0x10u, 4u, value_14);
        uint32_t value_60 = value_29 + (16384u);
        memory->write(memory->context, value_4 + 0x78u, 2u, value_60 & 0xffffu);
        memory->write(memory->context, value_4 + 0x6bu, 1u, value_16 & 0xffu);
        uint32_t value_63 = 0x40800000u;
        uint32_t value_64 = (memory->read(memory->context, value_4 + (120u), 2u) & 0xffffu);
        uint32_t value_65 = value_63;
        uint32_t value_67 = value_4 + (68u);
        const uint32_t arguments_65[4] = { value_64, value_67, value_63, returned_16.a3 };
        mhx_call_registers returned_65;
        const mhx_floating_registers floating_in_65 = {
            {
                floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
                floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
                floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
                value_65, floating_out_16.fpr[13], floating_out_16.fpr[14], floating_out_16.fpr[15],
                floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
                value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_16.condition,
        };
        mhx_floating_return floating_out_65;
        environment->call(memory->context, 0x08926514u, 0x08844fc8u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
        uint32_t value_68 = 0x00010000u;
        uint32_t value_69 = value_4 | 0u;
        uint32_t value_71 = value_68 + (26u);
        const uint32_t arguments_69[4] = { value_69, value_71, returned_65.a2, returned_65.a3 };
        mhx_call_registers returned_69;
        const mhx_floating_registers floating_in_69 = {
            {
                floating_out_65.fpr[0], floating_out_65.fpr[1], floating_out_65.fpr[2], floating_out_65.fpr[3],
                floating_out_65.fpr[4], floating_out_65.fpr[5], floating_out_65.fpr[6], floating_out_65.fpr[7],
                floating_out_65.fpr[8], floating_out_65.fpr[9], floating_out_65.fpr[10], floating_out_65.fpr[11],
                floating_out_65.fpr[12], floating_out_65.fpr[13], floating_out_65.fpr[14], floating_out_65.fpr[15],
                floating_out_65.fpr[16], floating_out_65.fpr[17], floating_out_65.fpr[18], floating_out_65.fpr[19],
                value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_65.condition,
        };
        mhx_floating_return floating_out_69;
        environment->call(memory->context, 0x08804544u, 0x08844fd8u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
        uint32_t value_72 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        in->floating.fpr[0] = floating_out_69.fpr[0];
        in->floating.fpr[1] = floating_out_69.fpr[1];
        in->floating.fpr[2] = floating_out_69.fpr[2];
        in->floating.fpr[3] = floating_out_69.fpr[3];
        in->floating.fpr[4] = floating_out_69.fpr[4];
        in->floating.fpr[5] = floating_out_69.fpr[5];
        in->floating.fpr[6] = floating_out_69.fpr[6];
        in->floating.fpr[7] = floating_out_69.fpr[7];
        in->floating.fpr[8] = floating_out_69.fpr[8];
        in->floating.fpr[9] = floating_out_69.fpr[9];
        in->floating.fpr[10] = floating_out_69.fpr[10];
        in->floating.fpr[11] = floating_out_69.fpr[11];
        in->floating.fpr[12] = floating_out_69.fpr[12];
        in->floating.fpr[13] = floating_out_69.fpr[13];
        in->floating.fpr[14] = floating_out_69.fpr[14];
        in->floating.fpr[15] = floating_out_69.fpr[15];
        in->floating.fpr[16] = floating_out_69.fpr[16];
        in->floating.fpr[17] = floating_out_69.fpr[17];
        in->floating.fpr[18] = floating_out_69.fpr[18];
        in->floating.fpr[19] = floating_out_69.fpr[19];
        in->floating.fpr[20] = value_72;
        in->floating.condition = floating_out_69.condition;
        return returned_69.v0;
    }
    memory->write(memory->context, value_27 + 0x10u, 4u, value_14);
    uint32_t value_31 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_32 = value_4 + (44u);
    memory->write(memory->context, value_27 + 0x66u, 2u, value_31 & 0xffffu);
    uint32_t value_34 = memory->read(memory->context, value_32 + 0x0u, 4u);
    uint32_t value_35 = memory->read(memory->context, value_32 + 0x4u, 4u);
    uint32_t value_36 = value_27 + (44u);
    uint32_t value_37 = value_34;
    uint32_t value_38 = memory->read(memory->context, value_32 + 0x8u, 4u);
    uint32_t value_39 = value_35;
    memory->write(memory->context, value_36 + 0x0u, 4u, value_37);
    uint32_t value_41 = value_38;
    memory->write(memory->context, value_36 + 0x4u, 4u, value_39);
    memory->write(memory->context, value_36 + 0x8u, 4u, value_41);
    uint32_t value_44 = 0u | 0x6u;
    uint32_t value_45 = 0u | 0xau;
    memory->write(memory->context, value_27 + 0x68u, 1u, value_44 & 0xffu);
    memory->write(memory->context, value_27 + 0x69u, 1u, value_45 & 0xffu);
    memory->write(memory->context, value_27 + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, value_27 + 0x6bu, 1u, value_16 & 0xffu);
    uint32_t value_50 = (memory->read(memory->context, value_4 + (122u), 2u) & 0xffffu);
    uint32_t value_51 = 0x08a20000u;
    uint32_t value_52 = value_50 - 16384u;
    memory->write(memory->context, value_27 + 0x78u, 2u, value_52 & 0xffffu);
    uint32_t value_54 = memory->read(memory->context, value_51 + (31232u), 4u);
    uint32_t value_55 = (memory->read(memory->context, value_54 + (854u), 1u) & 0xffu);
    uint32_t value_56 = value_55 + (1u);
    memory->write(memory->context, value_54 + 0x356u, 1u, value_56 & 0xffu);
    uint32_t value_58 = (memory->read(memory->context, value_4 + (122u), 2u) & 0xffffu);
    memory->write(memory->context, value_4 + 0x10u, 4u, value_14);
    uint32_t value_60 = value_58 + (16384u);
    memory->write(memory->context, value_4 + 0x78u, 2u, value_60 & 0xffffu);
    memory->write(memory->context, value_4 + 0x6bu, 1u, value_16 & 0xffu);
    uint32_t value_63 = 0x40800000u;
    uint32_t value_64 = (memory->read(memory->context, value_4 + (120u), 2u) & 0xffffu);
    uint32_t value_65 = value_63;
    uint32_t value_67 = value_4 + (68u);
    const uint32_t arguments_65[4] = { value_64, value_67, value_63, returned_16.a3 };
    mhx_call_registers returned_65;
    const mhx_floating_registers floating_in_65 = {
        {
            floating_out_16.fpr[0], floating_out_16.fpr[1], floating_out_16.fpr[2], floating_out_16.fpr[3],
            floating_out_16.fpr[4], floating_out_16.fpr[5], floating_out_16.fpr[6], floating_out_16.fpr[7],
            floating_out_16.fpr[8], floating_out_16.fpr[9], floating_out_16.fpr[10], floating_out_16.fpr[11],
            value_65, value_35, value_38, floating_out_16.fpr[15],
            floating_out_16.fpr[16], floating_out_16.fpr[17], floating_out_16.fpr[18], floating_out_16.fpr[19],
            value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_16.condition,
    };
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x08926514u, 0x08844fc8u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
    uint32_t value_68 = 0x00010000u;
    uint32_t value_69 = value_4 | 0u;
    uint32_t value_71 = value_68 + (26u);
    const uint32_t arguments_69[4] = { value_69, value_71, returned_65.a2, returned_65.a3 };
    mhx_call_registers returned_69;
    const mhx_floating_registers floating_in_69 = {
        {
            floating_out_65.fpr[0], floating_out_65.fpr[1], floating_out_65.fpr[2], floating_out_65.fpr[3],
            floating_out_65.fpr[4], floating_out_65.fpr[5], floating_out_65.fpr[6], floating_out_65.fpr[7],
            floating_out_65.fpr[8], floating_out_65.fpr[9], floating_out_65.fpr[10], floating_out_65.fpr[11],
            floating_out_65.fpr[12], floating_out_65.fpr[13], floating_out_65.fpr[14], floating_out_65.fpr[15],
            floating_out_65.fpr[16], floating_out_65.fpr[17], floating_out_65.fpr[18], floating_out_65.fpr[19],
            value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_65.condition,
    };
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x08804544u, 0x08844fd8u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
    uint32_t value_72 = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    in->floating.fpr[0] = floating_out_69.fpr[0];
    in->floating.fpr[1] = floating_out_69.fpr[1];
    in->floating.fpr[2] = floating_out_69.fpr[2];
    in->floating.fpr[3] = floating_out_69.fpr[3];
    in->floating.fpr[4] = floating_out_69.fpr[4];
    in->floating.fpr[5] = floating_out_69.fpr[5];
    in->floating.fpr[6] = floating_out_69.fpr[6];
    in->floating.fpr[7] = floating_out_69.fpr[7];
    in->floating.fpr[8] = floating_out_69.fpr[8];
    in->floating.fpr[9] = floating_out_69.fpr[9];
    in->floating.fpr[10] = floating_out_69.fpr[10];
    in->floating.fpr[11] = floating_out_69.fpr[11];
    in->floating.fpr[12] = floating_out_69.fpr[12];
    in->floating.fpr[13] = floating_out_69.fpr[13];
    in->floating.fpr[14] = floating_out_69.fpr[14];
    in->floating.fpr[15] = floating_out_69.fpr[15];
    in->floating.fpr[16] = floating_out_69.fpr[16];
    in->floating.fpr[17] = floating_out_69.fpr[17];
    in->floating.fpr[18] = floating_out_69.fpr[18];
    in->floating.fpr[19] = floating_out_69.fpr[19];
    in->floating.fpr[20] = value_72;
    in->floating.condition = floating_out_69.condition;
    return returned_69.v0;
}

uint32_t mhx_0896f340(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 96u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + (0u), 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    memory->write(memory->context, sp + 80u, 4u, in->base.saved[0]);
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    uint32_t value_8 = value_2;
    memory->write(memory->context, sp + 0x20u, 4u, value_3);
    uint32_t value_10 = value_4;
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    memory->write(memory->context, sp + 0x28u, 4u, value_10);
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    uint32_t value_14 = memory->read(memory->context, in->base.base.registers.a2 + (0u), 4u);
    uint32_t value_15 = value_7;
    uint32_t value_16 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, value_15);
    uint32_t value_18 = memory->read(memory->context, in->base.base.registers.a2 + 0xcu, 4u);
    uint32_t value_19 = value_13;
    memory->write(memory->context, sp + 0x40u, 4u, value_14);
    uint32_t value_21 = value_16;
    memory->write(memory->context, sp + 0x44u, 4u, value_19);
    uint32_t value_23 = value_18;
    memory->write(memory->context, sp + 0x48u, 4u, value_21);
    memory->write(memory->context, sp + 0x4cu, 4u, value_23);
    uint32_t value_26 = 0x08a30000u;
    uint32_t value_27 = 0u | 0x40u;
    memory->write(memory->context, sp + 84u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->base.base.ra);
    uint32_t value_31 = value_26 - 19504u;
    const uint32_t arguments_29[4] = { value_31, value_27, in->base.base.registers.a2, value_19 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_16, value_18, value_7, value_13,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08925928u, 0x0896f3bcu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = returned_29.v0 | 0u;
    int take_branch_32 = value_32 == 0u;
    uint32_t value_34 = sp + (32u);
    if (take_branch_32) {
        (void)memory->read(memory->context, sp + 80u, 4u);
        (void)memory->read(memory->context, sp + 84u, 4u);
        (void)memory->read(memory->context, sp + 88u, 4u);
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
    uint32_t value_35 = value_32 | 0u;
    uint32_t value_37 = 0u | 0x10u;
    const uint32_t arguments_35[4] = { value_35, value_34, value_37, returned_29.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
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
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0898c5f4u, 0x0896f3d4u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = value_32 + (16u);
    uint32_t value_39 = sp + (64u);
    uint32_t value_41 = 0u | 0x10u;
    const uint32_t arguments_39[4] = { value_38, value_39, value_41, returned_35.a3 };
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
    environment->call(memory->context, 0x0898c5f4u, 0x0896f3e4u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_42 = 0x12000000u;
    uint32_t value_43 = value_42 + (404u);
    memory->write(memory->context, value_32 + 0x20u, 4u, value_43);
    uint32_t value_45 = 0xff000000u;
    uint32_t value_46 = 0x1e000000u;
    uint32_t value_47 = value_32 & value_45;
    memory->write(memory->context, value_32 + 0x24u, 4u, value_46);
    uint32_t value_49 = value_47 >> 8u;
    uint32_t value_50 = 0x10000000u;
    uint32_t value_51 = 0x01000000u;
    uint32_t value_52 = value_49 | value_50;
    uint32_t value_53 = value_51 - 1u;
    memory->write(memory->context, value_32 + 0x2cu, 4u, value_52);
    uint32_t value_55 = value_32 & value_53;
    uint32_t value_56 = 0x01000000u;
    uint32_t value_57 = value_55 | value_56;
    memory->write(memory->context, value_32 + 0x30u, 4u, value_57);
    uint32_t value_59 = 0x50000000u;
    uint32_t value_60 = value_59 + (1u);
    memory->write(memory->context, value_32 + 0x28u, 4u, value_60);
    uint32_t value_62 = 0x04020000u;
    uint32_t value_63 = value_62 + (2u);
    memory->write(memory->context, value_32 + 0x34u, 4u, value_63);
    uint32_t value_65 = 0x08a30000u;
    uint32_t value_66 = value_32 + (32u);
    uint32_t value_67 = value_32 + (56u);
    uint32_t value_68 = value_6 | 0u;
    uint32_t value_70 = value_65 + (10320u);
    const uint32_t arguments_68[4] = { value_70, value_66, value_67, value_68 };
    mhx_call_registers returned_68;
    const mhx_floating_registers floating_in_68 = {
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
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x0895cf00u, 0x0896f458u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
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
    in->floating.condition = floating_out_68.condition;
    return returned_68.v0;
}

uint32_t mhx_0896f580(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 96u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + (0u), 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    memory->write(memory->context, sp + 80u, 4u, in->base.saved[0]);
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    uint32_t value_8 = value_2;
    memory->write(memory->context, sp + 0x20u, 4u, value_3);
    uint32_t value_10 = value_4;
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    memory->write(memory->context, sp + 0x28u, 4u, value_10);
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    uint32_t value_14 = memory->read(memory->context, in->base.base.registers.a2 + (0u), 4u);
    uint32_t value_15 = value_7;
    uint32_t value_16 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, value_15);
    uint32_t value_18 = memory->read(memory->context, in->base.base.registers.a2 + 0xcu, 4u);
    uint32_t value_19 = value_13;
    memory->write(memory->context, sp + 0x40u, 4u, value_14);
    uint32_t value_21 = value_16;
    memory->write(memory->context, sp + 0x44u, 4u, value_19);
    uint32_t value_23 = value_18;
    memory->write(memory->context, sp + 0x48u, 4u, value_21);
    memory->write(memory->context, sp + 0x4cu, 4u, value_23);
    uint32_t value_26 = 0x08a30000u;
    uint32_t value_27 = 0u | 0x40u;
    memory->write(memory->context, sp + 84u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->base.base.ra);
    uint32_t value_31 = value_26 - 19504u;
    const uint32_t arguments_29[4] = { value_31, value_27, in->base.base.registers.a2, value_19 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_16, value_18, value_7, value_13,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08925928u, 0x0896f5fcu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = returned_29.v0 | 0u;
    int take_branch_32 = value_32 == 0u;
    uint32_t value_34 = sp + (32u);
    if (take_branch_32) {
        (void)memory->read(memory->context, sp + 80u, 4u);
        (void)memory->read(memory->context, sp + 84u, 4u);
        (void)memory->read(memory->context, sp + 88u, 4u);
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
    uint32_t value_35 = value_32 | 0u;
    uint32_t value_37 = 0u | 0x10u;
    const uint32_t arguments_35[4] = { value_35, value_34, value_37, returned_29.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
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
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0898c5f4u, 0x0896f614u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = value_32 + (16u);
    uint32_t value_39 = sp + (64u);
    uint32_t value_41 = 0u | 0x10u;
    const uint32_t arguments_39[4] = { value_38, value_39, value_41, returned_35.a3 };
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
    environment->call(memory->context, 0x0898c5f4u, 0x0896f624u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_42 = 0x12000000u;
    uint32_t value_43 = value_42 + (412u);
    memory->write(memory->context, value_32 + 0x20u, 4u, value_43);
    uint32_t value_45 = 0xff000000u;
    uint32_t value_46 = 0x1e000000u;
    uint32_t value_47 = value_32 & value_45;
    memory->write(memory->context, value_32 + 0x24u, 4u, value_46);
    uint32_t value_49 = value_47 >> 8u;
    uint32_t value_50 = 0x10000000u;
    uint32_t value_51 = 0x01000000u;
    uint32_t value_52 = value_49 | value_50;
    uint32_t value_53 = value_51 - 1u;
    memory->write(memory->context, value_32 + 0x2cu, 4u, value_52);
    uint32_t value_55 = value_32 & value_53;
    uint32_t value_56 = 0x01000000u;
    uint32_t value_57 = value_55 | value_56;
    memory->write(memory->context, value_32 + 0x30u, 4u, value_57);
    uint32_t value_59 = 0x50000000u;
    uint32_t value_60 = value_59 + (1u);
    memory->write(memory->context, value_32 + 0x28u, 4u, value_60);
    uint32_t value_62 = 0x04020000u;
    uint32_t value_63 = value_62 + (2u);
    memory->write(memory->context, value_32 + 0x34u, 4u, value_63);
    uint32_t value_65 = 0x08a30000u;
    uint32_t value_66 = value_32 + (32u);
    uint32_t value_67 = value_32 + (56u);
    uint32_t value_68 = value_6 | 0u;
    uint32_t value_70 = value_65 + (10320u);
    const uint32_t arguments_68[4] = { value_70, value_66, value_67, value_68 };
    mhx_call_registers returned_68;
    const mhx_floating_registers floating_in_68 = {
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
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x0895cf00u, 0x0896f698u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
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
    in->floating.condition = floating_out_68.condition;
    return returned_68.v0;
}

uint32_t mhx_0896eee0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 96u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + (0u), 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    memory->write(memory->context, sp + 80u, 4u, in->base.saved[0]);
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    uint32_t value_8 = value_2;
    memory->write(memory->context, sp + 0x20u, 4u, value_3);
    uint32_t value_10 = value_4;
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    memory->write(memory->context, sp + 0x28u, 4u, value_10);
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    uint32_t value_14 = memory->read(memory->context, in->base.base.registers.a2 + (0u), 4u);
    uint32_t value_15 = value_7;
    uint32_t value_16 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, value_15);
    uint32_t value_18 = memory->read(memory->context, in->base.base.registers.a2 + 0xcu, 4u);
    uint32_t value_19 = value_13;
    memory->write(memory->context, sp + 0x40u, 4u, value_14);
    uint32_t value_21 = value_16;
    memory->write(memory->context, sp + 0x44u, 4u, value_19);
    uint32_t value_23 = value_18;
    memory->write(memory->context, sp + 0x48u, 4u, value_21);
    memory->write(memory->context, sp + 0x4cu, 4u, value_23);
    uint32_t value_26 = 0x08a30000u;
    uint32_t value_27 = 0u | 0x40u;
    memory->write(memory->context, sp + 84u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->base.base.ra);
    uint32_t value_31 = value_26 - 19504u;
    const uint32_t arguments_29[4] = { value_31, value_27, in->base.base.registers.a2, value_19 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_16, value_18, value_7, value_13,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08925928u, 0x0896ef5cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = returned_29.v0 | 0u;
    int take_branch_32 = value_32 == 0u;
    uint32_t value_34 = sp + (32u);
    if (take_branch_32) {
        (void)memory->read(memory->context, sp + 80u, 4u);
        (void)memory->read(memory->context, sp + 84u, 4u);
        (void)memory->read(memory->context, sp + 88u, 4u);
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
    uint32_t value_35 = value_32 | 0u;
    uint32_t value_37 = 0u | 0x10u;
    const uint32_t arguments_35[4] = { value_35, value_34, value_37, returned_29.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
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
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0898c5f4u, 0x0896ef74u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = value_32 + (16u);
    uint32_t value_39 = sp + (64u);
    uint32_t value_41 = 0u | 0x10u;
    const uint32_t arguments_39[4] = { value_38, value_39, value_41, returned_35.a3 };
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
    environment->call(memory->context, 0x0898c5f4u, 0x0896ef84u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_42 = 0x12000000u;
    uint32_t value_43 = value_42 + (404u);
    memory->write(memory->context, value_32 + 0x20u, 4u, value_43);
    uint32_t value_45 = 0xff000000u;
    uint32_t value_46 = 0x1e000000u;
    uint32_t value_47 = value_32 & value_45;
    memory->write(memory->context, value_32 + 0x24u, 4u, value_46);
    uint32_t value_49 = value_47 >> 8u;
    uint32_t value_50 = 0x10000000u;
    uint32_t value_51 = 0x01000000u;
    uint32_t value_52 = value_49 | value_50;
    uint32_t value_53 = value_51 - 1u;
    memory->write(memory->context, value_32 + 0x2cu, 4u, value_52);
    uint32_t value_55 = value_32 & value_53;
    uint32_t value_56 = 0x01000000u;
    uint32_t value_57 = value_55 | value_56;
    memory->write(memory->context, value_32 + 0x30u, 4u, value_57);
    uint32_t value_59 = 0x50000000u;
    memory->write(memory->context, value_32 + 0x28u, 4u, value_59);
    uint32_t value_61 = 0x04020000u;
    uint32_t value_62 = value_61 + (2u);
    memory->write(memory->context, value_32 + 0x34u, 4u, value_62);
    uint32_t value_64 = 0x08a30000u;
    uint32_t value_65 = value_32 + (32u);
    uint32_t value_66 = value_32 + (56u);
    uint32_t value_67 = value_6 | 0u;
    uint32_t value_69 = value_64 + (10320u);
    const uint32_t arguments_67[4] = { value_69, value_65, value_66, value_67 };
    mhx_call_registers returned_67;
    const mhx_floating_registers floating_in_67 = {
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
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x0895cf00u, 0x0896eff4u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    in->floating.fpr[0] = floating_out_67.fpr[0];
    in->floating.fpr[1] = floating_out_67.fpr[1];
    in->floating.fpr[2] = floating_out_67.fpr[2];
    in->floating.fpr[3] = floating_out_67.fpr[3];
    in->floating.fpr[4] = floating_out_67.fpr[4];
    in->floating.fpr[5] = floating_out_67.fpr[5];
    in->floating.fpr[6] = floating_out_67.fpr[6];
    in->floating.fpr[7] = floating_out_67.fpr[7];
    in->floating.fpr[8] = floating_out_67.fpr[8];
    in->floating.fpr[9] = floating_out_67.fpr[9];
    in->floating.fpr[10] = floating_out_67.fpr[10];
    in->floating.fpr[11] = floating_out_67.fpr[11];
    in->floating.fpr[12] = floating_out_67.fpr[12];
    in->floating.fpr[13] = floating_out_67.fpr[13];
    in->floating.fpr[14] = floating_out_67.fpr[14];
    in->floating.fpr[15] = floating_out_67.fpr[15];
    in->floating.fpr[16] = floating_out_67.fpr[16];
    in->floating.fpr[17] = floating_out_67.fpr[17];
    in->floating.fpr[18] = floating_out_67.fpr[18];
    in->floating.fpr[19] = floating_out_67.fpr[19];
    in->floating.condition = floating_out_67.condition;
    return returned_67.v0;
}

uint32_t mhx_0896f118(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 96u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + (0u), 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    memory->write(memory->context, sp + 80u, 4u, in->base.saved[0]);
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    uint32_t value_8 = value_2;
    memory->write(memory->context, sp + 0x20u, 4u, value_3);
    uint32_t value_10 = value_4;
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    memory->write(memory->context, sp + 0x28u, 4u, value_10);
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    uint32_t value_14 = memory->read(memory->context, in->base.base.registers.a2 + (0u), 4u);
    uint32_t value_15 = value_7;
    uint32_t value_16 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, value_15);
    uint32_t value_18 = memory->read(memory->context, in->base.base.registers.a2 + 0xcu, 4u);
    uint32_t value_19 = value_13;
    memory->write(memory->context, sp + 0x40u, 4u, value_14);
    uint32_t value_21 = value_16;
    memory->write(memory->context, sp + 0x44u, 4u, value_19);
    uint32_t value_23 = value_18;
    memory->write(memory->context, sp + 0x48u, 4u, value_21);
    memory->write(memory->context, sp + 0x4cu, 4u, value_23);
    uint32_t value_26 = 0x08a30000u;
    uint32_t value_27 = 0u | 0x40u;
    memory->write(memory->context, sp + 84u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->base.base.ra);
    uint32_t value_31 = value_26 - 19504u;
    const uint32_t arguments_29[4] = { value_31, value_27, in->base.base.registers.a2, value_19 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_16, value_18, value_7, value_13,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08925928u, 0x0896f194u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = returned_29.v0 | 0u;
    int take_branch_32 = value_32 == 0u;
    uint32_t value_34 = sp + (32u);
    if (take_branch_32) {
        (void)memory->read(memory->context, sp + 80u, 4u);
        (void)memory->read(memory->context, sp + 84u, 4u);
        (void)memory->read(memory->context, sp + 88u, 4u);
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
    uint32_t value_35 = value_32 | 0u;
    uint32_t value_37 = 0u | 0x10u;
    const uint32_t arguments_35[4] = { value_35, value_34, value_37, returned_29.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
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
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0898c5f4u, 0x0896f1acu, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = value_32 + (16u);
    uint32_t value_39 = sp + (64u);
    uint32_t value_41 = 0u | 0x10u;
    const uint32_t arguments_39[4] = { value_38, value_39, value_41, returned_35.a3 };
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
    environment->call(memory->context, 0x0898c5f4u, 0x0896f1bcu, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_42 = 0x12000000u;
    uint32_t value_43 = value_42 + (412u);
    memory->write(memory->context, value_32 + 0x20u, 4u, value_43);
    uint32_t value_45 = 0xff000000u;
    uint32_t value_46 = 0x1e000000u;
    uint32_t value_47 = value_32 & value_45;
    memory->write(memory->context, value_32 + 0x24u, 4u, value_46);
    uint32_t value_49 = value_47 >> 8u;
    uint32_t value_50 = 0x10000000u;
    uint32_t value_51 = 0x01000000u;
    uint32_t value_52 = value_49 | value_50;
    uint32_t value_53 = value_51 - 1u;
    memory->write(memory->context, value_32 + 0x2cu, 4u, value_52);
    uint32_t value_55 = value_32 & value_53;
    uint32_t value_56 = 0x01000000u;
    uint32_t value_57 = value_55 | value_56;
    memory->write(memory->context, value_32 + 0x30u, 4u, value_57);
    uint32_t value_59 = 0x50000000u;
    memory->write(memory->context, value_32 + 0x28u, 4u, value_59);
    uint32_t value_61 = 0x04020000u;
    uint32_t value_62 = value_61 + (2u);
    memory->write(memory->context, value_32 + 0x34u, 4u, value_62);
    uint32_t value_64 = 0x08a30000u;
    uint32_t value_65 = value_32 + (32u);
    uint32_t value_66 = value_32 + (56u);
    uint32_t value_67 = value_6 | 0u;
    uint32_t value_69 = value_64 + (10320u);
    const uint32_t arguments_67[4] = { value_69, value_65, value_66, value_67 };
    mhx_call_registers returned_67;
    const mhx_floating_registers floating_in_67 = {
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
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x0895cf00u, 0x0896f22cu, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    in->floating.fpr[0] = floating_out_67.fpr[0];
    in->floating.fpr[1] = floating_out_67.fpr[1];
    in->floating.fpr[2] = floating_out_67.fpr[2];
    in->floating.fpr[3] = floating_out_67.fpr[3];
    in->floating.fpr[4] = floating_out_67.fpr[4];
    in->floating.fpr[5] = floating_out_67.fpr[5];
    in->floating.fpr[6] = floating_out_67.fpr[6];
    in->floating.fpr[7] = floating_out_67.fpr[7];
    in->floating.fpr[8] = floating_out_67.fpr[8];
    in->floating.fpr[9] = floating_out_67.fpr[9];
    in->floating.fpr[10] = floating_out_67.fpr[10];
    in->floating.fpr[11] = floating_out_67.fpr[11];
    in->floating.fpr[12] = floating_out_67.fpr[12];
    in->floating.fpr[13] = floating_out_67.fpr[13];
    in->floating.fpr[14] = floating_out_67.fpr[14];
    in->floating.fpr[15] = floating_out_67.fpr[15];
    in->floating.fpr[16] = floating_out_67.fpr[16];
    in->floating.fpr[17] = floating_out_67.fpr[17];
    in->floating.fpr[18] = floating_out_67.fpr[18];
    in->floating.fpr[19] = floating_out_67.fpr[19];
    in->floating.condition = floating_out_67.condition;
    return returned_67.v0;
}

uint32_t mhx_088f1ba0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t value_2 = 0u | 0x4u;
    uint32_t value_3 = 0u | 0x97u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x68u, 1u, value_2 & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x69u, 1u, value_3 & 0xffu);
    uint32_t value_6 = memory->read(memory->context, in->base.base.registers.a0 + (168u), 4u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x6au, 1u, value_2 & 0xffu);
    uint32_t value_8 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x66u, 2u, value_8 & 0xffffu);
    uint32_t value_10 = (memory->read(memory->context, in->base.base.registers.a0 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x2cu, 4u, in->floating.fpr[20]);
    uint32_t value_12 = 0u;
    uint32_t value_13 = 0u | 0x4000u;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 56u, 4u, in->base.base.ra);
    int take_branch_16 = value_10 != value_13;
    uint32_t value_18 = in->base.base.registers.a0 | 0u;
    if (take_branch_16) {
        uint32_t value_23 = 0xc3480000u;
        uint32_t value_24 = value_23;
        memory->write(memory->context, sp + 0x20u, 4u, value_24);
        uint32_t value_26 = ((memory->read(memory->context, value_18 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = value_12;
        memory->write(memory->context, sp + 0x28u, 4u, value_12);
        uint32_t value_29 = value_12;
        memory->write(memory->context, sp + 0x24u, 4u, value_12);
        uint32_t value_31 = value_12;
        uint32_t value_32 = value_26 | 0x1u;
        memory->write(memory->context, value_18 + 0x2c4u, 2u, value_32 & 0xffffu);
        uint32_t value_34 = 0x3fc00000u;
        uint32_t value_35 = value_18 + (708u);
        uint32_t value_36 = value_34;
        uint32_t value_37 = sp + (32u);
        uint32_t value_39 = value_18 | 0u;
        const uint32_t arguments_37[4] = { value_39, value_35, value_37, value_34 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_36, value_27, value_29, value_31,
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                value_12, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_37;
        environment->call(memory->context, 0x0880dc3cu, 0x088f1c3cu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        memory->write(memory->context, value_18 + 0x314u, 2u, 0u & 0xffffu);
        uint32_t value_41 = 0x08a20000u;
        memory->write(memory->context, value_18 + 0x31du, 1u, 0u & 0xffu);
        uint32_t value_43 = value_41 + (30784u);
        uint32_t value_44 = (memory->read(memory->context, value_43 + (18u), 1u) & 0xffu);
        int take_branch_44 = value_44 != 0u;
        uint32_t value_46 = 0u | 0xau;
        if (take_branch_44) {
            memory->write(memory->context, value_18 + 0x316u, 2u, value_46 & 0xffffu);
            uint32_t value_51 = 0u | 0x1u;
            memory->write(memory->context, value_18 + 0x31cu, 1u, value_51 & 0xffu);
            uint32_t value_54 = value_18 | 0u;
            const uint32_t arguments_52[4] = { value_54, returned_37.a1, returned_37.a2, returned_37.a3 };
            mhx_call_registers returned_52;
            const mhx_floating_registers floating_in_52 = {
                {
                    floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
                    floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
                    floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
                    floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
                    floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
                    value_12, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_37.condition,
            };
            mhx_floating_return floating_out_52;
            environment->call(memory->context, 0x08806b68u, 0x088f1c78u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
            uint32_t value_55 = memory->read(memory->context, value_18 + (168u), 4u);
            uint32_t value_56 = 0u | 0x14u;
            uint32_t value_58 = memory->read(memory->context, value_55 + (196u), 4u);
            const uint32_t arguments_56[4] = { value_58, value_56, returned_52.a2, returned_52.a3 };
            mhx_call_registers returned_56;
            const mhx_floating_registers floating_in_56 = {
                {
                    floating_out_52.fpr[0], floating_out_52.fpr[1], floating_out_52.fpr[2], floating_out_52.fpr[3],
                    floating_out_52.fpr[4], floating_out_52.fpr[5], floating_out_52.fpr[6], floating_out_52.fpr[7],
                    floating_out_52.fpr[8], floating_out_52.fpr[9], floating_out_52.fpr[10], floating_out_52.fpr[11],
                    floating_out_52.fpr[12], floating_out_52.fpr[13], floating_out_52.fpr[14], floating_out_52.fpr[15],
                    floating_out_52.fpr[16], floating_out_52.fpr[17], floating_out_52.fpr[18], floating_out_52.fpr[19],
                    value_12, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_52.condition,
            };
            mhx_floating_return floating_out_56;
            environment->call(memory->context, 0x08963d88u, 0x088f1c88u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
            uint32_t value_59 = memory->read(memory->context, returned_56.v0 + 0x30u, 4u);
            uint32_t value_60 = value_18 | 0u;
            memory->write(memory->context, value_18 + 0x2cu, 4u, value_59);
            uint32_t value_62 = memory->read(memory->context, returned_56.v0 + 0x34u, 4u);
            memory->write(memory->context, value_18 + 0x34u, 4u, value_12);
            memory->write(memory->context, value_18 + 0x30u, 4u, value_62);
            memory->write(memory->context, value_18 + 0x24u, 1u, value_51 & 0xffu);
            const uint32_t arguments_64[4] = { value_60, returned_56.a1, returned_56.a2, returned_56.a3 };
            mhx_call_registers returned_64;
            const mhx_floating_registers floating_in_64 = {
                {
                    floating_out_56.fpr[0], floating_out_56.fpr[1], floating_out_56.fpr[2], floating_out_56.fpr[3],
                    floating_out_56.fpr[4], floating_out_56.fpr[5], floating_out_56.fpr[6], floating_out_56.fpr[7],
                    floating_out_56.fpr[8], floating_out_56.fpr[9], floating_out_56.fpr[10], floating_out_56.fpr[11],
                    value_62, floating_out_56.fpr[13], floating_out_56.fpr[14], floating_out_56.fpr[15],
                    floating_out_56.fpr[16], floating_out_56.fpr[17], floating_out_56.fpr[18], floating_out_56.fpr[19],
                    value_12, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_56.condition,
            };
            mhx_floating_return floating_out_64;
            environment->call(memory->context, 0x088f1cc0u, 0x088f1ca8u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
            uint32_t value_67 = memory->read(memory->context, sp + 0x2cu, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
            (void)memory->read(memory->context, sp + 56u, 4u);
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
            in->floating.fpr[20] = value_67;
            in->floating.condition = floating_out_64.condition;
            return returned_64.v0;
        }
        uint32_t value_47 = 0u | 0x6u;
        memory->write(memory->context, value_18 + 0x316u, 2u, value_47 & 0xffffu);
        uint32_t value_51 = 0u | 0x1u;
        memory->write(memory->context, value_18 + 0x31cu, 1u, value_51 & 0xffu);
        uint32_t value_54 = value_18 | 0u;
        const uint32_t arguments_52[4] = { value_54, returned_37.a1, returned_37.a2, returned_37.a3 };
        mhx_call_registers returned_52;
        const mhx_floating_registers floating_in_52 = {
            {
                floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
                floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
                floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
                floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
                floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
                value_12, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_37.condition,
        };
        mhx_floating_return floating_out_52;
        environment->call(memory->context, 0x08806b68u, 0x088f1c78u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
        uint32_t value_55 = memory->read(memory->context, value_18 + (168u), 4u);
        uint32_t value_56 = 0u | 0x14u;
        uint32_t value_58 = memory->read(memory->context, value_55 + (196u), 4u);
        const uint32_t arguments_56[4] = { value_58, value_56, returned_52.a2, returned_52.a3 };
        mhx_call_registers returned_56;
        const mhx_floating_registers floating_in_56 = {
            {
                floating_out_52.fpr[0], floating_out_52.fpr[1], floating_out_52.fpr[2], floating_out_52.fpr[3],
                floating_out_52.fpr[4], floating_out_52.fpr[5], floating_out_52.fpr[6], floating_out_52.fpr[7],
                floating_out_52.fpr[8], floating_out_52.fpr[9], floating_out_52.fpr[10], floating_out_52.fpr[11],
                floating_out_52.fpr[12], floating_out_52.fpr[13], floating_out_52.fpr[14], floating_out_52.fpr[15],
                floating_out_52.fpr[16], floating_out_52.fpr[17], floating_out_52.fpr[18], floating_out_52.fpr[19],
                value_12, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_52.condition,
        };
        mhx_floating_return floating_out_56;
        environment->call(memory->context, 0x08963d88u, 0x088f1c88u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
        uint32_t value_59 = memory->read(memory->context, returned_56.v0 + 0x30u, 4u);
        uint32_t value_60 = value_18 | 0u;
        memory->write(memory->context, value_18 + 0x2cu, 4u, value_59);
        uint32_t value_62 = memory->read(memory->context, returned_56.v0 + 0x34u, 4u);
        memory->write(memory->context, value_18 + 0x34u, 4u, value_12);
        memory->write(memory->context, value_18 + 0x30u, 4u, value_62);
        memory->write(memory->context, value_18 + 0x24u, 1u, value_51 & 0xffu);
        const uint32_t arguments_64[4] = { value_60, returned_56.a1, returned_56.a2, returned_56.a3 };
        mhx_call_registers returned_64;
        const mhx_floating_registers floating_in_64 = {
            {
                floating_out_56.fpr[0], floating_out_56.fpr[1], floating_out_56.fpr[2], floating_out_56.fpr[3],
                floating_out_56.fpr[4], floating_out_56.fpr[5], floating_out_56.fpr[6], floating_out_56.fpr[7],
                floating_out_56.fpr[8], floating_out_56.fpr[9], floating_out_56.fpr[10], floating_out_56.fpr[11],
                value_62, floating_out_56.fpr[13], floating_out_56.fpr[14], floating_out_56.fpr[15],
                floating_out_56.fpr[16], floating_out_56.fpr[17], floating_out_56.fpr[18], floating_out_56.fpr[19],
                value_12, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_56.condition,
        };
        mhx_floating_return floating_out_64;
        environment->call(memory->context, 0x088f1cc0u, 0x088f1ca8u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
        uint32_t value_67 = memory->read(memory->context, sp + 0x2cu, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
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
        in->floating.fpr[20] = value_67;
        in->floating.condition = floating_out_64.condition;
        return returned_64.v0;
    }
    uint32_t value_19 = 0x43480000u;
    uint32_t value_20 = value_19;
    memory->write(memory->context, sp + 0x20u, 4u, value_20);
    uint32_t value_26 = ((memory->read(memory->context, value_18 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = value_12;
    memory->write(memory->context, sp + 0x28u, 4u, value_12);
    uint32_t value_29 = value_12;
    memory->write(memory->context, sp + 0x24u, 4u, value_12);
    uint32_t value_31 = value_12;
    uint32_t value_32 = value_26 | 0x1u;
    memory->write(memory->context, value_18 + 0x2c4u, 2u, value_32 & 0xffffu);
    uint32_t value_34 = 0x3fc00000u;
    uint32_t value_35 = value_18 + (708u);
    uint32_t value_36 = value_34;
    uint32_t value_37 = sp + (32u);
    uint32_t value_39 = value_18 | 0u;
    const uint32_t arguments_37[4] = { value_39, value_35, value_37, value_34 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_36, value_27, value_29, value_31,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_12, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880dc3cu, 0x088f1c3cu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    memory->write(memory->context, value_18 + 0x314u, 2u, 0u & 0xffffu);
    uint32_t value_41 = 0x08a20000u;
    memory->write(memory->context, value_18 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_43 = value_41 + (30784u);
    uint32_t value_44 = (memory->read(memory->context, value_43 + (18u), 1u) & 0xffu);
    int take_branch_44 = value_44 != 0u;
    uint32_t value_46 = 0u | 0xau;
    if (take_branch_44) {
        memory->write(memory->context, value_18 + 0x316u, 2u, value_46 & 0xffffu);
        uint32_t value_51 = 0u | 0x1u;
        memory->write(memory->context, value_18 + 0x31cu, 1u, value_51 & 0xffu);
        uint32_t value_54 = value_18 | 0u;
        const uint32_t arguments_52[4] = { value_54, returned_37.a1, returned_37.a2, returned_37.a3 };
        mhx_call_registers returned_52;
        const mhx_floating_registers floating_in_52 = {
            {
                floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
                floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
                floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
                floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
                floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
                value_12, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_37.condition,
        };
        mhx_floating_return floating_out_52;
        environment->call(memory->context, 0x08806b68u, 0x088f1c78u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
        uint32_t value_55 = memory->read(memory->context, value_18 + (168u), 4u);
        uint32_t value_56 = 0u | 0x14u;
        uint32_t value_58 = memory->read(memory->context, value_55 + (196u), 4u);
        const uint32_t arguments_56[4] = { value_58, value_56, returned_52.a2, returned_52.a3 };
        mhx_call_registers returned_56;
        const mhx_floating_registers floating_in_56 = {
            {
                floating_out_52.fpr[0], floating_out_52.fpr[1], floating_out_52.fpr[2], floating_out_52.fpr[3],
                floating_out_52.fpr[4], floating_out_52.fpr[5], floating_out_52.fpr[6], floating_out_52.fpr[7],
                floating_out_52.fpr[8], floating_out_52.fpr[9], floating_out_52.fpr[10], floating_out_52.fpr[11],
                floating_out_52.fpr[12], floating_out_52.fpr[13], floating_out_52.fpr[14], floating_out_52.fpr[15],
                floating_out_52.fpr[16], floating_out_52.fpr[17], floating_out_52.fpr[18], floating_out_52.fpr[19],
                value_12, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_52.condition,
        };
        mhx_floating_return floating_out_56;
        environment->call(memory->context, 0x08963d88u, 0x088f1c88u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
        uint32_t value_59 = memory->read(memory->context, returned_56.v0 + 0x30u, 4u);
        uint32_t value_60 = value_18 | 0u;
        memory->write(memory->context, value_18 + 0x2cu, 4u, value_59);
        uint32_t value_62 = memory->read(memory->context, returned_56.v0 + 0x34u, 4u);
        memory->write(memory->context, value_18 + 0x34u, 4u, value_12);
        memory->write(memory->context, value_18 + 0x30u, 4u, value_62);
        memory->write(memory->context, value_18 + 0x24u, 1u, value_51 & 0xffu);
        const uint32_t arguments_64[4] = { value_60, returned_56.a1, returned_56.a2, returned_56.a3 };
        mhx_call_registers returned_64;
        const mhx_floating_registers floating_in_64 = {
            {
                floating_out_56.fpr[0], floating_out_56.fpr[1], floating_out_56.fpr[2], floating_out_56.fpr[3],
                floating_out_56.fpr[4], floating_out_56.fpr[5], floating_out_56.fpr[6], floating_out_56.fpr[7],
                floating_out_56.fpr[8], floating_out_56.fpr[9], floating_out_56.fpr[10], floating_out_56.fpr[11],
                value_62, floating_out_56.fpr[13], floating_out_56.fpr[14], floating_out_56.fpr[15],
                floating_out_56.fpr[16], floating_out_56.fpr[17], floating_out_56.fpr[18], floating_out_56.fpr[19],
                value_12, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_56.condition,
        };
        mhx_floating_return floating_out_64;
        environment->call(memory->context, 0x088f1cc0u, 0x088f1ca8u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
        uint32_t value_67 = memory->read(memory->context, sp + 0x2cu, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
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
        in->floating.fpr[20] = value_67;
        in->floating.condition = floating_out_64.condition;
        return returned_64.v0;
    }
    uint32_t value_47 = 0u | 0x6u;
    memory->write(memory->context, value_18 + 0x316u, 2u, value_47 & 0xffffu);
    uint32_t value_51 = 0u | 0x1u;
    memory->write(memory->context, value_18 + 0x31cu, 1u, value_51 & 0xffu);
    uint32_t value_54 = value_18 | 0u;
    const uint32_t arguments_52[4] = { value_54, returned_37.a1, returned_37.a2, returned_37.a3 };
    mhx_call_registers returned_52;
    const mhx_floating_registers floating_in_52 = {
        {
            floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
            floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
            floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
            floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
            floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
            value_12, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_37.condition,
    };
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x08806b68u, 0x088f1c78u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
    uint32_t value_55 = memory->read(memory->context, value_18 + (168u), 4u);
    uint32_t value_56 = 0u | 0x14u;
    uint32_t value_58 = memory->read(memory->context, value_55 + (196u), 4u);
    const uint32_t arguments_56[4] = { value_58, value_56, returned_52.a2, returned_52.a3 };
    mhx_call_registers returned_56;
    const mhx_floating_registers floating_in_56 = {
        {
            floating_out_52.fpr[0], floating_out_52.fpr[1], floating_out_52.fpr[2], floating_out_52.fpr[3],
            floating_out_52.fpr[4], floating_out_52.fpr[5], floating_out_52.fpr[6], floating_out_52.fpr[7],
            floating_out_52.fpr[8], floating_out_52.fpr[9], floating_out_52.fpr[10], floating_out_52.fpr[11],
            floating_out_52.fpr[12], floating_out_52.fpr[13], floating_out_52.fpr[14], floating_out_52.fpr[15],
            floating_out_52.fpr[16], floating_out_52.fpr[17], floating_out_52.fpr[18], floating_out_52.fpr[19],
            value_12, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_52.condition,
    };
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x08963d88u, 0x088f1c88u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
    uint32_t value_59 = memory->read(memory->context, returned_56.v0 + 0x30u, 4u);
    uint32_t value_60 = value_18 | 0u;
    memory->write(memory->context, value_18 + 0x2cu, 4u, value_59);
    uint32_t value_62 = memory->read(memory->context, returned_56.v0 + 0x34u, 4u);
    memory->write(memory->context, value_18 + 0x34u, 4u, value_12);
    memory->write(memory->context, value_18 + 0x30u, 4u, value_62);
    memory->write(memory->context, value_18 + 0x24u, 1u, value_51 & 0xffu);
    const uint32_t arguments_64[4] = { value_60, returned_56.a1, returned_56.a2, returned_56.a3 };
    mhx_call_registers returned_64;
    const mhx_floating_registers floating_in_64 = {
        {
            floating_out_56.fpr[0], floating_out_56.fpr[1], floating_out_56.fpr[2], floating_out_56.fpr[3],
            floating_out_56.fpr[4], floating_out_56.fpr[5], floating_out_56.fpr[6], floating_out_56.fpr[7],
            floating_out_56.fpr[8], floating_out_56.fpr[9], floating_out_56.fpr[10], floating_out_56.fpr[11],
            value_62, floating_out_56.fpr[13], floating_out_56.fpr[14], floating_out_56.fpr[15],
            floating_out_56.fpr[16], floating_out_56.fpr[17], floating_out_56.fpr[18], floating_out_56.fpr[19],
            value_12, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_56.condition,
    };
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x088f1cc0u, 0x088f1ca8u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
    uint32_t value_67 = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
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
    in->floating.fpr[20] = value_67;
    in->floating.condition = floating_out_64.condition;
    return returned_64.v0;
}

uint32_t mhx_088fd7d0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_6 = 0u;
    uint32_t value_7 = 0x41900000u;
    uint32_t value_8 = value_4 | 0x1u;
    uint32_t value_9 = value_6;
    uint32_t value_10 = value_6;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_8 & 0xffffu);
    uint32_t value_12 = value_6;
    uint32_t value_13 = value_3 + (708u);
    uint32_t value_14 = value_7;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    uint32_t value_19 = value_3 | 0u;
    const uint32_t arguments_17[4] = { value_19, value_13, value_7, in->base.base.registers.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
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
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0880dbc0u, 0x088fd81cu, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = 0u - 2u;
    uint32_t value_22 = value_20 & value_21;
    uint32_t value_23 = 0x41a00000u;
    uint32_t value_24 = value_6;
    uint32_t value_25 = value_6;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_22 & 0xffffu);
    uint32_t value_27 = value_6;
    uint32_t value_28 = value_3 + (332u);
    uint32_t value_29 = value_23;
    uint32_t value_31 = value_3 | 0u;
    const uint32_t arguments_29[4] = { value_31, value_28, value_23, returned_17.a3 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            floating_out_17.fpr[0], floating_out_17.fpr[1], floating_out_17.fpr[2], floating_out_17.fpr[3],
            floating_out_17.fpr[4], floating_out_17.fpr[5], floating_out_17.fpr[6], floating_out_17.fpr[7],
            floating_out_17.fpr[8], floating_out_17.fpr[9], floating_out_17.fpr[10], floating_out_17.fpr[11],
            value_29, value_24, value_25, value_27,
            floating_out_17.fpr[16], floating_out_17.fpr[17], floating_out_17.fpr[18], floating_out_17.fpr[19],
            value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_17.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0880da5cu, 0x088fd84cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = 0u | 0xffu;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_32 & 0xffffu);
    uint32_t value_34 = 0u | 0x1u;
    uint32_t value_35 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_34 & 0xffu);
    uint32_t value_37 = value_35 + (30784u);
    uint32_t value_38 = (memory->read(memory->context, value_37 + (18u), 1u) & 0xffu);
    uint32_t value_39 = 0u | 0xcu;
    int take_branch_39 = value_38 == 0u;
    if (take_branch_39) {
        uint32_t value_41 = 0u | 0x8u;
        uint32_t value_42 = 0u | 0x15u;
        memory->write(memory->context, value_3 + 0x316u, 2u, value_41 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_42 & 0xffu);
        uint32_t value_45 = value_3 + (240u);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_34 & 0xffu);
        uint32_t value_48 = value_45 | 0u;
        const uint32_t arguments_46[4] = { value_48, value_42, returned_29.a2, returned_29.a3 };
        mhx_call_registers returned_46;
        const mhx_floating_registers floating_in_46 = {
            {
                floating_out_29.fpr[0], floating_out_29.fpr[1], floating_out_29.fpr[2], floating_out_29.fpr[3],
                floating_out_29.fpr[4], floating_out_29.fpr[5], floating_out_29.fpr[6], floating_out_29.fpr[7],
                floating_out_29.fpr[8], floating_out_29.fpr[9], floating_out_29.fpr[10], floating_out_29.fpr[11],
                floating_out_29.fpr[12], floating_out_29.fpr[13], floating_out_29.fpr[14], floating_out_29.fpr[15],
                floating_out_29.fpr[16], floating_out_29.fpr[17], floating_out_29.fpr[18], floating_out_29.fpr[19],
                value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_29.condition,
        };
        mhx_floating_return floating_out_46;
        environment->call(memory->context, 0x089267d8u, 0x088fd890u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
        uint32_t value_49 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_50 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_49);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_50);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_6);
        uint32_t value_54 = value_3 | 0u;
        uint32_t value_55 = 0u | 0xb2u;
        uint32_t value_57 = value_45 | 0u;
        const uint32_t arguments_55[4] = { value_54, value_55, value_57, returned_46.a3 };
        mhx_call_registers returned_55;
        const mhx_floating_registers floating_in_55 = {
            {
                floating_out_46.fpr[0], floating_out_46.fpr[1], floating_out_46.fpr[2], floating_out_46.fpr[3],
                floating_out_46.fpr[4], floating_out_46.fpr[5], floating_out_46.fpr[6], floating_out_46.fpr[7],
                floating_out_46.fpr[8], floating_out_46.fpr[9], floating_out_46.fpr[10], floating_out_46.fpr[11],
                value_49, value_50, floating_out_46.fpr[14], floating_out_46.fpr[15],
                floating_out_46.fpr[16], floating_out_46.fpr[17], floating_out_46.fpr[18], floating_out_46.fpr[19],
                value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_46.condition,
        };
        mhx_floating_return floating_out_55;
        environment->call(memory->context, 0x08807928u, 0x088fd8b4u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
        int take_branch_57 = returned_55.v0 == 0u;
        uint32_t value_59 = 0u | 0x3u;
        if (take_branch_57) {
            memory->write(memory->context, value_3 + 0x24u, 1u, value_59 & 0xffu);
            uint32_t value_63 = 0x3f800000u;
            uint32_t value_64 = value_63;
            memory->write(memory->context, value_3 + 0x74u, 4u, value_64);
            uint32_t value_66 = memory->read(memory->context, sp + 0x20u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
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
            in->floating.fpr[12] = value_64;
            in->floating.fpr[13] = floating_out_55.fpr[13];
            in->floating.fpr[14] = floating_out_55.fpr[14];
            in->floating.fpr[15] = floating_out_55.fpr[15];
            in->floating.fpr[16] = floating_out_55.fpr[16];
            in->floating.fpr[17] = floating_out_55.fpr[17];
            in->floating.fpr[18] = floating_out_55.fpr[18];
            in->floating.fpr[19] = floating_out_55.fpr[19];
            in->floating.fpr[20] = value_66;
            in->floating.condition = floating_out_55.condition;
            return returned_55.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
        uint32_t value_63 = 0x3f800000u;
        uint32_t value_64 = value_63;
        memory->write(memory->context, value_3 + 0x74u, 4u, value_64);
        uint32_t value_66 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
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
        in->floating.fpr[12] = value_64;
        in->floating.fpr[13] = floating_out_55.fpr[13];
        in->floating.fpr[14] = floating_out_55.fpr[14];
        in->floating.fpr[15] = floating_out_55.fpr[15];
        in->floating.fpr[16] = floating_out_55.fpr[16];
        in->floating.fpr[17] = floating_out_55.fpr[17];
        in->floating.fpr[18] = floating_out_55.fpr[18];
        in->floating.fpr[19] = floating_out_55.fpr[19];
        in->floating.fpr[20] = value_66;
        in->floating.condition = floating_out_55.condition;
        return returned_55.v0;
    }
    uint32_t value_42 = 0u | 0x15u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_39 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_42 & 0xffu);
    uint32_t value_45 = value_3 + (240u);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_34 & 0xffu);
    uint32_t value_48 = value_45 | 0u;
    const uint32_t arguments_46[4] = { value_48, value_42, returned_29.a2, returned_29.a3 };
    mhx_call_registers returned_46;
    const mhx_floating_registers floating_in_46 = {
        {
            floating_out_29.fpr[0], floating_out_29.fpr[1], floating_out_29.fpr[2], floating_out_29.fpr[3],
            floating_out_29.fpr[4], floating_out_29.fpr[5], floating_out_29.fpr[6], floating_out_29.fpr[7],
            floating_out_29.fpr[8], floating_out_29.fpr[9], floating_out_29.fpr[10], floating_out_29.fpr[11],
            floating_out_29.fpr[12], floating_out_29.fpr[13], floating_out_29.fpr[14], floating_out_29.fpr[15],
            floating_out_29.fpr[16], floating_out_29.fpr[17], floating_out_29.fpr[18], floating_out_29.fpr[19],
            value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_29.condition,
    };
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x089267d8u, 0x088fd890u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_49 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_50 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_49);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_50);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_6);
    uint32_t value_54 = value_3 | 0u;
    uint32_t value_55 = 0u | 0xb2u;
    uint32_t value_57 = value_45 | 0u;
    const uint32_t arguments_55[4] = { value_54, value_55, value_57, returned_46.a3 };
    mhx_call_registers returned_55;
    const mhx_floating_registers floating_in_55 = {
        {
            floating_out_46.fpr[0], floating_out_46.fpr[1], floating_out_46.fpr[2], floating_out_46.fpr[3],
            floating_out_46.fpr[4], floating_out_46.fpr[5], floating_out_46.fpr[6], floating_out_46.fpr[7],
            floating_out_46.fpr[8], floating_out_46.fpr[9], floating_out_46.fpr[10], floating_out_46.fpr[11],
            value_49, value_50, floating_out_46.fpr[14], floating_out_46.fpr[15],
            floating_out_46.fpr[16], floating_out_46.fpr[17], floating_out_46.fpr[18], floating_out_46.fpr[19],
            value_6, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_46.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08807928u, 0x088fd8b4u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    int take_branch_57 = returned_55.v0 == 0u;
    uint32_t value_59 = 0u | 0x3u;
    if (take_branch_57) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_59 & 0xffu);
        uint32_t value_63 = 0x3f800000u;
        uint32_t value_64 = value_63;
        memory->write(memory->context, value_3 + 0x74u, 4u, value_64);
        uint32_t value_66 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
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
        in->floating.fpr[12] = value_64;
        in->floating.fpr[13] = floating_out_55.fpr[13];
        in->floating.fpr[14] = floating_out_55.fpr[14];
        in->floating.fpr[15] = floating_out_55.fpr[15];
        in->floating.fpr[16] = floating_out_55.fpr[16];
        in->floating.fpr[17] = floating_out_55.fpr[17];
        in->floating.fpr[18] = floating_out_55.fpr[18];
        in->floating.fpr[19] = floating_out_55.fpr[19];
        in->floating.fpr[20] = value_66;
        in->floating.condition = floating_out_55.condition;
        return returned_55.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
    uint32_t value_63 = 0x3f800000u;
    uint32_t value_64 = value_63;
    memory->write(memory->context, value_3 + 0x74u, 4u, value_64);
    uint32_t value_66 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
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
    in->floating.fpr[12] = value_64;
    in->floating.fpr[13] = floating_out_55.fpr[13];
    in->floating.fpr[14] = floating_out_55.fpr[14];
    in->floating.fpr[15] = floating_out_55.fpr[15];
    in->floating.fpr[16] = floating_out_55.fpr[16];
    in->floating.fpr[17] = floating_out_55.fpr[17];
    in->floating.fpr[18] = floating_out_55.fpr[18];
    in->floating.fpr[19] = floating_out_55.fpr[19];
    in->floating.fpr[20] = value_66;
    in->floating.condition = floating_out_55.condition;
    return returned_55.v0;
}

uint32_t mhx_088b868c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = value_4 | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u | 0x9bu;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_8 & 0xffu);
    uint32_t value_11 = 0u | 0x2u;
    uint32_t value_12 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_11 & 0xffu);
    uint32_t value_14 = 0u - 2u;
    uint32_t value_15 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = value_12 & value_14;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_16 & 0xffffu);
    uint32_t value_18 = value_15 | 0x1u;
    uint32_t value_19 = 0u;
    uint32_t value_20 = 0x40a00000u;
    uint32_t value_21 = value_19;
    uint32_t value_22 = value_19;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_18 & 0xffffu);
    uint32_t value_24 = value_3 + (708u);
    uint32_t value_25 = value_20;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_30 = value_3 | 0u;
    const uint32_t arguments_28[4] = { value_30, value_24, value_20, in->base.base.registers.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_25, value_19, value_21, value_22,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0880dbc0u, 0x088b8704u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = 0u | 0xffu;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_31 & 0xffffu);
    uint32_t value_33 = 0u | 0x1u;
    uint32_t value_34 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_33 & 0xffu);
    uint32_t value_36 = value_34 + (30784u);
    uint32_t value_37 = (memory->read(memory->context, value_36 + (18u), 1u) & 0xffu);
    int take_branch_37 = value_37 == 0u;
    uint32_t value_39 = 0u | 0x8u;
    if (take_branch_37) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_39 & 0xffffu);
        uint32_t value_44 = 0u | 0x15u;
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_44 & 0xffu);
        uint32_t value_46 = value_3 + (240u);
        uint32_t value_48 = value_46 | 0u;
        const uint32_t arguments_46[4] = { value_48, returned_28.a1, returned_28.a2, returned_28.a3 };
        mhx_call_registers returned_46;
        const mhx_floating_registers floating_in_46 = {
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
        mhx_floating_return floating_out_46;
        environment->call(memory->context, 0x089267d8u, 0x088b874cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
        uint32_t value_49 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_50 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_49);
        uint32_t value_52 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_50);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_52);
        uint32_t value_55 = value_3 | 0u;
        uint32_t value_56 = 0u | 0xedu;
        uint32_t value_58 = value_46 | 0u;
        const uint32_t arguments_56[4] = { value_55, value_56, value_58, returned_46.a3 };
        mhx_call_registers returned_56;
        const mhx_floating_registers floating_in_56 = {
            {
                floating_out_46.fpr[0], floating_out_46.fpr[1], floating_out_46.fpr[2], floating_out_46.fpr[3],
                floating_out_46.fpr[4], floating_out_46.fpr[5], floating_out_46.fpr[6], floating_out_46.fpr[7],
                floating_out_46.fpr[8], floating_out_46.fpr[9], floating_out_46.fpr[10], floating_out_46.fpr[11],
                value_52, value_50, floating_out_46.fpr[14], floating_out_46.fpr[15],
                floating_out_46.fpr[16], floating_out_46.fpr[17], floating_out_46.fpr[18], floating_out_46.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_46.condition,
        };
        mhx_floating_return floating_out_56;
        environment->call(memory->context, 0x08807928u, 0x088b8774u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
        environment->call(memory->context, 0x088073ccu, 0x088b877cu, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_33 & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_33 & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
    uint32_t value_40 = 0u | 0xcu;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_40 & 0xffffu);
    uint32_t value_44 = 0u | 0x15u;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_44 & 0xffu);
    uint32_t value_46 = value_3 + (240u);
    uint32_t value_48 = value_46 | 0u;
    const uint32_t arguments_46[4] = { value_48, returned_28.a1, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_46;
    const mhx_floating_registers floating_in_46 = {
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
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x089267d8u, 0x088b874cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_49 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_50 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_49);
    uint32_t value_52 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_50);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_52);
    uint32_t value_55 = value_3 | 0u;
    uint32_t value_56 = 0u | 0xedu;
    uint32_t value_58 = value_46 | 0u;
    const uint32_t arguments_56[4] = { value_55, value_56, value_58, returned_46.a3 };
    mhx_call_registers returned_56;
    const mhx_floating_registers floating_in_56 = {
        {
            floating_out_46.fpr[0], floating_out_46.fpr[1], floating_out_46.fpr[2], floating_out_46.fpr[3],
            floating_out_46.fpr[4], floating_out_46.fpr[5], floating_out_46.fpr[6], floating_out_46.fpr[7],
            floating_out_46.fpr[8], floating_out_46.fpr[9], floating_out_46.fpr[10], floating_out_46.fpr[11],
            value_52, value_50, floating_out_46.fpr[14], floating_out_46.fpr[15],
            floating_out_46.fpr[16], floating_out_46.fpr[17], floating_out_46.fpr[18], floating_out_46.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_46.condition,
    };
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x08807928u, 0x088b8774u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    environment->call(memory->context, 0x088073ccu, 0x088b877cu, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_33 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_33 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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

uint32_t mhx_0893c374(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x0893c388u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x088040d8u, 0x0893c390u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x08804040u, 0x0893c398u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = (memory->read(memory->context, value_5 + (107u), 1u) & 0xffu);
    uint32_t value_11 = (memory->read(memory->context, value_5 + (96u), 2u) & 0xffffu);
    uint32_t value_12 = value_10 & 0xfu;
    uint32_t value_13 = value_12 + value_12;
    uint32_t value_14 = value_11;
    uint32_t value_15 = value_12 + value_13;
    uint32_t value_16 = 0x089c0000u;
    uint32_t value_17 = value_15 + value_15;
    uint32_t value_18 = value_16 - 18328u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = value_20;
    uint32_t value_22 = mhx_bits32((float)mhx_signed_word(value_21));
    uint32_t value_23 = 0x089f0000u;
    uint32_t value_24 = memory->read(memory->context, value_23 + 0xfffff680u, 4u);
    uint32_t value_25 = mhx_bits32((float)mhx_signed_word(value_14));
    uint32_t value_26 = mhx_bits32(mhx_float32(value_22) * mhx_float32(value_24));
    uint32_t value_27 = mhx_bits32(mhx_float32(value_25) + mhx_float32(value_26));
    uint32_t value_28 = (uint32_t)(int32_t)mhx_float32(value_27);
    uint32_t value_29 = (memory->read(memory->context, value_5 + (98u), 2u) & 0xffffu);
    uint32_t value_30 = value_29;
    uint32_t value_31 = value_28;
    memory->write(memory->context, value_5 + 0x60u, 2u, value_31 & 0xffffu);
    uint32_t value_33 = ((memory->read(memory->context, value_19 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_34 = value_33;
    uint32_t value_35 = mhx_bits32((float)mhx_signed_word(value_34));
    uint32_t value_36 = memory->read(memory->context, value_23 + 0xfffff680u, 4u);
    uint32_t value_37 = mhx_bits32((float)mhx_signed_word(value_30));
    uint32_t value_38 = mhx_bits32(mhx_float32(value_35) * mhx_float32(value_36));
    uint32_t value_39 = mhx_bits32(mhx_float32(value_37) + mhx_float32(value_38));
    uint32_t value_40 = (uint32_t)(int32_t)mhx_float32(value_39);
    uint32_t value_41 = (memory->read(memory->context, value_5 + (100u), 2u) & 0xffffu);
    uint32_t value_42 = value_41;
    uint32_t value_43 = value_40;
    memory->write(memory->context, value_5 + 0x62u, 2u, value_43 & 0xffffu);
    uint32_t value_45 = ((memory->read(memory->context, value_19 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_46 = value_45;
    uint32_t value_47 = mhx_bits32((float)mhx_signed_word(value_46));
    uint32_t value_48 = memory->read(memory->context, value_23 + 0xfffff680u, 4u);
    uint32_t value_49 = mhx_bits32((float)mhx_signed_word(value_42));
    uint32_t value_50 = mhx_bits32(mhx_float32(value_47) * mhx_float32(value_48));
    uint32_t value_51 = mhx_bits32(mhx_float32(value_49) + mhx_float32(value_50));
    uint32_t value_52 = (uint32_t)(int32_t)mhx_float32(value_51);
    uint32_t value_53 = 0x41f00000u;
    uint32_t value_54 = value_53;
    uint32_t value_55 = value_5 | 0u;
    uint32_t value_56 = value_52;
    memory->write(memory->context, value_5 + 0x64u, 2u, value_56 & 0xffffu);
    const uint32_t arguments_56[4] = { value_55, value_56, value_23, returned_7.a3 };
    mhx_call_registers returned_56;
    const mhx_floating_registers floating_in_56 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_54, value_52, value_48, value_47,
            value_46, value_49, floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x088041e8u, 0x0893c45cu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
    int take_branch_58 = returned_56.v0 == 0u;
    uint32_t value_60 = 0u | 0x3u;
    if (take_branch_58) {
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_60 & 0xffu);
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

uint32_t mhx_0887aa10(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = 0u | 0x22u;
    memory->write(memory->context, value_4 + 0x68u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x69u, 1u, value_6 & 0xffu);
    memory->write(memory->context, value_4 + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_12 = value_4 | 0u;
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
    environment->call(memory->context, 0x08806918u, 0x0887aa40u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_14 = value_4 | 0u;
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
    environment->call(memory->context, 0x08806dd4u, 0x0887aa48u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = value_4 | 0u;
    uint32_t value_16 = 0u | 0u;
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
    environment->call(memory->context, 0x0880701cu, 0x0887aa5cu, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = ((memory->read(memory->context, value_4 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = value_20 | 0x1u;
    memory->write(memory->context, value_4 + 0x2c4u, 2u, value_21 & 0xffffu);
    uint32_t value_23 = 0x41560000u;
    uint32_t value_24 = value_23 | 0x6666u;
    uint32_t value_25 = 0x40a00000u;
    uint32_t value_26 = value_24;
    uint32_t value_27 = value_25;
    uint32_t value_28 = 0xc1660000u;
    uint32_t value_29 = 0u;
    uint32_t value_30 = 0xc0000000u;
    uint32_t value_31 = value_28 | 0x6666u;
    uint32_t value_32 = value_29;
    uint32_t value_33 = value_30;
    uint32_t value_34 = value_4 + (708u);
    uint32_t value_35 = value_31;
    uint32_t value_37 = value_4 | 0u;
    const uint32_t arguments_35[4] = { value_37, value_34, value_30, returned_17.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
        {
            floating_out_17.fpr[0], floating_out_17.fpr[1], floating_out_17.fpr[2], floating_out_17.fpr[3],
            floating_out_17.fpr[4], floating_out_17.fpr[5], floating_out_17.fpr[6], floating_out_17.fpr[7],
            floating_out_17.fpr[8], floating_out_17.fpr[9], floating_out_17.fpr[10], floating_out_17.fpr[11],
            value_27, value_26, value_35, value_33,
            value_29, value_32, floating_out_17.fpr[18], floating_out_17.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_17.condition,
    };
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0880dbfcu, 0x0887aaa4u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = 0u | 0x1u;
    memory->write(memory->context, value_4 + 0x31du, 1u, value_38 & 0xffu);
    uint32_t value_40 = 0x08a20000u;
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_42 = value_40 + (30784u);
    uint32_t value_43 = (memory->read(memory->context, value_42 + (18u), 1u) & 0xffu);
    uint32_t value_44 = 0u | 0x4u;
    int take_branch_44 = value_43 == 0u;
    if (take_branch_44) {
        uint32_t value_46 = 0u | 0x2u;
        memory->write(memory->context, value_4 + 0x316u, 2u, value_46 & 0xffffu);
        memory->write(memory->context, value_4 + 0x31cu, 1u, value_38 & 0xffu);
        memory->write(memory->context, value_4 + 0x6cu, 1u, value_38 & 0xffu);
        uint32_t value_50 = 0u | 0xc000u;
        memory->write(memory->context, value_4 + 0x66u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_4 + 0x62u, 2u, value_50 & 0xffffu);
        memory->write(memory->context, value_4 + 0x24u, 1u, value_38 & 0xffu);
        memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_56 = 0x41f00000u;
        uint32_t value_57 = value_56;
        memory->write(memory->context, value_4 + 0x70u, 4u, 0u);
        memory->write(memory->context, value_4 + 0x10u, 4u, value_57);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
        in->floating.fpr[12] = value_57;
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
    memory->write(memory->context, value_4 + 0x316u, 2u, value_44 & 0xffffu);
    memory->write(memory->context, value_4 + 0x31cu, 1u, value_38 & 0xffu);
    memory->write(memory->context, value_4 + 0x6cu, 1u, value_38 & 0xffu);
    uint32_t value_50 = 0u | 0xc000u;
    memory->write(memory->context, value_4 + 0x66u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_4 + 0x62u, 2u, value_50 & 0xffffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_38 & 0xffu);
    memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_56 = 0x41f00000u;
    uint32_t value_57 = value_56;
    memory->write(memory->context, value_4 + 0x70u, 4u, 0u);
    memory->write(memory->context, value_4 + 0x10u, 4u, value_57);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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
    in->floating.fpr[12] = value_57;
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

uint32_t mhx_0892ead0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x0892eae4u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x088040d8u, 0x0892eaecu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x08804040u, 0x0892eaf4u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = (memory->read(memory->context, value_5 + (107u), 1u) & 0xffu);
    uint32_t value_11 = (memory->read(memory->context, value_5 + (96u), 2u) & 0xffffu);
    uint32_t value_12 = value_10 + value_10;
    uint32_t value_13 = value_11;
    uint32_t value_14 = value_10 + value_12;
    uint32_t value_15 = 0x089c0000u;
    uint32_t value_16 = value_14 + value_14;
    uint32_t value_17 = value_15 - 22576u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = value_19;
    uint32_t value_21 = mhx_bits32((float)mhx_signed_word(value_20));
    uint32_t value_22 = 0x089f0000u;
    uint32_t value_23 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_24 = mhx_bits32((float)mhx_signed_word(value_13));
    uint32_t value_25 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_23));
    uint32_t value_26 = mhx_bits32(mhx_float32(value_24) + mhx_float32(value_25));
    uint32_t value_27 = (uint32_t)(int32_t)mhx_float32(value_26);
    uint32_t value_28 = (memory->read(memory->context, value_5 + (98u), 2u) & 0xffffu);
    uint32_t value_29 = value_28;
    uint32_t value_30 = value_27;
    memory->write(memory->context, value_5 + 0x60u, 2u, value_30 & 0xffffu);
    uint32_t value_32 = ((memory->read(memory->context, value_18 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_33 = value_32;
    uint32_t value_34 = mhx_bits32((float)mhx_signed_word(value_33));
    uint32_t value_35 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_36 = mhx_bits32((float)mhx_signed_word(value_29));
    uint32_t value_37 = mhx_bits32(mhx_float32(value_34) * mhx_float32(value_35));
    uint32_t value_38 = mhx_bits32(mhx_float32(value_36) + mhx_float32(value_37));
    uint32_t value_39 = (uint32_t)(int32_t)mhx_float32(value_38);
    uint32_t value_40 = (memory->read(memory->context, value_5 + (100u), 2u) & 0xffffu);
    uint32_t value_41 = value_40;
    uint32_t value_42 = value_39;
    memory->write(memory->context, value_5 + 0x62u, 2u, value_42 & 0xffffu);
    uint32_t value_44 = ((memory->read(memory->context, value_18 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_45 = value_44;
    uint32_t value_46 = mhx_bits32((float)mhx_signed_word(value_45));
    uint32_t value_47 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_48 = mhx_bits32((float)mhx_signed_word(value_41));
    uint32_t value_49 = mhx_bits32(mhx_float32(value_46) * mhx_float32(value_47));
    uint32_t value_50 = mhx_bits32(mhx_float32(value_48) + mhx_float32(value_49));
    uint32_t value_51 = (uint32_t)(int32_t)mhx_float32(value_50);
    uint32_t value_52 = 0x41200000u;
    uint32_t value_53 = value_52;
    uint32_t value_54 = value_5 | 0u;
    uint32_t value_55 = value_51;
    memory->write(memory->context, value_5 + 0x64u, 2u, value_55 & 0xffffu);
    const uint32_t arguments_55[4] = { value_54, value_55, value_22, returned_7.a3 };
    mhx_call_registers returned_55;
    const mhx_floating_registers floating_in_55 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_53, value_51, value_47, value_46,
            value_45, value_48, floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x088041e8u, 0x0892ebb4u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    int take_branch_57 = returned_55.v0 == 0u;
    uint32_t value_59 = 0u | 0x3u;
    if (take_branch_57) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_59 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_08930ebc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x08930ed0u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x088040d8u, 0x08930ed8u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x08804040u, 0x08930ee0u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = (memory->read(memory->context, value_5 + (107u), 1u) & 0xffu);
    uint32_t value_11 = (memory->read(memory->context, value_5 + (96u), 2u) & 0xffffu);
    uint32_t value_12 = value_10 + value_10;
    uint32_t value_13 = value_11;
    uint32_t value_14 = value_10 + value_12;
    uint32_t value_15 = 0x089c0000u;
    uint32_t value_16 = value_14 + value_14;
    uint32_t value_17 = value_15 - 21912u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = value_19;
    uint32_t value_21 = mhx_bits32((float)mhx_signed_word(value_20));
    uint32_t value_22 = 0x089f0000u;
    uint32_t value_23 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_24 = mhx_bits32((float)mhx_signed_word(value_13));
    uint32_t value_25 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_23));
    uint32_t value_26 = mhx_bits32(mhx_float32(value_24) + mhx_float32(value_25));
    uint32_t value_27 = (uint32_t)(int32_t)mhx_float32(value_26);
    uint32_t value_28 = (memory->read(memory->context, value_5 + (98u), 2u) & 0xffffu);
    uint32_t value_29 = value_28;
    uint32_t value_30 = value_27;
    memory->write(memory->context, value_5 + 0x60u, 2u, value_30 & 0xffffu);
    uint32_t value_32 = ((memory->read(memory->context, value_18 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_33 = value_32;
    uint32_t value_34 = mhx_bits32((float)mhx_signed_word(value_33));
    uint32_t value_35 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_36 = mhx_bits32((float)mhx_signed_word(value_29));
    uint32_t value_37 = mhx_bits32(mhx_float32(value_34) * mhx_float32(value_35));
    uint32_t value_38 = mhx_bits32(mhx_float32(value_36) + mhx_float32(value_37));
    uint32_t value_39 = (uint32_t)(int32_t)mhx_float32(value_38);
    uint32_t value_40 = (memory->read(memory->context, value_5 + (100u), 2u) & 0xffffu);
    uint32_t value_41 = value_40;
    uint32_t value_42 = value_39;
    memory->write(memory->context, value_5 + 0x62u, 2u, value_42 & 0xffffu);
    uint32_t value_44 = ((memory->read(memory->context, value_18 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_45 = value_44;
    uint32_t value_46 = mhx_bits32((float)mhx_signed_word(value_45));
    uint32_t value_47 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_48 = mhx_bits32((float)mhx_signed_word(value_41));
    uint32_t value_49 = mhx_bits32(mhx_float32(value_46) * mhx_float32(value_47));
    uint32_t value_50 = mhx_bits32(mhx_float32(value_48) + mhx_float32(value_49));
    uint32_t value_51 = (uint32_t)(int32_t)mhx_float32(value_50);
    uint32_t value_52 = 0x41a00000u;
    uint32_t value_53 = value_52;
    uint32_t value_54 = value_5 | 0u;
    uint32_t value_55 = value_51;
    memory->write(memory->context, value_5 + 0x64u, 2u, value_55 & 0xffffu);
    const uint32_t arguments_55[4] = { value_54, value_55, value_22, returned_7.a3 };
    mhx_call_registers returned_55;
    const mhx_floating_registers floating_in_55 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_53, value_51, value_47, value_46,
            value_45, value_48, floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x088041e8u, 0x08930fa0u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    int take_branch_57 = returned_55.v0 == 0u;
    uint32_t value_59 = 0u | 0x3u;
    if (take_branch_57) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_59 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_089321fc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x08932210u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x088040d8u, 0x08932218u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x08804040u, 0x08932220u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = (memory->read(memory->context, value_5 + (107u), 1u) & 0xffu);
    uint32_t value_11 = (memory->read(memory->context, value_5 + (96u), 2u) & 0xffffu);
    uint32_t value_12 = value_10 + value_10;
    uint32_t value_13 = value_11;
    uint32_t value_14 = value_10 + value_12;
    uint32_t value_15 = 0x089c0000u;
    uint32_t value_16 = value_14 + value_14;
    uint32_t value_17 = value_15 - 21596u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = value_19;
    uint32_t value_21 = mhx_bits32((float)mhx_signed_word(value_20));
    uint32_t value_22 = 0x089f0000u;
    uint32_t value_23 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_24 = mhx_bits32((float)mhx_signed_word(value_13));
    uint32_t value_25 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_23));
    uint32_t value_26 = mhx_bits32(mhx_float32(value_24) + mhx_float32(value_25));
    uint32_t value_27 = (uint32_t)(int32_t)mhx_float32(value_26);
    uint32_t value_28 = (memory->read(memory->context, value_5 + (98u), 2u) & 0xffffu);
    uint32_t value_29 = value_28;
    uint32_t value_30 = value_27;
    memory->write(memory->context, value_5 + 0x60u, 2u, value_30 & 0xffffu);
    uint32_t value_32 = ((memory->read(memory->context, value_18 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_33 = value_32;
    uint32_t value_34 = mhx_bits32((float)mhx_signed_word(value_33));
    uint32_t value_35 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_36 = mhx_bits32((float)mhx_signed_word(value_29));
    uint32_t value_37 = mhx_bits32(mhx_float32(value_34) * mhx_float32(value_35));
    uint32_t value_38 = mhx_bits32(mhx_float32(value_36) + mhx_float32(value_37));
    uint32_t value_39 = (uint32_t)(int32_t)mhx_float32(value_38);
    uint32_t value_40 = (memory->read(memory->context, value_5 + (100u), 2u) & 0xffffu);
    uint32_t value_41 = value_40;
    uint32_t value_42 = value_39;
    memory->write(memory->context, value_5 + 0x62u, 2u, value_42 & 0xffffu);
    uint32_t value_44 = ((memory->read(memory->context, value_18 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_45 = value_44;
    uint32_t value_46 = mhx_bits32((float)mhx_signed_word(value_45));
    uint32_t value_47 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_48 = mhx_bits32((float)mhx_signed_word(value_41));
    uint32_t value_49 = mhx_bits32(mhx_float32(value_46) * mhx_float32(value_47));
    uint32_t value_50 = mhx_bits32(mhx_float32(value_48) + mhx_float32(value_49));
    uint32_t value_51 = (uint32_t)(int32_t)mhx_float32(value_50);
    uint32_t value_52 = 0x41200000u;
    uint32_t value_53 = value_52;
    uint32_t value_54 = value_5 | 0u;
    uint32_t value_55 = value_51;
    memory->write(memory->context, value_5 + 0x64u, 2u, value_55 & 0xffffu);
    const uint32_t arguments_55[4] = { value_54, value_55, value_22, returned_7.a3 };
    mhx_call_registers returned_55;
    const mhx_floating_registers floating_in_55 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_53, value_51, value_47, value_46,
            value_45, value_48, floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x088041e8u, 0x089322e0u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    int take_branch_57 = returned_55.v0 == 0u;
    uint32_t value_59 = 0u | 0x3u;
    if (take_branch_57) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_59 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_08933770(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x08933784u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x088040d8u, 0x0893378cu, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x08804040u, 0x08933794u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = (memory->read(memory->context, value_5 + (107u), 1u) & 0xffu);
    uint32_t value_11 = (memory->read(memory->context, value_5 + (96u), 2u) & 0xffffu);
    uint32_t value_12 = value_10 + value_10;
    uint32_t value_13 = value_11;
    uint32_t value_14 = value_10 + value_12;
    uint32_t value_15 = 0x089c0000u;
    uint32_t value_16 = value_14 + value_14;
    uint32_t value_17 = value_15 - 21336u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = value_19;
    uint32_t value_21 = mhx_bits32((float)mhx_signed_word(value_20));
    uint32_t value_22 = 0x089f0000u;
    uint32_t value_23 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_24 = mhx_bits32((float)mhx_signed_word(value_13));
    uint32_t value_25 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_23));
    uint32_t value_26 = mhx_bits32(mhx_float32(value_24) + mhx_float32(value_25));
    uint32_t value_27 = (uint32_t)(int32_t)mhx_float32(value_26);
    uint32_t value_28 = (memory->read(memory->context, value_5 + (98u), 2u) & 0xffffu);
    uint32_t value_29 = value_28;
    uint32_t value_30 = value_27;
    memory->write(memory->context, value_5 + 0x60u, 2u, value_30 & 0xffffu);
    uint32_t value_32 = ((memory->read(memory->context, value_18 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_33 = value_32;
    uint32_t value_34 = mhx_bits32((float)mhx_signed_word(value_33));
    uint32_t value_35 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_36 = mhx_bits32((float)mhx_signed_word(value_29));
    uint32_t value_37 = mhx_bits32(mhx_float32(value_34) * mhx_float32(value_35));
    uint32_t value_38 = mhx_bits32(mhx_float32(value_36) + mhx_float32(value_37));
    uint32_t value_39 = (uint32_t)(int32_t)mhx_float32(value_38);
    uint32_t value_40 = (memory->read(memory->context, value_5 + (100u), 2u) & 0xffffu);
    uint32_t value_41 = value_40;
    uint32_t value_42 = value_39;
    memory->write(memory->context, value_5 + 0x62u, 2u, value_42 & 0xffffu);
    uint32_t value_44 = ((memory->read(memory->context, value_18 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_45 = value_44;
    uint32_t value_46 = mhx_bits32((float)mhx_signed_word(value_45));
    uint32_t value_47 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_48 = mhx_bits32((float)mhx_signed_word(value_41));
    uint32_t value_49 = mhx_bits32(mhx_float32(value_46) * mhx_float32(value_47));
    uint32_t value_50 = mhx_bits32(mhx_float32(value_48) + mhx_float32(value_49));
    uint32_t value_51 = (uint32_t)(int32_t)mhx_float32(value_50);
    uint32_t value_52 = 0x41200000u;
    uint32_t value_53 = value_52;
    uint32_t value_54 = value_5 | 0u;
    uint32_t value_55 = value_51;
    memory->write(memory->context, value_5 + 0x64u, 2u, value_55 & 0xffffu);
    const uint32_t arguments_55[4] = { value_54, value_55, value_22, returned_7.a3 };
    mhx_call_registers returned_55;
    const mhx_floating_registers floating_in_55 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_53, value_51, value_47, value_46,
            value_45, value_48, floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x088041e8u, 0x08933854u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    int take_branch_57 = returned_55.v0 == 0u;
    uint32_t value_59 = 0u | 0x3u;
    if (take_branch_57) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_59 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_0893628c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x089362a0u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x088040d8u, 0x089362a8u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x08804040u, 0x089362b0u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = (memory->read(memory->context, value_5 + (107u), 1u) & 0xffu);
    uint32_t value_11 = (memory->read(memory->context, value_5 + (96u), 2u) & 0xffffu);
    uint32_t value_12 = value_10 + value_10;
    uint32_t value_13 = value_11;
    uint32_t value_14 = value_10 + value_12;
    uint32_t value_15 = 0x089c0000u;
    uint32_t value_16 = value_14 + value_14;
    uint32_t value_17 = value_15 - 19716u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = value_19;
    uint32_t value_21 = mhx_bits32((float)mhx_signed_word(value_20));
    uint32_t value_22 = 0x089f0000u;
    uint32_t value_23 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_24 = mhx_bits32((float)mhx_signed_word(value_13));
    uint32_t value_25 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_23));
    uint32_t value_26 = mhx_bits32(mhx_float32(value_24) + mhx_float32(value_25));
    uint32_t value_27 = (uint32_t)(int32_t)mhx_float32(value_26);
    uint32_t value_28 = (memory->read(memory->context, value_5 + (98u), 2u) & 0xffffu);
    uint32_t value_29 = value_28;
    uint32_t value_30 = value_27;
    memory->write(memory->context, value_5 + 0x60u, 2u, value_30 & 0xffffu);
    uint32_t value_32 = ((memory->read(memory->context, value_18 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_33 = value_32;
    uint32_t value_34 = mhx_bits32((float)mhx_signed_word(value_33));
    uint32_t value_35 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_36 = mhx_bits32((float)mhx_signed_word(value_29));
    uint32_t value_37 = mhx_bits32(mhx_float32(value_34) * mhx_float32(value_35));
    uint32_t value_38 = mhx_bits32(mhx_float32(value_36) + mhx_float32(value_37));
    uint32_t value_39 = (uint32_t)(int32_t)mhx_float32(value_38);
    uint32_t value_40 = (memory->read(memory->context, value_5 + (100u), 2u) & 0xffffu);
    uint32_t value_41 = value_40;
    uint32_t value_42 = value_39;
    memory->write(memory->context, value_5 + 0x62u, 2u, value_42 & 0xffffu);
    uint32_t value_44 = ((memory->read(memory->context, value_18 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_45 = value_44;
    uint32_t value_46 = mhx_bits32((float)mhx_signed_word(value_45));
    uint32_t value_47 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_48 = mhx_bits32((float)mhx_signed_word(value_41));
    uint32_t value_49 = mhx_bits32(mhx_float32(value_46) * mhx_float32(value_47));
    uint32_t value_50 = mhx_bits32(mhx_float32(value_48) + mhx_float32(value_49));
    uint32_t value_51 = (uint32_t)(int32_t)mhx_float32(value_50);
    uint32_t value_52 = 0x41200000u;
    uint32_t value_53 = value_52;
    uint32_t value_54 = value_5 | 0u;
    uint32_t value_55 = value_51;
    memory->write(memory->context, value_5 + 0x64u, 2u, value_55 & 0xffffu);
    const uint32_t arguments_55[4] = { value_54, value_55, value_22, returned_7.a3 };
    mhx_call_registers returned_55;
    const mhx_floating_registers floating_in_55 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_53, value_51, value_47, value_46,
            value_45, value_48, floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x088041e8u, 0x08936370u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    int take_branch_57 = returned_55.v0 == 0u;
    uint32_t value_59 = 0u | 0x3u;
    if (take_branch_57) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_59 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_089388f8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x0893890cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x088040d8u, 0x08938914u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x08804040u, 0x0893891cu, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = (memory->read(memory->context, value_5 + (107u), 1u) & 0xffu);
    uint32_t value_11 = (memory->read(memory->context, value_5 + (96u), 2u) & 0xffffu);
    uint32_t value_12 = value_10 + value_10;
    uint32_t value_13 = value_11;
    uint32_t value_14 = value_10 + value_12;
    uint32_t value_15 = 0x089c0000u;
    uint32_t value_16 = value_14 + value_14;
    uint32_t value_17 = value_15 - 19256u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = value_19;
    uint32_t value_21 = mhx_bits32((float)mhx_signed_word(value_20));
    uint32_t value_22 = 0x089f0000u;
    uint32_t value_23 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_24 = mhx_bits32((float)mhx_signed_word(value_13));
    uint32_t value_25 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_23));
    uint32_t value_26 = mhx_bits32(mhx_float32(value_24) + mhx_float32(value_25));
    uint32_t value_27 = (uint32_t)(int32_t)mhx_float32(value_26);
    uint32_t value_28 = (memory->read(memory->context, value_5 + (98u), 2u) & 0xffffu);
    uint32_t value_29 = value_28;
    uint32_t value_30 = value_27;
    memory->write(memory->context, value_5 + 0x60u, 2u, value_30 & 0xffffu);
    uint32_t value_32 = ((memory->read(memory->context, value_18 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_33 = value_32;
    uint32_t value_34 = mhx_bits32((float)mhx_signed_word(value_33));
    uint32_t value_35 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_36 = mhx_bits32((float)mhx_signed_word(value_29));
    uint32_t value_37 = mhx_bits32(mhx_float32(value_34) * mhx_float32(value_35));
    uint32_t value_38 = mhx_bits32(mhx_float32(value_36) + mhx_float32(value_37));
    uint32_t value_39 = (uint32_t)(int32_t)mhx_float32(value_38);
    uint32_t value_40 = (memory->read(memory->context, value_5 + (100u), 2u) & 0xffffu);
    uint32_t value_41 = value_40;
    uint32_t value_42 = value_39;
    memory->write(memory->context, value_5 + 0x62u, 2u, value_42 & 0xffffu);
    uint32_t value_44 = ((memory->read(memory->context, value_18 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_45 = value_44;
    uint32_t value_46 = mhx_bits32((float)mhx_signed_word(value_45));
    uint32_t value_47 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_48 = mhx_bits32((float)mhx_signed_word(value_41));
    uint32_t value_49 = mhx_bits32(mhx_float32(value_46) * mhx_float32(value_47));
    uint32_t value_50 = mhx_bits32(mhx_float32(value_48) + mhx_float32(value_49));
    uint32_t value_51 = (uint32_t)(int32_t)mhx_float32(value_50);
    uint32_t value_52 = 0x41200000u;
    uint32_t value_53 = value_52;
    uint32_t value_54 = value_5 | 0u;
    uint32_t value_55 = value_51;
    memory->write(memory->context, value_5 + 0x64u, 2u, value_55 & 0xffffu);
    const uint32_t arguments_55[4] = { value_54, value_55, value_22, returned_7.a3 };
    mhx_call_registers returned_55;
    const mhx_floating_registers floating_in_55 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_53, value_51, value_47, value_46,
            value_45, value_48, floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x088041e8u, 0x089389dcu, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    int take_branch_57 = returned_55.v0 == 0u;
    uint32_t value_59 = 0u | 0x3u;
    if (take_branch_57) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_59 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_0894a3c8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x0894a3dcu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x088040d8u, 0x0894a3e4u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x08804040u, 0x0894a3ecu, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = (memory->read(memory->context, value_5 + (107u), 1u) & 0xffu);
    uint32_t value_11 = (memory->read(memory->context, value_5 + (96u), 2u) & 0xffffu);
    uint32_t value_12 = value_10 + value_10;
    uint32_t value_13 = value_11;
    uint32_t value_14 = value_10 + value_12;
    uint32_t value_15 = 0x089c0000u;
    uint32_t value_16 = value_14 + value_14;
    uint32_t value_17 = value_15 - 16364u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = value_19;
    uint32_t value_21 = mhx_bits32((float)mhx_signed_word(value_20));
    uint32_t value_22 = 0x089f0000u;
    uint32_t value_23 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_24 = mhx_bits32((float)mhx_signed_word(value_13));
    uint32_t value_25 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_23));
    uint32_t value_26 = mhx_bits32(mhx_float32(value_24) + mhx_float32(value_25));
    uint32_t value_27 = (uint32_t)(int32_t)mhx_float32(value_26);
    uint32_t value_28 = (memory->read(memory->context, value_5 + (98u), 2u) & 0xffffu);
    uint32_t value_29 = value_28;
    uint32_t value_30 = value_27;
    memory->write(memory->context, value_5 + 0x60u, 2u, value_30 & 0xffffu);
    uint32_t value_32 = ((memory->read(memory->context, value_18 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_33 = value_32;
    uint32_t value_34 = mhx_bits32((float)mhx_signed_word(value_33));
    uint32_t value_35 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_36 = mhx_bits32((float)mhx_signed_word(value_29));
    uint32_t value_37 = mhx_bits32(mhx_float32(value_34) * mhx_float32(value_35));
    uint32_t value_38 = mhx_bits32(mhx_float32(value_36) + mhx_float32(value_37));
    uint32_t value_39 = (uint32_t)(int32_t)mhx_float32(value_38);
    uint32_t value_40 = (memory->read(memory->context, value_5 + (100u), 2u) & 0xffffu);
    uint32_t value_41 = value_40;
    uint32_t value_42 = value_39;
    memory->write(memory->context, value_5 + 0x62u, 2u, value_42 & 0xffffu);
    uint32_t value_44 = ((memory->read(memory->context, value_18 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_45 = value_44;
    uint32_t value_46 = mhx_bits32((float)mhx_signed_word(value_45));
    uint32_t value_47 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_48 = mhx_bits32((float)mhx_signed_word(value_41));
    uint32_t value_49 = mhx_bits32(mhx_float32(value_46) * mhx_float32(value_47));
    uint32_t value_50 = mhx_bits32(mhx_float32(value_48) + mhx_float32(value_49));
    uint32_t value_51 = (uint32_t)(int32_t)mhx_float32(value_50);
    uint32_t value_52 = 0x41a00000u;
    uint32_t value_53 = value_52;
    uint32_t value_54 = value_5 | 0u;
    uint32_t value_55 = value_51;
    memory->write(memory->context, value_5 + 0x64u, 2u, value_55 & 0xffffu);
    const uint32_t arguments_55[4] = { value_54, value_55, value_22, returned_7.a3 };
    mhx_call_registers returned_55;
    const mhx_floating_registers floating_in_55 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_53, value_51, value_47, value_46,
            value_45, value_48, floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x088041e8u, 0x0894a4acu, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    int take_branch_57 = returned_55.v0 == 0u;
    uint32_t value_59 = 0u | 0x3u;
    if (take_branch_57) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_59 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_0894ba4c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804000u, 0x0894ba60u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x088040d8u, 0x0894ba68u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    environment->call(memory->context, 0x08804040u, 0x0894ba70u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = (memory->read(memory->context, value_5 + (107u), 1u) & 0xffu);
    uint32_t value_11 = (memory->read(memory->context, value_5 + (96u), 2u) & 0xffffu);
    uint32_t value_12 = value_10 + value_10;
    uint32_t value_13 = value_11;
    uint32_t value_14 = value_10 + value_12;
    uint32_t value_15 = 0x089c0000u;
    uint32_t value_16 = value_14 + value_14;
    uint32_t value_17 = value_15 - 16008u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = value_19;
    uint32_t value_21 = mhx_bits32((float)mhx_signed_word(value_20));
    uint32_t value_22 = 0x089f0000u;
    uint32_t value_23 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_24 = mhx_bits32((float)mhx_signed_word(value_13));
    uint32_t value_25 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_23));
    uint32_t value_26 = mhx_bits32(mhx_float32(value_24) + mhx_float32(value_25));
    uint32_t value_27 = (uint32_t)(int32_t)mhx_float32(value_26);
    uint32_t value_28 = (memory->read(memory->context, value_5 + (98u), 2u) & 0xffffu);
    uint32_t value_29 = value_28;
    uint32_t value_30 = value_27;
    memory->write(memory->context, value_5 + 0x60u, 2u, value_30 & 0xffffu);
    uint32_t value_32 = ((memory->read(memory->context, value_18 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_33 = value_32;
    uint32_t value_34 = mhx_bits32((float)mhx_signed_word(value_33));
    uint32_t value_35 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_36 = mhx_bits32((float)mhx_signed_word(value_29));
    uint32_t value_37 = mhx_bits32(mhx_float32(value_34) * mhx_float32(value_35));
    uint32_t value_38 = mhx_bits32(mhx_float32(value_36) + mhx_float32(value_37));
    uint32_t value_39 = (uint32_t)(int32_t)mhx_float32(value_38);
    uint32_t value_40 = (memory->read(memory->context, value_5 + (100u), 2u) & 0xffffu);
    uint32_t value_41 = value_40;
    uint32_t value_42 = value_39;
    memory->write(memory->context, value_5 + 0x62u, 2u, value_42 & 0xffffu);
    uint32_t value_44 = ((memory->read(memory->context, value_18 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_45 = value_44;
    uint32_t value_46 = mhx_bits32((float)mhx_signed_word(value_45));
    uint32_t value_47 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
    uint32_t value_48 = mhx_bits32((float)mhx_signed_word(value_41));
    uint32_t value_49 = mhx_bits32(mhx_float32(value_46) * mhx_float32(value_47));
    uint32_t value_50 = mhx_bits32(mhx_float32(value_48) + mhx_float32(value_49));
    uint32_t value_51 = (uint32_t)(int32_t)mhx_float32(value_50);
    uint32_t value_52 = 0x41200000u;
    uint32_t value_53 = value_52;
    uint32_t value_54 = value_5 | 0u;
    uint32_t value_55 = value_51;
    memory->write(memory->context, value_5 + 0x64u, 2u, value_55 & 0xffffu);
    const uint32_t arguments_55[4] = { value_54, value_55, value_22, returned_7.a3 };
    mhx_call_registers returned_55;
    const mhx_floating_registers floating_in_55 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_53, value_51, value_47, value_46,
            value_45, value_48, floating_out_7.fpr[18], floating_out_7.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x088041e8u, 0x0894bb30u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    int take_branch_57 = returned_55.v0 == 0u;
    uint32_t value_59 = 0u | 0x3u;
    if (take_branch_57) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    memory->write(memory->context, value_5 + 0x24u, 1u, value_59 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_088d1754(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = value_4 != 0u;
    uint32_t value_7 = 0x3fc00000u;
    if (take_branch_5) {
        uint32_t value_21 = value_3 | 0u;
        const uint32_t arguments_19[4] = { value_21, value_7, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x08804000u, 0x088d17a8u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
        environment->call(memory->context, 0x088040d8u, 0x088d17b0u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
        uint32_t value_25 = value_3 | 0u;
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
        environment->call(memory->context, 0x08804040u, 0x088d17b8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = (memory->read(memory->context, value_3 + (96u), 2u) & 0xffffu);
        uint32_t value_27 = 0x089f0000u;
        uint32_t value_28 = value_26;
        uint32_t value_29 = memory->read(memory->context, value_27 + 0xfffff680u, 4u);
        uint32_t value_30 = 0x43800000u;
        uint32_t value_31 = mhx_bits32((float)mhx_signed_word(value_28));
        uint32_t value_32 = value_30;
        uint32_t value_33 = mhx_bits32(mhx_float32(value_29) * mhx_float32(value_32));
        uint32_t value_34 = (memory->read(memory->context, value_3 + (98u), 2u) & 0xffffu);
        uint32_t value_35 = value_34;
        uint32_t value_36 = mhx_bits32(mhx_float32(value_31) + mhx_float32(value_33));
        uint32_t value_37 = mhx_bits32((float)mhx_signed_word(value_35));
        uint32_t value_38 = (uint32_t)(int32_t)mhx_float32(value_36);
        uint32_t value_39 = value_3 | 0u;
        uint32_t value_40 = value_38;
        memory->write(memory->context, value_3 + 0x60u, 2u, value_40 & 0xffffu);
        uint32_t value_42 = memory->read(memory->context, value_27 + 0xfffff680u, 4u);
        uint32_t value_43 = mhx_bits32(mhx_float32(value_42) * mhx_float32(value_32));
        uint32_t value_44 = 0x42200000u;
        uint32_t value_45 = value_44;
        uint32_t value_46 = mhx_bits32(mhx_float32(value_37) + mhx_float32(value_43));
        uint32_t value_47 = (uint32_t)(int32_t)mhx_float32(value_46);
        uint32_t value_48 = value_47;
        memory->write(memory->context, value_3 + 0x62u, 2u, value_48 & 0xffffu);
        const uint32_t arguments_48[4] = { value_39, value_48, value_40, returned_23.a3 };
        mhx_call_registers returned_48;
        const mhx_floating_registers floating_in_48 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                value_45, value_47, value_32, value_37,
                value_42, floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_48;
        environment->call(memory->context, 0x088041e8u, 0x088d181cu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
        int take_branch_50 = returned_48.v0 == 0u;
        uint32_t value_52 = 0u | 0x3u;
        if (take_branch_50) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_52 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    uint32_t value_8 = value_7;
    uint32_t value_9 = value_4 + (1u);
    uint32_t value_10 = 0x40000000u;
    memory->write(memory->context, value_3 + 0x44u, 4u, value_8);
    uint32_t value_12 = value_10;
    uint32_t value_13 = 0xbe190000u;
    uint32_t value_14 = value_13 | 0x999au;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_12);
    uint32_t value_16 = value_14;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_16);
    memory->write(memory->context, value_3 + 0x4cu, 4u, value_12);
    memory->write(memory->context, value_3 + 0x25u, 1u, value_9 & 0xffu);
    uint32_t value_21 = value_3 | 0u;
    const uint32_t arguments_19[4] = { value_21, value_14, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_12, value_16, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08804000u, 0x088d17a8u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    environment->call(memory->context, 0x088040d8u, 0x088d17b0u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_25 = value_3 | 0u;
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
    environment->call(memory->context, 0x08804040u, 0x088d17b8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = (memory->read(memory->context, value_3 + (96u), 2u) & 0xffffu);
    uint32_t value_27 = 0x089f0000u;
    uint32_t value_28 = value_26;
    uint32_t value_29 = memory->read(memory->context, value_27 + 0xfffff680u, 4u);
    uint32_t value_30 = 0x43800000u;
    uint32_t value_31 = mhx_bits32((float)mhx_signed_word(value_28));
    uint32_t value_32 = value_30;
    uint32_t value_33 = mhx_bits32(mhx_float32(value_29) * mhx_float32(value_32));
    uint32_t value_34 = (memory->read(memory->context, value_3 + (98u), 2u) & 0xffffu);
    uint32_t value_35 = value_34;
    uint32_t value_36 = mhx_bits32(mhx_float32(value_31) + mhx_float32(value_33));
    uint32_t value_37 = mhx_bits32((float)mhx_signed_word(value_35));
    uint32_t value_38 = (uint32_t)(int32_t)mhx_float32(value_36);
    uint32_t value_39 = value_3 | 0u;
    uint32_t value_40 = value_38;
    memory->write(memory->context, value_3 + 0x60u, 2u, value_40 & 0xffffu);
    uint32_t value_42 = memory->read(memory->context, value_27 + 0xfffff680u, 4u);
    uint32_t value_43 = mhx_bits32(mhx_float32(value_42) * mhx_float32(value_32));
    uint32_t value_44 = 0x42200000u;
    uint32_t value_45 = value_44;
    uint32_t value_46 = mhx_bits32(mhx_float32(value_37) + mhx_float32(value_43));
    uint32_t value_47 = (uint32_t)(int32_t)mhx_float32(value_46);
    uint32_t value_48 = value_47;
    memory->write(memory->context, value_3 + 0x62u, 2u, value_48 & 0xffffu);
    const uint32_t arguments_48[4] = { value_39, value_48, value_40, returned_23.a3 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_45, value_47, value_32, value_37,
            value_42, floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x088041e8u, 0x088d181cu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    int take_branch_50 = returned_48.v0 == 0u;
    uint32_t value_52 = 0u | 0x3u;
    if (take_branch_50) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_52 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_0893423c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, value_3 + 0x7cu, 4u, 0u);
    memory->write(memory->context, value_3 + 0x80u, 4u, 0u);
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    memory->write(memory->context, value_3 + 0x78u, 4u, 0u);
    const uint32_t arguments_9[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08806918u, 0x08934268u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = 0u | 0x1u;
    uint32_t value_13 = 0u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_12 & 0xffu);
    memory->write(memory->context, value_3 + 0x74u, 4u, value_13);
    memory->write(memory->context, value_3 + 0x70u, 2u, 0u & 0xffffu);
    uint32_t value_17 = 0x43520000u;
    uint32_t value_18 = value_17;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_12 & 0xffu);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_18);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_22 = 0u | 0x0u;
    uint32_t value_24 = 0u | 0x380u;
    const uint32_t arguments_22[4] = { value_24, value_17, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
        {
            floating_out_9.fpr[0], floating_out_9.fpr[1], floating_out_9.fpr[2], floating_out_9.fpr[3],
            floating_out_9.fpr[4], floating_out_9.fpr[5], floating_out_9.fpr[6], floating_out_9.fpr[7],
            floating_out_9.fpr[8], floating_out_9.fpr[9], floating_out_9.fpr[10], floating_out_9.fpr[11],
            value_18, floating_out_9.fpr[13], floating_out_9.fpr[14], floating_out_9.fpr[15],
            floating_out_9.fpr[16], floating_out_9.fpr[17], floating_out_9.fpr[18], floating_out_9.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_9.condition,
    };
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x0880abc0u, 0x0893429cu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    uint32_t value_25 = returned_22.v0 | 0u;
    int take_branch_25 = value_25 == 0u;
    if (take_branch_25) {
        int take_branch_33 = value_22 == 0u;
        memory->write(memory->context, value_3 + 0x78u, 4u, value_22);
        if (take_branch_33) {
            memory->write(memory->context, value_3 + 0x14u, 4u, value_13);
            uint32_t value_47 = memory->read(memory->context, sp + 0x10u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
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
            in->floating.fpr[20] = value_47;
            in->floating.condition = floating_out_22.condition;
            return returned_22.v0;
        }
        uint32_t value_36 = memory->read(memory->context, value_3 + 0x74u, 4u);
        uint32_t value_37 = value_3 + (44u);
        memory->write(memory->context, value_22 + 0x74u, 4u, value_36);
        uint32_t value_39 = memory->read(memory->context, value_3 + (120u), 4u);
        uint32_t value_40 = 0u | 0xcu;
        uint32_t value_42 = value_39 + (44u);
        const uint32_t arguments_40[4] = { value_42, value_37, value_40, returned_22.a3 };
        mhx_call_registers returned_40;
        const mhx_floating_registers floating_in_40 = {
            {
                floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
                floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
                floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
                value_36, floating_out_22.fpr[13], floating_out_22.fpr[14], floating_out_22.fpr[15],
                floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
                value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_22.condition,
        };
        mhx_floating_return floating_out_40;
        environment->call(memory->context, 0x0898c5f4u, 0x089342e4u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
        uint32_t value_43 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_44 = memory->read(memory->context, value_3 + (120u), 4u);
        memory->write(memory->context, value_44 + 0x80u, 4u, value_43);
        memory->write(memory->context, value_3 + 0x14u, 4u, value_13);
        uint32_t value_47 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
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
        in->floating.fpr[12] = value_43;
        in->floating.fpr[13] = floating_out_40.fpr[13];
        in->floating.fpr[14] = floating_out_40.fpr[14];
        in->floating.fpr[15] = floating_out_40.fpr[15];
        in->floating.fpr[16] = floating_out_40.fpr[16];
        in->floating.fpr[17] = floating_out_40.fpr[17];
        in->floating.fpr[18] = floating_out_40.fpr[18];
        in->floating.fpr[19] = floating_out_40.fpr[19];
        in->floating.fpr[20] = value_47;
        in->floating.condition = floating_out_40.condition;
        return returned_40.v0;
    }
    uint32_t value_29 = value_25 | 0u;
    const uint32_t arguments_27[4] = { value_29, returned_22.a1, returned_22.a2, returned_22.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
            floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
            floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
            floating_out_22.fpr[12], floating_out_22.fpr[13], floating_out_22.fpr[14], floating_out_22.fpr[15],
            floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_22.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0880ad38u, 0x089342b0u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = 0x089d0000u;
    uint32_t value_31 = value_30 - 6560u;
    memory->write(memory->context, value_25 + 0xb0u, 4u, value_31);
    uint32_t value_33 = value_25 | 0u;
    int take_branch_33 = value_33 == 0u;
    memory->write(memory->context, value_3 + 0x78u, 4u, value_33);
    if (take_branch_33) {
        memory->write(memory->context, value_3 + 0x14u, 4u, value_13);
        uint32_t value_47 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[20] = value_47;
        in->floating.condition = floating_out_27.condition;
        return returned_27.v0;
    }
    uint32_t value_36 = memory->read(memory->context, value_3 + 0x74u, 4u);
    uint32_t value_37 = value_3 + (44u);
    memory->write(memory->context, value_33 + 0x74u, 4u, value_36);
    uint32_t value_39 = memory->read(memory->context, value_3 + (120u), 4u);
    uint32_t value_40 = 0u | 0xcu;
    uint32_t value_42 = value_39 + (44u);
    const uint32_t arguments_40[4] = { value_42, value_37, value_40, returned_27.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            value_36, floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            value_13, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0898c5f4u, 0x089342e4u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_43 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_44 = memory->read(memory->context, value_3 + (120u), 4u);
    memory->write(memory->context, value_44 + 0x80u, 4u, value_43);
    memory->write(memory->context, value_3 + 0x14u, 4u, value_13);
    uint32_t value_47 = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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
    in->floating.fpr[12] = value_43;
    in->floating.fpr[13] = floating_out_40.fpr[13];
    in->floating.fpr[14] = floating_out_40.fpr[14];
    in->floating.fpr[15] = floating_out_40.fpr[15];
    in->floating.fpr[16] = floating_out_40.fpr[16];
    in->floating.fpr[17] = floating_out_40.fpr[17];
    in->floating.fpr[18] = floating_out_40.fpr[18];
    in->floating.fpr[19] = floating_out_40.fpr[19];
    in->floating.fpr[20] = value_47;
    in->floating.condition = floating_out_40.condition;
    return returned_40.v0;
}

uint32_t mhx_08865624(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_17 = 0x089f0000u;
        uint32_t value_18 = memory->read(memory->context, value_17 + 0xfffff680u, 4u);
        uint32_t value_19 = 0x47000000u;
        uint32_t value_20 = value_19;
        uint32_t value_21 = 0x41f00000u;
        uint32_t value_22 = mhx_bits32(mhx_float32(value_18) * mhx_float32(value_20));
        uint32_t value_23 = value_21;
        uint32_t value_24 = mhx_bits32(mhx_float32(value_22) / mhx_float32(value_23));
        uint32_t value_25 = (memory->read(memory->context, value_6 + (98u), 2u) & 0xffffu);
        uint32_t value_26 = value_6 | 0u;
        uint32_t value_27 = value_25;
        uint32_t value_28 = mhx_bits32((float)mhx_signed_word(value_27));
        uint32_t value_29 = mhx_bits32(mhx_float32(value_28) + mhx_float32(value_24));
        uint32_t value_30 = (uint32_t)(int32_t)mhx_float32(value_29);
        uint32_t value_31 = value_30;
        memory->write(memory->context, value_6 + 0x62u, 2u, value_31 & 0xffffu);
        const uint32_t arguments_31[4] = { value_26, value_31, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_30, value_20, value_23, value_28,
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x088078bcu, 0x088656a8u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_34 = returned_31.v0 & 0x1u;
        int take_branch_34 = value_34 == 0u;
        uint32_t value_36 = 0x00010000u;
        if (take_branch_34) {
            uint32_t value_40 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
            int take_branch_40 = value_40 == 0u;
            if (take_branch_40) {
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
            uint32_t value_43 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
            memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_6 + 0x62u, 2u, value_43 & 0xffffu);
            memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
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
        uint32_t value_37 = value_6 | 0u;
        uint32_t value_39 = value_36 + (36u);
        const uint32_t arguments_37[4] = { value_37, value_39, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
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
        mhx_floating_return floating_out_37;
        environment->call(memory->context, 0x08804544u, 0x088656c0u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        uint32_t value_40 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
        int take_branch_40 = value_40 == 0u;
        if (take_branch_40) {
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
        uint32_t value_43 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_6 + 0x62u, 2u, value_43 & 0xffffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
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
    environment->call(memory->context, 0x088656ecu, 0x0886564cu, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    memory->write(memory->context, value_6 + 0x66u, 2u, returned_8.v0 & 0xffffu);
    uint32_t value_12 = value_6 | 0u;
    uint32_t value_13 = 0u | 0xeu;
    uint32_t value_14 = 0u | 0u;
    uint32_t value_16 = 0u | 0x10u;
    const uint32_t arguments_14[4] = { value_12, value_13, value_14, value_16 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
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
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0880701cu, 0x08865664u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = 0x089f0000u;
    uint32_t value_18 = memory->read(memory->context, value_17 + 0xfffff680u, 4u);
    uint32_t value_19 = 0x47000000u;
    uint32_t value_20 = value_19;
    uint32_t value_21 = 0x41f00000u;
    uint32_t value_22 = mhx_bits32(mhx_float32(value_18) * mhx_float32(value_20));
    uint32_t value_23 = value_21;
    uint32_t value_24 = mhx_bits32(mhx_float32(value_22) / mhx_float32(value_23));
    uint32_t value_25 = (memory->read(memory->context, value_6 + (98u), 2u) & 0xffffu);
    uint32_t value_26 = value_6 | 0u;
    uint32_t value_27 = value_25;
    uint32_t value_28 = mhx_bits32((float)mhx_signed_word(value_27));
    uint32_t value_29 = mhx_bits32(mhx_float32(value_28) + mhx_float32(value_24));
    uint32_t value_30 = (uint32_t)(int32_t)mhx_float32(value_29);
    uint32_t value_31 = value_30;
    memory->write(memory->context, value_6 + 0x62u, 2u, value_31 & 0xffffu);
    const uint32_t arguments_31[4] = { value_26, value_31, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_14.fpr[0], floating_out_14.fpr[1], floating_out_14.fpr[2], floating_out_14.fpr[3],
            floating_out_14.fpr[4], floating_out_14.fpr[5], floating_out_14.fpr[6], floating_out_14.fpr[7],
            floating_out_14.fpr[8], floating_out_14.fpr[9], floating_out_14.fpr[10], floating_out_14.fpr[11],
            value_30, value_20, value_23, value_28,
            floating_out_14.fpr[16], floating_out_14.fpr[17], floating_out_14.fpr[18], floating_out_14.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_14.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x088078bcu, 0x088656a8u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = returned_31.v0 & 0x1u;
    int take_branch_34 = value_34 == 0u;
    uint32_t value_36 = 0x00010000u;
    if (take_branch_34) {
        uint32_t value_40 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
        int take_branch_40 = value_40 == 0u;
        if (take_branch_40) {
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
        uint32_t value_43 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_6 + 0x62u, 2u, value_43 & 0xffffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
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
    uint32_t value_37 = value_6 | 0u;
    uint32_t value_39 = value_36 + (36u);
    const uint32_t arguments_37[4] = { value_37, value_39, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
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
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08804544u, 0x088656c0u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    uint32_t value_40 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
    int take_branch_40 = value_40 == 0u;
    if (take_branch_40) {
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
    uint32_t value_43 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_6 + 0x62u, 2u, value_43 & 0xffffu);
    memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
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

uint32_t mhx_08897750(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        int take_branch_17 = value_7 == 0u;
        if (take_branch_17) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_21 = value_3 | 0u;
        const uint32_t arguments_19[4] = { value_21, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x088078bcu, 0x088977a4u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        uint32_t value_22 = returned_19.v0 & 0x10u;
        int take_branch_22 = value_22 == 0u;
        uint32_t value_24 = 0x08a20000u;
        if (take_branch_22) {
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
        uint32_t value_25 = 0u;
        uint32_t value_26 = value_24 + (30784u);
        memory->write(memory->context, value_26 + 0xd0u, 4u, value_25);
        uint32_t value_28 = 0x40000000u;
        uint32_t value_29 = value_28;
        uint32_t value_30 = 0x41f00000u;
        memory->write(memory->context, value_26 + 0xd4u, 4u, value_29);
        uint32_t value_32 = value_30;
        memory->write(memory->context, value_26 + 0xd8u, 4u, value_32);
        uint32_t value_34 = 0x00010000u;
        uint32_t value_35 = value_3 | 0u;
        uint32_t value_37 = value_34 + (59u);
        const uint32_t arguments_35[4] = { value_35, value_37, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
            {
                floating_out_19.fpr[0], floating_out_19.fpr[1], floating_out_19.fpr[2], floating_out_19.fpr[3],
                floating_out_19.fpr[4], floating_out_19.fpr[5], floating_out_19.fpr[6], floating_out_19.fpr[7],
                floating_out_19.fpr[8], floating_out_19.fpr[9], floating_out_19.fpr[10], floating_out_19.fpr[11],
                value_32, floating_out_19.fpr[13], floating_out_19.fpr[14], floating_out_19.fpr[15],
                floating_out_19.fpr[16], floating_out_19.fpr[17], floating_out_19.fpr[18], floating_out_19.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_19.condition,
        };
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x08804544u, 0x088977e4u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        uint32_t value_38 = 0x00030000u;
        uint32_t value_39 = value_3 | 0u;
        uint32_t value_41 = value_38 + (86u);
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
        environment->call(memory->context, 0x08804544u, 0x088977f4u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_9 = value_3 | 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_10 = 0u | 0x2fu;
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
    environment->call(memory->context, 0x0880701cu, 0x08897784u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_15 = value_14 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_15 & 0xffu);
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

uint32_t mhx_088d7590(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08807100u, 0x088d75a4u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (219u), 1u) & 0xffu);
    int take_branch_6 = value_6 == 0u;
    uint32_t value_8 = 0u | 0x1u;
    if (take_branch_6) {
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
        environment->call(memory->context, 0x088078bcu, 0x088d75e4u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        uint32_t value_22 = returned_19.v0 | 0u;
        uint32_t value_23 = value_22 & 0x10u;
        int take_branch_23 = value_23 == 0u;
        uint32_t value_25 = value_22 & 0x1u;
        if (take_branch_23) {
            int take_branch_36 = value_25 == 0u;
            uint32_t value_38 = 0x00010000u;
            if (take_branch_36) {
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
            uint32_t value_39 = value_5 | 0u;
            uint32_t value_41 = value_38 + (73u);
            const uint32_t arguments_39[4] = { value_39, value_41, returned_19.a2, returned_19.a3 };
            mhx_call_registers returned_39;
            const mhx_floating_registers floating_in_39 = {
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
            mhx_floating_return floating_out_39;
            environment->call(memory->context, 0x08804544u, 0x088d7634u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
        uint32_t value_26 = 0x08a20000u;
        uint32_t value_27 = 0u;
        uint32_t value_28 = value_26 + (30784u);
        memory->write(memory->context, value_28 + 0xd0u, 4u, value_27);
        memory->write(memory->context, value_28 + 0xd4u, 4u, value_27);
        memory->write(memory->context, value_28 + 0xd8u, 4u, value_27);
        uint32_t value_32 = memory->read(memory->context, value_5 + (148u), 4u);
        int take_branch_32 = value_32 == 0u;
        uint32_t value_34 = 0u | 0x1u;
        if (take_branch_32) {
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
            in->floating.fpr[12] = value_27;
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
        memory->write(memory->context, value_32 + 0x70u, 4u, value_34);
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
        in->floating.fpr[12] = value_27;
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
    memory->write(memory->context, value_5 + 0x31du, 1u, value_8 & 0xffu);
    uint32_t value_10 = value_5 | 0u;
    uint32_t value_11 = 0u | 0u;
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
    environment->call(memory->context, 0x0880701cu, 0x088d75c8u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = 0u | 0x3u;
    memory->write(memory->context, value_5 + 0x25u, 1u, value_15 & 0xffu);
    uint32_t value_17 = 0x42b40000u;
    uint32_t value_18 = value_17;
    memory->write(memory->context, value_5 + 0x10u, 4u, value_18);
    uint32_t value_21 = value_5 | 0u;
    const uint32_t arguments_19[4] = { value_21, returned_12.a1, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
        {
            floating_out_12.fpr[0], floating_out_12.fpr[1], floating_out_12.fpr[2], floating_out_12.fpr[3],
            floating_out_12.fpr[4], floating_out_12.fpr[5], floating_out_12.fpr[6], floating_out_12.fpr[7],
            floating_out_12.fpr[8], floating_out_12.fpr[9], floating_out_12.fpr[10], floating_out_12.fpr[11],
            value_18, floating_out_12.fpr[13], floating_out_12.fpr[14], floating_out_12.fpr[15],
            floating_out_12.fpr[16], floating_out_12.fpr[17], floating_out_12.fpr[18], floating_out_12.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_12.condition,
    };
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x088078bcu, 0x088d75e4u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    uint32_t value_22 = returned_19.v0 | 0u;
    uint32_t value_23 = value_22 & 0x10u;
    int take_branch_23 = value_23 == 0u;
    uint32_t value_25 = value_22 & 0x1u;
    if (take_branch_23) {
        int take_branch_36 = value_25 == 0u;
        uint32_t value_38 = 0x00010000u;
        if (take_branch_36) {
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
        uint32_t value_39 = value_5 | 0u;
        uint32_t value_41 = value_38 + (73u);
        const uint32_t arguments_39[4] = { value_39, value_41, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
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
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x08804544u, 0x088d7634u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    uint32_t value_26 = 0x08a20000u;
    uint32_t value_27 = 0u;
    uint32_t value_28 = value_26 + (30784u);
    memory->write(memory->context, value_28 + 0xd0u, 4u, value_27);
    memory->write(memory->context, value_28 + 0xd4u, 4u, value_27);
    memory->write(memory->context, value_28 + 0xd8u, 4u, value_27);
    uint32_t value_32 = memory->read(memory->context, value_5 + (148u), 4u);
    int take_branch_32 = value_32 == 0u;
    uint32_t value_34 = 0u | 0x1u;
    if (take_branch_32) {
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
        in->floating.fpr[12] = value_27;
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
    memory->write(memory->context, value_32 + 0x70u, 4u, value_34);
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
    in->floating.fpr[12] = value_27;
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

uint32_t mhx_0885f144(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    uint32_t value_8 = value_4 | 0x4u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_6 & 0xffu);
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    uint32_t value_11 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_8 & 0xffffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_11 & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_15 = 0u;
    uint32_t value_16 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x9cu, 4u, value_15);
    uint32_t value_18 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = value_16 | 0x1u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_19 & 0xffffu);
    uint32_t value_21 = 0x40a00000u;
    memory->write(memory->context, sp + 0x24u, 4u, in->floating.fpr[22]);
    uint32_t value_23 = value_18 | 0x1u;
    uint32_t value_24 = value_21;
    uint32_t value_25 = value_15;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_23 & 0xffffu);
    uint32_t value_27 = value_15;
    uint32_t value_28 = value_3 + (332u);
    uint32_t value_29 = value_15;
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    uint32_t value_31 = value_24;
    uint32_t value_33 = value_3 | 0u;
    const uint32_t arguments_31[4] = { value_33, value_28, value_21, in->base.base.registers.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_31, value_25, value_27, value_29,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_15, in->floating.fpr[21], value_24, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0880da5cu, 0x0885f1c8u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = value_3 + (708u);
    uint32_t value_35 = value_24;
    uint32_t value_36 = value_3 | 0u;
    uint32_t value_37 = value_15;
    uint32_t value_38 = value_15;
    uint32_t value_40 = value_15;
    const uint32_t arguments_38[4] = { value_36, value_34, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
        {
            floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
            floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
            floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
            value_35, value_37, value_38, value_40,
            floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
            value_15, in->floating.fpr[21], value_24, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0880dbc0u, 0x0885f1e4u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_11 & 0xffffu);
    uint32_t value_42 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_11 & 0xffu);
    uint32_t value_44 = value_42 + (30784u);
    uint32_t value_45 = (memory->read(memory->context, value_44 + (18u), 1u) & 0xffu);
    int take_branch_45 = value_45 == 0u;
    uint32_t value_47 = 0u | 0x3u;
    if (take_branch_45) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_11 & 0xffffu);
        uint32_t value_51 = 0u | 0x15u;
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_51 & 0xffu);
        memory->write(memory->context, value_3 + 0x73u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x62u, 2u, 0u & 0xffffu);
        uint32_t value_56 = value_3 | 0u;
        const uint32_t arguments_54[4] = { value_56, returned_38.a1, returned_38.a2, returned_38.a3 };
        mhx_call_registers returned_54;
        const mhx_floating_registers floating_in_54 = {
            {
                floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
                floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
                floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
                floating_out_38.fpr[12], floating_out_38.fpr[13], floating_out_38.fpr[14], floating_out_38.fpr[15],
                floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
                value_15, in->floating.fpr[21], value_24, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_38.condition,
        };
        mhx_floating_return floating_out_54;
        environment->call(memory->context, 0x08806918u, 0x0885f224u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
        uint32_t value_57 = memory->read(memory->context, value_3 + (172u), 4u);
        int take_branch_57 = value_57 == 0u;
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_11 & 0xffu);
        if (take_branch_57) {
            memory->write(memory->context, value_3 + 0x24u, 1u, value_11 & 0xffu);
            memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x10u, 4u, value_15);
            uint32_t value_84 = memory->read(memory->context, sp + 0x20u, 4u);
            uint32_t value_85 = memory->read(memory->context, sp + 0x24u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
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
            in->floating.fpr[20] = value_84;
            in->floating.fpr[22] = value_85;
            in->floating.condition = floating_out_54.condition;
            return returned_54.v0;
        }
        uint32_t value_60 = memory->read(memory->context, value_57 + (8u), 4u);
        uint32_t value_61 = memory->read(memory->context, value_3 + (168u), 4u);
        int take_branch_61 = value_60 != value_61;
        if (take_branch_61) {
            memory->write(memory->context, value_3 + 0x24u, 1u, value_11 & 0xffu);
            memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x10u, 4u, value_15);
            uint32_t value_84 = memory->read(memory->context, sp + 0x20u, 4u);
            uint32_t value_85 = memory->read(memory->context, sp + 0x24u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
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
            in->floating.fpr[20] = value_84;
            in->floating.fpr[22] = value_85;
            in->floating.condition = floating_out_54.condition;
            return returned_54.v0;
        }
        uint32_t value_64 = memory->read(memory->context, value_57 + (196u), 4u);
        uint32_t value_65 = value_15;
        uint32_t value_66 = memory->read(memory->context, value_3 + (196u), 4u);
        uint32_t value_67 = value_15;
        uint32_t value_68 = value_15;
        uint32_t value_69 = 0u | 0u;
        uint32_t value_71 = 0u | 0xcu;
        const uint32_t arguments_69[4] = { value_66, value_69, value_64, value_71 };
        mhx_call_registers returned_69;
        const mhx_floating_registers floating_in_69 = {
            {
                floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
                floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
                floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
                value_65, value_67, value_68, floating_out_54.fpr[15],
                floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
                value_15, in->floating.fpr[21], value_24, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_54.condition,
        };
        mhx_floating_return floating_out_69;
        environment->call(memory->context, 0x08962dc4u, 0x0885f260u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
        uint32_t value_72 = memory->read(memory->context, value_3 + (172u), 4u);
        uint32_t value_73 = 0u | 0xcu;
        uint32_t value_75 = memory->read(memory->context, value_72 + (196u), 4u);
        const uint32_t arguments_73[4] = { value_75, value_73, returned_69.a2, returned_69.a3 };
        mhx_call_registers returned_73;
        const mhx_floating_registers floating_in_73 = {
            {
                floating_out_69.fpr[0], floating_out_69.fpr[1], floating_out_69.fpr[2], floating_out_69.fpr[3],
                floating_out_69.fpr[4], floating_out_69.fpr[5], floating_out_69.fpr[6], floating_out_69.fpr[7],
                floating_out_69.fpr[8], floating_out_69.fpr[9], floating_out_69.fpr[10], floating_out_69.fpr[11],
                floating_out_69.fpr[12], floating_out_69.fpr[13], floating_out_69.fpr[14], floating_out_69.fpr[15],
                floating_out_69.fpr[16], floating_out_69.fpr[17], floating_out_69.fpr[18], floating_out_69.fpr[19],
                value_15, in->floating.fpr[21], value_24, in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_69.condition,
        };
        mhx_floating_return floating_out_73;
        environment->call(memory->context, 0x08963d88u, 0x0885f270u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
        uint32_t value_76 = memory->read(memory->context, returned_73.v0 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x34u, 4u, value_15);
        memory->write(memory->context, value_3 + 0x2cu, 4u, value_76);
        uint32_t value_79 = memory->read(memory->context, returned_73.v0 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x30u, 4u, value_79);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_11 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_15);
        uint32_t value_84 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_85 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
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
        in->floating.fpr[12] = value_79;
        in->floating.fpr[13] = floating_out_73.fpr[13];
        in->floating.fpr[14] = floating_out_73.fpr[14];
        in->floating.fpr[15] = floating_out_73.fpr[15];
        in->floating.fpr[16] = floating_out_73.fpr[16];
        in->floating.fpr[17] = floating_out_73.fpr[17];
        in->floating.fpr[18] = floating_out_73.fpr[18];
        in->floating.fpr[19] = floating_out_73.fpr[19];
        in->floating.fpr[20] = value_84;
        in->floating.fpr[22] = value_85;
        in->floating.condition = floating_out_73.condition;
        return returned_73.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_47 & 0xffffu);
    uint32_t value_51 = 0u | 0x15u;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_51 & 0xffu);
    memory->write(memory->context, value_3 + 0x73u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, 0u & 0xffffu);
    uint32_t value_56 = value_3 | 0u;
    const uint32_t arguments_54[4] = { value_56, returned_38.a1, returned_38.a2, returned_38.a3 };
    mhx_call_registers returned_54;
    const mhx_floating_registers floating_in_54 = {
        {
            floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
            floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
            floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
            floating_out_38.fpr[12], floating_out_38.fpr[13], floating_out_38.fpr[14], floating_out_38.fpr[15],
            floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
            value_15, in->floating.fpr[21], value_24, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_38.condition,
    };
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08806918u, 0x0885f224u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    uint32_t value_57 = memory->read(memory->context, value_3 + (172u), 4u);
    int take_branch_57 = value_57 == 0u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_11 & 0xffu);
    if (take_branch_57) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_11 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_15);
        uint32_t value_84 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_85 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
        in->floating.fpr[20] = value_84;
        in->floating.fpr[22] = value_85;
        in->floating.condition = floating_out_54.condition;
        return returned_54.v0;
    }
    uint32_t value_60 = memory->read(memory->context, value_57 + (8u), 4u);
    uint32_t value_61 = memory->read(memory->context, value_3 + (168u), 4u);
    int take_branch_61 = value_60 != value_61;
    if (take_branch_61) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_11 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_15);
        uint32_t value_84 = memory->read(memory->context, sp + 0x20u, 4u);
        uint32_t value_85 = memory->read(memory->context, sp + 0x24u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
        in->floating.fpr[20] = value_84;
        in->floating.fpr[22] = value_85;
        in->floating.condition = floating_out_54.condition;
        return returned_54.v0;
    }
    uint32_t value_64 = memory->read(memory->context, value_57 + (196u), 4u);
    uint32_t value_65 = value_15;
    uint32_t value_66 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_67 = value_15;
    uint32_t value_68 = value_15;
    uint32_t value_69 = 0u | 0u;
    uint32_t value_71 = 0u | 0xcu;
    const uint32_t arguments_69[4] = { value_66, value_69, value_64, value_71 };
    mhx_call_registers returned_69;
    const mhx_floating_registers floating_in_69 = {
        {
            floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
            floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
            floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
            value_65, value_67, value_68, floating_out_54.fpr[15],
            floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
            value_15, in->floating.fpr[21], value_24, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_54.condition,
    };
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x08962dc4u, 0x0885f260u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
    uint32_t value_72 = memory->read(memory->context, value_3 + (172u), 4u);
    uint32_t value_73 = 0u | 0xcu;
    uint32_t value_75 = memory->read(memory->context, value_72 + (196u), 4u);
    const uint32_t arguments_73[4] = { value_75, value_73, returned_69.a2, returned_69.a3 };
    mhx_call_registers returned_73;
    const mhx_floating_registers floating_in_73 = {
        {
            floating_out_69.fpr[0], floating_out_69.fpr[1], floating_out_69.fpr[2], floating_out_69.fpr[3],
            floating_out_69.fpr[4], floating_out_69.fpr[5], floating_out_69.fpr[6], floating_out_69.fpr[7],
            floating_out_69.fpr[8], floating_out_69.fpr[9], floating_out_69.fpr[10], floating_out_69.fpr[11],
            floating_out_69.fpr[12], floating_out_69.fpr[13], floating_out_69.fpr[14], floating_out_69.fpr[15],
            floating_out_69.fpr[16], floating_out_69.fpr[17], floating_out_69.fpr[18], floating_out_69.fpr[19],
            value_15, in->floating.fpr[21], value_24, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_69.condition,
    };
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x08963d88u, 0x0885f270u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
    uint32_t value_76 = memory->read(memory->context, returned_73.v0 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x34u, 4u, value_15);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_76);
    uint32_t value_79 = memory->read(memory->context, returned_73.v0 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x30u, 4u, value_79);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_11 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_15);
    uint32_t value_84 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_85 = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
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
    in->floating.fpr[12] = value_79;
    in->floating.fpr[13] = floating_out_73.fpr[13];
    in->floating.fpr[14] = floating_out_73.fpr[14];
    in->floating.fpr[15] = floating_out_73.fpr[15];
    in->floating.fpr[16] = floating_out_73.fpr[16];
    in->floating.fpr[17] = floating_out_73.fpr[17];
    in->floating.fpr[18] = floating_out_73.fpr[18];
    in->floating.fpr[19] = floating_out_73.fpr[19];
    in->floating.fpr[20] = value_84;
    in->floating.fpr[22] = value_85;
    in->floating.condition = floating_out_73.condition;
    return returned_73.v0;
}

uint32_t mhx_0896fce0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 128u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + (0u), 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    memory->write(memory->context, sp + 112u, 4u, in->base.saved[0]);
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    uint32_t value_8 = value_2;
    memory->write(memory->context, sp + 0x20u, 4u, value_3);
    uint32_t value_10 = value_4;
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    memory->write(memory->context, sp + 0x28u, 4u, value_10);
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    uint32_t value_14 = memory->read(memory->context, in->base.base.registers.a2 + (0u), 4u);
    uint32_t value_15 = value_7;
    uint32_t value_16 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, value_15);
    uint32_t value_18 = memory->read(memory->context, in->base.base.registers.a2 + 0xcu, 4u);
    uint32_t value_19 = value_13;
    memory->write(memory->context, sp + 0x40u, 4u, value_14);
    uint32_t value_21 = value_16;
    memory->write(memory->context, sp + 0x44u, 4u, value_19);
    memory->write(memory->context, sp + 0x48u, 4u, value_21);
    uint32_t value_24 = memory->read(memory->context, in->base.base.registers.a3 + 0x4u, 4u);
    uint32_t value_25 = memory->read(memory->context, in->base.base.registers.a3 + (0u), 4u);
    uint32_t value_26 = value_18;
    uint32_t value_27 = memory->read(memory->context, in->base.base.registers.a3 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, value_26);
    uint32_t value_29 = memory->read(memory->context, in->base.base.registers.a3 + 0xcu, 4u);
    uint32_t value_30 = value_24;
    memory->write(memory->context, sp + 0x60u, 4u, value_25);
    uint32_t value_32 = value_27;
    memory->write(memory->context, sp + 0x64u, 4u, value_30);
    uint32_t value_34 = value_29;
    memory->write(memory->context, sp + 0x68u, 4u, value_32);
    memory->write(memory->context, sp + 0x6cu, 4u, value_34);
    uint32_t value_37 = 0x08a30000u;
    uint32_t value_38 = 0u | 0x50u;
    memory->write(memory->context, sp + 116u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 120u, 4u, in->base.base.ra);
    uint32_t value_42 = value_37 - 19504u;
    const uint32_t arguments_40[4] = { value_42, value_38, value_30, in->base.base.registers.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_29, value_18, value_24, value_13,
            value_27, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08925928u, 0x0896fd88u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_43 = returned_40.v0 | 0u;
    int take_branch_43 = value_43 == 0u;
    uint32_t value_45 = sp + (32u);
    if (take_branch_43) {
        (void)memory->read(memory->context, sp + 112u, 4u);
        (void)memory->read(memory->context, sp + 116u, 4u);
        (void)memory->read(memory->context, sp + 120u, 4u);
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
    uint32_t value_46 = value_43 | 0u;
    uint32_t value_48 = 0u | 0x10u;
    const uint32_t arguments_46[4] = { value_46, value_45, value_48, returned_40.a3 };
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
    environment->call(memory->context, 0x0898c5f4u, 0x0896fda0u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_49 = value_43 + (16u);
    uint32_t value_50 = sp + (64u);
    uint32_t value_52 = 0u | 0x10u;
    const uint32_t arguments_50[4] = { value_49, value_50, value_52, returned_46.a3 };
    mhx_call_registers returned_50;
    const mhx_floating_registers floating_in_50 = {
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
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0898c5f4u, 0x0896fdb0u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    uint32_t value_53 = value_43 + (32u);
    uint32_t value_54 = sp + (96u);
    uint32_t value_56 = 0u | 0x10u;
    const uint32_t arguments_54[4] = { value_53, value_54, value_56, returned_50.a3 };
    mhx_call_registers returned_54;
    const mhx_floating_registers floating_in_54 = {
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
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x0898c5f4u, 0x0896fdc0u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    uint32_t value_57 = 0x12000000u;
    uint32_t value_58 = value_57 + (404u);
    memory->write(memory->context, value_43 + 0x30u, 4u, value_58);
    uint32_t value_60 = 0xff000000u;
    uint32_t value_61 = 0x1e000000u;
    uint32_t value_62 = value_43 & value_60;
    memory->write(memory->context, value_43 + 0x34u, 4u, value_61);
    uint32_t value_64 = value_62 >> 8u;
    uint32_t value_65 = 0x10000000u;
    uint32_t value_66 = 0x01000000u;
    uint32_t value_67 = value_64 | value_65;
    uint32_t value_68 = value_66 - 1u;
    memory->write(memory->context, value_43 + 0x3cu, 4u, value_67);
    uint32_t value_70 = value_43 & value_68;
    uint32_t value_71 = 0x01000000u;
    uint32_t value_72 = value_70 | value_71;
    memory->write(memory->context, value_43 + 0x40u, 4u, value_72);
    uint32_t value_74 = 0x50000000u;
    uint32_t value_75 = value_74 + (1u);
    memory->write(memory->context, value_43 + 0x38u, 4u, value_75);
    uint32_t value_77 = 0x04020000u;
    uint32_t value_78 = value_77 + (3u);
    memory->write(memory->context, value_43 + 0x44u, 4u, value_78);
    uint32_t value_80 = 0x08a30000u;
    uint32_t value_81 = value_43 + (48u);
    uint32_t value_82 = value_43 + (72u);
    uint32_t value_83 = value_6 | 0u;
    uint32_t value_85 = value_80 + (10320u);
    const uint32_t arguments_83[4] = { value_85, value_81, value_82, value_83 };
    mhx_call_registers returned_83;
    const mhx_floating_registers floating_in_83 = {
        {
            floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
            floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
            floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
            floating_out_54.fpr[12], floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
            floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_54.condition,
    };
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x0895cf00u, 0x0896fe34u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    in->floating.fpr[0] = floating_out_83.fpr[0];
    in->floating.fpr[1] = floating_out_83.fpr[1];
    in->floating.fpr[2] = floating_out_83.fpr[2];
    in->floating.fpr[3] = floating_out_83.fpr[3];
    in->floating.fpr[4] = floating_out_83.fpr[4];
    in->floating.fpr[5] = floating_out_83.fpr[5];
    in->floating.fpr[6] = floating_out_83.fpr[6];
    in->floating.fpr[7] = floating_out_83.fpr[7];
    in->floating.fpr[8] = floating_out_83.fpr[8];
    in->floating.fpr[9] = floating_out_83.fpr[9];
    in->floating.fpr[10] = floating_out_83.fpr[10];
    in->floating.fpr[11] = floating_out_83.fpr[11];
    in->floating.fpr[12] = floating_out_83.fpr[12];
    in->floating.fpr[13] = floating_out_83.fpr[13];
    in->floating.fpr[14] = floating_out_83.fpr[14];
    in->floating.fpr[15] = floating_out_83.fpr[15];
    in->floating.fpr[16] = floating_out_83.fpr[16];
    in->floating.fpr[17] = floating_out_83.fpr[17];
    in->floating.fpr[18] = floating_out_83.fpr[18];
    in->floating.fpr[19] = floating_out_83.fpr[19];
    in->floating.condition = floating_out_83.condition;
    return returned_83.v0;
}

uint32_t mhx_0896ff8c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 128u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + (0u), 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    memory->write(memory->context, sp + 112u, 4u, in->base.saved[0]);
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    uint32_t value_8 = value_2;
    memory->write(memory->context, sp + 0x20u, 4u, value_3);
    uint32_t value_10 = value_4;
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    memory->write(memory->context, sp + 0x28u, 4u, value_10);
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    uint32_t value_14 = memory->read(memory->context, in->base.base.registers.a2 + (0u), 4u);
    uint32_t value_15 = value_7;
    uint32_t value_16 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, value_15);
    uint32_t value_18 = memory->read(memory->context, in->base.base.registers.a2 + 0xcu, 4u);
    uint32_t value_19 = value_13;
    memory->write(memory->context, sp + 0x40u, 4u, value_14);
    uint32_t value_21 = value_16;
    memory->write(memory->context, sp + 0x44u, 4u, value_19);
    memory->write(memory->context, sp + 0x48u, 4u, value_21);
    uint32_t value_24 = memory->read(memory->context, in->base.base.registers.a3 + 0x4u, 4u);
    uint32_t value_25 = memory->read(memory->context, in->base.base.registers.a3 + (0u), 4u);
    uint32_t value_26 = value_18;
    uint32_t value_27 = memory->read(memory->context, in->base.base.registers.a3 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, value_26);
    uint32_t value_29 = memory->read(memory->context, in->base.base.registers.a3 + 0xcu, 4u);
    uint32_t value_30 = value_24;
    memory->write(memory->context, sp + 0x60u, 4u, value_25);
    uint32_t value_32 = value_27;
    memory->write(memory->context, sp + 0x64u, 4u, value_30);
    uint32_t value_34 = value_29;
    memory->write(memory->context, sp + 0x68u, 4u, value_32);
    memory->write(memory->context, sp + 0x6cu, 4u, value_34);
    uint32_t value_37 = 0x08a30000u;
    uint32_t value_38 = 0u | 0x50u;
    memory->write(memory->context, sp + 116u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 120u, 4u, in->base.base.ra);
    uint32_t value_42 = value_37 - 19504u;
    const uint32_t arguments_40[4] = { value_42, value_38, value_30, in->base.base.registers.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_29, value_18, value_24, value_13,
            value_27, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08925928u, 0x08970034u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_43 = returned_40.v0 | 0u;
    int take_branch_43 = value_43 == 0u;
    uint32_t value_45 = sp + (32u);
    if (take_branch_43) {
        (void)memory->read(memory->context, sp + 112u, 4u);
        (void)memory->read(memory->context, sp + 116u, 4u);
        (void)memory->read(memory->context, sp + 120u, 4u);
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
    uint32_t value_46 = value_43 | 0u;
    uint32_t value_48 = 0u | 0x10u;
    const uint32_t arguments_46[4] = { value_46, value_45, value_48, returned_40.a3 };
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
    environment->call(memory->context, 0x0898c5f4u, 0x0897004cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_49 = value_43 + (16u);
    uint32_t value_50 = sp + (64u);
    uint32_t value_52 = 0u | 0x10u;
    const uint32_t arguments_50[4] = { value_49, value_50, value_52, returned_46.a3 };
    mhx_call_registers returned_50;
    const mhx_floating_registers floating_in_50 = {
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
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0898c5f4u, 0x0897005cu, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    uint32_t value_53 = value_43 + (32u);
    uint32_t value_54 = sp + (96u);
    uint32_t value_56 = 0u | 0x10u;
    const uint32_t arguments_54[4] = { value_53, value_54, value_56, returned_50.a3 };
    mhx_call_registers returned_54;
    const mhx_floating_registers floating_in_54 = {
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
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x0898c5f4u, 0x0897006cu, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    uint32_t value_57 = 0x12000000u;
    uint32_t value_58 = value_57 + (412u);
    memory->write(memory->context, value_43 + 0x30u, 4u, value_58);
    uint32_t value_60 = 0xff000000u;
    uint32_t value_61 = 0x1e000000u;
    uint32_t value_62 = value_43 & value_60;
    memory->write(memory->context, value_43 + 0x34u, 4u, value_61);
    uint32_t value_64 = value_62 >> 8u;
    uint32_t value_65 = 0x10000000u;
    uint32_t value_66 = 0x01000000u;
    uint32_t value_67 = value_64 | value_65;
    uint32_t value_68 = value_66 - 1u;
    memory->write(memory->context, value_43 + 0x3cu, 4u, value_67);
    uint32_t value_70 = value_43 & value_68;
    uint32_t value_71 = 0x01000000u;
    uint32_t value_72 = value_70 | value_71;
    memory->write(memory->context, value_43 + 0x40u, 4u, value_72);
    uint32_t value_74 = 0x50000000u;
    uint32_t value_75 = value_74 + (1u);
    memory->write(memory->context, value_43 + 0x38u, 4u, value_75);
    uint32_t value_77 = 0x04020000u;
    uint32_t value_78 = value_77 + (3u);
    memory->write(memory->context, value_43 + 0x44u, 4u, value_78);
    uint32_t value_80 = 0x08a30000u;
    uint32_t value_81 = value_43 + (48u);
    uint32_t value_82 = value_43 + (72u);
    uint32_t value_83 = value_6 | 0u;
    uint32_t value_85 = value_80 + (10320u);
    const uint32_t arguments_83[4] = { value_85, value_81, value_82, value_83 };
    mhx_call_registers returned_83;
    const mhx_floating_registers floating_in_83 = {
        {
            floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
            floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
            floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
            floating_out_54.fpr[12], floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
            floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_54.condition,
    };
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x0895cf00u, 0x089700e0u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    in->floating.fpr[0] = floating_out_83.fpr[0];
    in->floating.fpr[1] = floating_out_83.fpr[1];
    in->floating.fpr[2] = floating_out_83.fpr[2];
    in->floating.fpr[3] = floating_out_83.fpr[3];
    in->floating.fpr[4] = floating_out_83.fpr[4];
    in->floating.fpr[5] = floating_out_83.fpr[5];
    in->floating.fpr[6] = floating_out_83.fpr[6];
    in->floating.fpr[7] = floating_out_83.fpr[7];
    in->floating.fpr[8] = floating_out_83.fpr[8];
    in->floating.fpr[9] = floating_out_83.fpr[9];
    in->floating.fpr[10] = floating_out_83.fpr[10];
    in->floating.fpr[11] = floating_out_83.fpr[11];
    in->floating.fpr[12] = floating_out_83.fpr[12];
    in->floating.fpr[13] = floating_out_83.fpr[13];
    in->floating.fpr[14] = floating_out_83.fpr[14];
    in->floating.fpr[15] = floating_out_83.fpr[15];
    in->floating.fpr[16] = floating_out_83.fpr[16];
    in->floating.fpr[17] = floating_out_83.fpr[17];
    in->floating.fpr[18] = floating_out_83.fpr[18];
    in->floating.fpr[19] = floating_out_83.fpr[19];
    in->floating.condition = floating_out_83.condition;
    return returned_83.v0;
}

uint32_t mhx_08977af0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 128u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + (0u), 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    memory->write(memory->context, sp + 112u, 4u, in->base.saved[0]);
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    uint32_t value_8 = value_2;
    memory->write(memory->context, sp + 0x20u, 4u, value_3);
    uint32_t value_10 = value_4;
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    memory->write(memory->context, sp + 0x28u, 4u, value_10);
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    uint32_t value_14 = memory->read(memory->context, in->base.base.registers.a2 + (0u), 4u);
    uint32_t value_15 = value_7;
    uint32_t value_16 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, value_15);
    uint32_t value_18 = memory->read(memory->context, in->base.base.registers.a2 + 0xcu, 4u);
    uint32_t value_19 = value_13;
    memory->write(memory->context, sp + 0x40u, 4u, value_14);
    uint32_t value_21 = value_16;
    memory->write(memory->context, sp + 0x44u, 4u, value_19);
    memory->write(memory->context, sp + 0x48u, 4u, value_21);
    uint32_t value_24 = memory->read(memory->context, in->base.base.registers.a3 + 0x4u, 4u);
    uint32_t value_25 = memory->read(memory->context, in->base.base.registers.a3 + (0u), 4u);
    uint32_t value_26 = value_18;
    uint32_t value_27 = memory->read(memory->context, in->base.base.registers.a3 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, value_26);
    uint32_t value_29 = memory->read(memory->context, in->base.base.registers.a3 + 0xcu, 4u);
    uint32_t value_30 = value_24;
    memory->write(memory->context, sp + 0x60u, 4u, value_25);
    uint32_t value_32 = value_27;
    memory->write(memory->context, sp + 0x64u, 4u, value_30);
    uint32_t value_34 = value_29;
    memory->write(memory->context, sp + 0x68u, 4u, value_32);
    memory->write(memory->context, sp + 0x6cu, 4u, value_34);
    uint32_t value_37 = 0x08a30000u;
    uint32_t value_38 = 0u | 0x50u;
    memory->write(memory->context, sp + 116u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 120u, 4u, in->base.base.ra);
    uint32_t value_42 = value_37 - 19504u;
    const uint32_t arguments_40[4] = { value_42, value_38, value_30, in->base.base.registers.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_29, value_18, value_24, value_13,
            value_27, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08925928u, 0x08977b98u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_43 = returned_40.v0 | 0u;
    int take_branch_43 = value_43 == 0u;
    uint32_t value_45 = sp + (32u);
    if (take_branch_43) {
        (void)memory->read(memory->context, sp + 112u, 4u);
        (void)memory->read(memory->context, sp + 116u, 4u);
        (void)memory->read(memory->context, sp + 120u, 4u);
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
    uint32_t value_46 = value_43 | 0u;
    uint32_t value_48 = 0u | 0x10u;
    const uint32_t arguments_46[4] = { value_46, value_45, value_48, returned_40.a3 };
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
    environment->call(memory->context, 0x0898c5f4u, 0x08977bb0u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_49 = value_43 + (16u);
    uint32_t value_50 = sp + (64u);
    uint32_t value_52 = 0u | 0x10u;
    const uint32_t arguments_50[4] = { value_49, value_50, value_52, returned_46.a3 };
    mhx_call_registers returned_50;
    const mhx_floating_registers floating_in_50 = {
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
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0898c5f4u, 0x08977bc0u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    uint32_t value_53 = value_43 + (32u);
    uint32_t value_54 = sp + (96u);
    uint32_t value_56 = 0u | 0x10u;
    const uint32_t arguments_54[4] = { value_53, value_54, value_56, returned_50.a3 };
    mhx_call_registers returned_54;
    const mhx_floating_registers floating_in_54 = {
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
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x0898c5f4u, 0x08977bd0u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    uint32_t value_57 = 0x12000000u;
    uint32_t value_58 = value_57 + (404u);
    memory->write(memory->context, value_43 + 0x30u, 4u, value_58);
    uint32_t value_60 = 0xff000000u;
    uint32_t value_61 = 0x1e000000u;
    uint32_t value_62 = value_43 & value_60;
    memory->write(memory->context, value_43 + 0x34u, 4u, value_61);
    uint32_t value_64 = value_62 >> 8u;
    uint32_t value_65 = 0x10000000u;
    uint32_t value_66 = 0x01000000u;
    uint32_t value_67 = value_64 | value_65;
    uint32_t value_68 = value_66 - 1u;
    memory->write(memory->context, value_43 + 0x3cu, 4u, value_67);
    uint32_t value_70 = value_43 & value_68;
    uint32_t value_71 = 0x01000000u;
    uint32_t value_72 = value_70 | value_71;
    memory->write(memory->context, value_43 + 0x40u, 4u, value_72);
    uint32_t value_74 = 0x50000000u;
    uint32_t value_75 = value_74 + (1u);
    memory->write(memory->context, value_43 + 0x38u, 4u, value_75);
    uint32_t value_77 = 0x04040000u;
    uint32_t value_78 = value_77 + (3u);
    memory->write(memory->context, value_43 + 0x44u, 4u, value_78);
    uint32_t value_80 = 0x08a30000u;
    uint32_t value_81 = value_43 + (48u);
    uint32_t value_82 = value_43 + (72u);
    uint32_t value_83 = value_6 | 0u;
    uint32_t value_85 = value_80 + (10320u);
    const uint32_t arguments_83[4] = { value_85, value_81, value_82, value_83 };
    mhx_call_registers returned_83;
    const mhx_floating_registers floating_in_83 = {
        {
            floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
            floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
            floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
            floating_out_54.fpr[12], floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
            floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_54.condition,
    };
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x0895cf00u, 0x08977c44u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    in->floating.fpr[0] = floating_out_83.fpr[0];
    in->floating.fpr[1] = floating_out_83.fpr[1];
    in->floating.fpr[2] = floating_out_83.fpr[2];
    in->floating.fpr[3] = floating_out_83.fpr[3];
    in->floating.fpr[4] = floating_out_83.fpr[4];
    in->floating.fpr[5] = floating_out_83.fpr[5];
    in->floating.fpr[6] = floating_out_83.fpr[6];
    in->floating.fpr[7] = floating_out_83.fpr[7];
    in->floating.fpr[8] = floating_out_83.fpr[8];
    in->floating.fpr[9] = floating_out_83.fpr[9];
    in->floating.fpr[10] = floating_out_83.fpr[10];
    in->floating.fpr[11] = floating_out_83.fpr[11];
    in->floating.fpr[12] = floating_out_83.fpr[12];
    in->floating.fpr[13] = floating_out_83.fpr[13];
    in->floating.fpr[14] = floating_out_83.fpr[14];
    in->floating.fpr[15] = floating_out_83.fpr[15];
    in->floating.fpr[16] = floating_out_83.fpr[16];
    in->floating.fpr[17] = floating_out_83.fpr[17];
    in->floating.fpr[18] = floating_out_83.fpr[18];
    in->floating.fpr[19] = floating_out_83.fpr[19];
    in->floating.condition = floating_out_83.condition;
    return returned_83.v0;
}

uint32_t mhx_08977d9c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 128u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + (0u), 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    memory->write(memory->context, sp + 112u, 4u, in->base.saved[0]);
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    uint32_t value_8 = value_2;
    memory->write(memory->context, sp + 0x20u, 4u, value_3);
    uint32_t value_10 = value_4;
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    memory->write(memory->context, sp + 0x28u, 4u, value_10);
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    uint32_t value_14 = memory->read(memory->context, in->base.base.registers.a2 + (0u), 4u);
    uint32_t value_15 = value_7;
    uint32_t value_16 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, value_15);
    uint32_t value_18 = memory->read(memory->context, in->base.base.registers.a2 + 0xcu, 4u);
    uint32_t value_19 = value_13;
    memory->write(memory->context, sp + 0x40u, 4u, value_14);
    uint32_t value_21 = value_16;
    memory->write(memory->context, sp + 0x44u, 4u, value_19);
    memory->write(memory->context, sp + 0x48u, 4u, value_21);
    uint32_t value_24 = memory->read(memory->context, in->base.base.registers.a3 + 0x4u, 4u);
    uint32_t value_25 = memory->read(memory->context, in->base.base.registers.a3 + (0u), 4u);
    uint32_t value_26 = value_18;
    uint32_t value_27 = memory->read(memory->context, in->base.base.registers.a3 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, value_26);
    uint32_t value_29 = memory->read(memory->context, in->base.base.registers.a3 + 0xcu, 4u);
    uint32_t value_30 = value_24;
    memory->write(memory->context, sp + 0x60u, 4u, value_25);
    uint32_t value_32 = value_27;
    memory->write(memory->context, sp + 0x64u, 4u, value_30);
    uint32_t value_34 = value_29;
    memory->write(memory->context, sp + 0x68u, 4u, value_32);
    memory->write(memory->context, sp + 0x6cu, 4u, value_34);
    uint32_t value_37 = 0x08a30000u;
    uint32_t value_38 = 0u | 0x50u;
    memory->write(memory->context, sp + 116u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 120u, 4u, in->base.base.ra);
    uint32_t value_42 = value_37 - 19504u;
    const uint32_t arguments_40[4] = { value_42, value_38, value_30, in->base.base.registers.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_29, value_18, value_24, value_13,
            value_27, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08925928u, 0x08977e44u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_43 = returned_40.v0 | 0u;
    int take_branch_43 = value_43 == 0u;
    uint32_t value_45 = sp + (32u);
    if (take_branch_43) {
        (void)memory->read(memory->context, sp + 112u, 4u);
        (void)memory->read(memory->context, sp + 116u, 4u);
        (void)memory->read(memory->context, sp + 120u, 4u);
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
    uint32_t value_46 = value_43 | 0u;
    uint32_t value_48 = 0u | 0x10u;
    const uint32_t arguments_46[4] = { value_46, value_45, value_48, returned_40.a3 };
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
    environment->call(memory->context, 0x0898c5f4u, 0x08977e5cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_49 = value_43 + (16u);
    uint32_t value_50 = sp + (64u);
    uint32_t value_52 = 0u | 0x10u;
    const uint32_t arguments_50[4] = { value_49, value_50, value_52, returned_46.a3 };
    mhx_call_registers returned_50;
    const mhx_floating_registers floating_in_50 = {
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
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0898c5f4u, 0x08977e6cu, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    uint32_t value_53 = value_43 + (32u);
    uint32_t value_54 = sp + (96u);
    uint32_t value_56 = 0u | 0x10u;
    const uint32_t arguments_54[4] = { value_53, value_54, value_56, returned_50.a3 };
    mhx_call_registers returned_54;
    const mhx_floating_registers floating_in_54 = {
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
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x0898c5f4u, 0x08977e7cu, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    uint32_t value_57 = 0x12000000u;
    uint32_t value_58 = value_57 + (412u);
    memory->write(memory->context, value_43 + 0x30u, 4u, value_58);
    uint32_t value_60 = 0xff000000u;
    uint32_t value_61 = 0x1e000000u;
    uint32_t value_62 = value_43 & value_60;
    memory->write(memory->context, value_43 + 0x34u, 4u, value_61);
    uint32_t value_64 = value_62 >> 8u;
    uint32_t value_65 = 0x10000000u;
    uint32_t value_66 = 0x01000000u;
    uint32_t value_67 = value_64 | value_65;
    uint32_t value_68 = value_66 - 1u;
    memory->write(memory->context, value_43 + 0x3cu, 4u, value_67);
    uint32_t value_70 = value_43 & value_68;
    uint32_t value_71 = 0x01000000u;
    uint32_t value_72 = value_70 | value_71;
    memory->write(memory->context, value_43 + 0x40u, 4u, value_72);
    uint32_t value_74 = 0x50000000u;
    uint32_t value_75 = value_74 + (1u);
    memory->write(memory->context, value_43 + 0x38u, 4u, value_75);
    uint32_t value_77 = 0x04040000u;
    uint32_t value_78 = value_77 + (3u);
    memory->write(memory->context, value_43 + 0x44u, 4u, value_78);
    uint32_t value_80 = 0x08a30000u;
    uint32_t value_81 = value_43 + (48u);
    uint32_t value_82 = value_43 + (72u);
    uint32_t value_83 = value_6 | 0u;
    uint32_t value_85 = value_80 + (10320u);
    const uint32_t arguments_83[4] = { value_85, value_81, value_82, value_83 };
    mhx_call_registers returned_83;
    const mhx_floating_registers floating_in_83 = {
        {
            floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
            floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
            floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
            floating_out_54.fpr[12], floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
            floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_54.condition,
    };
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x0895cf00u, 0x08977ef0u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    in->floating.fpr[0] = floating_out_83.fpr[0];
    in->floating.fpr[1] = floating_out_83.fpr[1];
    in->floating.fpr[2] = floating_out_83.fpr[2];
    in->floating.fpr[3] = floating_out_83.fpr[3];
    in->floating.fpr[4] = floating_out_83.fpr[4];
    in->floating.fpr[5] = floating_out_83.fpr[5];
    in->floating.fpr[6] = floating_out_83.fpr[6];
    in->floating.fpr[7] = floating_out_83.fpr[7];
    in->floating.fpr[8] = floating_out_83.fpr[8];
    in->floating.fpr[9] = floating_out_83.fpr[9];
    in->floating.fpr[10] = floating_out_83.fpr[10];
    in->floating.fpr[11] = floating_out_83.fpr[11];
    in->floating.fpr[12] = floating_out_83.fpr[12];
    in->floating.fpr[13] = floating_out_83.fpr[13];
    in->floating.fpr[14] = floating_out_83.fpr[14];
    in->floating.fpr[15] = floating_out_83.fpr[15];
    in->floating.fpr[16] = floating_out_83.fpr[16];
    in->floating.fpr[17] = floating_out_83.fpr[17];
    in->floating.fpr[18] = floating_out_83.fpr[18];
    in->floating.fpr[19] = floating_out_83.fpr[19];
    in->floating.condition = floating_out_83.condition;
    return returned_83.v0;
}

uint32_t mhx_0896f7b0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 128u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + (0u), 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    memory->write(memory->context, sp + 112u, 4u, in->base.saved[0]);
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    uint32_t value_8 = value_2;
    memory->write(memory->context, sp + 0x20u, 4u, value_3);
    uint32_t value_10 = value_4;
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    memory->write(memory->context, sp + 0x28u, 4u, value_10);
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    uint32_t value_14 = memory->read(memory->context, in->base.base.registers.a2 + (0u), 4u);
    uint32_t value_15 = value_7;
    uint32_t value_16 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, value_15);
    uint32_t value_18 = memory->read(memory->context, in->base.base.registers.a2 + 0xcu, 4u);
    uint32_t value_19 = value_13;
    memory->write(memory->context, sp + 0x40u, 4u, value_14);
    uint32_t value_21 = value_16;
    memory->write(memory->context, sp + 0x44u, 4u, value_19);
    memory->write(memory->context, sp + 0x48u, 4u, value_21);
    uint32_t value_24 = memory->read(memory->context, in->base.base.registers.a3 + 0x4u, 4u);
    uint32_t value_25 = memory->read(memory->context, in->base.base.registers.a3 + (0u), 4u);
    uint32_t value_26 = value_18;
    uint32_t value_27 = memory->read(memory->context, in->base.base.registers.a3 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, value_26);
    uint32_t value_29 = memory->read(memory->context, in->base.base.registers.a3 + 0xcu, 4u);
    uint32_t value_30 = value_24;
    memory->write(memory->context, sp + 0x60u, 4u, value_25);
    uint32_t value_32 = value_27;
    memory->write(memory->context, sp + 0x64u, 4u, value_30);
    uint32_t value_34 = value_29;
    memory->write(memory->context, sp + 0x68u, 4u, value_32);
    memory->write(memory->context, sp + 0x6cu, 4u, value_34);
    uint32_t value_37 = 0x08a30000u;
    uint32_t value_38 = 0u | 0x50u;
    memory->write(memory->context, sp + 116u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 120u, 4u, in->base.base.ra);
    uint32_t value_42 = value_37 - 19504u;
    const uint32_t arguments_40[4] = { value_42, value_38, value_30, in->base.base.registers.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_29, value_18, value_24, value_13,
            value_27, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08925928u, 0x0896f858u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_43 = returned_40.v0 | 0u;
    int take_branch_43 = value_43 == 0u;
    uint32_t value_45 = sp + (32u);
    if (take_branch_43) {
        (void)memory->read(memory->context, sp + 112u, 4u);
        (void)memory->read(memory->context, sp + 116u, 4u);
        (void)memory->read(memory->context, sp + 120u, 4u);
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
    uint32_t value_46 = value_43 | 0u;
    uint32_t value_48 = 0u | 0x10u;
    const uint32_t arguments_46[4] = { value_46, value_45, value_48, returned_40.a3 };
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
    environment->call(memory->context, 0x0898c5f4u, 0x0896f870u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_49 = value_43 + (16u);
    uint32_t value_50 = sp + (64u);
    uint32_t value_52 = 0u | 0x10u;
    const uint32_t arguments_50[4] = { value_49, value_50, value_52, returned_46.a3 };
    mhx_call_registers returned_50;
    const mhx_floating_registers floating_in_50 = {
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
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0898c5f4u, 0x0896f880u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    uint32_t value_53 = value_43 + (32u);
    uint32_t value_54 = sp + (96u);
    uint32_t value_56 = 0u | 0x10u;
    const uint32_t arguments_54[4] = { value_53, value_54, value_56, returned_50.a3 };
    mhx_call_registers returned_54;
    const mhx_floating_registers floating_in_54 = {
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
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x0898c5f4u, 0x0896f890u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    uint32_t value_57 = 0x12000000u;
    uint32_t value_58 = value_57 + (404u);
    memory->write(memory->context, value_43 + 0x30u, 4u, value_58);
    uint32_t value_60 = 0xff000000u;
    uint32_t value_61 = 0x1e000000u;
    uint32_t value_62 = value_43 & value_60;
    memory->write(memory->context, value_43 + 0x34u, 4u, value_61);
    uint32_t value_64 = value_62 >> 8u;
    uint32_t value_65 = 0x10000000u;
    uint32_t value_66 = 0x01000000u;
    uint32_t value_67 = value_64 | value_65;
    uint32_t value_68 = value_66 - 1u;
    memory->write(memory->context, value_43 + 0x3cu, 4u, value_67);
    uint32_t value_70 = value_43 & value_68;
    uint32_t value_71 = 0x01000000u;
    uint32_t value_72 = value_70 | value_71;
    memory->write(memory->context, value_43 + 0x40u, 4u, value_72);
    uint32_t value_74 = 0x50000000u;
    memory->write(memory->context, value_43 + 0x38u, 4u, value_74);
    uint32_t value_76 = 0x04020000u;
    uint32_t value_77 = value_76 + (3u);
    memory->write(memory->context, value_43 + 0x44u, 4u, value_77);
    uint32_t value_79 = 0x08a30000u;
    uint32_t value_80 = value_43 + (48u);
    uint32_t value_81 = value_43 + (72u);
    uint32_t value_82 = value_6 | 0u;
    uint32_t value_84 = value_79 + (10320u);
    const uint32_t arguments_82[4] = { value_84, value_80, value_81, value_82 };
    mhx_call_registers returned_82;
    const mhx_floating_registers floating_in_82 = {
        {
            floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
            floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
            floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
            floating_out_54.fpr[12], floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
            floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_54.condition,
    };
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x0895cf00u, 0x0896f900u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    in->floating.fpr[0] = floating_out_82.fpr[0];
    in->floating.fpr[1] = floating_out_82.fpr[1];
    in->floating.fpr[2] = floating_out_82.fpr[2];
    in->floating.fpr[3] = floating_out_82.fpr[3];
    in->floating.fpr[4] = floating_out_82.fpr[4];
    in->floating.fpr[5] = floating_out_82.fpr[5];
    in->floating.fpr[6] = floating_out_82.fpr[6];
    in->floating.fpr[7] = floating_out_82.fpr[7];
    in->floating.fpr[8] = floating_out_82.fpr[8];
    in->floating.fpr[9] = floating_out_82.fpr[9];
    in->floating.fpr[10] = floating_out_82.fpr[10];
    in->floating.fpr[11] = floating_out_82.fpr[11];
    in->floating.fpr[12] = floating_out_82.fpr[12];
    in->floating.fpr[13] = floating_out_82.fpr[13];
    in->floating.fpr[14] = floating_out_82.fpr[14];
    in->floating.fpr[15] = floating_out_82.fpr[15];
    in->floating.fpr[16] = floating_out_82.fpr[16];
    in->floating.fpr[17] = floating_out_82.fpr[17];
    in->floating.fpr[18] = floating_out_82.fpr[18];
    in->floating.fpr[19] = floating_out_82.fpr[19];
    in->floating.condition = floating_out_82.condition;
    return returned_82.v0;
}

uint32_t mhx_0896fa54(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 128u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + (0u), 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    memory->write(memory->context, sp + 112u, 4u, in->base.saved[0]);
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    uint32_t value_8 = value_2;
    memory->write(memory->context, sp + 0x20u, 4u, value_3);
    uint32_t value_10 = value_4;
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    memory->write(memory->context, sp + 0x28u, 4u, value_10);
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    uint32_t value_14 = memory->read(memory->context, in->base.base.registers.a2 + (0u), 4u);
    uint32_t value_15 = value_7;
    uint32_t value_16 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, value_15);
    uint32_t value_18 = memory->read(memory->context, in->base.base.registers.a2 + 0xcu, 4u);
    uint32_t value_19 = value_13;
    memory->write(memory->context, sp + 0x40u, 4u, value_14);
    uint32_t value_21 = value_16;
    memory->write(memory->context, sp + 0x44u, 4u, value_19);
    memory->write(memory->context, sp + 0x48u, 4u, value_21);
    uint32_t value_24 = memory->read(memory->context, in->base.base.registers.a3 + 0x4u, 4u);
    uint32_t value_25 = memory->read(memory->context, in->base.base.registers.a3 + (0u), 4u);
    uint32_t value_26 = value_18;
    uint32_t value_27 = memory->read(memory->context, in->base.base.registers.a3 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, value_26);
    uint32_t value_29 = memory->read(memory->context, in->base.base.registers.a3 + 0xcu, 4u);
    uint32_t value_30 = value_24;
    memory->write(memory->context, sp + 0x60u, 4u, value_25);
    uint32_t value_32 = value_27;
    memory->write(memory->context, sp + 0x64u, 4u, value_30);
    uint32_t value_34 = value_29;
    memory->write(memory->context, sp + 0x68u, 4u, value_32);
    memory->write(memory->context, sp + 0x6cu, 4u, value_34);
    uint32_t value_37 = 0x08a30000u;
    uint32_t value_38 = 0u | 0x50u;
    memory->write(memory->context, sp + 116u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 120u, 4u, in->base.base.ra);
    uint32_t value_42 = value_37 - 19504u;
    const uint32_t arguments_40[4] = { value_42, value_38, value_30, in->base.base.registers.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_29, value_18, value_24, value_13,
            value_27, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08925928u, 0x0896fafcu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_43 = returned_40.v0 | 0u;
    int take_branch_43 = value_43 == 0u;
    uint32_t value_45 = sp + (32u);
    if (take_branch_43) {
        (void)memory->read(memory->context, sp + 112u, 4u);
        (void)memory->read(memory->context, sp + 116u, 4u);
        (void)memory->read(memory->context, sp + 120u, 4u);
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
    uint32_t value_46 = value_43 | 0u;
    uint32_t value_48 = 0u | 0x10u;
    const uint32_t arguments_46[4] = { value_46, value_45, value_48, returned_40.a3 };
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
    environment->call(memory->context, 0x0898c5f4u, 0x0896fb14u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_49 = value_43 + (16u);
    uint32_t value_50 = sp + (64u);
    uint32_t value_52 = 0u | 0x10u;
    const uint32_t arguments_50[4] = { value_49, value_50, value_52, returned_46.a3 };
    mhx_call_registers returned_50;
    const mhx_floating_registers floating_in_50 = {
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
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0898c5f4u, 0x0896fb24u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    uint32_t value_53 = value_43 + (32u);
    uint32_t value_54 = sp + (96u);
    uint32_t value_56 = 0u | 0x10u;
    const uint32_t arguments_54[4] = { value_53, value_54, value_56, returned_50.a3 };
    mhx_call_registers returned_54;
    const mhx_floating_registers floating_in_54 = {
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
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x0898c5f4u, 0x0896fb34u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    uint32_t value_57 = 0x12000000u;
    uint32_t value_58 = value_57 + (412u);
    memory->write(memory->context, value_43 + 0x30u, 4u, value_58);
    uint32_t value_60 = 0xff000000u;
    uint32_t value_61 = 0x1e000000u;
    uint32_t value_62 = value_43 & value_60;
    memory->write(memory->context, value_43 + 0x34u, 4u, value_61);
    uint32_t value_64 = value_62 >> 8u;
    uint32_t value_65 = 0x10000000u;
    uint32_t value_66 = 0x01000000u;
    uint32_t value_67 = value_64 | value_65;
    uint32_t value_68 = value_66 - 1u;
    memory->write(memory->context, value_43 + 0x3cu, 4u, value_67);
    uint32_t value_70 = value_43 & value_68;
    uint32_t value_71 = 0x01000000u;
    uint32_t value_72 = value_70 | value_71;
    memory->write(memory->context, value_43 + 0x40u, 4u, value_72);
    uint32_t value_74 = 0x50000000u;
    memory->write(memory->context, value_43 + 0x38u, 4u, value_74);
    uint32_t value_76 = 0x04020000u;
    uint32_t value_77 = value_76 + (3u);
    memory->write(memory->context, value_43 + 0x44u, 4u, value_77);
    uint32_t value_79 = 0x08a30000u;
    uint32_t value_80 = value_43 + (48u);
    uint32_t value_81 = value_43 + (72u);
    uint32_t value_82 = value_6 | 0u;
    uint32_t value_84 = value_79 + (10320u);
    const uint32_t arguments_82[4] = { value_84, value_80, value_81, value_82 };
    mhx_call_registers returned_82;
    const mhx_floating_registers floating_in_82 = {
        {
            floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
            floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
            floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
            floating_out_54.fpr[12], floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
            floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_54.condition,
    };
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x0895cf00u, 0x0896fba4u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    in->floating.fpr[0] = floating_out_82.fpr[0];
    in->floating.fpr[1] = floating_out_82.fpr[1];
    in->floating.fpr[2] = floating_out_82.fpr[2];
    in->floating.fpr[3] = floating_out_82.fpr[3];
    in->floating.fpr[4] = floating_out_82.fpr[4];
    in->floating.fpr[5] = floating_out_82.fpr[5];
    in->floating.fpr[6] = floating_out_82.fpr[6];
    in->floating.fpr[7] = floating_out_82.fpr[7];
    in->floating.fpr[8] = floating_out_82.fpr[8];
    in->floating.fpr[9] = floating_out_82.fpr[9];
    in->floating.fpr[10] = floating_out_82.fpr[10];
    in->floating.fpr[11] = floating_out_82.fpr[11];
    in->floating.fpr[12] = floating_out_82.fpr[12];
    in->floating.fpr[13] = floating_out_82.fpr[13];
    in->floating.fpr[14] = floating_out_82.fpr[14];
    in->floating.fpr[15] = floating_out_82.fpr[15];
    in->floating.fpr[16] = floating_out_82.fpr[16];
    in->floating.fpr[17] = floating_out_82.fpr[17];
    in->floating.fpr[18] = floating_out_82.fpr[18];
    in->floating.fpr[19] = floating_out_82.fpr[19];
    in->floating.condition = floating_out_82.condition;
    return returned_82.v0;
}

uint32_t mhx_089775c0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 128u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + (0u), 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    memory->write(memory->context, sp + 112u, 4u, in->base.saved[0]);
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    uint32_t value_8 = value_2;
    memory->write(memory->context, sp + 0x20u, 4u, value_3);
    uint32_t value_10 = value_4;
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    memory->write(memory->context, sp + 0x28u, 4u, value_10);
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    uint32_t value_14 = memory->read(memory->context, in->base.base.registers.a2 + (0u), 4u);
    uint32_t value_15 = value_7;
    uint32_t value_16 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, value_15);
    uint32_t value_18 = memory->read(memory->context, in->base.base.registers.a2 + 0xcu, 4u);
    uint32_t value_19 = value_13;
    memory->write(memory->context, sp + 0x40u, 4u, value_14);
    uint32_t value_21 = value_16;
    memory->write(memory->context, sp + 0x44u, 4u, value_19);
    memory->write(memory->context, sp + 0x48u, 4u, value_21);
    uint32_t value_24 = memory->read(memory->context, in->base.base.registers.a3 + 0x4u, 4u);
    uint32_t value_25 = memory->read(memory->context, in->base.base.registers.a3 + (0u), 4u);
    uint32_t value_26 = value_18;
    uint32_t value_27 = memory->read(memory->context, in->base.base.registers.a3 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, value_26);
    uint32_t value_29 = memory->read(memory->context, in->base.base.registers.a3 + 0xcu, 4u);
    uint32_t value_30 = value_24;
    memory->write(memory->context, sp + 0x60u, 4u, value_25);
    uint32_t value_32 = value_27;
    memory->write(memory->context, sp + 0x64u, 4u, value_30);
    uint32_t value_34 = value_29;
    memory->write(memory->context, sp + 0x68u, 4u, value_32);
    memory->write(memory->context, sp + 0x6cu, 4u, value_34);
    uint32_t value_37 = 0x08a30000u;
    uint32_t value_38 = 0u | 0x50u;
    memory->write(memory->context, sp + 116u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 120u, 4u, in->base.base.ra);
    uint32_t value_42 = value_37 - 19504u;
    const uint32_t arguments_40[4] = { value_42, value_38, value_30, in->base.base.registers.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_29, value_18, value_24, value_13,
            value_27, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08925928u, 0x08977668u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_43 = returned_40.v0 | 0u;
    int take_branch_43 = value_43 == 0u;
    uint32_t value_45 = sp + (32u);
    if (take_branch_43) {
        (void)memory->read(memory->context, sp + 112u, 4u);
        (void)memory->read(memory->context, sp + 116u, 4u);
        (void)memory->read(memory->context, sp + 120u, 4u);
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
    uint32_t value_46 = value_43 | 0u;
    uint32_t value_48 = 0u | 0x10u;
    const uint32_t arguments_46[4] = { value_46, value_45, value_48, returned_40.a3 };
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
    environment->call(memory->context, 0x0898c5f4u, 0x08977680u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_49 = value_43 + (16u);
    uint32_t value_50 = sp + (64u);
    uint32_t value_52 = 0u | 0x10u;
    const uint32_t arguments_50[4] = { value_49, value_50, value_52, returned_46.a3 };
    mhx_call_registers returned_50;
    const mhx_floating_registers floating_in_50 = {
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
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0898c5f4u, 0x08977690u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    uint32_t value_53 = value_43 + (32u);
    uint32_t value_54 = sp + (96u);
    uint32_t value_56 = 0u | 0x10u;
    const uint32_t arguments_54[4] = { value_53, value_54, value_56, returned_50.a3 };
    mhx_call_registers returned_54;
    const mhx_floating_registers floating_in_54 = {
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
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x0898c5f4u, 0x089776a0u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    uint32_t value_57 = 0x12000000u;
    uint32_t value_58 = value_57 + (404u);
    memory->write(memory->context, value_43 + 0x30u, 4u, value_58);
    uint32_t value_60 = 0xff000000u;
    uint32_t value_61 = 0x1e000000u;
    uint32_t value_62 = value_43 & value_60;
    memory->write(memory->context, value_43 + 0x34u, 4u, value_61);
    uint32_t value_64 = value_62 >> 8u;
    uint32_t value_65 = 0x10000000u;
    uint32_t value_66 = 0x01000000u;
    uint32_t value_67 = value_64 | value_65;
    uint32_t value_68 = value_66 - 1u;
    memory->write(memory->context, value_43 + 0x3cu, 4u, value_67);
    uint32_t value_70 = value_43 & value_68;
    uint32_t value_71 = 0x01000000u;
    uint32_t value_72 = value_70 | value_71;
    memory->write(memory->context, value_43 + 0x40u, 4u, value_72);
    uint32_t value_74 = 0x50000000u;
    memory->write(memory->context, value_43 + 0x38u, 4u, value_74);
    uint32_t value_76 = 0x04040000u;
    uint32_t value_77 = value_76 + (3u);
    memory->write(memory->context, value_43 + 0x44u, 4u, value_77);
    uint32_t value_79 = 0x08a30000u;
    uint32_t value_80 = value_43 + (48u);
    uint32_t value_81 = value_43 + (72u);
    uint32_t value_82 = value_6 | 0u;
    uint32_t value_84 = value_79 + (10320u);
    const uint32_t arguments_82[4] = { value_84, value_80, value_81, value_82 };
    mhx_call_registers returned_82;
    const mhx_floating_registers floating_in_82 = {
        {
            floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
            floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
            floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
            floating_out_54.fpr[12], floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
            floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_54.condition,
    };
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x0895cf00u, 0x08977710u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    in->floating.fpr[0] = floating_out_82.fpr[0];
    in->floating.fpr[1] = floating_out_82.fpr[1];
    in->floating.fpr[2] = floating_out_82.fpr[2];
    in->floating.fpr[3] = floating_out_82.fpr[3];
    in->floating.fpr[4] = floating_out_82.fpr[4];
    in->floating.fpr[5] = floating_out_82.fpr[5];
    in->floating.fpr[6] = floating_out_82.fpr[6];
    in->floating.fpr[7] = floating_out_82.fpr[7];
    in->floating.fpr[8] = floating_out_82.fpr[8];
    in->floating.fpr[9] = floating_out_82.fpr[9];
    in->floating.fpr[10] = floating_out_82.fpr[10];
    in->floating.fpr[11] = floating_out_82.fpr[11];
    in->floating.fpr[12] = floating_out_82.fpr[12];
    in->floating.fpr[13] = floating_out_82.fpr[13];
    in->floating.fpr[14] = floating_out_82.fpr[14];
    in->floating.fpr[15] = floating_out_82.fpr[15];
    in->floating.fpr[16] = floating_out_82.fpr[16];
    in->floating.fpr[17] = floating_out_82.fpr[17];
    in->floating.fpr[18] = floating_out_82.fpr[18];
    in->floating.fpr[19] = floating_out_82.fpr[19];
    in->floating.condition = floating_out_82.condition;
    return returned_82.v0;
}

uint32_t mhx_08977864(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 128u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + (0u), 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    memory->write(memory->context, sp + 112u, 4u, in->base.saved[0]);
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    uint32_t value_8 = value_2;
    memory->write(memory->context, sp + 0x20u, 4u, value_3);
    uint32_t value_10 = value_4;
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    memory->write(memory->context, sp + 0x28u, 4u, value_10);
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    uint32_t value_14 = memory->read(memory->context, in->base.base.registers.a2 + (0u), 4u);
    uint32_t value_15 = value_7;
    uint32_t value_16 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, value_15);
    uint32_t value_18 = memory->read(memory->context, in->base.base.registers.a2 + 0xcu, 4u);
    uint32_t value_19 = value_13;
    memory->write(memory->context, sp + 0x40u, 4u, value_14);
    uint32_t value_21 = value_16;
    memory->write(memory->context, sp + 0x44u, 4u, value_19);
    memory->write(memory->context, sp + 0x48u, 4u, value_21);
    uint32_t value_24 = memory->read(memory->context, in->base.base.registers.a3 + 0x4u, 4u);
    uint32_t value_25 = memory->read(memory->context, in->base.base.registers.a3 + (0u), 4u);
    uint32_t value_26 = value_18;
    uint32_t value_27 = memory->read(memory->context, in->base.base.registers.a3 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, value_26);
    uint32_t value_29 = memory->read(memory->context, in->base.base.registers.a3 + 0xcu, 4u);
    uint32_t value_30 = value_24;
    memory->write(memory->context, sp + 0x60u, 4u, value_25);
    uint32_t value_32 = value_27;
    memory->write(memory->context, sp + 0x64u, 4u, value_30);
    uint32_t value_34 = value_29;
    memory->write(memory->context, sp + 0x68u, 4u, value_32);
    memory->write(memory->context, sp + 0x6cu, 4u, value_34);
    uint32_t value_37 = 0x08a30000u;
    uint32_t value_38 = 0u | 0x50u;
    memory->write(memory->context, sp + 116u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 120u, 4u, in->base.base.ra);
    uint32_t value_42 = value_37 - 19504u;
    const uint32_t arguments_40[4] = { value_42, value_38, value_30, in->base.base.registers.a3 };
    mhx_call_registers returned_40;
    const mhx_floating_registers floating_in_40 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_29, value_18, value_24, value_13,
            value_27, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08925928u, 0x0897790cu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    uint32_t value_43 = returned_40.v0 | 0u;
    int take_branch_43 = value_43 == 0u;
    uint32_t value_45 = sp + (32u);
    if (take_branch_43) {
        (void)memory->read(memory->context, sp + 112u, 4u);
        (void)memory->read(memory->context, sp + 116u, 4u);
        (void)memory->read(memory->context, sp + 120u, 4u);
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
    uint32_t value_46 = value_43 | 0u;
    uint32_t value_48 = 0u | 0x10u;
    const uint32_t arguments_46[4] = { value_46, value_45, value_48, returned_40.a3 };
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
    environment->call(memory->context, 0x0898c5f4u, 0x08977924u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_49 = value_43 + (16u);
    uint32_t value_50 = sp + (64u);
    uint32_t value_52 = 0u | 0x10u;
    const uint32_t arguments_50[4] = { value_49, value_50, value_52, returned_46.a3 };
    mhx_call_registers returned_50;
    const mhx_floating_registers floating_in_50 = {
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
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0898c5f4u, 0x08977934u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    uint32_t value_53 = value_43 + (32u);
    uint32_t value_54 = sp + (96u);
    uint32_t value_56 = 0u | 0x10u;
    const uint32_t arguments_54[4] = { value_53, value_54, value_56, returned_50.a3 };
    mhx_call_registers returned_54;
    const mhx_floating_registers floating_in_54 = {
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
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x0898c5f4u, 0x08977944u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    uint32_t value_57 = 0x12000000u;
    uint32_t value_58 = value_57 + (412u);
    memory->write(memory->context, value_43 + 0x30u, 4u, value_58);
    uint32_t value_60 = 0xff000000u;
    uint32_t value_61 = 0x1e000000u;
    uint32_t value_62 = value_43 & value_60;
    memory->write(memory->context, value_43 + 0x34u, 4u, value_61);
    uint32_t value_64 = value_62 >> 8u;
    uint32_t value_65 = 0x10000000u;
    uint32_t value_66 = 0x01000000u;
    uint32_t value_67 = value_64 | value_65;
    uint32_t value_68 = value_66 - 1u;
    memory->write(memory->context, value_43 + 0x3cu, 4u, value_67);
    uint32_t value_70 = value_43 & value_68;
    uint32_t value_71 = 0x01000000u;
    uint32_t value_72 = value_70 | value_71;
    memory->write(memory->context, value_43 + 0x40u, 4u, value_72);
    uint32_t value_74 = 0x50000000u;
    memory->write(memory->context, value_43 + 0x38u, 4u, value_74);
    uint32_t value_76 = 0x04040000u;
    uint32_t value_77 = value_76 + (3u);
    memory->write(memory->context, value_43 + 0x44u, 4u, value_77);
    uint32_t value_79 = 0x08a30000u;
    uint32_t value_80 = value_43 + (48u);
    uint32_t value_81 = value_43 + (72u);
    uint32_t value_82 = value_6 | 0u;
    uint32_t value_84 = value_79 + (10320u);
    const uint32_t arguments_82[4] = { value_84, value_80, value_81, value_82 };
    mhx_call_registers returned_82;
    const mhx_floating_registers floating_in_82 = {
        {
            floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
            floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
            floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
            floating_out_54.fpr[12], floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
            floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_54.condition,
    };
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x0895cf00u, 0x089779b4u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    in->floating.fpr[0] = floating_out_82.fpr[0];
    in->floating.fpr[1] = floating_out_82.fpr[1];
    in->floating.fpr[2] = floating_out_82.fpr[2];
    in->floating.fpr[3] = floating_out_82.fpr[3];
    in->floating.fpr[4] = floating_out_82.fpr[4];
    in->floating.fpr[5] = floating_out_82.fpr[5];
    in->floating.fpr[6] = floating_out_82.fpr[6];
    in->floating.fpr[7] = floating_out_82.fpr[7];
    in->floating.fpr[8] = floating_out_82.fpr[8];
    in->floating.fpr[9] = floating_out_82.fpr[9];
    in->floating.fpr[10] = floating_out_82.fpr[10];
    in->floating.fpr[11] = floating_out_82.fpr[11];
    in->floating.fpr[12] = floating_out_82.fpr[12];
    in->floating.fpr[13] = floating_out_82.fpr[13];
    in->floating.fpr[14] = floating_out_82.fpr[14];
    in->floating.fpr[15] = floating_out_82.fpr[15];
    in->floating.fpr[16] = floating_out_82.fpr[16];
    in->floating.fpr[17] = floating_out_82.fpr[17];
    in->floating.fpr[18] = floating_out_82.fpr[18];
    in->floating.fpr[19] = floating_out_82.fpr[19];
    in->floating.condition = floating_out_82.condition;
    return returned_82.v0;
}

uint32_t mhx_088f23dc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 64u, 4u, in->base.saved[2]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = 0u | 0x98u;
    memory->write(memory->context, value_4 + 0x68u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[1]);
    uint32_t value_9 = 0u | 0x1u;
    memory->write(memory->context, value_4 + 0x69u, 1u, value_6 & 0xffu);
    memory->write(memory->context, value_4 + 0x6au, 1u, value_9 & 0xffu);
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 0x34u, 4u, in->floating.fpr[22]);
    memory->write(memory->context, sp + 68u, 4u, in->base.base.ra);
    uint32_t value_16 = value_4 | 0u;
    const uint32_t arguments_14[4] = { value_16, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08806918u, 0x088f241cu, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_18 = value_4 | 0u;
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
    environment->call(memory->context, 0x08806dd4u, 0x088f2424u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    uint32_t value_19 = value_4 | 0u;
    uint32_t value_20 = 0u | 0xcu;
    uint32_t value_21 = 0u | 0x1u;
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
    environment->call(memory->context, 0x0880701cu, 0x088f2438u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = ((memory->read(memory->context, value_4 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = 0x40f00000u;
    uint32_t value_26 = value_25;
    uint32_t value_27 = value_24 | 0x1u;
    uint32_t value_28 = 0x41360000u;
    uint32_t value_29 = 0u;
    memory->write(memory->context, value_4 + 0x2c4u, 2u, value_27 & 0xffffu);
    uint32_t value_31 = value_28 | 0x6666u;
    uint32_t value_32 = value_29;
    uint32_t value_33 = value_29;
    uint32_t value_34 = value_4 + (708u);
    uint32_t value_35 = value_26;
    uint32_t value_36 = value_4 | 0u;
    uint32_t value_37 = value_29;
    uint32_t value_38 = value_31;
    uint32_t value_40 = value_29;
    const uint32_t arguments_38[4] = { value_36, value_34, value_31, returned_21.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
        {
            floating_out_21.fpr[0], floating_out_21.fpr[1], floating_out_21.fpr[2], floating_out_21.fpr[3],
            floating_out_21.fpr[4], floating_out_21.fpr[5], floating_out_21.fpr[6], floating_out_21.fpr[7],
            floating_out_21.fpr[8], floating_out_21.fpr[9], floating_out_21.fpr[10], floating_out_21.fpr[11],
            value_35, value_38, value_32, value_33,
            value_37, value_40, floating_out_21.fpr[18], floating_out_21.fpr[19],
            value_29, in->floating.fpr[21], value_26, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_21.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0880dbfcu, 0x088f247cu, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    uint32_t value_41 = ((memory->read(memory->context, value_4 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_42 = value_41 | 0x1u;
    memory->write(memory->context, value_4 + 0x14cu, 2u, value_42 & 0xffffu);
    uint32_t value_44 = ((memory->read(memory->context, value_4 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_45 = 0x412b0000u;
    uint32_t value_46 = value_45 | 0x3333u;
    uint32_t value_47 = value_44 | 0x4u;
    uint32_t value_48 = value_26;
    uint32_t value_49 = value_29;
    memory->write(memory->context, value_4 + 0x14cu, 2u, value_47 & 0xffffu);
    uint32_t value_51 = value_29;
    uint32_t value_52 = value_4 + (332u);
    uint32_t value_53 = value_29;
    uint32_t value_54 = value_29;
    uint32_t value_55 = value_29;
    uint32_t value_56 = value_46;
    uint32_t value_58 = value_4 | 0u;
    const uint32_t arguments_56[4] = { value_58, value_52, value_46, returned_38.a3 };
    mhx_call_registers returned_56;
    const mhx_floating_registers floating_in_56 = {
        {
            floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
            floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
            floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
            value_48, value_56, value_49, value_51,
            value_53, value_54, value_55, floating_out_38.fpr[19],
            value_29, in->floating.fpr[21], value_26, in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_38.condition,
    };
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x0880da90u, 0x088f24c4u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_60 = 0x08a20000u;
    memory->write(memory->context, value_4 + 0x31du, 1u, value_9 & 0xffu);
    uint32_t value_62 = value_60 + (30784u);
    uint32_t value_63 = (memory->read(memory->context, value_62 + (18u), 1u) & 0xffu);
    uint32_t value_64 = 0u | 0x6u;
    int take_branch_64 = value_63 == 0u;
    if (take_branch_64) {
        uint32_t value_66 = 0u | 0x4u;
        memory->write(memory->context, value_4 + 0x316u, 2u, value_66 & 0xffffu);
        memory->write(memory->context, value_4 + 0x31cu, 1u, value_9 & 0xffu);
        memory->write(memory->context, value_4 + 0x6cu, 1u, value_9 & 0xffu);
        memory->write(memory->context, value_4 + 0x24u, 1u, value_9 & 0xffu);
        memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_74 = 0x40600000u;
        memory->write(memory->context, value_4 + 0x14u, 4u, value_29);
        uint32_t value_76 = value_74;
        memory->write(memory->context, value_4 + 0x328u, 4u, value_76);
        uint32_t value_78 = memory->read(memory->context, sp + 0x30u, 4u);
        uint32_t value_79 = memory->read(memory->context, sp + 0x34u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        (void)memory->read(memory->context, sp + 68u, 4u);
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
        in->floating.fpr[12] = value_76;
        in->floating.fpr[13] = floating_out_56.fpr[13];
        in->floating.fpr[14] = floating_out_56.fpr[14];
        in->floating.fpr[15] = floating_out_56.fpr[15];
        in->floating.fpr[16] = floating_out_56.fpr[16];
        in->floating.fpr[17] = floating_out_56.fpr[17];
        in->floating.fpr[18] = floating_out_56.fpr[18];
        in->floating.fpr[19] = floating_out_56.fpr[19];
        in->floating.fpr[20] = value_78;
        in->floating.fpr[22] = value_79;
        in->floating.condition = floating_out_56.condition;
        return returned_56.v0;
    }
    memory->write(memory->context, value_4 + 0x316u, 2u, value_64 & 0xffffu);
    memory->write(memory->context, value_4 + 0x31cu, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_4 + 0x6cu, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x27u, 1u, 0u & 0xffu);
    uint32_t value_74 = 0x40600000u;
    memory->write(memory->context, value_4 + 0x14u, 4u, value_29);
    uint32_t value_76 = value_74;
    memory->write(memory->context, value_4 + 0x328u, 4u, value_76);
    uint32_t value_78 = memory->read(memory->context, sp + 0x30u, 4u);
    uint32_t value_79 = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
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
    in->floating.fpr[12] = value_76;
    in->floating.fpr[13] = floating_out_56.fpr[13];
    in->floating.fpr[14] = floating_out_56.fpr[14];
    in->floating.fpr[15] = floating_out_56.fpr[15];
    in->floating.fpr[16] = floating_out_56.fpr[16];
    in->floating.fpr[17] = floating_out_56.fpr[17];
    in->floating.fpr[18] = floating_out_56.fpr[18];
    in->floating.fpr[19] = floating_out_56.fpr[19];
    in->floating.fpr[20] = value_78;
    in->floating.fpr[22] = value_79;
    in->floating.condition = floating_out_56.condition;
    return returned_56.v0;
}

uint32_t mhx_089481a0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = value_3 + (44u);
    uint32_t value_5 = memory->read(memory->context, value_4 + 0x0u, 4u);
    uint32_t value_6 = memory->read(memory->context, value_4 + 0x4u, 4u);
    uint32_t value_7 = value_5;
    uint32_t value_8 = memory->read(memory->context, value_4 + 0x8u, 4u);
    uint32_t value_9 = value_6;
    memory->write(memory->context, sp + 0x20u, 4u, value_7);
    memory->write(memory->context, sp + 0x24u, 4u, value_9);
    uint32_t value_12 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_13 = 0x41200000u;
    uint32_t value_14 = value_13;
    uint32_t value_15 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_16 = value_8;
    uint32_t value_17 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = mhx_bits32(mhx_float32(value_12) - mhx_float32(value_14));
    memory->write(memory->context, sp + 0x28u, 4u, value_16);
    uint32_t value_20 = value_17 | 0x1u;
    uint32_t value_21 = mhx_bits32(mhx_float32(value_15) - mhx_float32(value_14));
    memory->write(memory->context, value_3 + 0x324u, 2u, value_20 & 0xffffu);
    memory->write(memory->context, sp + 0x20u, 4u, value_18);
    uint32_t value_24 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = 0u - 5u;
    memory->write(memory->context, sp + 0x24u, 4u, value_21);
    uint32_t value_27 = value_24 & value_25;
    uint32_t value_28 = 0x43910000u;
    uint32_t value_29 = value_14;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_27 & 0xffffu);
    uint32_t value_31 = value_28;
    uint32_t value_32 = value_3 + (804u);
    uint32_t value_33 = sp + (32u);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[3]);
    memory->write(memory->context, sp + 60u, 4u, in->base.base.ra);
    uint32_t value_39 = value_3 | 0u;
    const uint32_t arguments_37[4] = { value_39, value_32, value_33, value_28 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_31, value_14, value_29, value_18,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880b30cu, 0x0894823cu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    uint32_t value_41 = value_3 | 0u;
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
    environment->call(memory->context, 0x0880b9ecu, 0x08948244u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_42 = 0u | 0x0u;
    uint32_t value_44 = 0u | 0x380u;
    const uint32_t arguments_42[4] = { value_44, returned_39.a1, returned_39.a2, returned_39.a3 };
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
    environment->call(memory->context, 0x0880abc0u, 0x08948250u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    uint32_t value_45 = returned_42.v0 | 0u;
    int take_branch_45 = value_45 == 0u;
    uint32_t value_47 = 0u | 0x1u;
    if (take_branch_45) {
        int take_branch_53 = value_42 == 0u;
        memory->write(memory->context, value_3 + 0x70u, 4u, value_42);
        if (take_branch_53) {
            memory->write(memory->context, value_3 + 0x24u, 1u, value_47 & 0xffu);
            uint32_t value_64 = 0x08a20000u;
            memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
            uint32_t value_66 = value_64 + (30784u);
            uint32_t value_67 = (memory->read(memory->context, value_66 + (12u), 1u) & 0xffu);
            uint32_t value_68 = 0x08a20000u;
            uint32_t value_70 = value_68 + (30760u);
            const uint32_t arguments_68[4] = { value_70, value_67, returned_42.a2, returned_42.a3 };
            mhx_call_registers returned_68;
            const mhx_floating_registers floating_in_68 = {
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
            mhx_floating_return floating_out_68;
            environment->call(memory->context, 0x08821754u, 0x089482b8u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
            uint32_t value_71 = 0u | 0x1u;
            int take_branch_71 = returned_68.v0 != value_71;
            if (take_branch_71) {
                memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
                memory->write(memory->context, value_3 + 0x26u, 1u, value_47 & 0xffu);
                (void)memory->read(memory->context, sp + 44u, 4u);
                (void)memory->read(memory->context, sp + 48u, 4u);
                (void)memory->read(memory->context, sp + 52u, 4u);
                (void)memory->read(memory->context, sp + 56u, 4u);
                (void)memory->read(memory->context, sp + 60u, 4u);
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
                in->floating.condition = floating_out_68.condition;
                return returned_68.v0;
            }
            memory->write(memory->context, value_3 + 0x6cu, 1u, value_47 & 0xffu);
            memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
            (void)memory->read(memory->context, sp + 56u, 4u);
            (void)memory->read(memory->context, sp + 60u, 4u);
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
            in->floating.condition = floating_out_68.condition;
            return returned_68.v0;
        }
        uint32_t value_56 = memory->read(memory->context, value_42 + (8u), 4u);
        uint32_t value_57 = memory->read(memory->context, value_3 + (112u), 4u);
        memory->write(memory->context, value_3 + 0x74u, 4u, value_56);
        memory->write(memory->context, value_57 + 0x70u, 4u, value_3);
        uint32_t value_60 = memory->read(memory->context, value_3 + (8u), 4u);
        uint32_t value_61 = memory->read(memory->context, value_3 + (112u), 4u);
        memory->write(memory->context, value_61 + 0x74u, 4u, value_60);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_47 & 0xffu);
        uint32_t value_64 = 0x08a20000u;
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_66 = value_64 + (30784u);
        uint32_t value_67 = (memory->read(memory->context, value_66 + (12u), 1u) & 0xffu);
        uint32_t value_68 = 0x08a20000u;
        uint32_t value_70 = value_68 + (30760u);
        const uint32_t arguments_68[4] = { value_70, value_67, returned_42.a2, returned_42.a3 };
        mhx_call_registers returned_68;
        const mhx_floating_registers floating_in_68 = {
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
        mhx_floating_return floating_out_68;
        environment->call(memory->context, 0x08821754u, 0x089482b8u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
        uint32_t value_71 = 0u | 0x1u;
        int take_branch_71 = returned_68.v0 != value_71;
        if (take_branch_71) {
            memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x26u, 1u, value_47 & 0xffu);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
            (void)memory->read(memory->context, sp + 56u, 4u);
            (void)memory->read(memory->context, sp + 60u, 4u);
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
            in->floating.condition = floating_out_68.condition;
            return returned_68.v0;
        }
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_47 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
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
        in->floating.condition = floating_out_68.condition;
        return returned_68.v0;
    }
    uint32_t value_49 = value_45 | 0u;
    const uint32_t arguments_47[4] = { value_49, returned_42.a1, returned_42.a2, returned_42.a3 };
    mhx_call_registers returned_47;
    const mhx_floating_registers floating_in_47 = {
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
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x0880ad38u, 0x08948264u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
    uint32_t value_50 = 0x089d0000u;
    uint32_t value_51 = value_50 - 4824u;
    memory->write(memory->context, value_45 + 0xb0u, 4u, value_51);
    uint32_t value_53 = value_45 | 0u;
    int take_branch_53 = value_53 == 0u;
    memory->write(memory->context, value_3 + 0x70u, 4u, value_53);
    if (take_branch_53) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_47 & 0xffu);
        uint32_t value_64 = 0x08a20000u;
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_66 = value_64 + (30784u);
        uint32_t value_67 = (memory->read(memory->context, value_66 + (12u), 1u) & 0xffu);
        uint32_t value_68 = 0x08a20000u;
        uint32_t value_70 = value_68 + (30760u);
        const uint32_t arguments_68[4] = { value_70, value_67, returned_47.a2, returned_47.a3 };
        mhx_call_registers returned_68;
        const mhx_floating_registers floating_in_68 = {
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
        mhx_floating_return floating_out_68;
        environment->call(memory->context, 0x08821754u, 0x089482b8u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
        uint32_t value_71 = 0u | 0x1u;
        int take_branch_71 = returned_68.v0 != value_71;
        if (take_branch_71) {
            memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x26u, 1u, value_47 & 0xffu);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
            (void)memory->read(memory->context, sp + 56u, 4u);
            (void)memory->read(memory->context, sp + 60u, 4u);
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
            in->floating.condition = floating_out_68.condition;
            return returned_68.v0;
        }
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_47 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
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
        in->floating.condition = floating_out_68.condition;
        return returned_68.v0;
    }
    uint32_t value_56 = memory->read(memory->context, value_53 + (8u), 4u);
    uint32_t value_57 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, value_3 + 0x74u, 4u, value_56);
    memory->write(memory->context, value_57 + 0x70u, 4u, value_3);
    uint32_t value_60 = memory->read(memory->context, value_3 + (8u), 4u);
    uint32_t value_61 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, value_61 + 0x74u, 4u, value_60);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_47 & 0xffu);
    uint32_t value_64 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_66 = value_64 + (30784u);
    uint32_t value_67 = (memory->read(memory->context, value_66 + (12u), 1u) & 0xffu);
    uint32_t value_68 = 0x08a20000u;
    uint32_t value_70 = value_68 + (30760u);
    const uint32_t arguments_68[4] = { value_70, value_67, returned_47.a2, returned_47.a3 };
    mhx_call_registers returned_68;
    const mhx_floating_registers floating_in_68 = {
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
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x08821754u, 0x089482b8u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
    uint32_t value_71 = 0u | 0x1u;
    int take_branch_71 = returned_68.v0 != value_71;
    if (take_branch_71) {
        memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, value_47 & 0xffu);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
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
        in->floating.condition = floating_out_68.condition;
        return returned_68.v0;
    }
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_47 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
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
    in->floating.condition = floating_out_68.condition;
    return returned_68.v0;
}

uint32_t mhx_088cce80(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[3]);
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = 0u | 0x8cu;
    memory->write(memory->context, value_4 + 0x68u, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u | 0x5u;
    memory->write(memory->context, value_4 + 0x69u, 1u, value_6 & 0xffu);
    memory->write(memory->context, value_4 + 0x6au, 1u, value_8 & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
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
    environment->call(memory->context, 0x08806918u, 0x088ccebcu, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_17 = value_4 | 0u;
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
    environment->call(memory->context, 0x08806dd4u, 0x088ccec4u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_18 = value_4 | 0u;
    uint32_t value_19 = 0u | 0u;
    uint32_t value_20 = 0u | 0u;
    uint32_t value_22 = 0u | 0x10u;
    const uint32_t arguments_20[4] = { value_18, value_19, value_20, value_22 };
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
    environment->call(memory->context, 0x0880701cu, 0x088cced8u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_24 = value_4 | 0u;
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
    environment->call(memory->context, 0x08807100u, 0x088ccee0u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    uint32_t value_25 = ((memory->read(memory->context, value_4 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = 0u - 2u;
    uint32_t value_27 = value_25 & value_26;
    memory->write(memory->context, value_4 + 0x14cu, 2u, value_27 & 0xffffu);
    uint32_t value_29 = 0u | 0x1u;
    uint32_t value_30 = ((memory->read(memory->context, value_4 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_4 + 0x314u, 2u, value_29 & 0xffffu);
    memory->write(memory->context, value_4 + 0x31cu, 1u, value_29 & 0xffu);
    memory->write(memory->context, value_4 + 0x6cu, 1u, value_29 & 0xffu);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_29 & 0xffu);
    uint32_t value_35 = value_30 | 0x1u;
    memory->write(memory->context, value_4 + 0x2c4u, 2u, value_35 & 0xffffu);
    uint32_t value_37 = 0x08a20000u;
    uint32_t value_38 = value_37 + (30784u);
    uint32_t value_39 = (memory->read(memory->context, value_38 + (18u), 1u) & 0xffu);
    int take_branch_39 = value_39 != 0u;
    uint32_t value_41 = 0u | 0xc000u;
    if (take_branch_39) {
        memory->write(memory->context, value_4 + 0x316u, 2u, value_5 & 0xffffu);
        uint32_t value_46 = 0u;
        uint32_t value_47 = 0x40800000u;
        uint32_t value_48 = value_4 + (708u);
        uint32_t value_49 = value_46;
        uint32_t value_50 = value_4 | 0u;
        uint32_t value_51 = value_46;
        uint32_t value_53 = value_47;
        const uint32_t arguments_51[4] = { value_50, value_48, value_47, returned_22.a3 };
        mhx_call_registers returned_51;
        const mhx_floating_registers floating_in_51 = {
            {
                floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
                floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
                floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
                value_53, value_46, value_49, value_51,
                floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_22.condition,
        };
        mhx_floating_return floating_out_51;
        environment->call(memory->context, 0x0880dbc0u, 0x088ccf54u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
        uint32_t value_54 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
        uint32_t value_55 = 0u | 0x4000u;
        int take_branch_55 = value_54 != value_55;
        memory->write(memory->context, value_4 + 0x60u, 2u, value_41 & 0xffffu);
        if (take_branch_55) {
            uint32_t value_64 = 0xbf800000u;
            uint32_t value_65 = value_64;
            uint32_t value_66 = 0u | 0x4000u;
            memory->write(memory->context, value_4 + 0x44u, 4u, value_65);
            memory->write(memory->context, value_4 + 0x72u, 2u, value_66 & 0xffffu);
            uint32_t value_69 = (memory->read(memory->context, value_4 + (114u), 2u) & 0xffffu);
            memory->write(memory->context, value_4 + 0x64u, 2u, value_69 & 0xffffu);
            memory->write(memory->context, value_4 + 0x74u, 2u, value_69 & 0xffffu);
            memory->write(memory->context, value_4 + 0x76u, 2u, 0u & 0xffffu);
            memory->write(memory->context, value_4 + 0x24u, 1u, value_29 & 0xffu);
            memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_4 + 0x27u, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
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
            in->floating.fpr[12] = value_65;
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
        uint32_t value_58 = 0x3f800000u;
        uint32_t value_59 = value_58;
        memory->write(memory->context, value_4 + 0x72u, 2u, value_41 & 0xffffu);
        memory->write(memory->context, value_4 + 0x44u, 4u, value_59);
        uint32_t value_63 = (memory->read(memory->context, value_4 + (114u), 2u) & 0xffffu);
        memory->write(memory->context, value_4 + 0x64u, 2u, value_63 & 0xffffu);
        memory->write(memory->context, value_4 + 0x74u, 2u, value_63 & 0xffffu);
        memory->write(memory->context, value_4 + 0x76u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_4 + 0x24u, 1u, value_29 & 0xffu);
        memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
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
        in->floating.fpr[12] = value_59;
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
    uint32_t value_42 = 0u | 0x2u;
    memory->write(memory->context, value_4 + 0x316u, 2u, value_42 & 0xffffu);
    uint32_t value_46 = 0u;
    uint32_t value_47 = 0x40800000u;
    uint32_t value_48 = value_4 + (708u);
    uint32_t value_49 = value_46;
    uint32_t value_50 = value_4 | 0u;
    uint32_t value_51 = value_46;
    uint32_t value_53 = value_47;
    const uint32_t arguments_51[4] = { value_50, value_48, value_47, returned_22.a3 };
    mhx_call_registers returned_51;
    const mhx_floating_registers floating_in_51 = {
        {
            floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
            floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
            floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
            value_53, value_46, value_49, value_51,
            floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_22.condition,
    };
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x0880dbc0u, 0x088ccf54u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    uint32_t value_54 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_55 = 0u | 0x4000u;
    int take_branch_55 = value_54 != value_55;
    memory->write(memory->context, value_4 + 0x60u, 2u, value_41 & 0xffffu);
    if (take_branch_55) {
        uint32_t value_64 = 0xbf800000u;
        uint32_t value_65 = value_64;
        uint32_t value_66 = 0u | 0x4000u;
        memory->write(memory->context, value_4 + 0x44u, 4u, value_65);
        memory->write(memory->context, value_4 + 0x72u, 2u, value_66 & 0xffffu);
        uint32_t value_69 = (memory->read(memory->context, value_4 + (114u), 2u) & 0xffffu);
        memory->write(memory->context, value_4 + 0x64u, 2u, value_69 & 0xffffu);
        memory->write(memory->context, value_4 + 0x74u, 2u, value_69 & 0xffffu);
        memory->write(memory->context, value_4 + 0x76u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_4 + 0x24u, 1u, value_29 & 0xffu);
        memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_4 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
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
        in->floating.fpr[12] = value_65;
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
    uint32_t value_58 = 0x3f800000u;
    uint32_t value_59 = value_58;
    memory->write(memory->context, value_4 + 0x72u, 2u, value_41 & 0xffffu);
    memory->write(memory->context, value_4 + 0x44u, 4u, value_59);
    uint32_t value_63 = (memory->read(memory->context, value_4 + (114u), 2u) & 0xffffu);
    memory->write(memory->context, value_4 + 0x64u, 2u, value_63 & 0xffffu);
    memory->write(memory->context, value_4 + 0x74u, 2u, value_63 & 0xffffu);
    memory->write(memory->context, value_4 + 0x76u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_29 & 0xffu);
    memory->write(memory->context, value_4 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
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
    in->floating.fpr[12] = value_59;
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

uint32_t mhx_08875310(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[2]);
    uint32_t value_6 = 0u - 5u;
    uint32_t value_7 = 0u | 0x4u;
    uint32_t value_8 = value_4 & value_6;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_7 & 0xffu);
    uint32_t value_10 = 0u | 0x1cu;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_8 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_10 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, 0u & 0xffu);
    uint32_t value_14 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = 0u - 2u;
    uint32_t value_16 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = value_14 & value_15;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_17 & 0xffffu);
    uint32_t value_19 = value_16 | 0x1u;
    uint32_t value_20 = 0x41180000u;
    uint32_t value_21 = value_20;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_23 = 0u;
    uint32_t value_24 = 0x41500000u;
    uint32_t value_25 = value_23;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_19 & 0xffffu);
    uint32_t value_27 = value_23;
    uint32_t value_28 = value_3 + (708u);
    uint32_t value_29 = value_23;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    uint32_t value_31 = value_23;
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    uint32_t value_33 = value_24;
    uint32_t value_35 = value_3 | 0u;
    const uint32_t arguments_33[4] = { value_35, value_28, value_24, in->base.base.registers.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_21, value_33, value_25, value_27,
            value_29, value_31, in->floating.fpr[18], in->floating.fpr[19],
            value_23, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0880dbfcu, 0x0887539cu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_36 = 0u | 0x4000u;
    uint32_t value_37 = 0x40d00000u;
    uint32_t value_38 = value_37;
    memory->write(memory->context, value_3 + 0x66u, 2u, value_36 & 0xffffu);
    memory->write(memory->context, value_3 + 0x328u, 4u, value_38);
    uint32_t value_41 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_42 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x62u, 2u, value_41 & 0xffffu);
    uint32_t value_44 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_42 & 0xffffu);
    uint32_t value_46 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_44 & 0xffu);
    uint32_t value_48 = value_46 + (30784u);
    uint32_t value_49 = (memory->read(memory->context, value_48 + (18u), 1u) & 0xffu);
    int take_branch_49 = value_49 == 0u;
    uint32_t value_51 = 0u | 0x2u;
    if (take_branch_49) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_51 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_7 & 0xffu);
        uint32_t value_57 = value_3 | 0u;
        const uint32_t arguments_55[4] = { value_57, value_42, returned_33.a2, returned_33.a3 };
        mhx_call_registers returned_55;
        const mhx_floating_registers floating_in_55 = {
            {
                floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
                floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
                floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
                value_38, floating_out_33.fpr[13], floating_out_33.fpr[14], floating_out_33.fpr[15],
                floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
                value_23, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_33.condition,
        };
        mhx_floating_return floating_out_55;
        environment->call(memory->context, 0x08806918u, 0x088753f4u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
                value_23, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_55.condition,
        };
        mhx_floating_return floating_out_57;
        environment->call(memory->context, 0x08806dd4u, 0x088753fcu, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_44 & 0xffu);
        uint32_t value_61 = value_3 | 0u;
        uint32_t value_62 = 0u | 0u;
        uint32_t value_63 = 0u | 0u;
        uint32_t value_65 = 0u | 0x10u;
        const uint32_t arguments_63[4] = { value_61, value_62, value_63, value_65 };
        mhx_call_registers returned_63;
        const mhx_floating_registers floating_in_63 = {
            {
                floating_out_57.fpr[0], floating_out_57.fpr[1], floating_out_57.fpr[2], floating_out_57.fpr[3],
                floating_out_57.fpr[4], floating_out_57.fpr[5], floating_out_57.fpr[6], floating_out_57.fpr[7],
                floating_out_57.fpr[8], floating_out_57.fpr[9], floating_out_57.fpr[10], floating_out_57.fpr[11],
                floating_out_57.fpr[12], floating_out_57.fpr[13], floating_out_57.fpr[14], floating_out_57.fpr[15],
                floating_out_57.fpr[16], floating_out_57.fpr[17], floating_out_57.fpr[18], floating_out_57.fpr[19],
                value_23, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_57.condition,
        };
        mhx_floating_return floating_out_63;
        environment->call(memory->context, 0x0880701cu, 0x08875414u, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
        uint32_t value_67 = value_3 | 0u;
        const uint32_t arguments_65[4] = { value_67, returned_63.a1, returned_63.a2, returned_63.a3 };
        mhx_call_registers returned_65;
        const mhx_floating_registers floating_in_65 = {
            {
                floating_out_63.fpr[0], floating_out_63.fpr[1], floating_out_63.fpr[2], floating_out_63.fpr[3],
                floating_out_63.fpr[4], floating_out_63.fpr[5], floating_out_63.fpr[6], floating_out_63.fpr[7],
                floating_out_63.fpr[8], floating_out_63.fpr[9], floating_out_63.fpr[10], floating_out_63.fpr[11],
                floating_out_63.fpr[12], floating_out_63.fpr[13], floating_out_63.fpr[14], floating_out_63.fpr[15],
                floating_out_63.fpr[16], floating_out_63.fpr[17], floating_out_63.fpr[18], floating_out_63.fpr[19],
                value_23, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_63.condition,
        };
        mhx_floating_return floating_out_65;
        environment->call(memory->context, 0x08807100u, 0x0887541cu, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
        memory->write(memory->context, value_3 + 0x14u, 4u, value_23);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_23);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_44 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_73 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        in->floating.fpr[0] = floating_out_65.fpr[0];
        in->floating.fpr[1] = floating_out_65.fpr[1];
        in->floating.fpr[2] = floating_out_65.fpr[2];
        in->floating.fpr[3] = floating_out_65.fpr[3];
        in->floating.fpr[4] = floating_out_65.fpr[4];
        in->floating.fpr[5] = floating_out_65.fpr[5];
        in->floating.fpr[6] = floating_out_65.fpr[6];
        in->floating.fpr[7] = floating_out_65.fpr[7];
        in->floating.fpr[8] = floating_out_65.fpr[8];
        in->floating.fpr[9] = floating_out_65.fpr[9];
        in->floating.fpr[10] = floating_out_65.fpr[10];
        in->floating.fpr[11] = floating_out_65.fpr[11];
        in->floating.fpr[12] = floating_out_65.fpr[12];
        in->floating.fpr[13] = floating_out_65.fpr[13];
        in->floating.fpr[14] = floating_out_65.fpr[14];
        in->floating.fpr[15] = floating_out_65.fpr[15];
        in->floating.fpr[16] = floating_out_65.fpr[16];
        in->floating.fpr[17] = floating_out_65.fpr[17];
        in->floating.fpr[18] = floating_out_65.fpr[18];
        in->floating.fpr[19] = floating_out_65.fpr[19];
        in->floating.fpr[20] = value_73;
        in->floating.condition = floating_out_65.condition;
        return returned_65.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_7 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_7 & 0xffu);
    uint32_t value_57 = value_3 | 0u;
    const uint32_t arguments_55[4] = { value_57, value_42, returned_33.a2, returned_33.a3 };
    mhx_call_registers returned_55;
    const mhx_floating_registers floating_in_55 = {
        {
            floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
            floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
            floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
            value_38, floating_out_33.fpr[13], floating_out_33.fpr[14], floating_out_33.fpr[15],
            floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
            value_23, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_33.condition,
    };
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08806918u, 0x088753f4u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
            value_23, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_55.condition,
    };
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x08806dd4u, 0x088753fcu, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_44 & 0xffu);
    uint32_t value_61 = value_3 | 0u;
    uint32_t value_62 = 0u | 0u;
    uint32_t value_63 = 0u | 0u;
    uint32_t value_65 = 0u | 0x10u;
    const uint32_t arguments_63[4] = { value_61, value_62, value_63, value_65 };
    mhx_call_registers returned_63;
    const mhx_floating_registers floating_in_63 = {
        {
            floating_out_57.fpr[0], floating_out_57.fpr[1], floating_out_57.fpr[2], floating_out_57.fpr[3],
            floating_out_57.fpr[4], floating_out_57.fpr[5], floating_out_57.fpr[6], floating_out_57.fpr[7],
            floating_out_57.fpr[8], floating_out_57.fpr[9], floating_out_57.fpr[10], floating_out_57.fpr[11],
            floating_out_57.fpr[12], floating_out_57.fpr[13], floating_out_57.fpr[14], floating_out_57.fpr[15],
            floating_out_57.fpr[16], floating_out_57.fpr[17], floating_out_57.fpr[18], floating_out_57.fpr[19],
            value_23, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_57.condition,
    };
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x0880701cu, 0x08875414u, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
    uint32_t value_67 = value_3 | 0u;
    const uint32_t arguments_65[4] = { value_67, returned_63.a1, returned_63.a2, returned_63.a3 };
    mhx_call_registers returned_65;
    const mhx_floating_registers floating_in_65 = {
        {
            floating_out_63.fpr[0], floating_out_63.fpr[1], floating_out_63.fpr[2], floating_out_63.fpr[3],
            floating_out_63.fpr[4], floating_out_63.fpr[5], floating_out_63.fpr[6], floating_out_63.fpr[7],
            floating_out_63.fpr[8], floating_out_63.fpr[9], floating_out_63.fpr[10], floating_out_63.fpr[11],
            floating_out_63.fpr[12], floating_out_63.fpr[13], floating_out_63.fpr[14], floating_out_63.fpr[15],
            floating_out_63.fpr[16], floating_out_63.fpr[17], floating_out_63.fpr[18], floating_out_63.fpr[19],
            value_23, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_63.condition,
    };
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x08807100u, 0x0887541cu, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
    memory->write(memory->context, value_3 + 0x14u, 4u, value_23);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_23);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_44 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_73 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    in->floating.fpr[0] = floating_out_65.fpr[0];
    in->floating.fpr[1] = floating_out_65.fpr[1];
    in->floating.fpr[2] = floating_out_65.fpr[2];
    in->floating.fpr[3] = floating_out_65.fpr[3];
    in->floating.fpr[4] = floating_out_65.fpr[4];
    in->floating.fpr[5] = floating_out_65.fpr[5];
    in->floating.fpr[6] = floating_out_65.fpr[6];
    in->floating.fpr[7] = floating_out_65.fpr[7];
    in->floating.fpr[8] = floating_out_65.fpr[8];
    in->floating.fpr[9] = floating_out_65.fpr[9];
    in->floating.fpr[10] = floating_out_65.fpr[10];
    in->floating.fpr[11] = floating_out_65.fpr[11];
    in->floating.fpr[12] = floating_out_65.fpr[12];
    in->floating.fpr[13] = floating_out_65.fpr[13];
    in->floating.fpr[14] = floating_out_65.fpr[14];
    in->floating.fpr[15] = floating_out_65.fpr[15];
    in->floating.fpr[16] = floating_out_65.fpr[16];
    in->floating.fpr[17] = floating_out_65.fpr[17];
    in->floating.fpr[18] = floating_out_65.fpr[18];
    in->floating.fpr[19] = floating_out_65.fpr[19];
    in->floating.fpr[20] = value_73;
    in->floating.condition = floating_out_65.condition;
    return returned_65.v0;
}

uint32_t mhx_08841a5c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08806918u, 0x08841a70u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    environment->call(memory->context, 0x08806dd4u, 0x08841a78u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, value_5 + 0x24u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_5 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_12 = 0u;
    memory->write(memory->context, value_5 + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x3ecu, 4u, value_12);
    memory->write(memory->context, value_5 + 0x3f0u, 4u, value_12);
    memory->write(memory->context, value_5 + 0x3f4u, 4u, value_12);
    memory->write(memory->context, value_5 + 0x3f8u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_5 + 0x3fau, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_5 + 0x400u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x401u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x402u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x403u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x404u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x3fcu, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_5 + 0x3feu, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_5 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x3d5u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x3c8u, 4u, value_12);
    memory->write(memory->context, value_5 + 0x3c4u, 4u, value_12);
    memory->write(memory->context, value_5 + 0x3d1u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x3d2u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x326u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0xacu, 4u, 0u);
    memory->write(memory->context, value_5 + 0x364u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x324u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x325u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x320u, 4u, value_12);
    memory->write(memory->context, value_5 + 0x3bcu, 4u, value_12);
    uint32_t value_39 = 0x40660000u;
    memory->write(memory->context, value_5 + 0x3d4u, 1u, 0u & 0xffu);
    uint32_t value_41 = value_39 | 0x6666u;
    memory->write(memory->context, value_5 + 0x327u, 1u, 0u & 0xffu);
    uint32_t value_43 = value_41;
    memory->write(memory->context, value_5 + 0x5cu, 4u, value_43);
    memory->write(memory->context, value_5 + 0x37cu, 4u, 0u);
    uint32_t value_46 = 0u | 0x4000u;
    memory->write(memory->context, value_5 + 0x380u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x66u, 2u, value_46 & 0xffffu);
    uint32_t value_50 = value_5 + (240u);
    const uint32_t arguments_48[4] = { value_50, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
        {
            floating_out_5.fpr[0], floating_out_5.fpr[1], floating_out_5.fpr[2], floating_out_5.fpr[3],
            floating_out_5.fpr[4], floating_out_5.fpr[5], floating_out_5.fpr[6], floating_out_5.fpr[7],
            floating_out_5.fpr[8], floating_out_5.fpr[9], floating_out_5.fpr[10], floating_out_5.fpr[11],
            value_43, floating_out_5.fpr[13], floating_out_5.fpr[14], floating_out_5.fpr[15],
            floating_out_5.fpr[16], floating_out_5.fpr[17], floating_out_5.fpr[18], floating_out_5.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_5.condition,
    };
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x089267d8u, 0x08841b24u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    uint32_t value_51 = 0x089f0000u;
    uint32_t value_52 = memory->read(memory->context, value_51 + (10752u), 4u);
    uint32_t value_53 = value_5 | 0u;
    uint32_t value_54 = value_52 + (324u);
    memory->write(memory->context, value_5 + 0x2fcu, 4u, value_54);
    const uint32_t arguments_54[4] = { value_53, value_54, returned_48.a2, returned_48.a3 };
    mhx_call_registers returned_54;
    const mhx_floating_registers floating_in_54 = {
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
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x0883e1a8u, 0x08841b3cu, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    memory->write(memory->context, value_5 + 0x3d8u, 1u, returned_54.v0 & 0xffu);
    uint32_t value_58 = (memory->read(memory->context, value_5 + (984u), 1u) & 0xffu);
    uint32_t value_59 = (value_58 ^ 0x80000000u) < 0x80000003u;
    int take_branch_59 = value_59 == 0u;
    uint32_t value_61 = 0xbd9f0000u;
    if (take_branch_59) {
        uint32_t value_67 = value_61 | 0xbe77u;
        uint32_t value_68 = value_67;
        memory->write(memory->context, value_5 + 0x390u, 4u, value_68);
        uint32_t value_71 = value_5 | 0u;
        const uint32_t arguments_69[4] = { value_71, returned_54.a1, returned_54.a2, returned_54.a3 };
        mhx_call_registers returned_69;
        const mhx_floating_registers floating_in_69 = {
            {
                floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
                floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
                floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
                value_68, floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
                floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_54.condition,
        };
        mhx_floating_return floating_out_69;
        environment->call(memory->context, 0x0883e204u, 0x08841b78u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
        memory->write(memory->context, value_5 + 0x328u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_69.fpr[0];
        in->floating.fpr[1] = floating_out_69.fpr[1];
        in->floating.fpr[2] = floating_out_69.fpr[2];
        in->floating.fpr[3] = floating_out_69.fpr[3];
        in->floating.fpr[4] = floating_out_69.fpr[4];
        in->floating.fpr[5] = floating_out_69.fpr[5];
        in->floating.fpr[6] = floating_out_69.fpr[6];
        in->floating.fpr[7] = floating_out_69.fpr[7];
        in->floating.fpr[8] = floating_out_69.fpr[8];
        in->floating.fpr[9] = floating_out_69.fpr[9];
        in->floating.fpr[10] = floating_out_69.fpr[10];
        in->floating.fpr[11] = floating_out_69.fpr[11];
        in->floating.fpr[12] = floating_out_69.fpr[12];
        in->floating.fpr[13] = floating_out_69.fpr[13];
        in->floating.fpr[14] = floating_out_69.fpr[14];
        in->floating.fpr[15] = floating_out_69.fpr[15];
        in->floating.fpr[16] = floating_out_69.fpr[16];
        in->floating.fpr[17] = floating_out_69.fpr[17];
        in->floating.fpr[18] = floating_out_69.fpr[18];
        in->floating.fpr[19] = floating_out_69.fpr[19];
        in->floating.condition = floating_out_69.condition;
        return returned_69.v0;
    }
    uint32_t value_62 = 0xbe190000u;
    uint32_t value_63 = value_62 | 0x999au;
    uint32_t value_64 = value_63;
    memory->write(memory->context, value_5 + 0x390u, 4u, value_64);
    uint32_t value_71 = value_5 | 0u;
    const uint32_t arguments_69[4] = { value_71, returned_54.a1, returned_54.a2, returned_54.a3 };
    mhx_call_registers returned_69;
    const mhx_floating_registers floating_in_69 = {
        {
            floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
            floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
            floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
            value_64, floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
            floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_54.condition,
    };
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x0883e204u, 0x08841b78u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
    memory->write(memory->context, value_5 + 0x328u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_69.fpr[0];
    in->floating.fpr[1] = floating_out_69.fpr[1];
    in->floating.fpr[2] = floating_out_69.fpr[2];
    in->floating.fpr[3] = floating_out_69.fpr[3];
    in->floating.fpr[4] = floating_out_69.fpr[4];
    in->floating.fpr[5] = floating_out_69.fpr[5];
    in->floating.fpr[6] = floating_out_69.fpr[6];
    in->floating.fpr[7] = floating_out_69.fpr[7];
    in->floating.fpr[8] = floating_out_69.fpr[8];
    in->floating.fpr[9] = floating_out_69.fpr[9];
    in->floating.fpr[10] = floating_out_69.fpr[10];
    in->floating.fpr[11] = floating_out_69.fpr[11];
    in->floating.fpr[12] = floating_out_69.fpr[12];
    in->floating.fpr[13] = floating_out_69.fpr[13];
    in->floating.fpr[14] = floating_out_69.fpr[14];
    in->floating.fpr[15] = floating_out_69.fpr[15];
    in->floating.fpr[16] = floating_out_69.fpr[16];
    in->floating.fpr[17] = floating_out_69.fpr[17];
    in->floating.fpr[18] = floating_out_69.fpr[18];
    in->floating.fpr[19] = floating_out_69.fpr[19];
    in->floating.condition = floating_out_69.condition;
    return returned_69.v0;
}

uint32_t mhx_088e7708(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0x96u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[2]);
    uint32_t value_8 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    uint32_t value_10 = 0u | 0xffu;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_10 & 0xffffu);
    uint32_t value_13 = 0x08a20000u;
    uint32_t value_14 = value_13 + (30784u);
    uint32_t value_15 = (memory->read(memory->context, value_14 + (18u), 1u) & 0xffu);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 56u, 4u, in->base.base.ra);
    int take_branch_17 = value_15 == 0u;
    uint32_t value_19 = 0u | 0x1u;
    if (take_branch_17) {
        memory->write(memory->context, value_3 + 0x316u, 2u, value_4 & 0xffffu);
        uint32_t value_24 = 0u | 0x15u;
        uint32_t value_25 = 0u;
        uint32_t value_26 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = value_25;
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_24 & 0xffu);
        uint32_t value_29 = value_25;
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_19 & 0xffu);
        uint32_t value_31 = value_25;
        uint32_t value_32 = 0x40a00000u;
        memory->write(memory->context, value_3 + 0x31du, 1u, value_19 & 0xffu);
        uint32_t value_34 = value_32;
        uint32_t value_35 = value_26 | 0x1u;
        memory->write(memory->context, value_3 + 0x2c4u, 2u, value_35 & 0xffffu);
        uint32_t value_37 = 0xc2b40000u;
        uint32_t value_38 = value_3 + (708u);
        uint32_t value_39 = value_37;
        uint32_t value_41 = value_3 | 0u;
        const uint32_t arguments_39[4] = { value_41, value_38, value_37, in->base.base.registers.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_34, value_25, value_39, value_27,
                value_29, value_31, in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x0880dbfcu, 0x088e77acu, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = value_3 + (240u);
        uint32_t value_43 = value_3 | 0u;
        uint32_t value_45 = 0u | 0x96u;
        const uint32_t arguments_43[4] = { value_43, value_45, value_42, returned_39.a3 };
        mhx_call_registers returned_43;
        const mhx_floating_registers floating_in_43 = {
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
        mhx_floating_return floating_out_43;
        environment->call(memory->context, 0x08807928u, 0x088e77bcu, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
        int take_branch_45 = returned_43.v0 != 0u;
        if (take_branch_45) {
            uint32_t value_53 = value_3 | 0u;
            const uint32_t arguments_51[4] = { value_53, returned_43.a1, returned_43.a2, returned_43.a3 };
            mhx_call_registers returned_51;
            const mhx_floating_registers floating_in_51 = {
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
            mhx_floating_return floating_out_51;
            environment->call(memory->context, 0x088073ccu, 0x088e77dcu, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
            memory->write(memory->context, value_3 + 0x24u, 1u, value_19 & 0xffu);
            uint32_t value_55 = memory->read(memory->context, value_3 + 0x2cu, 4u);
            uint32_t value_56 = memory->read(memory->context, value_3 + 0x34u, 4u);
            memory->write(memory->context, sp + 0x20u, 4u, value_55);
            uint32_t value_58 = 0xc2700000u;
            uint32_t value_59 = value_58;
            uint32_t value_60 = sp + (32u);
            memory->write(memory->context, sp + 0x24u, 4u, value_59);
            memory->write(memory->context, sp + 0x28u, 4u, value_56);
            uint32_t value_63 = 0u | 0x11u;
            uint32_t value_64 = value_60 | 0u;
            uint32_t value_66 = 0u | 0u;
            const uint32_t arguments_64[4] = { value_63, value_64, value_66, returned_51.a3 };
            mhx_call_registers returned_64;
            const mhx_floating_registers floating_in_64 = {
                {
                    floating_out_51.fpr[0], floating_out_51.fpr[1], floating_out_51.fpr[2], floating_out_51.fpr[3],
                    floating_out_51.fpr[4], floating_out_51.fpr[5], floating_out_51.fpr[6], floating_out_51.fpr[7],
                    floating_out_51.fpr[8], floating_out_51.fpr[9], floating_out_51.fpr[10], floating_out_51.fpr[11],
                    value_56, value_59, floating_out_51.fpr[14], floating_out_51.fpr[15],
                    floating_out_51.fpr[16], floating_out_51.fpr[17], floating_out_51.fpr[18], floating_out_51.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_51.condition,
            };
            mhx_floating_return floating_out_64;
            environment->call(memory->context, 0x0894dd34u, 0x088e7810u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
            uint32_t value_67 = 0u | 0x12u;
            uint32_t value_68 = value_60 | 0u;
            uint32_t value_70 = 0u | 0u;
            const uint32_t arguments_68[4] = { value_67, value_68, value_70, returned_64.a3 };
            mhx_call_registers returned_68;
            const mhx_floating_registers floating_in_68 = {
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
            mhx_floating_return floating_out_68;
            environment->call(memory->context, 0x0894dd34u, 0x088e7820u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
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
            in->floating.condition = floating_out_68.condition;
            return returned_68.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
        uint32_t value_49 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_51 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, sp + 0x20u, 4u, value_49);
        uint32_t value_58 = 0xc2700000u;
        uint32_t value_59 = value_58;
        uint32_t value_60 = sp + (32u);
        memory->write(memory->context, sp + 0x24u, 4u, value_59);
        memory->write(memory->context, sp + 0x28u, 4u, value_51);
        uint32_t value_63 = 0u | 0x11u;
        uint32_t value_64 = value_60 | 0u;
        uint32_t value_66 = 0u | 0u;
        const uint32_t arguments_64[4] = { value_63, value_64, value_66, returned_43.a3 };
        mhx_call_registers returned_64;
        const mhx_floating_registers floating_in_64 = {
            {
                floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
                floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
                floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
                value_51, value_59, floating_out_43.fpr[14], floating_out_43.fpr[15],
                floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_43.condition,
        };
        mhx_floating_return floating_out_64;
        environment->call(memory->context, 0x0894dd34u, 0x088e7810u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
        uint32_t value_67 = 0u | 0x12u;
        uint32_t value_68 = value_60 | 0u;
        uint32_t value_70 = 0u | 0u;
        const uint32_t arguments_68[4] = { value_67, value_68, value_70, returned_64.a3 };
        mhx_call_registers returned_68;
        const mhx_floating_registers floating_in_68 = {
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
        mhx_floating_return floating_out_68;
        environment->call(memory->context, 0x0894dd34u, 0x088e7820u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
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
        in->floating.condition = floating_out_68.condition;
        return returned_68.v0;
    }
    uint32_t value_20 = 0u | 0x6u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_20 & 0xffffu);
    uint32_t value_24 = 0u | 0x15u;
    uint32_t value_25 = 0u;
    uint32_t value_26 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = value_25;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_24 & 0xffu);
    uint32_t value_29 = value_25;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_19 & 0xffu);
    uint32_t value_31 = value_25;
    uint32_t value_32 = 0x40a00000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_19 & 0xffu);
    uint32_t value_34 = value_32;
    uint32_t value_35 = value_26 | 0x1u;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_35 & 0xffffu);
    uint32_t value_37 = 0xc2b40000u;
    uint32_t value_38 = value_3 + (708u);
    uint32_t value_39 = value_37;
    uint32_t value_41 = value_3 | 0u;
    const uint32_t arguments_39[4] = { value_41, value_38, value_37, in->base.base.registers.a3 };
    mhx_call_registers returned_39;
    const mhx_floating_registers floating_in_39 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_34, value_25, value_39, value_27,
            value_29, value_31, in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x0880dbfcu, 0x088e77acu, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_42 = value_3 + (240u);
    uint32_t value_43 = value_3 | 0u;
    uint32_t value_45 = 0u | 0x96u;
    const uint32_t arguments_43[4] = { value_43, value_45, value_42, returned_39.a3 };
    mhx_call_registers returned_43;
    const mhx_floating_registers floating_in_43 = {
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
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08807928u, 0x088e77bcu, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    int take_branch_45 = returned_43.v0 != 0u;
    if (take_branch_45) {
        uint32_t value_53 = value_3 | 0u;
        const uint32_t arguments_51[4] = { value_53, returned_43.a1, returned_43.a2, returned_43.a3 };
        mhx_call_registers returned_51;
        const mhx_floating_registers floating_in_51 = {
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
        mhx_floating_return floating_out_51;
        environment->call(memory->context, 0x088073ccu, 0x088e77dcu, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_19 & 0xffu);
        uint32_t value_55 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_56 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, sp + 0x20u, 4u, value_55);
        uint32_t value_58 = 0xc2700000u;
        uint32_t value_59 = value_58;
        uint32_t value_60 = sp + (32u);
        memory->write(memory->context, sp + 0x24u, 4u, value_59);
        memory->write(memory->context, sp + 0x28u, 4u, value_56);
        uint32_t value_63 = 0u | 0x11u;
        uint32_t value_64 = value_60 | 0u;
        uint32_t value_66 = 0u | 0u;
        const uint32_t arguments_64[4] = { value_63, value_64, value_66, returned_51.a3 };
        mhx_call_registers returned_64;
        const mhx_floating_registers floating_in_64 = {
            {
                floating_out_51.fpr[0], floating_out_51.fpr[1], floating_out_51.fpr[2], floating_out_51.fpr[3],
                floating_out_51.fpr[4], floating_out_51.fpr[5], floating_out_51.fpr[6], floating_out_51.fpr[7],
                floating_out_51.fpr[8], floating_out_51.fpr[9], floating_out_51.fpr[10], floating_out_51.fpr[11],
                value_56, value_59, floating_out_51.fpr[14], floating_out_51.fpr[15],
                floating_out_51.fpr[16], floating_out_51.fpr[17], floating_out_51.fpr[18], floating_out_51.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_51.condition,
        };
        mhx_floating_return floating_out_64;
        environment->call(memory->context, 0x0894dd34u, 0x088e7810u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
        uint32_t value_67 = 0u | 0x12u;
        uint32_t value_68 = value_60 | 0u;
        uint32_t value_70 = 0u | 0u;
        const uint32_t arguments_68[4] = { value_67, value_68, value_70, returned_64.a3 };
        mhx_call_registers returned_68;
        const mhx_floating_registers floating_in_68 = {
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
        mhx_floating_return floating_out_68;
        environment->call(memory->context, 0x0894dd34u, 0x088e7820u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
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
        in->floating.condition = floating_out_68.condition;
        return returned_68.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
    uint32_t value_49 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_51 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x20u, 4u, value_49);
    uint32_t value_58 = 0xc2700000u;
    uint32_t value_59 = value_58;
    uint32_t value_60 = sp + (32u);
    memory->write(memory->context, sp + 0x24u, 4u, value_59);
    memory->write(memory->context, sp + 0x28u, 4u, value_51);
    uint32_t value_63 = 0u | 0x11u;
    uint32_t value_64 = value_60 | 0u;
    uint32_t value_66 = 0u | 0u;
    const uint32_t arguments_64[4] = { value_63, value_64, value_66, returned_43.a3 };
    mhx_call_registers returned_64;
    const mhx_floating_registers floating_in_64 = {
        {
            floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
            floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
            floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
            value_51, value_59, floating_out_43.fpr[14], floating_out_43.fpr[15],
            floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_43.condition,
    };
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x0894dd34u, 0x088e7810u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
    uint32_t value_67 = 0u | 0x12u;
    uint32_t value_68 = value_60 | 0u;
    uint32_t value_70 = 0u | 0u;
    const uint32_t arguments_68[4] = { value_67, value_68, value_70, returned_64.a3 };
    mhx_call_registers returned_68;
    const mhx_floating_registers floating_in_68 = {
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
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x0894dd34u, 0x088e7820u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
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
    in->floating.condition = floating_out_68.condition;
    return returned_68.v0;
}

uint32_t mhx_0887dd64(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t value_13 = 0x40a00000u;
    uint32_t value_14 = value_13;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_16 = 0x40d00000u;
    uint32_t value_17 = 0u;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_12 & 0xffffu);
    uint32_t value_19 = value_16;
    uint32_t value_20 = value_17;
    uint32_t value_21 = value_3 + (708u);
    uint32_t value_22 = value_17;
    uint32_t value_23 = 0xc1000000u;
    uint32_t value_24 = value_17;
    uint32_t value_25 = value_3 | 0u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_29 = value_23;
    const uint32_t arguments_27[4] = { value_25, value_21, value_23, in->base.base.registers.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_14, value_19, value_29, value_20,
            value_22, value_24, in->floating.fpr[18], in->floating.fpr[19],
            value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0880dbfcu, 0x0887ddd8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = 0u | 0xc000u;
    memory->write(memory->context, value_3 + 0x66u, 2u, value_30 & 0xffffu);
    memory->write(memory->context, value_3 + 0x328u, 4u, value_17);
    uint32_t value_33 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_34 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x62u, 2u, value_33 & 0xffffu);
    uint32_t value_36 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_34 & 0xffffu);
    uint32_t value_38 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_36 & 0xffu);
    uint32_t value_40 = value_38 + (30784u);
    uint32_t value_41 = (memory->read(memory->context, value_40 + (18u), 1u) & 0xffu);
    int take_branch_41 = value_41 == 0u;
    uint32_t value_43 = 0u | 0x4u;
    if (take_branch_41) {
        uint32_t value_46 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x316u, 2u, value_46 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_43 & 0xffu);
        uint32_t value_50 = value_3 | 0u;
        const uint32_t arguments_48[4] = { value_50, value_46, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_48;
        const mhx_floating_registers floating_in_48 = {
            {
                floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
                floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
                floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
                floating_out_27.fpr[12], floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
                floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
                value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_27.condition,
        };
        mhx_floating_return floating_out_48;
        environment->call(memory->context, 0x08806918u, 0x0887de2cu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
                value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_48.condition,
        };
        mhx_floating_return floating_out_50;
        environment->call(memory->context, 0x08806dd4u, 0x0887de34u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_36 & 0xffu);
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
                value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_50.condition,
        };
        mhx_floating_return floating_out_56;
        environment->call(memory->context, 0x0880701cu, 0x0887de4cu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
                value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_56.condition,
        };
        mhx_floating_return floating_out_58;
        environment->call(memory->context, 0x08807100u, 0x0887de54u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_17);
        uint32_t value_62 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_65 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x70u, 4u, value_62);
        memory->write(memory->context, value_3 + 0x74u, 4u, value_65);
        memory->write(memory->context, value_3 + 0x78u, 4u, 0u);
        uint32_t value_69 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
        in->floating.fpr[12] = value_62;
        in->floating.fpr[13] = value_65;
        in->floating.fpr[14] = floating_out_58.fpr[14];
        in->floating.fpr[15] = floating_out_58.fpr[15];
        in->floating.fpr[16] = floating_out_58.fpr[16];
        in->floating.fpr[17] = floating_out_58.fpr[17];
        in->floating.fpr[18] = floating_out_58.fpr[18];
        in->floating.fpr[19] = floating_out_58.fpr[19];
        in->floating.fpr[20] = value_69;
        in->floating.condition = floating_out_58.condition;
        return returned_58.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_43 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_43 & 0xffu);
    uint32_t value_50 = value_3 | 0u;
    const uint32_t arguments_48[4] = { value_50, value_41, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
        {
            floating_out_27.fpr[0], floating_out_27.fpr[1], floating_out_27.fpr[2], floating_out_27.fpr[3],
            floating_out_27.fpr[4], floating_out_27.fpr[5], floating_out_27.fpr[6], floating_out_27.fpr[7],
            floating_out_27.fpr[8], floating_out_27.fpr[9], floating_out_27.fpr[10], floating_out_27.fpr[11],
            floating_out_27.fpr[12], floating_out_27.fpr[13], floating_out_27.fpr[14], floating_out_27.fpr[15],
            floating_out_27.fpr[16], floating_out_27.fpr[17], floating_out_27.fpr[18], floating_out_27.fpr[19],
            value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_27.condition,
    };
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x08806918u, 0x0887de2cu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
            value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_48.condition,
    };
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x08806dd4u, 0x0887de34u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_36 & 0xffu);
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
            value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_50.condition,
    };
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x0880701cu, 0x0887de4cu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
            value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_56.condition,
    };
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x08807100u, 0x0887de54u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_17);
    uint32_t value_62 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_65 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x70u, 4u, value_62);
    memory->write(memory->context, value_3 + 0x74u, 4u, value_65);
    memory->write(memory->context, value_3 + 0x78u, 4u, 0u);
    uint32_t value_69 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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
    in->floating.fpr[12] = value_62;
    in->floating.fpr[13] = value_65;
    in->floating.fpr[14] = floating_out_58.fpr[14];
    in->floating.fpr[15] = floating_out_58.fpr[15];
    in->floating.fpr[16] = floating_out_58.fpr[16];
    in->floating.fpr[17] = floating_out_58.fpr[17];
    in->floating.fpr[18] = floating_out_58.fpr[18];
    in->floating.fpr[19] = floating_out_58.fpr[19];
    in->floating.fpr[20] = value_69;
    in->floating.condition = floating_out_58.condition;
    return returned_58.v0;
}

uint32_t mhx_088daa44(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0u | 0x92u;
    uint32_t value_7 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_6 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_8 & 0xffu);
    uint32_t value_11 = 0x40c00000u;
    uint32_t value_12 = value_11;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    uint32_t value_14 = 0u;
    uint32_t value_15 = value_7 | 0x1u;
    uint32_t value_16 = 0xc0400000u;
    uint32_t value_17 = value_14;
    uint32_t value_18 = value_14;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_15 & 0xffffu);
    uint32_t value_20 = value_3 + (708u);
    uint32_t value_21 = value_16;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_25 = value_3 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_20, value_16, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_12, value_21, value_17, value_18,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0880dbc0u, 0x088daaa8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = 0u | 0x10u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_26 & 0xffffu);
    uint32_t value_28 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_30 = value_28 + (30784u);
    uint32_t value_31 = (memory->read(memory->context, value_30 + (18u), 1u) & 0xffu);
    uint32_t value_32 = 0u | 0x6u;
    int take_branch_32 = value_31 == 0u;
    if (take_branch_32) {
        uint32_t value_34 = 0u | 0x4u;
        uint32_t value_35 = 0u | 0xc000u;
        memory->write(memory->context, value_3 + 0x66u, 2u, value_35 & 0xffffu);
        uint32_t value_37 = 0u | 0x9u;
        memory->write(memory->context, value_3 + 0x316u, 2u, value_34 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_37 & 0xffu);
        uint32_t value_40 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_41 = value_3 | 0u;
        memory->write(memory->context, value_3 + 0x62u, 2u, value_40 & 0xffffu);
        const uint32_t arguments_41[4] = { value_41, value_40, value_37, returned_23.a3 };
        mhx_call_registers returned_41;
        const mhx_floating_registers floating_in_41 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_41;
        environment->call(memory->context, 0x08806918u, 0x088daaf0u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
                value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_41.condition,
        };
        mhx_floating_return floating_out_43;
        environment->call(memory->context, 0x08806dd4u, 0x088daaf8u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
        uint32_t value_46 = 0u | 0x1u;
        uint32_t value_47 = value_14;
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_46 & 0xffu);
        uint32_t value_49 = value_14;
        uint32_t value_50 = memory->read(memory->context, value_3 + (112u), 4u);
        uint32_t value_51 = value_14;
        uint32_t value_52 = 0u | 0u;
        uint32_t value_53 = memory->read(memory->context, value_50 + (196u), 4u);
        uint32_t value_54 = memory->read(memory->context, value_3 + (196u), 4u);
        uint32_t value_56 = 0u | 0x2u;
        const uint32_t arguments_54[4] = { value_54, value_52, value_53, value_56 };
        mhx_call_registers returned_54;
        const mhx_floating_registers floating_in_54 = {
            {
                floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
                floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
                floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
                value_47, value_49, value_51, floating_out_43.fpr[15],
                floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
                value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_43.condition,
        };
        mhx_floating_return floating_out_54;
        environment->call(memory->context, 0x08962dc4u, 0x088dab24u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
        uint32_t value_57 = memory->read(memory->context, value_3 + (112u), 4u);
        uint32_t value_58 = 0u | 0x2u;
        uint32_t value_60 = memory->read(memory->context, value_57 + (196u), 4u);
        const uint32_t arguments_58[4] = { value_60, value_58, returned_54.a2, returned_54.a3 };
        mhx_call_registers returned_58;
        const mhx_floating_registers floating_in_58 = {
            {
                floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
                floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
                floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
                floating_out_54.fpr[12], floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
                floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
                value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_54.condition,
        };
        mhx_floating_return floating_out_58;
        environment->call(memory->context, 0x08963d88u, 0x088dab34u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
        uint32_t value_61 = memory->read(memory->context, returned_58.v0 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x2cu, 4u, value_61);
        uint32_t value_63 = memory->read(memory->context, returned_58.v0 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x30u, 4u, value_63);
        uint32_t value_65 = memory->read(memory->context, returned_58.v0 + 0x38u, 4u);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
        memory->write(memory->context, value_3 + 0x34u, 4u, value_65);
        uint32_t value_68 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
        in->floating.condition = floating_out_58.condition;
        return returned_58.v0;
    }
    uint32_t value_35 = 0u | 0xc000u;
    memory->write(memory->context, value_3 + 0x66u, 2u, value_35 & 0xffffu);
    uint32_t value_37 = 0u | 0x9u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_32 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_37 & 0xffu);
    uint32_t value_40 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_41 = value_3 | 0u;
    memory->write(memory->context, value_3 + 0x62u, 2u, value_40 & 0xffffu);
    const uint32_t arguments_41[4] = { value_41, value_40, value_37, returned_23.a3 };
    mhx_call_registers returned_41;
    const mhx_floating_registers floating_in_41 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08806918u, 0x088daaf0u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
            value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_41.condition,
    };
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08806dd4u, 0x088daaf8u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    uint32_t value_46 = 0u | 0x1u;
    uint32_t value_47 = value_14;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_46 & 0xffu);
    uint32_t value_49 = value_14;
    uint32_t value_50 = memory->read(memory->context, value_3 + (112u), 4u);
    uint32_t value_51 = value_14;
    uint32_t value_52 = 0u | 0u;
    uint32_t value_53 = memory->read(memory->context, value_50 + (196u), 4u);
    uint32_t value_54 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_56 = 0u | 0x2u;
    const uint32_t arguments_54[4] = { value_54, value_52, value_53, value_56 };
    mhx_call_registers returned_54;
    const mhx_floating_registers floating_in_54 = {
        {
            floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
            floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
            floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
            value_47, value_49, value_51, floating_out_43.fpr[15],
            floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
            value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_43.condition,
    };
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08962dc4u, 0x088dab24u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    uint32_t value_57 = memory->read(memory->context, value_3 + (112u), 4u);
    uint32_t value_58 = 0u | 0x2u;
    uint32_t value_60 = memory->read(memory->context, value_57 + (196u), 4u);
    const uint32_t arguments_58[4] = { value_60, value_58, returned_54.a2, returned_54.a3 };
    mhx_call_registers returned_58;
    const mhx_floating_registers floating_in_58 = {
        {
            floating_out_54.fpr[0], floating_out_54.fpr[1], floating_out_54.fpr[2], floating_out_54.fpr[3],
            floating_out_54.fpr[4], floating_out_54.fpr[5], floating_out_54.fpr[6], floating_out_54.fpr[7],
            floating_out_54.fpr[8], floating_out_54.fpr[9], floating_out_54.fpr[10], floating_out_54.fpr[11],
            floating_out_54.fpr[12], floating_out_54.fpr[13], floating_out_54.fpr[14], floating_out_54.fpr[15],
            floating_out_54.fpr[16], floating_out_54.fpr[17], floating_out_54.fpr[18], floating_out_54.fpr[19],
            value_14, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_54.condition,
    };
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x08963d88u, 0x088dab34u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    uint32_t value_61 = memory->read(memory->context, returned_58.v0 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_61);
    uint32_t value_63 = memory->read(memory->context, returned_58.v0 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x30u, 4u, value_63);
    uint32_t value_65 = memory->read(memory->context, returned_58.v0 + 0x38u, 4u);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
    memory->write(memory->context, value_3 + 0x34u, 4u, value_65);
    uint32_t value_68 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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
    in->floating.condition = floating_out_58.condition;
    return returned_58.v0;
}

uint32_t mhx_08872bbc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x7cu, 4u, 0u);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    uint32_t value_8 = 0u | 0x1u;
    uint32_t value_9 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_8 & 0xffu);
    uint32_t value_11 = value_9 + (30784u);
    uint32_t value_12 = (memory->read(memory->context, value_11 + (18u), 1u) & 0xffu);
    uint32_t value_13 = 0u | 0x4u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    int take_branch_15 = value_12 == 0u;
    if (take_branch_15) {
        uint32_t value_17 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x316u, 2u, value_17 & 0xffffu);
        uint32_t value_19 = 0u | 0x4u;
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_8 & 0xffu);
        uint32_t value_21 = 0u | 0x18u;
        memory->write(memory->context, value_3 + 0x68u, 1u, value_19 & 0xffu);
        memory->write(memory->context, value_3 + 0x69u, 1u, value_21 & 0xffu);
        memory->write(memory->context, value_3 + 0x6au, 1u, 0u & 0xffu);
        uint32_t value_26 = value_3 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_21, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_24;
        const mhx_floating_registers floating_in_24 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_24;
        environment->call(memory->context, 0x08806918u, 0x08872c24u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
        environment->call(memory->context, 0x08806dd4u, 0x08872c2cu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_8 & 0xffu);
        uint32_t value_30 = value_3 | 0u;
        uint32_t value_31 = 0u | 0u;
        uint32_t value_32 = 0u | 0u;
        uint32_t value_34 = 0u | 0x10u;
        const uint32_t arguments_32[4] = { value_30, value_31, value_32, value_34 };
        mhx_call_registers returned_32;
        const mhx_floating_registers floating_in_32 = {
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
        mhx_floating_return floating_out_32;
        environment->call(memory->context, 0x0880701cu, 0x08872c44u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
        uint32_t value_35 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_36 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_37 = 0u - 2u;
        uint32_t value_38 = value_36 & value_37;
        uint32_t value_39 = 0x40bc0000u;
        uint32_t value_40 = 0u;
        uint32_t value_41 = value_39 | 0xcccdu;
        uint32_t value_42 = value_40;
        uint32_t value_43 = value_41;
        memory->write(memory->context, value_3 + 0x62u, 2u, value_35 & 0xffffu);
        uint32_t value_45 = 0x40f60000u;
        uint32_t value_46 = value_40;
        uint32_t value_47 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_48 = value_40;
        uint32_t value_49 = value_45 | 0x6666u;
        uint32_t value_50 = value_49;
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_38 & 0xffffu);
        uint32_t value_52 = value_47 | 0x1u;
        uint32_t value_53 = 0xc1530000u;
        memory->write(memory->context, value_3 + 0x2c4u, 2u, value_52 & 0xffffu);
        uint32_t value_55 = value_53 | 0x3333u;
        uint32_t value_56 = value_3 + (708u);
        uint32_t value_57 = value_55;
        uint32_t value_59 = value_3 | 0u;
        const uint32_t arguments_57[4] = { value_59, value_56, value_55, returned_32.a3 };
        mhx_call_registers returned_57;
        const mhx_floating_registers floating_in_57 = {
            {
                floating_out_32.fpr[0], floating_out_32.fpr[1], floating_out_32.fpr[2], floating_out_32.fpr[3],
                floating_out_32.fpr[4], floating_out_32.fpr[5], floating_out_32.fpr[6], floating_out_32.fpr[7],
                floating_out_32.fpr[8], floating_out_32.fpr[9], floating_out_32.fpr[10], floating_out_32.fpr[11],
                value_43, value_50, value_57, value_42,
                value_46, value_48, floating_out_32.fpr[18], floating_out_32.fpr[19],
                value_40, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_32.condition,
        };
        mhx_floating_return floating_out_57;
        environment->call(memory->context, 0x0880dbfcu, 0x08872ca8u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
        uint32_t value_61 = value_3 | 0u;
        const uint32_t arguments_59[4] = { value_61, returned_57.a1, returned_57.a2, returned_57.a3 };
        mhx_call_registers returned_59;
        const mhx_floating_registers floating_in_59 = {
            {
                floating_out_57.fpr[0], floating_out_57.fpr[1], floating_out_57.fpr[2], floating_out_57.fpr[3],
                floating_out_57.fpr[4], floating_out_57.fpr[5], floating_out_57.fpr[6], floating_out_57.fpr[7],
                floating_out_57.fpr[8], floating_out_57.fpr[9], floating_out_57.fpr[10], floating_out_57.fpr[11],
                floating_out_57.fpr[12], floating_out_57.fpr[13], floating_out_57.fpr[14], floating_out_57.fpr[15],
                floating_out_57.fpr[16], floating_out_57.fpr[17], floating_out_57.fpr[18], floating_out_57.fpr[19],
                value_40, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_57.condition,
        };
        mhx_floating_return floating_out_59;
        environment->call(memory->context, 0x08807100u, 0x08872cb0u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_40);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
        memory->write(memory->context, value_3 + 0x72u, 1u, 0u & 0xffu);
        uint32_t value_66 = memory->read(memory->context, sp + 0x20u, 4u);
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
        in->floating.fpr[20] = value_66;
        in->floating.condition = floating_out_59.condition;
        return returned_59.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_13 & 0xffffu);
    uint32_t value_19 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_8 & 0xffu);
    uint32_t value_21 = 0u | 0x18u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_19 & 0xffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_21 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, 0u & 0xffu);
    uint32_t value_26 = value_3 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_21, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08806918u, 0x08872c24u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    environment->call(memory->context, 0x08806dd4u, 0x08872c2cu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_8 & 0xffu);
    uint32_t value_30 = value_3 | 0u;
    uint32_t value_31 = 0u | 0u;
    uint32_t value_32 = 0u | 0u;
    uint32_t value_34 = 0u | 0x10u;
    const uint32_t arguments_32[4] = { value_30, value_31, value_32, value_34 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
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
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880701cu, 0x08872c44u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    uint32_t value_35 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_36 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_37 = 0u - 2u;
    uint32_t value_38 = value_36 & value_37;
    uint32_t value_39 = 0x40bc0000u;
    uint32_t value_40 = 0u;
    uint32_t value_41 = value_39 | 0xcccdu;
    uint32_t value_42 = value_40;
    uint32_t value_43 = value_41;
    memory->write(memory->context, value_3 + 0x62u, 2u, value_35 & 0xffffu);
    uint32_t value_45 = 0x40f60000u;
    uint32_t value_46 = value_40;
    uint32_t value_47 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_48 = value_40;
    uint32_t value_49 = value_45 | 0x6666u;
    uint32_t value_50 = value_49;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_38 & 0xffffu);
    uint32_t value_52 = value_47 | 0x1u;
    uint32_t value_53 = 0xc1530000u;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_52 & 0xffffu);
    uint32_t value_55 = value_53 | 0x3333u;
    uint32_t value_56 = value_3 + (708u);
    uint32_t value_57 = value_55;
    uint32_t value_59 = value_3 | 0u;
    const uint32_t arguments_57[4] = { value_59, value_56, value_55, returned_32.a3 };
    mhx_call_registers returned_57;
    const mhx_floating_registers floating_in_57 = {
        {
            floating_out_32.fpr[0], floating_out_32.fpr[1], floating_out_32.fpr[2], floating_out_32.fpr[3],
            floating_out_32.fpr[4], floating_out_32.fpr[5], floating_out_32.fpr[6], floating_out_32.fpr[7],
            floating_out_32.fpr[8], floating_out_32.fpr[9], floating_out_32.fpr[10], floating_out_32.fpr[11],
            value_43, value_50, value_57, value_42,
            value_46, value_48, floating_out_32.fpr[18], floating_out_32.fpr[19],
            value_40, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_32.condition,
    };
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x0880dbfcu, 0x08872ca8u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
    uint32_t value_61 = value_3 | 0u;
    const uint32_t arguments_59[4] = { value_61, returned_57.a1, returned_57.a2, returned_57.a3 };
    mhx_call_registers returned_59;
    const mhx_floating_registers floating_in_59 = {
        {
            floating_out_57.fpr[0], floating_out_57.fpr[1], floating_out_57.fpr[2], floating_out_57.fpr[3],
            floating_out_57.fpr[4], floating_out_57.fpr[5], floating_out_57.fpr[6], floating_out_57.fpr[7],
            floating_out_57.fpr[8], floating_out_57.fpr[9], floating_out_57.fpr[10], floating_out_57.fpr[11],
            floating_out_57.fpr[12], floating_out_57.fpr[13], floating_out_57.fpr[14], floating_out_57.fpr[15],
            floating_out_57.fpr[16], floating_out_57.fpr[17], floating_out_57.fpr[18], floating_out_57.fpr[19],
            value_40, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_57.condition,
    };
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x08807100u, 0x08872cb0u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_40);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x72u, 1u, 0u & 0xffu);
    uint32_t value_66 = memory->read(memory->context, sp + 0x20u, 4u);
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
    in->floating.fpr[20] = value_66;
    in->floating.condition = floating_out_59.condition;
    return returned_59.v0;
}

uint32_t mhx_08872e70(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_5 & 0xffu);
    uint32_t value_8 = value_6 + (30784u);
    uint32_t value_9 = (memory->read(memory->context, value_8 + (18u), 1u) & 0xffu);
    uint32_t value_10 = 0u | 0x4u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    int take_branch_12 = value_9 == 0u;
    if (take_branch_12) {
        uint32_t value_14 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x316u, 2u, value_14 & 0xffffu);
        uint32_t value_16 = 0u | 0x4u;
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_5 & 0xffu);
        uint32_t value_18 = 0u | 0x18u;
        memory->write(memory->context, value_3 + 0x68u, 1u, value_16 & 0xffu);
        memory->write(memory->context, value_3 + 0x69u, 1u, value_18 & 0xffu);
        memory->write(memory->context, value_3 + 0x6au, 1u, value_5 & 0xffu);
        uint32_t value_23 = value_3 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_18, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x08806918u, 0x08872eccu, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
        uint32_t value_25 = value_3 | 0u;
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
        environment->call(memory->context, 0x08806dd4u, 0x08872ed4u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_5 & 0xffu);
        uint32_t value_27 = value_3 | 0u;
        uint32_t value_28 = 0u | 0u;
        uint32_t value_29 = 0u | 0u;
        uint32_t value_31 = 0u | 0x10u;
        const uint32_t arguments_29[4] = { value_27, value_28, value_29, value_31 };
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
        environment->call(memory->context, 0x0880701cu, 0x08872eecu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
        uint32_t value_32 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_33 = 0u;
        uint32_t value_34 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_35 = value_33;
        uint32_t value_36 = 0u - 2u;
        uint32_t value_37 = value_33;
        memory->write(memory->context, value_3 + 0x62u, 2u, value_32 & 0xffffu);
        uint32_t value_39 = value_34 & value_36;
        uint32_t value_40 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_41 = 0xbfcc0000u;
        uint32_t value_42 = value_41 | 0xcccdu;
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_39 & 0xffffu);
        uint32_t value_44 = value_42;
        uint32_t value_45 = value_40 | 0x1u;
        memory->write(memory->context, value_3 + 0x2c4u, 2u, value_45 & 0xffffu);
        uint32_t value_47 = 0x40b00000u;
        uint32_t value_48 = value_3 + (708u);
        uint32_t value_49 = value_47;
        uint32_t value_51 = value_3 | 0u;
        const uint32_t arguments_49[4] = { value_51, value_48, value_47, returned_29.a3 };
        mhx_call_registers returned_49;
        const mhx_floating_registers floating_in_49 = {
            {
                floating_out_29.fpr[0], floating_out_29.fpr[1], floating_out_29.fpr[2], floating_out_29.fpr[3],
                floating_out_29.fpr[4], floating_out_29.fpr[5], floating_out_29.fpr[6], floating_out_29.fpr[7],
                floating_out_29.fpr[8], floating_out_29.fpr[9], floating_out_29.fpr[10], floating_out_29.fpr[11],
                value_49, value_35, value_44, value_37,
                floating_out_29.fpr[16], floating_out_29.fpr[17], floating_out_29.fpr[18], floating_out_29.fpr[19],
                value_33, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_29.condition,
        };
        mhx_floating_return floating_out_49;
        environment->call(memory->context, 0x0880dbc0u, 0x08872f3cu, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
                value_33, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_49.condition,
        };
        mhx_floating_return floating_out_51;
        environment->call(memory->context, 0x08807100u, 0x08872f44u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x10u, 4u, value_33);
        memory->write(memory->context, value_3 + 0x14u, 4u, value_33);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_5 & 0xffu);
        uint32_t value_58 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
        in->floating.condition = floating_out_51.condition;
        return returned_51.v0;
    }
    memory->write(memory->context, value_3 + 0x316u, 2u, value_10 & 0xffffu);
    uint32_t value_16 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_5 & 0xffu);
    uint32_t value_18 = 0u | 0x18u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_16 & 0xffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_18 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_5 & 0xffu);
    uint32_t value_23 = value_3 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_18, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08806918u, 0x08872eccu, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_25 = value_3 | 0u;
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
    environment->call(memory->context, 0x08806dd4u, 0x08872ed4u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_5 & 0xffu);
    uint32_t value_27 = value_3 | 0u;
    uint32_t value_28 = 0u | 0u;
    uint32_t value_29 = 0u | 0u;
    uint32_t value_31 = 0u | 0x10u;
    const uint32_t arguments_29[4] = { value_27, value_28, value_29, value_31 };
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
    environment->call(memory->context, 0x0880701cu, 0x08872eecu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_33 = 0u;
    uint32_t value_34 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_35 = value_33;
    uint32_t value_36 = 0u - 2u;
    uint32_t value_37 = value_33;
    memory->write(memory->context, value_3 + 0x62u, 2u, value_32 & 0xffffu);
    uint32_t value_39 = value_34 & value_36;
    uint32_t value_40 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_41 = 0xbfcc0000u;
    uint32_t value_42 = value_41 | 0xcccdu;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_39 & 0xffffu);
    uint32_t value_44 = value_42;
    uint32_t value_45 = value_40 | 0x1u;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_45 & 0xffffu);
    uint32_t value_47 = 0x40b00000u;
    uint32_t value_48 = value_3 + (708u);
    uint32_t value_49 = value_47;
    uint32_t value_51 = value_3 | 0u;
    const uint32_t arguments_49[4] = { value_51, value_48, value_47, returned_29.a3 };
    mhx_call_registers returned_49;
    const mhx_floating_registers floating_in_49 = {
        {
            floating_out_29.fpr[0], floating_out_29.fpr[1], floating_out_29.fpr[2], floating_out_29.fpr[3],
            floating_out_29.fpr[4], floating_out_29.fpr[5], floating_out_29.fpr[6], floating_out_29.fpr[7],
            floating_out_29.fpr[8], floating_out_29.fpr[9], floating_out_29.fpr[10], floating_out_29.fpr[11],
            value_49, value_35, value_44, value_37,
            floating_out_29.fpr[16], floating_out_29.fpr[17], floating_out_29.fpr[18], floating_out_29.fpr[19],
            value_33, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_29.condition,
    };
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x0880dbc0u, 0x08872f3cu, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
            value_33, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_49.condition,
    };
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08807100u, 0x08872f44u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_33);
    memory->write(memory->context, value_3 + 0x14u, 4u, value_33);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_5 & 0xffu);
    uint32_t value_58 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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
    in->floating.condition = floating_out_51.condition;
    return returned_51.v0;
}

uint32_t mhx_08861208(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0x40c00000u;
    uint32_t value_6 = value_5;
    uint32_t value_7 = value_4 | 0x1u;
    uint32_t value_8 = 0u;
    uint32_t value_9 = 0x41c80000u;
    uint32_t value_10 = value_8;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_7 & 0xffffu);
    uint32_t value_12 = value_8;
    uint32_t value_13 = value_3 + (708u);
    uint32_t value_14 = value_8;
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_16 = value_9;
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_19 = value_3 | 0u;
    const uint32_t arguments_17[4] = { value_19, value_13, value_9, in->base.base.registers.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_6, value_16, value_8, value_10,
            value_12, value_14, in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0880dbfcu, 0x08861254u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = 0u | 0x8u;
    uint32_t value_21 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_20 & 0xffffu);
    uint32_t value_23 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_21 & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, value_23 & 0xffffu);
    uint32_t value_26 = 0x08a20000u;
    uint32_t value_27 = value_26 + (30784u);
    uint32_t value_28 = (memory->read(memory->context, value_27 + (18u), 1u) & 0xffu);
    int take_branch_28 = value_28 == 0u;
    uint32_t value_30 = 0u | 0xc000u;
    if (take_branch_28) {
        uint32_t value_34 = 0u | 0x7u;
        memory->write(memory->context, value_3 + 0x66u, 2u, value_30 & 0xffffu);
        memory->write(memory->context, value_3 + 0x31cu, 1u, value_34 & 0xffu);
        uint32_t value_37 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_38 = value_3 | 0u;
        memory->write(memory->context, value_3 + 0x62u, 2u, value_37 & 0xffffu);
        const uint32_t arguments_38[4] = { value_38, value_37, returned_17.a2, returned_17.a3 };
        mhx_call_registers returned_38;
        const mhx_floating_registers floating_in_38 = {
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
        mhx_floating_return floating_out_38;
        environment->call(memory->context, 0x08806918u, 0x088612a8u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
        environment->call(memory->context, 0x08806dd4u, 0x088612b0u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_21 & 0xffu);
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
        environment->call(memory->context, 0x0880701cu, 0x088612c8u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
        environment->call(memory->context, 0x08807100u, 0x088612d0u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
        memory->write(memory->context, value_3 + 0x74u, 4u, 0u);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_21 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
    uint32_t value_31 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x316u, 2u, value_31 & 0xffffu);
    uint32_t value_33 = 0u | 0xc000u;
    uint32_t value_34 = 0u | 0x7u;
    memory->write(memory->context, value_3 + 0x66u, 2u, value_33 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_34 & 0xffu);
    uint32_t value_37 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_38 = value_3 | 0u;
    memory->write(memory->context, value_3 + 0x62u, 2u, value_37 & 0xffffu);
    const uint32_t arguments_38[4] = { value_38, value_37, returned_17.a2, returned_17.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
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
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x08806918u, 0x088612a8u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
    environment->call(memory->context, 0x08806dd4u, 0x088612b0u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_21 & 0xffu);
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
    environment->call(memory->context, 0x0880701cu, 0x088612c8u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    environment->call(memory->context, 0x08807100u, 0x088612d0u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    memory->write(memory->context, value_3 + 0x74u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_21 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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

uint32_t mhx_088e7174(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    uint32_t value_8 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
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
    environment->call(memory->context, 0x088e7540u, 0x088e7194u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = 0x08a20000u;
    uint32_t value_10 = memory->read(memory->context, value_9 + (31232u), 4u);
    uint32_t value_11 = value_10 + (44u);
    uint32_t value_12 = memory->read(memory->context, value_11 + 0x0u, 4u);
    uint32_t value_13 = memory->read(memory->context, value_11 + 0x4u, 4u);
    uint32_t value_14 = value_3 + (44u);
    uint32_t value_15 = value_12;
    uint32_t value_16 = memory->read(memory->context, value_11 + 0x8u, 4u);
    uint32_t value_17 = value_13;
    memory->write(memory->context, value_14 + 0x0u, 4u, value_15);
    uint32_t value_19 = value_16;
    memory->write(memory->context, value_14 + 0x4u, 4u, value_17);
    memory->write(memory->context, value_14 + 0x8u, 4u, value_19);
    uint32_t value_22 = ((memory->read(memory->context, value_3 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_23 = value_22 & 0x2u;
    int take_branch_23 = value_23 == 0u;
    uint32_t value_25 = value_3 | 0u;
    if (take_branch_23) {
        uint32_t value_34 = 0u | 0u;
        uint32_t value_35 = 0u | 0u;
        uint32_t value_37 = 0u | 0u;
        const uint32_t arguments_35[4] = { value_25, value_34, value_35, value_37 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
            {
                floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
                floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
                floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
                value_12, value_13, value_16, floating_out_6.fpr[15],
                floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_6.condition,
        };
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x0880701cu, 0x088e7208u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        uint32_t value_38 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0xa2u, 2u, value_38 & 0xffffu);
        uint32_t value_40 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_41 = value_40 | 0u;
        uint32_t value_42 = 0u;
        uint32_t value_43 = 0u | 0xa5u;
        memory->write(memory->context, value_3 + 0x10u, 4u, value_42);
        uint32_t value_46 = value_14 | 0u;
        const uint32_t arguments_44[4] = { value_43, value_46, value_41, returned_35.a3 };
        mhx_call_registers returned_44;
        const mhx_floating_registers floating_in_44 = {
            {
                floating_out_35.fpr[0], floating_out_35.fpr[1], floating_out_35.fpr[2], floating_out_35.fpr[3],
                floating_out_35.fpr[4], floating_out_35.fpr[5], floating_out_35.fpr[6], floating_out_35.fpr[7],
                floating_out_35.fpr[8], floating_out_35.fpr[9], floating_out_35.fpr[10], floating_out_35.fpr[11],
                value_42, floating_out_35.fpr[13], floating_out_35.fpr[14], floating_out_35.fpr[15],
                floating_out_35.fpr[16], floating_out_35.fpr[17], floating_out_35.fpr[18], floating_out_35.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_35.condition,
        };
        mhx_floating_return floating_out_44;
        environment->call(memory->context, 0x0894dd34u, 0x088e722cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
        uint32_t value_47 = 0x00010000u;
        uint32_t value_48 = value_3 | 0u;
        uint32_t value_49 = value_14 | 0u;
        uint32_t value_51 = value_47 + (107u);
        const uint32_t arguments_49[4] = { value_48, value_51, value_49, returned_44.a3 };
        mhx_call_registers returned_49;
        const mhx_floating_registers floating_in_49 = {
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
        mhx_floating_return floating_out_49;
        environment->call(memory->context, 0x0880462cu, 0x088e7240u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
    uint32_t value_26 = value_3 | 0u;
    uint32_t value_27 = 0u | 0x1u;
    uint32_t value_28 = 0u | 0u;
    uint32_t value_30 = 0u | 0u;
    const uint32_t arguments_28[4] = { value_26, value_27, value_28, value_30 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            value_12, value_13, value_16, floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0880701cu, 0x088e71ecu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    memory->write(memory->context, value_3 + 0xa2u, 2u, 0u & 0xffffu);
    uint32_t value_33 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_41 = value_33 | 0u;
    uint32_t value_42 = 0u;
    uint32_t value_43 = 0u | 0xa5u;
    memory->write(memory->context, value_3 + 0x10u, 4u, value_42);
    uint32_t value_46 = value_14 | 0u;
    const uint32_t arguments_44[4] = { value_43, value_46, value_41, returned_28.a3 };
    mhx_call_registers returned_44;
    const mhx_floating_registers floating_in_44 = {
        {
            floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
            floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
            floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
            value_42, floating_out_28.fpr[13], floating_out_28.fpr[14], floating_out_28.fpr[15],
            floating_out_28.fpr[16], floating_out_28.fpr[17], floating_out_28.fpr[18], floating_out_28.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0894dd34u, 0x088e722cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    uint32_t value_47 = 0x00010000u;
    uint32_t value_48 = value_3 | 0u;
    uint32_t value_49 = value_14 | 0u;
    uint32_t value_51 = value_47 + (107u);
    const uint32_t arguments_49[4] = { value_48, value_51, value_49, returned_44.a3 };
    mhx_call_registers returned_49;
    const mhx_floating_registers floating_in_49 = {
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
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x0880462cu, 0x088e7240u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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

uint32_t mhx_0885bcb4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[4]);
    uint32_t value_5 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_6 = in->base.base.registers.a1 & 0xffu;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[3]);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    uint32_t value_12 = in->base.base.registers.a2 & 0xffffu;
    const uint32_t arguments_10[4] = { value_5, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08963dbcu, 0x0885bce4u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = returned_10.v0 - 1u;
    uint32_t value_14 = 0x089b0000u;
    uint32_t value_15 = (value_13 ^ 0x80000000u) < (value_12 ^ 0x80000000u);
    uint32_t value_16 = sp + (16u);
    uint32_t value_17 = value_14 + (3768u);
    int take_branch_17 = value_15 != 0u;
    if (take_branch_17) {
        uint32_t value_19 = 0u | 0x0u;
        uint32_t value_20 = memory->read(memory->context, value_3 + (196u), 4u);
        uint32_t value_22 = value_19 | 0u;
        const uint32_t arguments_20[4] = { value_20, value_22, returned_10.a2, returned_10.a3 };
        mhx_call_registers returned_20;
        const mhx_floating_registers floating_in_20 = {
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
        mhx_floating_return floating_out_20;
        environment->call(memory->context, 0x08963d88u, 0x0885bd0cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
        uint32_t value_23 = memory->read(memory->context, returned_20.v0 + 0x30u, 4u);
        uint32_t value_24 = memory->read(memory->context, returned_20.v0 + 0x34u, 4u);
        memory->write(memory->context, sp + 0x10u, 4u, value_23);
        uint32_t value_26 = memory->read(memory->context, returned_20.v0 + 0x38u, 4u);
        memory->write(memory->context, sp + 0x14u, 4u, value_24);
        uint32_t value_28 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_29 = value_19 << 2u;
        memory->write(memory->context, sp + 0x18u, 4u, value_26);
        int take_branch_30 = value_6 == 0u;
        uint32_t value_32 = value_29 + value_17;
        if (take_branch_30) {
            uint32_t value_39 = value_28 | 0u;
            uint32_t value_40 = 0u | 0u;
            uint32_t value_42 = value_16 | 0u;
            const uint32_t arguments_40[4] = { value_40, value_42, value_39, returned_20.a3 };
            mhx_call_registers returned_40;
            const mhx_floating_registers floating_in_40 = {
                {
                    floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
                    floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
                    floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
                    value_26, value_24, floating_out_20.fpr[14], floating_out_20.fpr[15],
                    floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_20.condition,
            };
            mhx_floating_return floating_out_40;
            environment->call(memory->context, 0x08952de8u, 0x0885bd5cu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
            uint32_t value_43 = memory->read(memory->context, value_32 + 0x0u, 4u);
            uint32_t value_44 = value_16 | 0u;
            uint32_t value_46 = 0u | 0x5u;
            const uint32_t arguments_44[4] = { value_44, value_46, returned_40.a2, returned_40.a3 };
            mhx_call_registers returned_44;
            const mhx_floating_registers floating_in_44 = {
                {
                    floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
                    floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
                    floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
                    value_43, floating_out_40.fpr[13], floating_out_40.fpr[14], floating_out_40.fpr[15],
                    floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_40.condition,
            };
            mhx_floating_return floating_out_44;
            environment->call(memory->context, 0x08952f40u, 0x0885bd6cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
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
            in->floating.condition = floating_out_44.condition;
            return returned_44.v0;
        }
        uint32_t value_33 = value_28 | 0u;
        uint32_t value_34 = 0u | 0x1u;
        uint32_t value_36 = value_16 | 0u;
        const uint32_t arguments_34[4] = { value_34, value_36, value_33, returned_20.a3 };
        mhx_call_registers returned_34;
        const mhx_floating_registers floating_in_34 = {
            {
                floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
                floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
                floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
                value_26, value_24, floating_out_20.fpr[14], floating_out_20.fpr[15],
                floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_20.condition,
        };
        mhx_floating_return floating_out_34;
        environment->call(memory->context, 0x08952de8u, 0x0885bd44u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
        uint32_t value_38 = memory->read(memory->context, value_32 + 0x0u, 4u);
        uint32_t value_44 = value_16 | 0u;
        uint32_t value_46 = 0u | 0x5u;
        const uint32_t arguments_44[4] = { value_44, value_46, returned_34.a2, returned_34.a3 };
        mhx_call_registers returned_44;
        const mhx_floating_registers floating_in_44 = {
            {
                floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
                floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
                floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
                value_38, floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
                floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_34.condition,
        };
        mhx_floating_return floating_out_44;
        environment->call(memory->context, 0x08952f40u, 0x0885bd6cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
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
        in->floating.condition = floating_out_44.condition;
        return returned_44.v0;
    }
    uint32_t value_20 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_22 = value_12 | 0u;
    const uint32_t arguments_20[4] = { value_20, value_22, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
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
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08963d88u, 0x0885bd0cu, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = memory->read(memory->context, returned_20.v0 + 0x30u, 4u);
    uint32_t value_24 = memory->read(memory->context, returned_20.v0 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_23);
    uint32_t value_26 = memory->read(memory->context, returned_20.v0 + 0x38u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, value_24);
    uint32_t value_28 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_29 = value_12 << 2u;
    memory->write(memory->context, sp + 0x18u, 4u, value_26);
    int take_branch_30 = value_6 == 0u;
    uint32_t value_32 = value_29 + value_17;
    if (take_branch_30) {
        uint32_t value_39 = value_28 | 0u;
        uint32_t value_40 = 0u | 0u;
        uint32_t value_42 = value_16 | 0u;
        const uint32_t arguments_40[4] = { value_40, value_42, value_39, returned_20.a3 };
        mhx_call_registers returned_40;
        const mhx_floating_registers floating_in_40 = {
            {
                floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
                floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
                floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
                value_26, value_24, floating_out_20.fpr[14], floating_out_20.fpr[15],
                floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_20.condition,
        };
        mhx_floating_return floating_out_40;
        environment->call(memory->context, 0x08952de8u, 0x0885bd5cu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
        uint32_t value_43 = memory->read(memory->context, value_32 + 0x0u, 4u);
        uint32_t value_44 = value_16 | 0u;
        uint32_t value_46 = 0u | 0x5u;
        const uint32_t arguments_44[4] = { value_44, value_46, returned_40.a2, returned_40.a3 };
        mhx_call_registers returned_44;
        const mhx_floating_registers floating_in_44 = {
            {
                floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
                floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
                floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
                value_43, floating_out_40.fpr[13], floating_out_40.fpr[14], floating_out_40.fpr[15],
                floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_40.condition,
        };
        mhx_floating_return floating_out_44;
        environment->call(memory->context, 0x08952f40u, 0x0885bd6cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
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
        in->floating.condition = floating_out_44.condition;
        return returned_44.v0;
    }
    uint32_t value_33 = value_28 | 0u;
    uint32_t value_34 = 0u | 0x1u;
    uint32_t value_36 = value_16 | 0u;
    const uint32_t arguments_34[4] = { value_34, value_36, value_33, returned_20.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
            floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
            floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
            value_26, value_24, floating_out_20.fpr[14], floating_out_20.fpr[15],
            floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_20.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08952de8u, 0x0885bd44u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_38 = memory->read(memory->context, value_32 + 0x0u, 4u);
    uint32_t value_44 = value_16 | 0u;
    uint32_t value_46 = 0u | 0x5u;
    const uint32_t arguments_44[4] = { value_44, value_46, returned_34.a2, returned_34.a3 };
    mhx_call_registers returned_44;
    const mhx_floating_registers floating_in_44 = {
        {
            floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
            floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
            floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
            value_38, floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
            floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_34.condition,
    };
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x08952f40u, 0x0885bd6cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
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
    in->floating.condition = floating_out_44.condition;
    return returned_44.v0;
}

uint32_t mhx_0888457c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[4]);
    uint32_t value_5 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_6 = in->base.base.registers.a1 & 0xffu;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[3]);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    uint32_t value_12 = in->base.base.registers.a2 & 0xffffu;
    const uint32_t arguments_10[4] = { value_5, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08963dbcu, 0x088845acu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = returned_10.v0 - 1u;
    uint32_t value_14 = 0x089b0000u;
    uint32_t value_15 = (value_13 ^ 0x80000000u) < (value_12 ^ 0x80000000u);
    uint32_t value_16 = sp + (16u);
    uint32_t value_17 = value_14 + (7904u);
    int take_branch_17 = value_15 != 0u;
    if (take_branch_17) {
        uint32_t value_19 = 0u | 0x0u;
        uint32_t value_20 = memory->read(memory->context, value_3 + (196u), 4u);
        uint32_t value_22 = value_19 | 0u;
        const uint32_t arguments_20[4] = { value_20, value_22, returned_10.a2, returned_10.a3 };
        mhx_call_registers returned_20;
        const mhx_floating_registers floating_in_20 = {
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
        mhx_floating_return floating_out_20;
        environment->call(memory->context, 0x08963d88u, 0x088845d4u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
        uint32_t value_23 = memory->read(memory->context, returned_20.v0 + 0x30u, 4u);
        uint32_t value_24 = memory->read(memory->context, returned_20.v0 + 0x34u, 4u);
        memory->write(memory->context, sp + 0x10u, 4u, value_23);
        uint32_t value_26 = memory->read(memory->context, returned_20.v0 + 0x38u, 4u);
        memory->write(memory->context, sp + 0x14u, 4u, value_24);
        uint32_t value_28 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_29 = value_19 << 2u;
        memory->write(memory->context, sp + 0x18u, 4u, value_26);
        int take_branch_30 = value_6 == 0u;
        uint32_t value_32 = value_29 + value_17;
        if (take_branch_30) {
            uint32_t value_39 = value_28 | 0u;
            uint32_t value_40 = 0u | 0u;
            uint32_t value_42 = value_16 | 0u;
            const uint32_t arguments_40[4] = { value_40, value_42, value_39, returned_20.a3 };
            mhx_call_registers returned_40;
            const mhx_floating_registers floating_in_40 = {
                {
                    floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
                    floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
                    floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
                    value_26, value_24, floating_out_20.fpr[14], floating_out_20.fpr[15],
                    floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_20.condition,
            };
            mhx_floating_return floating_out_40;
            environment->call(memory->context, 0x08952de8u, 0x08884624u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
            uint32_t value_43 = memory->read(memory->context, value_32 + 0x0u, 4u);
            uint32_t value_44 = value_16 | 0u;
            uint32_t value_46 = 0u | 0x5u;
            const uint32_t arguments_44[4] = { value_44, value_46, returned_40.a2, returned_40.a3 };
            mhx_call_registers returned_44;
            const mhx_floating_registers floating_in_44 = {
                {
                    floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
                    floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
                    floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
                    value_43, floating_out_40.fpr[13], floating_out_40.fpr[14], floating_out_40.fpr[15],
                    floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_40.condition,
            };
            mhx_floating_return floating_out_44;
            environment->call(memory->context, 0x08952f40u, 0x08884634u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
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
            in->floating.condition = floating_out_44.condition;
            return returned_44.v0;
        }
        uint32_t value_33 = value_28 | 0u;
        uint32_t value_34 = 0u | 0x1u;
        uint32_t value_36 = value_16 | 0u;
        const uint32_t arguments_34[4] = { value_34, value_36, value_33, returned_20.a3 };
        mhx_call_registers returned_34;
        const mhx_floating_registers floating_in_34 = {
            {
                floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
                floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
                floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
                value_26, value_24, floating_out_20.fpr[14], floating_out_20.fpr[15],
                floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_20.condition,
        };
        mhx_floating_return floating_out_34;
        environment->call(memory->context, 0x08952de8u, 0x0888460cu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
        uint32_t value_38 = memory->read(memory->context, value_32 + 0x0u, 4u);
        uint32_t value_44 = value_16 | 0u;
        uint32_t value_46 = 0u | 0x5u;
        const uint32_t arguments_44[4] = { value_44, value_46, returned_34.a2, returned_34.a3 };
        mhx_call_registers returned_44;
        const mhx_floating_registers floating_in_44 = {
            {
                floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
                floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
                floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
                value_38, floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
                floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_34.condition,
        };
        mhx_floating_return floating_out_44;
        environment->call(memory->context, 0x08952f40u, 0x08884634u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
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
        in->floating.condition = floating_out_44.condition;
        return returned_44.v0;
    }
    uint32_t value_20 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_22 = value_12 | 0u;
    const uint32_t arguments_20[4] = { value_20, value_22, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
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
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08963d88u, 0x088845d4u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = memory->read(memory->context, returned_20.v0 + 0x30u, 4u);
    uint32_t value_24 = memory->read(memory->context, returned_20.v0 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_23);
    uint32_t value_26 = memory->read(memory->context, returned_20.v0 + 0x38u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, value_24);
    uint32_t value_28 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_29 = value_12 << 2u;
    memory->write(memory->context, sp + 0x18u, 4u, value_26);
    int take_branch_30 = value_6 == 0u;
    uint32_t value_32 = value_29 + value_17;
    if (take_branch_30) {
        uint32_t value_39 = value_28 | 0u;
        uint32_t value_40 = 0u | 0u;
        uint32_t value_42 = value_16 | 0u;
        const uint32_t arguments_40[4] = { value_40, value_42, value_39, returned_20.a3 };
        mhx_call_registers returned_40;
        const mhx_floating_registers floating_in_40 = {
            {
                floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
                floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
                floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
                value_26, value_24, floating_out_20.fpr[14], floating_out_20.fpr[15],
                floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_20.condition,
        };
        mhx_floating_return floating_out_40;
        environment->call(memory->context, 0x08952de8u, 0x08884624u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
        uint32_t value_43 = memory->read(memory->context, value_32 + 0x0u, 4u);
        uint32_t value_44 = value_16 | 0u;
        uint32_t value_46 = 0u | 0x5u;
        const uint32_t arguments_44[4] = { value_44, value_46, returned_40.a2, returned_40.a3 };
        mhx_call_registers returned_44;
        const mhx_floating_registers floating_in_44 = {
            {
                floating_out_40.fpr[0], floating_out_40.fpr[1], floating_out_40.fpr[2], floating_out_40.fpr[3],
                floating_out_40.fpr[4], floating_out_40.fpr[5], floating_out_40.fpr[6], floating_out_40.fpr[7],
                floating_out_40.fpr[8], floating_out_40.fpr[9], floating_out_40.fpr[10], floating_out_40.fpr[11],
                value_43, floating_out_40.fpr[13], floating_out_40.fpr[14], floating_out_40.fpr[15],
                floating_out_40.fpr[16], floating_out_40.fpr[17], floating_out_40.fpr[18], floating_out_40.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_40.condition,
        };
        mhx_floating_return floating_out_44;
        environment->call(memory->context, 0x08952f40u, 0x08884634u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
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
        in->floating.condition = floating_out_44.condition;
        return returned_44.v0;
    }
    uint32_t value_33 = value_28 | 0u;
    uint32_t value_34 = 0u | 0x1u;
    uint32_t value_36 = value_16 | 0u;
    const uint32_t arguments_34[4] = { value_34, value_36, value_33, returned_20.a3 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            floating_out_20.fpr[0], floating_out_20.fpr[1], floating_out_20.fpr[2], floating_out_20.fpr[3],
            floating_out_20.fpr[4], floating_out_20.fpr[5], floating_out_20.fpr[6], floating_out_20.fpr[7],
            floating_out_20.fpr[8], floating_out_20.fpr[9], floating_out_20.fpr[10], floating_out_20.fpr[11],
            value_26, value_24, floating_out_20.fpr[14], floating_out_20.fpr[15],
            floating_out_20.fpr[16], floating_out_20.fpr[17], floating_out_20.fpr[18], floating_out_20.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_20.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08952de8u, 0x0888460cu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    uint32_t value_38 = memory->read(memory->context, value_32 + 0x0u, 4u);
    uint32_t value_44 = value_16 | 0u;
    uint32_t value_46 = 0u | 0x5u;
    const uint32_t arguments_44[4] = { value_44, value_46, returned_34.a2, returned_34.a3 };
    mhx_call_registers returned_44;
    const mhx_floating_registers floating_in_44 = {
        {
            floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
            floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
            floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
            value_38, floating_out_34.fpr[13], floating_out_34.fpr[14], floating_out_34.fpr[15],
            floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_34.condition,
    };
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x08952f40u, 0x08884634u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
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
    in->floating.condition = floating_out_44.condition;
    return returned_44.v0;
}

uint32_t mhx_08887090(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    uint32_t value_7 = 0u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[2]);
    uint32_t value_10 = value_3 + (240u);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_7);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    uint32_t value_15 = value_10 | 0u;
    const uint32_t arguments_13[4] = { value_15, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_7, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x089267d8u, 0x088870ccu, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_17 = 0x08a20000u;
    uint32_t value_18 = 0u | 0x4000u;
    int take_branch_18 = value_16 != value_18;
    uint32_t value_20 = value_17 + (30784u);
    if (take_branch_18) {
        uint32_t value_31 = value_3 | 0u;
        uint32_t value_32 = 0u | 0xb7u;
        uint32_t value_34 = value_10 | 0u;
        const uint32_t arguments_32[4] = { value_31, value_32, value_34, returned_13.a3 };
        mhx_call_registers returned_32;
        const mhx_floating_registers floating_in_32 = {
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
        mhx_floating_return floating_out_32;
        environment->call(memory->context, 0x08807928u, 0x08887118u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
        uint32_t value_35 = 0x00030000u;
        uint32_t value_36 = value_3 | 0u;
        uint32_t value_38 = value_35 + (12u);
        const uint32_t arguments_36[4] = { value_36, value_38, returned_32.a2, returned_32.a3 };
        mhx_call_registers returned_36;
        const mhx_floating_registers floating_in_36 = {
            {
                floating_out_32.fpr[0], floating_out_32.fpr[1], floating_out_32.fpr[2], floating_out_32.fpr[3],
                floating_out_32.fpr[4], floating_out_32.fpr[5], floating_out_32.fpr[6], floating_out_32.fpr[7],
                floating_out_32.fpr[8], floating_out_32.fpr[9], floating_out_32.fpr[10], floating_out_32.fpr[11],
                floating_out_32.fpr[12], floating_out_32.fpr[13], floating_out_32.fpr[14], floating_out_32.fpr[15],
                floating_out_32.fpr[16], floating_out_32.fpr[17], floating_out_32.fpr[18], floating_out_32.fpr[19],
                value_7, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_32.condition,
        };
        mhx_floating_return floating_out_36;
        environment->call(memory->context, 0x08804544u, 0x08887128u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
        uint32_t value_39 = memory->read(memory->context, value_20 + 0x40u, 4u);
        memory->write(memory->context, value_3 + 0x2cu, 4u, value_39);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_39);
        uint32_t value_42 = memory->read(memory->context, value_20 + 0x44u, 4u);
        memory->write(memory->context, value_3 + 0x34u, 4u, value_7);
        memory->write(memory->context, value_3 + 0x30u, 4u, value_42);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_42);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_7);
        uint32_t value_47 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_42;
        in->floating.fpr[13] = floating_out_36.fpr[13];
        in->floating.fpr[14] = floating_out_36.fpr[14];
        in->floating.fpr[15] = floating_out_36.fpr[15];
        in->floating.fpr[16] = floating_out_36.fpr[16];
        in->floating.fpr[17] = floating_out_36.fpr[17];
        in->floating.fpr[18] = floating_out_36.fpr[18];
        in->floating.fpr[19] = floating_out_36.fpr[19];
        in->floating.fpr[20] = value_47;
        in->floating.condition = floating_out_36.condition;
        return returned_36.v0;
    }
    uint32_t value_21 = value_3 | 0u;
    uint32_t value_22 = 0u | 0xb9u;
    uint32_t value_24 = value_10 | 0u;
    const uint32_t arguments_22[4] = { value_21, value_22, value_24, returned_13.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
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
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x08807928u, 0x088870f0u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    uint32_t value_25 = 0x00030000u;
    uint32_t value_26 = value_3 | 0u;
    uint32_t value_28 = value_25 + (13u);
    const uint32_t arguments_26[4] = { value_26, value_28, returned_22.a2, returned_22.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
            floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
            floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
            floating_out_22.fpr[12], floating_out_22.fpr[13], floating_out_22.fpr[14], floating_out_22.fpr[15],
            floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
            value_7, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_22.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08804544u, 0x08887100u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_30 = memory->read(memory->context, value_20 + 0x40u, 4u);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_30);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_30);
    uint32_t value_42 = memory->read(memory->context, value_20 + 0x44u, 4u);
    memory->write(memory->context, value_3 + 0x34u, 4u, value_7);
    memory->write(memory->context, value_3 + 0x30u, 4u, value_42);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_42);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_7);
    uint32_t value_47 = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[12] = value_42;
    in->floating.fpr[13] = floating_out_26.fpr[13];
    in->floating.fpr[14] = floating_out_26.fpr[14];
    in->floating.fpr[15] = floating_out_26.fpr[15];
    in->floating.fpr[16] = floating_out_26.fpr[16];
    in->floating.fpr[17] = floating_out_26.fpr[17];
    in->floating.fpr[18] = floating_out_26.fpr[18];
    in->floating.fpr[19] = floating_out_26.fpr[19];
    in->floating.fpr[20] = value_47;
    in->floating.condition = floating_out_26.condition;
    return returned_26.v0;
}
