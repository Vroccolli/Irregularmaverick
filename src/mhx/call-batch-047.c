#include "cop1_call.h"

uint32_t mhx_0896bbd4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_3 = in->base.base.registers.a1 == 0u;
    uint32_t value_5 = in->base.base.registers.a1 | 0u;
    if (take_branch_3) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_7 = value_5 + (272u);
    const uint32_t arguments_5[4] = { value_7, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x089267d8u, 0x0896bbf0u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = 0u | 0x1eu;
    uint32_t value_9 = 0u;
    memory->write(memory->context, value_5 + 0xcfu, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_5 + 0x0u, 4u, value_9);
    uint32_t value_12 = 0x3f800000u;
    uint32_t value_13 = value_12;
    memory->write(memory->context, value_5 + 0x8u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x4u, 4u, value_13);
    memory->write(memory->context, value_5 + 0xcu, 4u, value_9);
    memory->write(memory->context, value_5 + 0x18u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x14u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x10u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x1cu, 4u, value_13);
    memory->write(memory->context, value_5 + 0x38u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x34u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x30u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x44u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x40u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x3cu, 4u, value_9);
    memory->write(memory->context, value_5 + 0x2cu, 4u, value_9);
    memory->write(memory->context, value_5 + 0x28u, 4u, value_9);
    uint32_t value_29 = 0x3f000000u;
    memory->write(memory->context, value_5 + 0x24u, 4u, value_9);
    uint32_t value_31 = value_29;
    memory->write(memory->context, value_5 + 0x20u, 4u, value_9);
    uint32_t value_33 = 0x3e990000u;
    uint32_t value_34 = value_33 | 0x999au;
    memory->write(memory->context, value_5 + 0x48u, 4u, value_31);
    uint32_t value_36 = value_34;
    uint32_t value_37 = 0x3ca30000u;
    uint32_t value_38 = value_37 | 0xd70au;
    memory->write(memory->context, value_5 + 0x4cu, 4u, value_36);
    uint32_t value_40 = value_38;
    uint32_t value_41 = 0x3c230000u;
    uint32_t value_42 = value_41 | 0xd70au;
    memory->write(memory->context, value_5 + 0x50u, 4u, value_40);
    uint32_t value_44 = value_42;
    uint32_t value_45 = 0x3f4c0000u;
    uint32_t value_46 = value_45 | 0xcccdu;
    memory->write(memory->context, value_5 + 0x54u, 4u, value_44);
    uint32_t value_48 = value_46;
    memory->write(memory->context, value_5 + 0x58u, 4u, value_48);
    memory->write(memory->context, value_5 + 0x5cu, 4u, 0u);
    uint32_t value_51 = 0u | 0x10u;
    memory->write(memory->context, value_5 + 0x60u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x64u, 4u, value_51);
    memory->write(memory->context, value_5 + 0x68u, 4u, value_13);
    memory->write(memory->context, value_5 + 0x6cu, 4u, value_13);
    memory->write(memory->context, value_5 + 0x70u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x74u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x78u, 4u, value_9);
    memory->write(memory->context, value_5 + 0x7cu, 4u, value_9);
    memory->write(memory->context, value_5 + 0x80u, 4u, value_13);
    uint32_t value_61 = 0x40a00000u;
    memory->write(memory->context, value_5 + 0x84u, 4u, value_13);
    uint32_t value_63 = value_61;
    memory->write(memory->context, value_5 + 0x88u, 4u, value_63);
    memory->write(memory->context, value_5 + 0x8cu, 4u, value_63);
    uint32_t value_66 = 0u - 1u;
    memory->write(memory->context, value_5 + 0x90u, 4u, 0u);
    memory->write(memory->context, value_5 + 0xacu, 4u, value_66);
    memory->write(memory->context, value_5 + 0xa8u, 4u, value_66);
    memory->write(memory->context, value_5 + 0xa4u, 4u, value_66);
    memory->write(memory->context, value_5 + 0xa0u, 4u, value_66);
    memory->write(memory->context, value_5 + 0xccu, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_5 + 0xe4u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0xe5u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0xe6u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0xceu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x17cu, 2u, 0u & 0xffffu);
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
    in->floating.fpr[12] = value_63;
    in->floating.fpr[13] = value_13;
    in->floating.fpr[14] = value_48;
    in->floating.fpr[15] = floating_out_5.fpr[15];
    in->floating.fpr[16] = floating_out_5.fpr[16];
    in->floating.fpr[17] = floating_out_5.fpr[17];
    in->floating.fpr[18] = floating_out_5.fpr[18];
    in->floating.fpr[19] = floating_out_5.fpr[19];
    in->floating.condition = floating_out_5.condition;
    return returned_5.v0;
}

uint32_t mhx_08962ef0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = in->base.base.registers.a1 & 0xffu;
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[2]);
    uint32_t value_6 = memory->read(memory->context, value_3 + (128u), 4u);
    uint32_t value_7 = value_4 << 8u;
    uint32_t value_8 = value_4 << 5u;
    uint32_t value_9 = value_7 - value_8;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_11 = value_6 + value_9;
    uint32_t value_12 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_13 = value_4 << 4u;
    uint32_t value_14 = (memory->read(memory->context, value_11 + (197u), 1u) & 0xffu);
    uint32_t value_15 = value_12 + value_13;
    uint32_t value_16 = 0u | 0xffu;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[3]);
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    int take_branch_18 = value_14 != value_16;
    uint32_t value_20 = in->base.base.registers.a2 & 0xffu;
    if (take_branch_18) {
        uint32_t value_24 = memory->read(memory->context, value_3 + (144u), 4u);
        uint32_t value_25 = value_14 << 6u;
        uint32_t value_26 = value_24 + value_25;
        memory->write(memory->context, value_11 + 0xc0u, 4u, value_26);
        uint32_t value_28 = value_20 & 0x1u;
        int take_branch_28 = value_28 != 0u;
        uint32_t value_30 = value_20 & 0x2u;
        if (take_branch_28) {
            int take_branch_36 = value_30 != 0u;
            if (take_branch_36) {
                uint32_t value_38 = memory->read(memory->context, value_3 + (264u), 4u);
                uint32_t value_46 = memory->read(memory->context, value_38 + 0x30u, 4u);
                memory->write(memory->context, value_3 + 0x40u, 4u, value_46);
                uint32_t value_48 = memory->read(memory->context, value_38 + 0x34u, 4u);
                memory->write(memory->context, value_3 + 0x44u, 4u, value_48);
                uint32_t value_50 = memory->read(memory->context, value_38 + 0x38u, 4u);
                memory->write(memory->context, value_3 + 0x48u, 4u, value_50);
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
                (void)memory->read(memory->context, sp + 28u, 4u);
                (void)memory->read(memory->context, sp + 32u, 4u);
                in->floating.fpr[12] = value_50;
                return in->base.base.registers.v0;
            }
            uint32_t value_39 = memory->read(memory->context, value_15 + 0x0u, 4u);
            memory->write(memory->context, value_11 + 0x30u, 4u, value_39);
            uint32_t value_41 = memory->read(memory->context, value_15 + 0x4u, 4u);
            memory->write(memory->context, value_11 + 0x34u, 4u, value_41);
            uint32_t value_43 = memory->read(memory->context, value_15 + 0x8u, 4u);
            memory->write(memory->context, value_11 + 0x38u, 4u, value_43);
            uint32_t value_45 = memory->read(memory->context, value_3 + (264u), 4u);
            uint32_t value_46 = memory->read(memory->context, value_45 + 0x30u, 4u);
            memory->write(memory->context, value_3 + 0x40u, 4u, value_46);
            uint32_t value_48 = memory->read(memory->context, value_45 + 0x34u, 4u);
            memory->write(memory->context, value_3 + 0x44u, 4u, value_48);
            uint32_t value_50 = memory->read(memory->context, value_45 + 0x38u, 4u);
            memory->write(memory->context, value_3 + 0x48u, 4u, value_50);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            in->floating.fpr[12] = value_50;
            return in->base.base.registers.v0;
        }
        memory->write(memory->context, value_11 + 0xc8u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_11 + 0xcau, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_11 + 0xccu, 2u, 0u & 0xffffu);
        uint32_t value_35 = value_11 | 0u;
        const uint32_t arguments_33[4] = { value_35, value_24, in->base.base.registers.a2, value_8 };
        mhx_call_registers returned_33;
        const mhx_floating_registers floating_in_33 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_33;
        environment->call(memory->context, 0x089267d8u, 0x08962f7cu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
        uint32_t value_36 = value_20 & 0x2u;
        int take_branch_36 = value_36 != 0u;
        if (take_branch_36) {
            uint32_t value_38 = memory->read(memory->context, value_3 + (264u), 4u);
            uint32_t value_46 = memory->read(memory->context, value_38 + 0x30u, 4u);
            memory->write(memory->context, value_3 + 0x40u, 4u, value_46);
            uint32_t value_48 = memory->read(memory->context, value_38 + 0x34u, 4u);
            memory->write(memory->context, value_3 + 0x44u, 4u, value_48);
            uint32_t value_50 = memory->read(memory->context, value_38 + 0x38u, 4u);
            memory->write(memory->context, value_3 + 0x48u, 4u, value_50);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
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
            in->floating.fpr[12] = value_50;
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
        uint32_t value_39 = memory->read(memory->context, value_15 + 0x0u, 4u);
        memory->write(memory->context, value_11 + 0x30u, 4u, value_39);
        uint32_t value_41 = memory->read(memory->context, value_15 + 0x4u, 4u);
        memory->write(memory->context, value_11 + 0x34u, 4u, value_41);
        uint32_t value_43 = memory->read(memory->context, value_15 + 0x8u, 4u);
        memory->write(memory->context, value_11 + 0x38u, 4u, value_43);
        uint32_t value_45 = memory->read(memory->context, value_3 + (264u), 4u);
        uint32_t value_46 = memory->read(memory->context, value_45 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x40u, 4u, value_46);
        uint32_t value_48 = memory->read(memory->context, value_45 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x44u, 4u, value_48);
        uint32_t value_50 = memory->read(memory->context, value_45 + 0x38u, 4u);
        memory->write(memory->context, value_3 + 0x48u, 4u, value_50);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_50;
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
    uint32_t value_21 = value_3 + (16u);
    memory->write(memory->context, value_11 + 0xc0u, 4u, value_21);
    uint32_t value_28 = value_20 & 0x1u;
    int take_branch_28 = value_28 != 0u;
    uint32_t value_30 = value_20 & 0x2u;
    if (take_branch_28) {
        int take_branch_36 = value_30 != 0u;
        if (take_branch_36) {
            uint32_t value_38 = memory->read(memory->context, value_3 + (264u), 4u);
            uint32_t value_46 = memory->read(memory->context, value_38 + 0x30u, 4u);
            memory->write(memory->context, value_3 + 0x40u, 4u, value_46);
            uint32_t value_48 = memory->read(memory->context, value_38 + 0x34u, 4u);
            memory->write(memory->context, value_3 + 0x44u, 4u, value_48);
            uint32_t value_50 = memory->read(memory->context, value_38 + 0x38u, 4u);
            memory->write(memory->context, value_3 + 0x48u, 4u, value_50);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            in->floating.fpr[12] = value_50;
            return in->base.base.registers.v0;
        }
        uint32_t value_39 = memory->read(memory->context, value_15 + 0x0u, 4u);
        memory->write(memory->context, value_11 + 0x30u, 4u, value_39);
        uint32_t value_41 = memory->read(memory->context, value_15 + 0x4u, 4u);
        memory->write(memory->context, value_11 + 0x34u, 4u, value_41);
        uint32_t value_43 = memory->read(memory->context, value_15 + 0x8u, 4u);
        memory->write(memory->context, value_11 + 0x38u, 4u, value_43);
        uint32_t value_45 = memory->read(memory->context, value_3 + (264u), 4u);
        uint32_t value_46 = memory->read(memory->context, value_45 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x40u, 4u, value_46);
        uint32_t value_48 = memory->read(memory->context, value_45 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x44u, 4u, value_48);
        uint32_t value_50 = memory->read(memory->context, value_45 + 0x38u, 4u);
        memory->write(memory->context, value_3 + 0x48u, 4u, value_50);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        in->floating.fpr[12] = value_50;
        return in->base.base.registers.v0;
    }
    memory->write(memory->context, value_11 + 0xc8u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_11 + 0xcau, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_11 + 0xccu, 2u, 0u & 0xffffu);
    uint32_t value_35 = value_11 | 0u;
    const uint32_t arguments_33[4] = { value_35, value_16, in->base.base.registers.a2, value_8 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x089267d8u, 0x08962f7cu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_36 = value_20 & 0x2u;
    int take_branch_36 = value_36 != 0u;
    if (take_branch_36) {
        uint32_t value_38 = memory->read(memory->context, value_3 + (264u), 4u);
        uint32_t value_46 = memory->read(memory->context, value_38 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x40u, 4u, value_46);
        uint32_t value_48 = memory->read(memory->context, value_38 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x44u, 4u, value_48);
        uint32_t value_50 = memory->read(memory->context, value_38 + 0x38u, 4u);
        memory->write(memory->context, value_3 + 0x48u, 4u, value_50);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_50;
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
    uint32_t value_39 = memory->read(memory->context, value_15 + 0x0u, 4u);
    memory->write(memory->context, value_11 + 0x30u, 4u, value_39);
    uint32_t value_41 = memory->read(memory->context, value_15 + 0x4u, 4u);
    memory->write(memory->context, value_11 + 0x34u, 4u, value_41);
    uint32_t value_43 = memory->read(memory->context, value_15 + 0x8u, 4u);
    memory->write(memory->context, value_11 + 0x38u, 4u, value_43);
    uint32_t value_45 = memory->read(memory->context, value_3 + (264u), 4u);
    uint32_t value_46 = memory->read(memory->context, value_45 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x40u, 4u, value_46);
    uint32_t value_48 = memory->read(memory->context, value_45 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x44u, 4u, value_48);
    uint32_t value_50 = memory->read(memory->context, value_45 + 0x38u, 4u);
    memory->write(memory->context, value_3 + 0x48u, 4u, value_50);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[12] = value_50;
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

uint32_t mhx_0885bb24(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 144u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0x2cu, 4u);
    uint32_t value_3 = 0x41a00000u;
    uint32_t value_4 = value_3;
    memory->write(memory->context, sp + 128u, 4u, in->base.saved[0]);
    uint32_t value_6 = in->base.base.registers.a1 | 0u;
    uint32_t value_7 = mhx_bits32(mhx_float32(value_2) - mhx_float32(value_4));
    uint32_t value_8 = memory->read(memory->context, in->base.base.registers.a0 + 0x30u, 4u);
    uint32_t value_9 = 0x41480000u;
    uint32_t value_10 = value_9;
    uint32_t value_11 = memory->read(memory->context, in->base.base.registers.a0 + 0x34u, 4u);
    uint32_t value_12 = mhx_bits32(mhx_float32(value_8) + mhx_float32(value_10));
    memory->write(memory->context, sp + 0x20u, 4u, value_7);
    uint32_t value_14 = 0u;
    memory->write(memory->context, sp + 0x28u, 4u, value_11);
    uint32_t value_16 = 0xc1580000u;
    memory->write(memory->context, sp + 0x2cu, 4u, value_14);
    uint32_t value_18 = value_16;
    memory->write(memory->context, sp + 0x24u, 4u, value_12);
    memory->write(memory->context, sp + 0x30u, 4u, value_18);
    memory->write(memory->context, sp + 132u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 0x34u, 4u, value_14);
    uint32_t value_23 = 0u | 0x0u;
    uint32_t value_24 = sp + (32u);
    uint32_t value_25 = sp + (44u);
    uint32_t value_26 = sp + (56u);
    (void)value_26;
    uint32_t value_27 = sp + (68u);
    (void)value_27;
    uint32_t value_28 = sp + (124u);
    (void)value_28;
    uint32_t value_29 = 0u - 2u;
    memory->write(memory->context, sp + 136u, 4u, in->base.base.ra);
    uint32_t value_32 = 0u | 0x2u;
    (void)value_32;
    const uint32_t arguments_30[4] = { in->base.base.registers.a0, value_24, value_25, value_29 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_14, value_18, value_12, value_10,
            value_11, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880d2fcu, 0x0885bba4u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    int take_branch_32 = returned_30.v0 == 0u;
    if (take_branch_32) {
        uint32_t value_48 = value_23 | 0u;
        (void)memory->read(memory->context, sp + 128u, 4u);
        (void)memory->read(memory->context, sp + 132u, 4u);
        (void)memory->read(memory->context, sp + 136u, 4u);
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
        return value_48;
    }
    int take_branch_34 = value_6 == 0u;
    if (take_branch_34) {
        uint32_t value_36 = (memory->read(memory->context, sp + (70u), 2u) & 0xffffu);
        uint32_t value_44 = value_36 & 0x8u;
        int take_branch_44 = value_44 == 0u;
        uint32_t value_46 = 0u | 0x1u;
        if (take_branch_44) {
            uint32_t value_48 = value_46 | 0u;
            (void)memory->read(memory->context, sp + 128u, 4u);
            (void)memory->read(memory->context, sp + 132u, 4u);
            (void)memory->read(memory->context, sp + 136u, 4u);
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
            return value_48;
        }
        uint32_t value_47 = 0u | 0x3u;
        uint32_t value_48 = value_47 | 0u;
        (void)memory->read(memory->context, sp + 128u, 4u);
        (void)memory->read(memory->context, sp + 132u, 4u);
        (void)memory->read(memory->context, sp + 136u, 4u);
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
        return value_48;
    }
    uint32_t value_37 = memory->read(memory->context, sp + 0x38u, 4u);
    uint32_t value_38 = memory->read(memory->context, sp + 0x3cu, 4u);
    memory->write(memory->context, value_6 + 0x0u, 4u, value_37);
    uint32_t value_40 = memory->read(memory->context, sp + 0x40u, 4u);
    memory->write(memory->context, value_6 + 0x4u, 4u, value_38);
    memory->write(memory->context, value_6 + 0x8u, 4u, value_40);
    uint32_t value_43 = (memory->read(memory->context, sp + (70u), 2u) & 0xffffu);
    uint32_t value_44 = value_43 & 0x8u;
    int take_branch_44 = value_44 == 0u;
    uint32_t value_46 = 0u | 0x1u;
    if (take_branch_44) {
        uint32_t value_48 = value_46 | 0u;
        (void)memory->read(memory->context, sp + 128u, 4u);
        (void)memory->read(memory->context, sp + 132u, 4u);
        (void)memory->read(memory->context, sp + 136u, 4u);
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
        in->floating.fpr[12] = value_40;
        in->floating.fpr[13] = value_38;
        in->floating.fpr[14] = floating_out_30.fpr[14];
        in->floating.fpr[15] = floating_out_30.fpr[15];
        in->floating.fpr[16] = floating_out_30.fpr[16];
        in->floating.fpr[17] = floating_out_30.fpr[17];
        in->floating.fpr[18] = floating_out_30.fpr[18];
        in->floating.fpr[19] = floating_out_30.fpr[19];
        in->floating.condition = floating_out_30.condition;
        return value_48;
    }
    uint32_t value_47 = 0u | 0x3u;
    uint32_t value_48 = value_47 | 0u;
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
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
    in->floating.fpr[12] = value_40;
    in->floating.fpr[13] = value_38;
    in->floating.fpr[14] = floating_out_30.fpr[14];
    in->floating.fpr[15] = floating_out_30.fpr[15];
    in->floating.fpr[16] = floating_out_30.fpr[16];
    in->floating.fpr[17] = floating_out_30.fpr[17];
    in->floating.fpr[18] = floating_out_30.fpr[18];
    in->floating.fpr[19] = floating_out_30.fpr[19];
    in->floating.condition = floating_out_30.condition;
    return value_48;
}

uint32_t mhx_0883d46c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + 0x388u, 4u);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_4);
    uint32_t value_6 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_8 = value_6 != 0u;
    memory->write(memory->context, value_3 + 0x39fu, 1u, value_7 & 0xffu);
    if (take_branch_8) {
        uint32_t value_31 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
        int take_branch_31 = value_31 == 0u;
        uint32_t value_33 = 0u | 0xau;
        if (take_branch_31) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[12] = value_4;
            return in->base.base.registers.v0;
        }
        uint32_t value_34 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        memory->write(memory->context, value_3 + 0x25u, 1u, value_33 & 0xffu);
        uint32_t value_36 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x3d4u, 1u, value_36 & 0xffu);
        uint32_t value_39 = value_34 | 0x1u;
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_39 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[12] = value_4;
        return in->base.base.registers.v0;
    }
    uint32_t value_11 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = 0u;
    memory->write(memory->context, value_3 + 0x26u, 1u, value_7 & 0xffu);
    uint32_t value_14 = value_11 | 0x4u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_14 & 0xffffu);
    uint32_t value_16 = memory->read(memory->context, value_3 + 0x38cu, 4u);
    uint32_t value_17 = 0xbf4c0000u;
    memory->write(memory->context, value_3 + 0x30u, 4u, value_16);
    uint32_t value_19 = value_17 | 0xcccdu;
    memory->write(memory->context, value_3 + 0x44u, 4u, value_12);
    uint32_t value_21 = value_19;
    uint32_t value_22 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_21);
    uint32_t value_24 = 0u - 2u;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_12);
    uint32_t value_26 = value_22 & value_24;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_26 & 0xffffu);
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_30 = 0u | 0xfu;
    const uint32_t arguments_28[4] = { value_28, value_30, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_12, value_21, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0883fa20u, 0x0883d4e4u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
    int take_branch_31 = value_31 == 0u;
    uint32_t value_33 = 0u | 0xau;
    if (take_branch_31) {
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
    uint32_t value_34 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_33 & 0xffu);
    uint32_t value_36 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x3d4u, 1u, value_36 & 0xffu);
    uint32_t value_39 = value_34 | 0x1u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_39 & 0xffffu);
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

uint32_t mhx_08875688(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 160u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0x2cu, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a0 + 0x48u, 4u);
    uint32_t value_4 = 0u;
    memory->write(memory->context, sp + 0x30u, 4u, value_2);
    uint32_t value_6 = 0x41000000u;
    uint32_t value_7 = mhx_float32(value_3) <= mhx_float32(value_4);
    uint32_t value_8 = memory->read(memory->context, in->base.base.registers.a0 + 0x30u, 4u);
    memory->write(memory->context, sp + 144u, 4u, in->base.base.ra);
    int take_branch_9 = value_7 != 0u;
    uint32_t value_11 = value_6;
    if (take_branch_9) {
        uint32_t value_15 = mhx_bits32(mhx_float32(value_8) - mhx_float32(value_11));
        memory->write(memory->context, sp + 0x34u, 4u, value_15);
        uint32_t value_17 = memory->read(memory->context, in->base.base.registers.a0 + 0x34u, 4u);
        uint32_t value_18 = (memory->read(memory->context, in->base.base.registers.a0 + (102u), 2u) & 0xffffu);
        uint32_t value_19 = 0u | 0x4000u;
        int take_branch_19 = value_18 != value_19;
        memory->write(memory->context, sp + 0x38u, 4u, value_17);
        if (take_branch_19) {
            uint32_t value_26 = 0x40a00000u;
            uint32_t value_27 = value_26;
            memory->write(memory->context, sp + 0x3cu, 4u, value_27);
            memory->write(memory->context, sp + 0x40u, 4u, value_4);
            memory->write(memory->context, sp + 0x44u, 4u, value_4);
            uint32_t value_31 = sp + (48u);
            uint32_t value_32 = sp + (60u);
            uint32_t value_33 = sp + (72u);
            (void)value_33;
            uint32_t value_34 = sp + (84u);
            (void)value_34;
            uint32_t value_35 = sp + (140u);
            (void)value_35;
            uint32_t value_36 = 0u - 1u;
            uint32_t value_37 = 0u | 0x1u;
            (void)value_37;
            memory->write(memory->context, sp + 0x0u, 4u, 0u);
            const uint32_t arguments_37[4] = { in->base.base.registers.a0, value_31, value_32, value_36 };
            mhx_call_registers returned_37;
            const mhx_floating_registers floating_in_37 = {
                {
                    in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                    in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                    in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                    value_27, value_8, value_4, value_3,
                    in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                value_7,
            };
            mhx_floating_return floating_out_37;
            environment->call(memory->context, 0x0880d45cu, 0x08875724u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
            (void)memory->read(memory->context, sp + 144u, 4u);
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
        uint32_t value_22 = 0xc0a00000u;
        uint32_t value_23 = value_22;
        memory->write(memory->context, sp + 0x3cu, 4u, value_23);
        memory->write(memory->context, sp + 0x40u, 4u, value_4);
        memory->write(memory->context, sp + 0x44u, 4u, value_4);
        uint32_t value_31 = sp + (48u);
        uint32_t value_32 = sp + (60u);
        uint32_t value_33 = sp + (72u);
        (void)value_33;
        uint32_t value_34 = sp + (84u);
        (void)value_34;
        uint32_t value_35 = sp + (140u);
        (void)value_35;
        uint32_t value_36 = 0u - 1u;
        uint32_t value_37 = 0u | 0x1u;
        (void)value_37;
        memory->write(memory->context, sp + 0x0u, 4u, 0u);
        const uint32_t arguments_37[4] = { in->base.base.registers.a0, value_31, value_32, value_36 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_23, value_8, value_4, value_3,
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_7,
        };
        mhx_floating_return floating_out_37;
        environment->call(memory->context, 0x0880d45cu, 0x08875724u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        (void)memory->read(memory->context, sp + 144u, 4u);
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
    uint32_t value_12 = mhx_bits32(mhx_float32(value_8) + mhx_float32(value_11));
    memory->write(memory->context, sp + 0x34u, 4u, value_12);
    uint32_t value_17 = memory->read(memory->context, in->base.base.registers.a0 + 0x34u, 4u);
    uint32_t value_18 = (memory->read(memory->context, in->base.base.registers.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_19 = 0u | 0x4000u;
    int take_branch_19 = value_18 != value_19;
    memory->write(memory->context, sp + 0x38u, 4u, value_17);
    if (take_branch_19) {
        uint32_t value_26 = 0x40a00000u;
        uint32_t value_27 = value_26;
        memory->write(memory->context, sp + 0x3cu, 4u, value_27);
        memory->write(memory->context, sp + 0x40u, 4u, value_4);
        memory->write(memory->context, sp + 0x44u, 4u, value_4);
        uint32_t value_31 = sp + (48u);
        uint32_t value_32 = sp + (60u);
        uint32_t value_33 = sp + (72u);
        (void)value_33;
        uint32_t value_34 = sp + (84u);
        (void)value_34;
        uint32_t value_35 = sp + (140u);
        (void)value_35;
        uint32_t value_36 = 0u - 1u;
        uint32_t value_37 = 0u | 0x1u;
        (void)value_37;
        memory->write(memory->context, sp + 0x0u, 4u, 0u);
        const uint32_t arguments_37[4] = { in->base.base.registers.a0, value_31, value_32, value_36 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_27, value_8, value_4, value_3,
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_7,
        };
        mhx_floating_return floating_out_37;
        environment->call(memory->context, 0x0880d45cu, 0x08875724u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        (void)memory->read(memory->context, sp + 144u, 4u);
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
    uint32_t value_22 = 0xc0a00000u;
    uint32_t value_23 = value_22;
    memory->write(memory->context, sp + 0x3cu, 4u, value_23);
    memory->write(memory->context, sp + 0x40u, 4u, value_4);
    memory->write(memory->context, sp + 0x44u, 4u, value_4);
    uint32_t value_31 = sp + (48u);
    uint32_t value_32 = sp + (60u);
    uint32_t value_33 = sp + (72u);
    (void)value_33;
    uint32_t value_34 = sp + (84u);
    (void)value_34;
    uint32_t value_35 = sp + (140u);
    (void)value_35;
    uint32_t value_36 = 0u - 1u;
    uint32_t value_37 = 0u | 0x1u;
    (void)value_37;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    const uint32_t arguments_37[4] = { in->base.base.registers.a0, value_31, value_32, value_36 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_23, value_8, value_4, value_3,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_7,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880d45cu, 0x08875724u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    (void)memory->read(memory->context, sp + 144u, 4u);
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

uint32_t mhx_088762d8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 160u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0x2cu, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a0 + 0x48u, 4u);
    uint32_t value_4 = 0u;
    memory->write(memory->context, sp + 0x30u, 4u, value_2);
    uint32_t value_6 = 0x41000000u;
    uint32_t value_7 = mhx_float32(value_3) <= mhx_float32(value_4);
    uint32_t value_8 = memory->read(memory->context, in->base.base.registers.a0 + 0x30u, 4u);
    memory->write(memory->context, sp + 144u, 4u, in->base.base.ra);
    int take_branch_9 = value_7 != 0u;
    uint32_t value_11 = value_6;
    if (take_branch_9) {
        uint32_t value_15 = mhx_bits32(mhx_float32(value_8) - mhx_float32(value_11));
        memory->write(memory->context, sp + 0x34u, 4u, value_15);
        uint32_t value_17 = memory->read(memory->context, in->base.base.registers.a0 + 0x34u, 4u);
        uint32_t value_18 = (memory->read(memory->context, in->base.base.registers.a0 + (102u), 2u) & 0xffffu);
        uint32_t value_19 = 0u | 0x4000u;
        int take_branch_19 = value_18 != value_19;
        memory->write(memory->context, sp + 0x38u, 4u, value_17);
        if (take_branch_19) {
            uint32_t value_26 = 0x40a00000u;
            uint32_t value_27 = value_26;
            memory->write(memory->context, sp + 0x3cu, 4u, value_27);
            memory->write(memory->context, sp + 0x40u, 4u, value_4);
            memory->write(memory->context, sp + 0x44u, 4u, value_4);
            uint32_t value_31 = sp + (48u);
            uint32_t value_32 = sp + (60u);
            uint32_t value_33 = sp + (72u);
            (void)value_33;
            uint32_t value_34 = sp + (84u);
            (void)value_34;
            uint32_t value_35 = sp + (140u);
            (void)value_35;
            uint32_t value_36 = 0u - 1u;
            uint32_t value_37 = 0u | 0x1u;
            (void)value_37;
            memory->write(memory->context, sp + 0x0u, 4u, 0u);
            const uint32_t arguments_37[4] = { in->base.base.registers.a0, value_31, value_32, value_36 };
            mhx_call_registers returned_37;
            const mhx_floating_registers floating_in_37 = {
                {
                    in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                    in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                    in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                    value_27, value_8, value_4, value_3,
                    in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                value_7,
            };
            mhx_floating_return floating_out_37;
            environment->call(memory->context, 0x0880d45cu, 0x08876374u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
            (void)memory->read(memory->context, sp + 144u, 4u);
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
        uint32_t value_22 = 0xc0a00000u;
        uint32_t value_23 = value_22;
        memory->write(memory->context, sp + 0x3cu, 4u, value_23);
        memory->write(memory->context, sp + 0x40u, 4u, value_4);
        memory->write(memory->context, sp + 0x44u, 4u, value_4);
        uint32_t value_31 = sp + (48u);
        uint32_t value_32 = sp + (60u);
        uint32_t value_33 = sp + (72u);
        (void)value_33;
        uint32_t value_34 = sp + (84u);
        (void)value_34;
        uint32_t value_35 = sp + (140u);
        (void)value_35;
        uint32_t value_36 = 0u - 1u;
        uint32_t value_37 = 0u | 0x1u;
        (void)value_37;
        memory->write(memory->context, sp + 0x0u, 4u, 0u);
        const uint32_t arguments_37[4] = { in->base.base.registers.a0, value_31, value_32, value_36 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_23, value_8, value_4, value_3,
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_7,
        };
        mhx_floating_return floating_out_37;
        environment->call(memory->context, 0x0880d45cu, 0x08876374u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        (void)memory->read(memory->context, sp + 144u, 4u);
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
    uint32_t value_12 = mhx_bits32(mhx_float32(value_8) + mhx_float32(value_11));
    memory->write(memory->context, sp + 0x34u, 4u, value_12);
    uint32_t value_17 = memory->read(memory->context, in->base.base.registers.a0 + 0x34u, 4u);
    uint32_t value_18 = (memory->read(memory->context, in->base.base.registers.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_19 = 0u | 0x4000u;
    int take_branch_19 = value_18 != value_19;
    memory->write(memory->context, sp + 0x38u, 4u, value_17);
    if (take_branch_19) {
        uint32_t value_26 = 0x40a00000u;
        uint32_t value_27 = value_26;
        memory->write(memory->context, sp + 0x3cu, 4u, value_27);
        memory->write(memory->context, sp + 0x40u, 4u, value_4);
        memory->write(memory->context, sp + 0x44u, 4u, value_4);
        uint32_t value_31 = sp + (48u);
        uint32_t value_32 = sp + (60u);
        uint32_t value_33 = sp + (72u);
        (void)value_33;
        uint32_t value_34 = sp + (84u);
        (void)value_34;
        uint32_t value_35 = sp + (140u);
        (void)value_35;
        uint32_t value_36 = 0u - 1u;
        uint32_t value_37 = 0u | 0x1u;
        (void)value_37;
        memory->write(memory->context, sp + 0x0u, 4u, 0u);
        const uint32_t arguments_37[4] = { in->base.base.registers.a0, value_31, value_32, value_36 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_27, value_8, value_4, value_3,
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_7,
        };
        mhx_floating_return floating_out_37;
        environment->call(memory->context, 0x0880d45cu, 0x08876374u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        (void)memory->read(memory->context, sp + 144u, 4u);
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
    uint32_t value_22 = 0xc0a00000u;
    uint32_t value_23 = value_22;
    memory->write(memory->context, sp + 0x3cu, 4u, value_23);
    memory->write(memory->context, sp + 0x40u, 4u, value_4);
    memory->write(memory->context, sp + 0x44u, 4u, value_4);
    uint32_t value_31 = sp + (48u);
    uint32_t value_32 = sp + (60u);
    uint32_t value_33 = sp + (72u);
    (void)value_33;
    uint32_t value_34 = sp + (84u);
    (void)value_34;
    uint32_t value_35 = sp + (140u);
    (void)value_35;
    uint32_t value_36 = 0u - 1u;
    uint32_t value_37 = 0u | 0x1u;
    (void)value_37;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    const uint32_t arguments_37[4] = { in->base.base.registers.a0, value_31, value_32, value_36 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_23, value_8, value_4, value_3,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_7,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880d45cu, 0x08876374u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    (void)memory->read(memory->context, sp + 144u, 4u);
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

uint32_t mhx_08840280(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0u | 0x1u;
    memory->write(memory->context, sp + 0x10u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
    int take_branch_7 = value_2 != value_3;
    uint32_t value_9 = in->base.base.registers.a0 | 0u;
    if (take_branch_7) {
        uint32_t value_36 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        in->floating.fpr[20] = value_36;
        return in->base.base.registers.v0;
    }
    uint32_t value_10 = value_9 | 0u;
    uint32_t value_11 = 0u;
    uint32_t value_12 = 0u | 0x6u;
    memory->write(memory->context, value_10 + 0x25u, 1u, value_12 & 0xffu);
    memory->write(memory->context, value_10 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_10 + 0x48u, 4u, value_11);
    memory->write(memory->context, value_10 + 0x403u, 1u, 0u & 0xffu);
    uint32_t value_17 = 0u | 0x1u;
    memory->write(memory->context, value_10 + 0x401u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_10 + 0x3d4u, 1u, value_17 & 0xffu);
    memory->write(memory->context, value_10 + 0xacu, 4u, 0u);
    uint32_t value_21 = value_10 | 0u;
    uint32_t value_23 = 0u | 0u;
    const uint32_t arguments_21[4] = { value_21, value_23, value_3, in->base.base.registers.a3 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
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
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x0880786cu, 0x088402dcu, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = memory->read(memory->context, value_10 + (196u), 4u);
    uint32_t value_25 = memory->read(memory->context, value_24 + 0x40u, 4u);
    uint32_t value_26 = (memory->read(memory->context, value_10 + (105u), 1u) & 0xffu);
    memory->write(memory->context, value_10 + 0x2cu, 4u, value_25);
    uint32_t value_28 = memory->read(memory->context, value_24 + 0x44u, 4u);
    memory->write(memory->context, value_10 + 0x34u, 4u, value_11);
    memory->write(memory->context, value_10 + 0x30u, 4u, value_28);
    int take_branch_30 = value_26 != 0u;
    uint32_t value_32 = memory->read(memory->context, value_24 + (124u), 4u);
    if (take_branch_30) {
        memory->write(memory->context, value_32 + 0x12c0u, 1u, value_17 & 0xffu);
        uint32_t value_36 = memory->read(memory->context, sp + 0x10u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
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
        in->floating.fpr[13] = floating_out_21.fpr[13];
        in->floating.fpr[14] = floating_out_21.fpr[14];
        in->floating.fpr[15] = floating_out_21.fpr[15];
        in->floating.fpr[16] = floating_out_21.fpr[16];
        in->floating.fpr[17] = floating_out_21.fpr[17];
        in->floating.fpr[18] = floating_out_21.fpr[18];
        in->floating.fpr[19] = floating_out_21.fpr[19];
        in->floating.fpr[20] = value_36;
        in->floating.condition = floating_out_21.condition;
        return returned_21.v0;
    }
    memory->write(memory->context, value_32 + 0x1950u, 1u, value_17 & 0xffu);
    uint32_t value_36 = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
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
    in->floating.fpr[13] = floating_out_21.fpr[13];
    in->floating.fpr[14] = floating_out_21.fpr[14];
    in->floating.fpr[15] = floating_out_21.fpr[15];
    in->floating.fpr[16] = floating_out_21.fpr[16];
    in->floating.fpr[17] = floating_out_21.fpr[17];
    in->floating.fpr[18] = floating_out_21.fpr[18];
    in->floating.fpr[19] = floating_out_21.fpr[19];
    in->floating.fpr[20] = value_36;
    in->floating.condition = floating_out_21.condition;
    return returned_21.v0;
}

uint32_t mhx_089453e8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = 0xc0600000u;
    uint32_t value_3 = value_2;
    uint32_t value_4 = 0xc0f00000u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x78u, 4u, value_3);
    uint32_t value_6 = value_4;
    uint32_t value_7 = 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x7cu, 4u, value_6);
    memory->write(memory->context, in->base.base.registers.a0 + 0x80u, 4u, value_7);
    uint32_t value_10 = in->base.base.registers.a0 + (44u);
    uint32_t value_11 = memory->read(memory->context, value_10 + 0x4u, 4u);
    uint32_t value_12 = memory->read(memory->context, value_10 + 0x0u, 4u);
    uint32_t value_13 = value_11;
    uint32_t value_14 = memory->read(memory->context, value_10 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, value_13);
    uint32_t value_16 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_17 = value_12;
    uint32_t value_18 = ((memory->read(memory->context, in->base.base.registers.a0 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 4u, value_17);
    uint32_t value_20 = mhx_bits32(mhx_float32(value_16) - mhx_float32(value_6));
    uint32_t value_21 = value_18 | 0x1u;
    uint32_t value_22 = value_14;
    memory->write(memory->context, in->base.base.registers.a0 + 0x324u, 2u, value_21 & 0xffffu);
    memory->write(memory->context, sp + 0x28u, 4u, value_22);
    uint32_t value_25 = 0x42f60000u;
    uint32_t value_26 = ((memory->read(memory->context, in->base.base.registers.a0 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = value_25;
    memory->write(memory->context, sp + 0x24u, 4u, value_20);
    uint32_t value_29 = 0x41700000u;
    uint32_t value_30 = value_26 | 0x4u;
    uint32_t value_31 = value_29;
    memory->write(memory->context, in->base.base.registers.a0 + 0x324u, 2u, value_30 & 0xffffu);
    uint32_t value_33 = 0x41200000u;
    uint32_t value_34 = in->base.base.registers.a0 + (804u);
    uint32_t value_35 = value_33;
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_38 = sp + (32u);
    const uint32_t arguments_36[4] = { in->base.base.registers.a0, value_34, value_38, value_33 };
    mhx_call_registers returned_36;
    const mhx_floating_registers floating_in_36 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_27, value_31, value_35, value_14,
            value_16, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0880b30cu, 0x08945480u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    in->floating.condition = floating_out_36.condition;
    return returned_36.v0;
}

uint32_t mhx_08945a28(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = 0u;
    uint32_t value_3 = 0x3f800000u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x78u, 4u, value_2);
    uint32_t value_5 = value_3;
    memory->write(memory->context, in->base.base.registers.a0 + 0x7cu, 4u, value_5);
    memory->write(memory->context, in->base.base.registers.a0 + 0x80u, 4u, value_2);
    uint32_t value_8 = in->base.base.registers.a0 + (44u);
    uint32_t value_9 = memory->read(memory->context, value_8 + 0x0u, 4u);
    uint32_t value_10 = memory->read(memory->context, value_8 + 0x4u, 4u);
    uint32_t value_11 = memory->read(memory->context, value_8 + 0x8u, 4u);
    uint32_t value_12 = value_9;
    uint32_t value_13 = ((memory->read(memory->context, in->base.base.registers.a0 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 4u, value_12);
    uint32_t value_15 = value_13 | 0x1u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x324u, 2u, value_15 & 0xffffu);
    uint32_t value_17 = value_10;
    uint32_t value_18 = ((memory->read(memory->context, in->base.base.registers.a0 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x24u, 4u, value_17);
    uint32_t value_20 = 0x422b0000u;
    uint32_t value_21 = value_20 | 0x3333u;
    uint32_t value_22 = value_21;
    uint32_t value_23 = 0x414b0000u;
    uint32_t value_24 = value_23 | 0x3333u;
    uint32_t value_25 = value_11;
    uint32_t value_26 = value_24;
    memory->write(memory->context, sp + 0x28u, 4u, value_25);
    uint32_t value_28 = value_18 | 0x4u;
    uint32_t value_29 = 0x41dd0000u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x324u, 2u, value_28 & 0xffffu);
    uint32_t value_31 = value_29 | 0x999au;
    uint32_t value_32 = in->base.base.registers.a0 + (804u);
    uint32_t value_33 = value_31;
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_36 = sp + (32u);
    const uint32_t arguments_34[4] = { in->base.base.registers.a0, value_32, value_36, value_31 };
    mhx_call_registers returned_34;
    const mhx_floating_registers floating_in_34 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, value_26, value_33, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x0880b30cu, 0x08945ab8u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    (void)memory->read(memory->context, sp + 44u, 4u);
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

uint32_t mhx_08866c4c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 160u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_3 = 0x41000000u;
    uint32_t value_4 = 0u | 0x4000u;
    uint32_t value_5 = value_3;
    memory->write(memory->context, sp + 144u, 4u, in->base.base.ra);
    int take_branch_6 = value_2 != value_4;
    uint32_t value_8 = memory->read(memory->context, in->base.base.registers.a0 + 0x2cu, 4u);
    if (take_branch_6) {
        uint32_t value_12 = mhx_bits32(mhx_float32(value_8) - mhx_float32(value_5));
        memory->write(memory->context, sp + 0x30u, 4u, value_12);
        uint32_t value_14 = memory->read(memory->context, in->base.base.registers.a0 + 0x30u, 4u);
        uint32_t value_15 = 0u;
        uint32_t value_16 = 0x40c00000u;
        uint32_t value_17 = value_16;
        uint32_t value_18 = memory->read(memory->context, in->base.base.registers.a0 + 0x34u, 4u);
        uint32_t value_19 = mhx_bits32(mhx_float32(value_14) + mhx_float32(value_17));
        uint32_t value_20 = 0xc1200000u;
        memory->write(memory->context, sp + 0x38u, 4u, value_18);
        memory->write(memory->context, sp + 0x3cu, 4u, value_15);
        uint32_t value_23 = value_20;
        memory->write(memory->context, sp + 0x40u, 4u, value_23);
        memory->write(memory->context, sp + 0x34u, 4u, value_19);
        memory->write(memory->context, sp + 0x44u, 4u, value_15);
        uint32_t value_27 = sp + (48u);
        uint32_t value_28 = sp + (60u);
        uint32_t value_29 = sp + (72u);
        (void)value_29;
        uint32_t value_30 = sp + (84u);
        (void)value_30;
        uint32_t value_31 = sp + (140u);
        (void)value_31;
        uint32_t value_32 = 0u - 1u;
        uint32_t value_33 = 0u | 0x2u;
        (void)value_33;
        memory->write(memory->context, sp + 0x0u, 4u, 0u);
        const uint32_t arguments_33[4] = { in->base.base.registers.a0, value_27, value_28, value_32 };
        mhx_call_registers returned_33;
        const mhx_floating_registers floating_in_33 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_19, value_17, value_23, value_15,
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_33;
        environment->call(memory->context, 0x0880d45cu, 0x08866cd8u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
        (void)memory->read(memory->context, sp + 144u, 4u);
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
    uint32_t value_9 = mhx_bits32(mhx_float32(value_8) + mhx_float32(value_5));
    memory->write(memory->context, sp + 0x30u, 4u, value_9);
    uint32_t value_14 = memory->read(memory->context, in->base.base.registers.a0 + 0x30u, 4u);
    uint32_t value_15 = 0u;
    uint32_t value_16 = 0x40c00000u;
    uint32_t value_17 = value_16;
    uint32_t value_18 = memory->read(memory->context, in->base.base.registers.a0 + 0x34u, 4u);
    uint32_t value_19 = mhx_bits32(mhx_float32(value_14) + mhx_float32(value_17));
    uint32_t value_20 = 0xc1200000u;
    memory->write(memory->context, sp + 0x38u, 4u, value_18);
    memory->write(memory->context, sp + 0x3cu, 4u, value_15);
    uint32_t value_23 = value_20;
    memory->write(memory->context, sp + 0x40u, 4u, value_23);
    memory->write(memory->context, sp + 0x34u, 4u, value_19);
    memory->write(memory->context, sp + 0x44u, 4u, value_15);
    uint32_t value_27 = sp + (48u);
    uint32_t value_28 = sp + (60u);
    uint32_t value_29 = sp + (72u);
    (void)value_29;
    uint32_t value_30 = sp + (84u);
    (void)value_30;
    uint32_t value_31 = sp + (140u);
    (void)value_31;
    uint32_t value_32 = 0u - 1u;
    uint32_t value_33 = 0u | 0x2u;
    (void)value_33;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    const uint32_t arguments_33[4] = { in->base.base.registers.a0, value_27, value_28, value_32 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_19, value_17, value_23, value_15,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0880d45cu, 0x08866cd8u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    (void)memory->read(memory->context, sp + 144u, 4u);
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

uint32_t mhx_088bec38(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_3 = 0u;
    uint32_t value_4 = 0u | 0x4000u;
    uint32_t value_5 = memory->read(memory->context, in->base.base.registers.a0 + 0x98u, 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_7 = value_2 != value_4;
    uint32_t value_9 = in->base.base.registers.a0 | 0u;
    if (take_branch_7) {
        uint32_t value_18 = mhx_float32(value_5) <= mhx_float32(value_3);
        int take_branch_19 = value_18 != 0u;
        uint32_t value_21 = 0u | 0x1u;
        if (take_branch_19) {
            memory->write(memory->context, value_9 + 0x26u, 1u, value_21 & 0xffu);
            memory->write(memory->context, value_9 + 0x44u, 4u, value_3);
            memory->write(memory->context, value_9 + 0x50u, 4u, value_3);
            memory->write(memory->context, value_9 + 0x48u, 4u, value_3);
            memory->write(memory->context, value_9 + 0x54u, 4u, value_3);
            uint32_t value_29 = value_9 | 0u;
            uint32_t value_31 = 0u | 0x22u;
            const uint32_t arguments_29[4] = { value_29, value_31, value_4, in->base.base.registers.a3 };
            mhx_call_registers returned_29;
            const mhx_floating_registers floating_in_29 = {
                {
                    in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                    in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                    in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                    value_3, value_5, in->floating.fpr[14], in->floating.fpr[15],
                    in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                value_18,
            };
            mhx_floating_return floating_out_29;
            environment->call(memory->context, 0x088bfbc4u, 0x088becb4u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
            uint32_t value_32 = 0u | 0xcu;
            memory->write(memory->context, value_9 + 0x25u, 1u, value_32 & 0xffu);
            memory->write(memory->context, value_9 + 0x27u, 1u, 0u & 0xffu);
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
        memory->write(memory->context, value_9 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_9 + 0x44u, 4u, value_3);
        memory->write(memory->context, value_9 + 0x50u, 4u, value_3);
        memory->write(memory->context, value_9 + 0x48u, 4u, value_3);
        memory->write(memory->context, value_9 + 0x54u, 4u, value_3);
        uint32_t value_29 = value_9 | 0u;
        uint32_t value_31 = 0u | 0x22u;
        const uint32_t arguments_29[4] = { value_29, value_31, value_4, in->base.base.registers.a3 };
        mhx_call_registers returned_29;
        const mhx_floating_registers floating_in_29 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_3, value_5, in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_18,
        };
        mhx_floating_return floating_out_29;
        environment->call(memory->context, 0x088bfbc4u, 0x088becb4u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
        uint32_t value_32 = 0u | 0xcu;
        memory->write(memory->context, value_9 + 0x25u, 1u, value_32 & 0xffu);
        memory->write(memory->context, value_9 + 0x27u, 1u, 0u & 0xffu);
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
    uint32_t value_10 = mhx_float32(value_5) < mhx_float32(value_3);
    int take_branch_11 = value_10 == 0u;
    uint32_t value_13 = 0u | 0x1u;
    if (take_branch_11) {
        memory->write(memory->context, value_9 + 0x26u, 1u, value_13 & 0xffu);
        memory->write(memory->context, value_9 + 0x44u, 4u, value_3);
        memory->write(memory->context, value_9 + 0x50u, 4u, value_3);
        memory->write(memory->context, value_9 + 0x48u, 4u, value_3);
        memory->write(memory->context, value_9 + 0x54u, 4u, value_3);
        uint32_t value_29 = value_9 | 0u;
        uint32_t value_31 = 0u | 0x22u;
        const uint32_t arguments_29[4] = { value_29, value_31, value_4, in->base.base.registers.a3 };
        mhx_call_registers returned_29;
        const mhx_floating_registers floating_in_29 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_3, value_5, in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_10,
        };
        mhx_floating_return floating_out_29;
        environment->call(memory->context, 0x088bfbc4u, 0x088becb4u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
        uint32_t value_32 = 0u | 0xcu;
        memory->write(memory->context, value_9 + 0x25u, 1u, value_32 & 0xffu);
        memory->write(memory->context, value_9 + 0x27u, 1u, 0u & 0xffu);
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
    memory->write(memory->context, value_9 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_9 + 0x44u, 4u, value_3);
    memory->write(memory->context, value_9 + 0x50u, 4u, value_3);
    memory->write(memory->context, value_9 + 0x48u, 4u, value_3);
    memory->write(memory->context, value_9 + 0x54u, 4u, value_3);
    uint32_t value_29 = value_9 | 0u;
    uint32_t value_31 = 0u | 0x22u;
    const uint32_t arguments_29[4] = { value_29, value_31, value_4, in->base.base.registers.a3 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_3, value_5, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_10,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x088bfbc4u, 0x088becb4u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = 0u | 0xcu;
    memory->write(memory->context, value_9 + 0x25u, 1u, value_32 & 0xffu);
    memory->write(memory->context, value_9 + 0x27u, 1u, 0u & 0xffu);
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

uint32_t mhx_08932968(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08804020u, 0x0893297cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + 0x48u, 4u);
    uint32_t value_7 = 0u;
    uint32_t value_8 = mhx_float32(value_6) < mhx_float32(value_7);
    int take_branch_9 = value_8 != 0u;
    uint32_t value_11 = memory->read(memory->context, value_5 + 0x30u, 4u);
    if (take_branch_9) {
        uint32_t value_24 = value_11;
        uint32_t value_25 = memory->read(memory->context, value_5 + 0x74u, 4u);
        uint32_t value_26 = mhx_float32(value_24) <= mhx_float32(value_25);
        int take_branch_27 = value_26 == 0u;
        if (take_branch_27) {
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
            in->floating.fpr[12] = value_25;
            in->floating.fpr[13] = value_7;
            in->floating.fpr[14] = value_6;
            in->floating.fpr[15] = value_24;
            in->floating.fpr[16] = floating_out_3.fpr[16];
            in->floating.fpr[17] = floating_out_3.fpr[17];
            in->floating.fpr[18] = floating_out_3.fpr[18];
            in->floating.fpr[19] = floating_out_3.fpr[19];
            in->floating.condition = value_26;
            return returned_3.v0;
        }
        uint32_t value_30 = value_6 ^ 0x80000000u;
        memory->write(memory->context, value_5 + 0x30u, 4u, value_25);
        memory->write(memory->context, value_5 + 0x48u, 4u, value_30);
        memory->write(memory->context, value_5 + 0x10u, 4u, value_7);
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
        in->floating.fpr[12] = value_25;
        in->floating.fpr[13] = value_7;
        in->floating.fpr[14] = value_30;
        in->floating.fpr[15] = value_24;
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_26;
        return returned_3.v0;
    }
    uint32_t value_12 = value_11;
    uint32_t value_13 = memory->read(memory->context, value_5 + 0x70u, 4u);
    uint32_t value_14 = mhx_float32(value_12) < mhx_float32(value_13);
    int take_branch_15 = value_14 != 0u;
    if (take_branch_15) {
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
        in->floating.fpr[13] = value_7;
        in->floating.fpr[14] = value_6;
        in->floating.fpr[15] = value_12;
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_14;
        return returned_3.v0;
    }
    uint32_t value_18 = value_6 ^ 0x80000000u;
    memory->write(memory->context, value_5 + 0x30u, 4u, value_13);
    memory->write(memory->context, value_5 + 0x48u, 4u, value_18);
    memory->write(memory->context, value_5 + 0x10u, 4u, value_7);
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
    in->floating.fpr[13] = value_7;
    in->floating.fpr[14] = value_18;
    in->floating.fpr[15] = value_12;
    in->floating.fpr[16] = floating_out_3.fpr[16];
    in->floating.fpr[17] = floating_out_3.fpr[17];
    in->floating.fpr[18] = floating_out_3.fpr[18];
    in->floating.fpr[19] = floating_out_3.fpr[19];
    in->floating.condition = value_14;
    return returned_3.v0;
}

uint32_t mhx_089456fc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = 0xc1c80000u;
    uint32_t value_3 = 0u;
    uint32_t value_4 = value_2 | 0xcccdu;
    uint32_t value_5 = value_4;
    memory->write(memory->context, in->base.base.registers.a0 + 0x7cu, 4u, value_3);
    memory->write(memory->context, in->base.base.registers.a0 + 0x78u, 4u, value_5);
    memory->write(memory->context, in->base.base.registers.a0 + 0x80u, 4u, value_3);
    uint32_t value_9 = in->base.base.registers.a0 + (44u);
    uint32_t value_10 = memory->read(memory->context, value_9 + 0x0u, 4u);
    uint32_t value_11 = memory->read(memory->context, value_9 + 0x4u, 4u);
    uint32_t value_12 = memory->read(memory->context, value_9 + 0x8u, 4u);
    uint32_t value_13 = value_10;
    uint32_t value_14 = ((memory->read(memory->context, in->base.base.registers.a0 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 4u, value_13);
    uint32_t value_16 = value_14 | 0x1u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x324u, 2u, value_16 & 0xffffu);
    uint32_t value_18 = value_11;
    uint32_t value_19 = ((memory->read(memory->context, in->base.base.registers.a0 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x24u, 4u, value_18);
    uint32_t value_21 = 0x41c40000u;
    uint32_t value_22 = value_21 | 0xcccdu;
    uint32_t value_23 = value_22;
    uint32_t value_24 = value_12;
    uint32_t value_25 = 0x41700000u;
    memory->write(memory->context, sp + 0x28u, 4u, value_24);
    uint32_t value_27 = value_25;
    uint32_t value_28 = value_19 | 0x4u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x324u, 2u, value_28 & 0xffffu);
    uint32_t value_30 = 0x41200000u;
    uint32_t value_31 = in->base.base.registers.a0 + (804u);
    uint32_t value_32 = value_30;
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_35 = sp + (32u);
    const uint32_t arguments_33[4] = { in->base.base.registers.a0, value_31, value_35, value_30 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_23, value_27, value_32, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0880b30cu, 0x08945788u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    in->floating.condition = floating_out_33.condition;
    return returned_33.v0;
}

uint32_t mhx_08945ac4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = 0u;
    uint32_t value_3 = 0x3f800000u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x78u, 4u, value_2);
    uint32_t value_5 = value_3;
    memory->write(memory->context, in->base.base.registers.a0 + 0x7cu, 4u, value_5);
    memory->write(memory->context, in->base.base.registers.a0 + 0x80u, 4u, value_2);
    uint32_t value_8 = in->base.base.registers.a0 + (44u);
    uint32_t value_9 = memory->read(memory->context, value_8 + 0x0u, 4u);
    uint32_t value_10 = memory->read(memory->context, value_8 + 0x4u, 4u);
    uint32_t value_11 = memory->read(memory->context, value_8 + 0x8u, 4u);
    uint32_t value_12 = value_9;
    uint32_t value_13 = ((memory->read(memory->context, in->base.base.registers.a0 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 4u, value_12);
    uint32_t value_15 = value_13 | 0x1u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x324u, 2u, value_15 & 0xffffu);
    uint32_t value_17 = value_10;
    uint32_t value_18 = ((memory->read(memory->context, in->base.base.registers.a0 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x24u, 4u, value_17);
    uint32_t value_20 = 0x422b0000u;
    uint32_t value_21 = value_20 | 0x3333u;
    uint32_t value_22 = value_21;
    uint32_t value_23 = 0x41dd0000u;
    uint32_t value_24 = value_11;
    uint32_t value_25 = value_23 | 0x999au;
    memory->write(memory->context, sp + 0x28u, 4u, value_24);
    uint32_t value_27 = value_25;
    uint32_t value_28 = value_18 | 0x4u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x324u, 2u, value_28 & 0xffffu);
    uint32_t value_30 = 0x41b80000u;
    uint32_t value_31 = in->base.base.registers.a0 + (804u);
    uint32_t value_32 = value_30;
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_35 = sp + (32u);
    const uint32_t arguments_33[4] = { in->base.base.registers.a0, value_31, value_35, value_30 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, value_32, value_27, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0880b30cu, 0x08945b50u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    in->floating.condition = floating_out_33.condition;
    return returned_33.v0;
}

uint32_t mhx_08898d5c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u - 2u;
    uint32_t value_6 = 0u | 0x4u;
    uint32_t value_7 = value_4 & value_5;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_6 & 0xffu);
    uint32_t value_9 = 0u | 0x84u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_7 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_9 & 0xffu);
    uint32_t value_12 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_12 | 0x4u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_14 & 0xffffu);
    uint32_t value_16 = 0x41300000u;
    uint32_t value_17 = 0u;
    uint32_t value_18 = value_13 | 0x1u;
    uint32_t value_19 = value_16;
    uint32_t value_20 = value_17;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_18 & 0xffffu);
    uint32_t value_22 = value_3 + (708u);
    uint32_t value_23 = value_19;
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    uint32_t value_26 = value_3 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_22, value_16, in->base.base.registers.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_19, value_17, value_23, value_20,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880dbc0u, 0x08898dc4u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_27 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_27 & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_27 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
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

uint32_t mhx_088b9554(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        environment->call(memory->context, 0x088b9c74u, 0x088b95b0u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
        uint32_t value_24 = 0u | 0x3u;
        uint32_t value_25 = (memory->read(memory->context, value_7 + (788u), 2u) & 0xffffu);
        memory->write(memory->context, value_7 + 0x25u, 1u, value_24 & 0xffu);
        uint32_t value_27 = (value_25 ^ 0x80000000u) < 0x80000011u;
        int take_branch_27 = value_27 == 0u;
        uint32_t value_29 = 0u | 0x2u;
        if (take_branch_27) {
            memory->write(memory->context, value_7 + 0x26u, 1u, value_29 & 0xffu);
            memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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
        memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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
    environment->call(memory->context, 0x088b9c74u, 0x088b95b0u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = 0u | 0x3u;
    uint32_t value_25 = (memory->read(memory->context, value_7 + (788u), 2u) & 0xffffu);
    memory->write(memory->context, value_7 + 0x25u, 1u, value_24 & 0xffu);
    uint32_t value_27 = (value_25 ^ 0x80000000u) < 0x80000011u;
    int take_branch_27 = value_27 == 0u;
    uint32_t value_29 = 0u | 0x2u;
    if (take_branch_27) {
        memory->write(memory->context, value_7 + 0x26u, 1u, value_29 & 0xffu);
        memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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
    memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x27u, 1u, 0u & 0xffu);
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

uint32_t mhx_08945554(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = 0x42020000u;
    uint32_t value_3 = value_2;
    uint32_t value_4 = 0x40f00000u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x78u, 4u, value_3);
    uint32_t value_6 = value_4;
    uint32_t value_7 = 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x7cu, 4u, value_6);
    memory->write(memory->context, in->base.base.registers.a0 + 0x80u, 4u, value_7);
    uint32_t value_10 = in->base.base.registers.a0 + (44u);
    uint32_t value_11 = memory->read(memory->context, value_10 + 0x0u, 4u);
    uint32_t value_12 = memory->read(memory->context, value_10 + 0x4u, 4u);
    uint32_t value_13 = memory->read(memory->context, value_10 + 0x8u, 4u);
    uint32_t value_14 = value_11;
    uint32_t value_15 = ((memory->read(memory->context, in->base.base.registers.a0 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 4u, value_14);
    uint32_t value_17 = value_15 | 0x1u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x324u, 2u, value_17 & 0xffffu);
    uint32_t value_19 = value_12;
    uint32_t value_20 = ((memory->read(memory->context, in->base.base.registers.a0 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x24u, 4u, value_19);
    uint32_t value_22 = value_13;
    uint32_t value_23 = 0x41200000u;
    memory->write(memory->context, sp + 0x28u, 4u, value_22);
    uint32_t value_25 = value_23;
    uint32_t value_26 = value_20 | 0x4u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x324u, 2u, value_26 & 0xffffu);
    uint32_t value_28 = 0x420c0000u;
    uint32_t value_29 = value_25;
    uint32_t value_30 = in->base.base.registers.a0 + (804u);
    uint32_t value_31 = value_28;
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_34 = sp + (32u);
    const uint32_t arguments_32[4] = { in->base.base.registers.a0, value_30, value_34, value_28 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_31, value_25, value_29, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880b30cu, 0x089455dcu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    (void)memory->read(memory->context, sp + 44u, 4u);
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

uint32_t mhx_08945668(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = 0x41030000u;
    uint32_t value_3 = 0u;
    uint32_t value_4 = value_2 | 0x3333u;
    uint32_t value_5 = value_4;
    memory->write(memory->context, in->base.base.registers.a0 + 0x7cu, 4u, value_3);
    memory->write(memory->context, in->base.base.registers.a0 + 0x78u, 4u, value_5);
    memory->write(memory->context, in->base.base.registers.a0 + 0x80u, 4u, value_3);
    uint32_t value_9 = in->base.base.registers.a0 + (44u);
    uint32_t value_10 = memory->read(memory->context, value_9 + 0x0u, 4u);
    uint32_t value_11 = memory->read(memory->context, value_9 + 0x4u, 4u);
    uint32_t value_12 = memory->read(memory->context, value_9 + 0x8u, 4u);
    uint32_t value_13 = value_10;
    uint32_t value_14 = ((memory->read(memory->context, in->base.base.registers.a0 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 4u, value_13);
    uint32_t value_16 = value_14 | 0x1u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x324u, 2u, value_16 & 0xffffu);
    uint32_t value_18 = value_11;
    uint32_t value_19 = ((memory->read(memory->context, in->base.base.registers.a0 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x24u, 4u, value_18);
    uint32_t value_21 = 0x42280000u;
    uint32_t value_22 = value_21;
    uint32_t value_23 = value_12;
    uint32_t value_24 = 0x41f00000u;
    memory->write(memory->context, sp + 0x28u, 4u, value_23);
    uint32_t value_26 = value_24;
    uint32_t value_27 = value_19 | 0x4u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x324u, 2u, value_27 & 0xffffu);
    uint32_t value_29 = 0x41200000u;
    uint32_t value_30 = in->base.base.registers.a0 + (804u);
    uint32_t value_31 = value_29;
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_34 = sp + (32u);
    const uint32_t arguments_32[4] = { in->base.base.registers.a0, value_30, value_34, value_29 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, value_26, value_31, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880b30cu, 0x089456f0u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    (void)memory->read(memory->context, sp + 44u, 4u);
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

uint32_t mhx_08945bec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = value_3 + (44u);
    uint32_t value_5 = memory->read(memory->context, value_4 + 0x0u, 4u);
    uint32_t value_6 = memory->read(memory->context, value_4 + 0x4u, 4u);
    uint32_t value_7 = memory->read(memory->context, value_4 + 0x8u, 4u);
    uint32_t value_8 = value_5;
    uint32_t value_9 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 4u, value_8);
    uint32_t value_11 = value_9 | 0x1u;
    uint32_t value_12 = value_6;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_11 & 0xffffu);
    memory->write(memory->context, sp + 0x24u, 4u, value_12);
    uint32_t value_15 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = value_7;
    memory->write(memory->context, sp + 0x28u, 4u, value_16);
    uint32_t value_18 = value_15 | 0x4u;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_18 & 0xffffu);
    uint32_t value_20 = 0x41200000u;
    uint32_t value_21 = value_20;
    uint32_t value_22 = 0x43480000u;
    uint32_t value_23 = value_3 + (804u);
    uint32_t value_24 = value_21;
    uint32_t value_25 = sp + (32u);
    uint32_t value_26 = value_22;
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    uint32_t value_29 = value_3 | 0u;
    const uint32_t arguments_27[4] = { value_29, value_23, value_25, value_22 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_26, value_21, value_24, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0880b30cu, 0x08945c60u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = 0u;
    memory->write(memory->context, value_3 + 0x78u, 4u, value_30);
    memory->write(memory->context, value_3 + 0x7cu, 4u, value_30);
    memory->write(memory->context, value_3 + 0x80u, 4u, value_30);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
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
    in->floating.fpr[12] = value_30;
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

uint32_t mhx_08945c80(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = value_3 + (44u);
    uint32_t value_5 = memory->read(memory->context, value_4 + 0x0u, 4u);
    uint32_t value_6 = memory->read(memory->context, value_4 + 0x4u, 4u);
    uint32_t value_7 = memory->read(memory->context, value_4 + 0x8u, 4u);
    uint32_t value_8 = value_5;
    uint32_t value_9 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 4u, value_8);
    uint32_t value_11 = value_9 | 0x1u;
    uint32_t value_12 = value_6;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_11 & 0xffffu);
    memory->write(memory->context, sp + 0x24u, 4u, value_12);
    uint32_t value_15 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = value_7;
    memory->write(memory->context, sp + 0x28u, 4u, value_16);
    uint32_t value_18 = value_15 | 0x4u;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_18 & 0xffffu);
    uint32_t value_20 = 0x41200000u;
    uint32_t value_21 = value_20;
    uint32_t value_22 = 0x43480000u;
    uint32_t value_23 = value_3 + (804u);
    uint32_t value_24 = value_21;
    uint32_t value_25 = sp + (32u);
    uint32_t value_26 = value_22;
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    uint32_t value_29 = value_3 | 0u;
    const uint32_t arguments_27[4] = { value_29, value_23, value_25, value_22 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_21, value_26, value_24, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0880b30cu, 0x08945cf4u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = 0u;
    memory->write(memory->context, value_3 + 0x78u, 4u, value_30);
    memory->write(memory->context, value_3 + 0x7cu, 4u, value_30);
    memory->write(memory->context, value_3 + 0x80u, 4u, value_30);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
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
    in->floating.fpr[12] = value_30;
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

uint32_t mhx_0894d0e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x0u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    uint32_t value_5 = value_2;
    uint32_t value_6 = in->base.base.registers.a3 & 0xffffu;
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    uint32_t value_8 = value_3;
    memory->write(memory->context, sp + 0x1cu, 4u, value_5);
    uint32_t value_10 = value_7;
    memory->write(memory->context, sp + 0x20u, 4u, value_8);
    memory->write(memory->context, sp + 0x24u, 4u, value_10);
    uint32_t value_13 = in->base.base.registers.a2 & 0xffffu;
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_16 = sp + (28u);
    const uint32_t arguments_14[4] = { in->base.base.registers.a0, value_16, value_13, value_8 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_2, value_3, value_7, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0894d068u, 0x0894d124u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    int take_branch_16 = returned_14.v0 == 0u;
    if (take_branch_16) {
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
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
    uint32_t value_19 = value_6;
    uint32_t value_20 = 0x40490000u;
    uint32_t value_21 = mhx_bits32((float)mhx_signed_word(value_19));
    uint32_t value_22 = value_20 | 0xfdbu;
    uint32_t value_23 = value_22;
    uint32_t value_24 = 0x38000000u;
    uint32_t value_25 = value_24;
    uint32_t value_26 = mhx_bits32(mhx_float32(value_21) * mhx_float32(value_23));
    uint32_t value_27 = 0x43340000u;
    uint32_t value_28 = value_27;
    uint32_t value_29 = mhx_bits32(mhx_float32(value_26) * mhx_float32(value_25));
    uint32_t value_30 = memory->read(memory->context, returned_14.v0 + (204u), 4u);
    uint32_t value_31 = mhx_bits32(mhx_float32(value_29) * mhx_float32(value_28));
    uint32_t value_32 = mhx_bits32(mhx_float32(value_31) / mhx_float32(value_23));
    memory->write(memory->context, value_30 + 0x1cu, 4u, value_32);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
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
    in->floating.fpr[12] = value_32;
    in->floating.fpr[13] = value_23;
    in->floating.fpr[14] = value_25;
    in->floating.fpr[15] = value_28;
    in->floating.fpr[16] = floating_out_14.fpr[16];
    in->floating.fpr[17] = floating_out_14.fpr[17];
    in->floating.fpr[18] = floating_out_14.fpr[18];
    in->floating.fpr[19] = floating_out_14.fpr[19];
    in->floating.condition = floating_out_14.condition;
    return returned_14.v0;
}

uint32_t mhx_088dc4ac(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 0x1cu, 4u, in->floating.fpr[20]);
    uint32_t value_8 = 0u;
    uint32_t value_9 = memory->read(memory->context, value_3 + 0x44u, 4u);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_8);
    memory->write(memory->context, value_3 + 0x14u, 4u, value_8);
    uint32_t value_12 = memory->read(memory->context, value_3 + 0x48u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_9);
    memory->write(memory->context, sp + 0x14u, 4u, value_12);
    uint32_t value_15 = sp + (16u);
    memory->write(memory->context, sp + 0x18u, 4u, value_8);
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    uint32_t value_19 = value_15 | 0u;
    const uint32_t arguments_17[4] = { value_15, value_19, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_9, value_12, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            value_8, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x08926070u, 0x088dc4f8u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = memory->read(memory->context, value_3 + 0x44u, 4u);
    uint32_t value_21 = memory->read(memory->context, value_3 + 0x48u, 4u);
    memory->write(memory->context, value_3 + 0x74u, 4u, value_20);
    memory->write(memory->context, value_3 + 0x78u, 4u, value_21);
    uint32_t value_24 = 0xbf800000u;
    memory->write(memory->context, value_3 + 0x8cu, 4u, value_8);
    uint32_t value_26 = value_24;
    uint32_t value_27 = 0x41a00000u;
    memory->write(memory->context, value_3 + 0x90u, 4u, value_26);
    uint32_t value_29 = value_27;
    memory->write(memory->context, value_3 + 0x18u, 4u, value_29);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    uint32_t value_32 = memory->read(memory->context, sp + 0x1cu, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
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
    in->floating.fpr[12] = value_29;
    in->floating.fpr[13] = value_21;
    in->floating.fpr[14] = floating_out_17.fpr[14];
    in->floating.fpr[15] = floating_out_17.fpr[15];
    in->floating.fpr[16] = floating_out_17.fpr[16];
    in->floating.fpr[17] = floating_out_17.fpr[17];
    in->floating.fpr[18] = floating_out_17.fpr[18];
    in->floating.fpr[19] = floating_out_17.fpr[19];
    in->floating.fpr[20] = value_32;
    in->floating.condition = floating_out_17.condition;
    return returned_17.v0;
}

uint32_t mhx_08945b5c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = value_3 + (44u);
    uint32_t value_5 = memory->read(memory->context, value_4 + 0x0u, 4u);
    uint32_t value_6 = memory->read(memory->context, value_4 + 0x4u, 4u);
    uint32_t value_7 = memory->read(memory->context, value_4 + 0x8u, 4u);
    uint32_t value_8 = value_5;
    uint32_t value_9 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 4u, value_8);
    uint32_t value_11 = value_9 | 0x1u;
    uint32_t value_12 = value_6;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_11 & 0xffffu);
    memory->write(memory->context, sp + 0x24u, 4u, value_12);
    uint32_t value_15 = value_7;
    uint32_t value_16 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x28u, 4u, value_15);
    uint32_t value_18 = 0x41200000u;
    uint32_t value_19 = value_16 | 0x4u;
    uint32_t value_20 = value_18;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_19 & 0xffffu);
    uint32_t value_22 = value_20;
    uint32_t value_23 = value_3 + (804u);
    uint32_t value_24 = value_20;
    uint32_t value_25 = sp + (32u);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    uint32_t value_28 = value_3 | 0u;
    const uint32_t arguments_26[4] = { value_28, value_23, value_25, value_18 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_20, value_22, value_24, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0880b30cu, 0x08945bccu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = 0u;
    memory->write(memory->context, value_3 + 0x78u, 4u, value_29);
    memory->write(memory->context, value_3 + 0x7cu, 4u, value_29);
    memory->write(memory->context, value_3 + 0x80u, 4u, value_29);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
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
    in->floating.fpr[12] = value_29;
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

uint32_t mhx_08916608(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x210u, 4u, in->floating.fpr[12]);
    uint32_t value_3 = 0xbf800000u;
    uint32_t value_4 = in->base.base.registers.a1 | 0u;
    uint32_t value_5 = value_3;
    uint32_t value_6 = 0x3f800000u;
    uint32_t value_7 = mhx_float32(in->floating.fpr[12]) < mhx_float32(value_5);
    uint32_t value_8 = value_6;
    memory->write(memory->context, sp + 76u, 4u, in->base.base.ra);
    int take_branch_9 = value_7 != 0u;
    if (take_branch_9) {
        uint32_t value_11 = value_5;
        uint32_t value_12 = mhx_float32(value_11) <= mhx_float32(value_8);
        int take_branch_13 = value_12 == 0u;
        if (take_branch_13) {
            uint32_t value_15 = value_8;
            uint32_t value_16 = 0x42800000u;
            uint32_t value_17 = value_16;
            uint32_t value_18 = 0xffff0000u;
            uint32_t value_19 = mhx_bits32(mhx_float32(value_15) * mhx_float32(value_17));
            uint32_t value_20 = 0u | 0x100u;
            memory->write(memory->context, sp + 0x10u, 4u, value_20);
            uint32_t value_22 = 0u | 0x64u;
            memory->write(memory->context, sp + 0x40u, 4u, value_22);
            uint32_t value_24 = (uint32_t)(int32_t)mhx_float32(value_19);
            uint32_t value_25 = value_4 & value_18;
            uint32_t value_26 = value_4 & 0xffffu;
            uint32_t value_27 = value_25 >> 16u;
            uint32_t value_28 = sp + (16u);
            uint32_t value_29 = value_24;
            memory->write(memory->context, sp + 0x34u, 4u, value_29);
            uint32_t value_32 = value_27 | 0u;
            const uint32_t arguments_30[4] = { value_32, value_26, value_28, value_27 };
            mhx_call_registers returned_30;
            const mhx_floating_registers floating_in_30 = {
                {
                    in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                    in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                    in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                    value_24, value_17, value_5, in->floating.fpr[15],
                    in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                value_12,
            };
            mhx_floating_return floating_out_30;
            environment->call(memory->context, 0x089195a8u, 0x08916688u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
            (void)memory->read(memory->context, sp + 76u, 4u);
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
        uint32_t value_16 = 0x42800000u;
        uint32_t value_17 = value_16;
        uint32_t value_18 = 0xffff0000u;
        uint32_t value_19 = mhx_bits32(mhx_float32(value_11) * mhx_float32(value_17));
        uint32_t value_20 = 0u | 0x100u;
        memory->write(memory->context, sp + 0x10u, 4u, value_20);
        uint32_t value_22 = 0u | 0x64u;
        memory->write(memory->context, sp + 0x40u, 4u, value_22);
        uint32_t value_24 = (uint32_t)(int32_t)mhx_float32(value_19);
        uint32_t value_25 = value_4 & value_18;
        uint32_t value_26 = value_4 & 0xffffu;
        uint32_t value_27 = value_25 >> 16u;
        uint32_t value_28 = sp + (16u);
        uint32_t value_29 = value_24;
        memory->write(memory->context, sp + 0x34u, 4u, value_29);
        uint32_t value_32 = value_27 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_26, value_28, value_27 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_24, value_17, value_5, in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_12,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x089195a8u, 0x08916688u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        (void)memory->read(memory->context, sp + 76u, 4u);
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
    uint32_t value_12 = mhx_float32(in->floating.fpr[12]) <= mhx_float32(value_8);
    int take_branch_13 = value_12 == 0u;
    if (take_branch_13) {
        uint32_t value_15 = value_8;
        uint32_t value_16 = 0x42800000u;
        uint32_t value_17 = value_16;
        uint32_t value_18 = 0xffff0000u;
        uint32_t value_19 = mhx_bits32(mhx_float32(value_15) * mhx_float32(value_17));
        uint32_t value_20 = 0u | 0x100u;
        memory->write(memory->context, sp + 0x10u, 4u, value_20);
        uint32_t value_22 = 0u | 0x64u;
        memory->write(memory->context, sp + 0x40u, 4u, value_22);
        uint32_t value_24 = (uint32_t)(int32_t)mhx_float32(value_19);
        uint32_t value_25 = value_4 & value_18;
        uint32_t value_26 = value_4 & 0xffffu;
        uint32_t value_27 = value_25 >> 16u;
        uint32_t value_28 = sp + (16u);
        uint32_t value_29 = value_24;
        memory->write(memory->context, sp + 0x34u, 4u, value_29);
        uint32_t value_32 = value_27 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_26, value_28, value_27 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_24, value_17, value_5, in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_12,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x089195a8u, 0x08916688u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        (void)memory->read(memory->context, sp + 76u, 4u);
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
    uint32_t value_16 = 0x42800000u;
    uint32_t value_17 = value_16;
    uint32_t value_18 = 0xffff0000u;
    uint32_t value_19 = mhx_bits32(mhx_float32(in->floating.fpr[12]) * mhx_float32(value_17));
    uint32_t value_20 = 0u | 0x100u;
    memory->write(memory->context, sp + 0x10u, 4u, value_20);
    uint32_t value_22 = 0u | 0x64u;
    memory->write(memory->context, sp + 0x40u, 4u, value_22);
    uint32_t value_24 = (uint32_t)(int32_t)mhx_float32(value_19);
    uint32_t value_25 = value_4 & value_18;
    uint32_t value_26 = value_4 & 0xffffu;
    uint32_t value_27 = value_25 >> 16u;
    uint32_t value_28 = sp + (16u);
    uint32_t value_29 = value_24;
    memory->write(memory->context, sp + 0x34u, 4u, value_29);
    uint32_t value_32 = value_27 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_26, value_28, value_27 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_24, value_17, value_5, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_12,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x089195a8u, 0x08916688u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    (void)memory->read(memory->context, sp + 76u, 4u);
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

uint32_t mhx_08963ae4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = in->base.base.registers.a2 << 6u;
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a0 + (120u), 4u);
    uint32_t value_4 = in->base.base.registers.a2 << 4u;
    uint32_t value_5 = value_2 + value_4;
    uint32_t value_6 = value_3 + value_5;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_8 = value_6 + (16u);
    uint32_t value_9 = memory->read(memory->context, value_8 + 0x0u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_9);
    uint32_t value_11 = memory->read(memory->context, value_8 + 0x4u, 4u);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    uint32_t value_13 = in->base.base.registers.a1 | 0u;
    uint32_t value_14 = 0x3f800000u;
    memory->write(memory->context, sp + 0x14u, 4u, value_11);
    uint32_t value_16 = value_14;
    uint32_t value_17 = memory->read(memory->context, value_8 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, value_16);
    memory->write(memory->context, sp + 0x18u, 4u, value_17);
    uint32_t value_20 = (memory->read(memory->context, value_8 + (25u), 1u) & 0xffu);
    uint32_t value_21 = memory->read(memory->context, in->base.base.registers.a0 + (264u), 4u);
    uint32_t value_22 = value_20 << 6u;
    uint32_t value_23 = value_21 + value_22;
    uint32_t value_24 = sp + (16u);
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    uint32_t value_27 = value_13 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_23, value_24, value_3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_16, value_17, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08926644u, 0x08963b50u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = memory->read(memory->context, value_8 + 0xcu, 4u);
    memory->write(memory->context, value_13 + 0xcu, 4u, value_28);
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
    in->floating.fpr[12] = value_28;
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

uint32_t mhx_0886b7e8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0u | 0x11u;
    uint32_t value_7 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_6 & 0xffu);
    uint32_t value_9 = (value_7 ^ 0x80000000u) < 0x80000002u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_10 = value_9 != 0u;
    uint32_t value_12 = value_7 + (2u);
    if (take_branch_10) {
        memory->write(memory->context, value_3 + 0x6au, 1u, value_12 & 0xffu);
        uint32_t value_18 = value_3 | 0u;
        const uint32_t arguments_16[4] = { value_18, value_9, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x08806918u, 0x0886b830u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
        int take_branch_18 = returned_16.v0 != 0u;
        uint32_t value_20 = 0xbe190000u;
        if (take_branch_18) {
            uint32_t value_24 = 0u | 0x1u;
            uint32_t value_25 = value_20 | 0x999au;
            memory->write(memory->context, value_3 + 0x6cu, 1u, value_24 & 0xffu);
            uint32_t value_27 = value_25;
            memory->write(memory->context, value_3 + 0x54u, 4u, value_27);
            memory->write(memory->context, value_3 + 0x24u, 1u, value_24 & 0xffu);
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
            in->floating.fpr[12] = value_27;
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
        uint32_t value_21 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_21 & 0xffu);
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
    uint32_t value_13 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_13 & 0xffu);
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, value_9, in->base.base.registers.a2, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08806918u, 0x0886b830u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    int take_branch_18 = returned_16.v0 != 0u;
    uint32_t value_20 = 0xbe190000u;
    if (take_branch_18) {
        uint32_t value_24 = 0u | 0x1u;
        uint32_t value_25 = value_20 | 0x999au;
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_24 & 0xffu);
        uint32_t value_27 = value_25;
        memory->write(memory->context, value_3 + 0x54u, 4u, value_27);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_24 & 0xffu);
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
        in->floating.fpr[12] = value_27;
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
    uint32_t value_21 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_21 & 0xffu);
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

uint32_t mhx_08871ccc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 160u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0x2cu, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a0 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x30u, 4u, value_2);
    uint32_t value_5 = memory->read(memory->context, in->base.base.registers.a0 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x34u, 4u, value_3);
    uint32_t value_7 = (memory->read(memory->context, in->base.base.registers.a0 + (102u), 2u) & 0xffffu);
    uint32_t value_8 = 0u | 0x4000u;
    memory->write(memory->context, sp + 144u, 4u, in->base.base.ra);
    int take_branch_9 = value_7 != value_8;
    memory->write(memory->context, sp + 0x38u, 4u, value_5);
    if (take_branch_9) {
        uint32_t value_16 = 0xc1700000u;
        uint32_t value_17 = value_16;
        memory->write(memory->context, sp + 0x3cu, 4u, value_17);
        uint32_t value_19 = 0u;
        uint32_t value_20 = sp + (48u);
        memory->write(memory->context, sp + 0x40u, 4u, value_19);
        memory->write(memory->context, sp + 0x44u, 4u, value_19);
        uint32_t value_23 = sp + (60u);
        uint32_t value_24 = sp + (72u);
        (void)value_24;
        uint32_t value_25 = sp + (84u);
        (void)value_25;
        uint32_t value_26 = sp + (140u);
        (void)value_26;
        uint32_t value_27 = 0u - 1u;
        uint32_t value_28 = 0u | 0x1u;
        (void)value_28;
        memory->write(memory->context, sp + 0x0u, 4u, 0u);
        const uint32_t arguments_28[4] = { in->base.base.registers.a0, value_20, value_23, value_27 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_19, value_3, in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x0880d45cu, 0x08871d44u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        (void)memory->read(memory->context, sp + 144u, 4u);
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
    uint32_t value_12 = 0x41700000u;
    uint32_t value_13 = value_12;
    memory->write(memory->context, sp + 0x3cu, 4u, value_13);
    uint32_t value_19 = 0u;
    uint32_t value_20 = sp + (48u);
    memory->write(memory->context, sp + 0x40u, 4u, value_19);
    memory->write(memory->context, sp + 0x44u, 4u, value_19);
    uint32_t value_23 = sp + (60u);
    uint32_t value_24 = sp + (72u);
    (void)value_24;
    uint32_t value_25 = sp + (84u);
    (void)value_25;
    uint32_t value_26 = sp + (140u);
    (void)value_26;
    uint32_t value_27 = 0u - 1u;
    uint32_t value_28 = 0u | 0x1u;
    (void)value_28;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    const uint32_t arguments_28[4] = { in->base.base.registers.a0, value_20, value_23, value_27 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_19, value_3, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0880d45cu, 0x08871d44u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    (void)memory->read(memory->context, sp + 144u, 4u);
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

uint32_t mhx_0887995c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_5 = 0x41a00000u;
    uint32_t value_6 = value_5;
    uint32_t value_7 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_8 = mhx_bits32(mhx_float32(value_4) + mhx_float32(value_6));
    memory->write(memory->context, sp + 0x20u, 4u, value_7);
    uint32_t value_10 = 0u | 0xc000u;
    uint32_t value_11 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x66u, 2u, value_10 & 0xffffu);
    memory->write(memory->context, sp + 0x24u, 4u, value_8);
    uint32_t value_14 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_15 = value_14 << 16u;
    memory->write(memory->context, sp + 0x28u, 4u, value_11);
    uint32_t value_17 = value_3 + (332u);
    uint32_t value_18 = ((value_15 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_19 = sp + (32u);
    uint32_t value_20 = value_3 | 0u;
    uint32_t value_21 = 0u - 3u;
    (void)value_21;
    uint32_t value_22 = 0u | 0x1u;
    (void)value_22;
    uint32_t value_23 = 0u - 2u;
    (void)value_23;
    memory->write(memory->context, sp + 52u, 4u, in->base.base.ra);
    uint32_t value_26 = 0u | 0x2u;
    (void)value_26;
    const uint32_t arguments_24[4] = { value_20, value_17, value_18, value_19 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_8, value_6, value_11, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880cf24u, 0x088799c4u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = ((memory->read(memory->context, value_3 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_28 = value_27 & 0x40u;
    uint32_t value_29 = 0u < value_28;
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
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
    return value_29;
}

uint32_t mhx_089455e8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x78u, 4u, value_2);
    memory->write(memory->context, in->base.base.registers.a0 + 0x7cu, 4u, value_2);
    uint32_t value_5 = in->base.base.registers.a0 + (44u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x80u, 4u, value_2);
    uint32_t value_7 = memory->read(memory->context, value_5 + 0x0u, 4u);
    uint32_t value_8 = memory->read(memory->context, value_5 + 0x4u, 4u);
    uint32_t value_9 = memory->read(memory->context, value_5 + 0x8u, 4u);
    uint32_t value_10 = value_7;
    uint32_t value_11 = ((memory->read(memory->context, in->base.base.registers.a0 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 4u, value_10);
    uint32_t value_13 = value_11 | 0x1u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x324u, 2u, value_13 & 0xffffu);
    uint32_t value_15 = value_8;
    uint32_t value_16 = ((memory->read(memory->context, in->base.base.registers.a0 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = value_9;
    memory->write(memory->context, sp + 0x24u, 4u, value_15);
    memory->write(memory->context, sp + 0x28u, 4u, value_17);
    uint32_t value_20 = value_16 | 0x4u;
    uint32_t value_21 = 0x41200000u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x324u, 2u, value_20 & 0xffffu);
    uint32_t value_23 = value_21;
    uint32_t value_24 = in->base.base.registers.a0 + (804u);
    uint32_t value_25 = value_23;
    uint32_t value_26 = sp + (32u);
    memory->write(memory->context, sp + 44u, 4u, in->base.base.ra);
    uint32_t value_29 = value_23;
    const uint32_t arguments_27[4] = { in->base.base.registers.a0, value_24, value_26, value_21 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_23, value_25, value_29, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x0880b30cu, 0x0894565cu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    (void)memory->read(memory->context, sp + 44u, 4u);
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

uint32_t mhx_08845fa4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = 0x41400000u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_4 = value_2;
    uint32_t value_5 = in->base.base.registers.a0 | 0u;
    uint32_t value_6 = ((memory->read(memory->context, value_5 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_7 = 0xc1200000u;
    uint32_t value_8 = value_7;
    uint32_t value_9 = value_6 | 0x1u;
    uint32_t value_10 = 0u;
    uint32_t value_11 = 0xc1700000u;
    uint32_t value_12 = value_10;
    memory->write(memory->context, value_5 + 0x2c4u, 2u, value_9 & 0xffffu);
    uint32_t value_14 = value_10;
    uint32_t value_15 = value_5 + (708u);
    uint32_t value_16 = value_11;
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    uint32_t value_19 = value_5 | 0u;
    const uint32_t arguments_17[4] = { value_19, value_15, value_11, in->base.base.registers.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_4, value_8, value_16, value_10,
            value_12, value_14, in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0880dbfcu, 0x08845ff0u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = 0u | 0x63u;
    uint32_t value_21 = 0u | 0x1u;
    memory->write(memory->context, value_5 + 0x314u, 2u, value_20 & 0xffffu);
    uint32_t value_23 = 0u | 0xeu;
    memory->write(memory->context, value_5 + 0x31du, 1u, value_21 & 0xffu);
    memory->write(memory->context, value_5 + 0x31cu, 1u, value_23 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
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

uint32_t mhx_08945d14(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t value_12 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a0 + 0x78u, 4u);
    uint32_t value_14 = memory->read(memory->context, sp + 0x14u, 4u);
    uint32_t value_15 = memory->read(memory->context, in->base.base.registers.a0 + 0x7cu, 4u);
    uint32_t value_16 = mhx_bits32(mhx_float32(value_12) + mhx_float32(value_13));
    uint32_t value_17 = mhx_bits32(mhx_float32(value_14) + mhx_float32(value_15));
    uint32_t value_18 = memory->read(memory->context, sp + 0x18u, 4u);
    uint32_t value_19 = memory->read(memory->context, in->base.base.registers.a0 + 0x80u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_16);
    uint32_t value_21 = sp + (16u);
    uint32_t value_22 = mhx_bits32(mhx_float32(value_18) + mhx_float32(value_19));
    memory->write(memory->context, sp + 0x14u, 4u, value_17);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x18u, 4u, value_22);
    const uint32_t arguments_24[4] = { in->base.base.registers.a0, value_21, value_9, in->base.base.registers.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, value_17, value_18, value_12,
            value_13, value_14, value_19, in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880b624u, 0x08945d7cu, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    (void)memory->read(memory->context, sp + 28u, 4u);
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

uint32_t mhx_08945d88(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t value_12 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a0 + 0x78u, 4u);
    uint32_t value_14 = memory->read(memory->context, sp + 0x14u, 4u);
    uint32_t value_15 = memory->read(memory->context, in->base.base.registers.a0 + 0x7cu, 4u);
    uint32_t value_16 = mhx_bits32(mhx_float32(value_12) + mhx_float32(value_13));
    uint32_t value_17 = mhx_bits32(mhx_float32(value_14) + mhx_float32(value_15));
    uint32_t value_18 = memory->read(memory->context, sp + 0x18u, 4u);
    uint32_t value_19 = memory->read(memory->context, in->base.base.registers.a0 + 0x80u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_16);
    uint32_t value_21 = sp + (16u);
    uint32_t value_22 = mhx_bits32(mhx_float32(value_18) + mhx_float32(value_19));
    memory->write(memory->context, sp + 0x14u, 4u, value_17);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x18u, 4u, value_22);
    const uint32_t arguments_24[4] = { in->base.base.registers.a0, value_21, value_9, in->base.base.registers.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, value_17, value_18, value_12,
            value_13, value_14, value_19, in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880b624u, 0x08945df0u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    (void)memory->read(memory->context, sp + 28u, 4u);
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

uint32_t mhx_0894613c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t value_12 = memory->read(memory->context, sp + 0x10u, 4u);
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a0 + 0x78u, 4u);
    uint32_t value_14 = memory->read(memory->context, sp + 0x14u, 4u);
    uint32_t value_15 = memory->read(memory->context, in->base.base.registers.a0 + 0x7cu, 4u);
    uint32_t value_16 = mhx_bits32(mhx_float32(value_12) + mhx_float32(value_13));
    uint32_t value_17 = mhx_bits32(mhx_float32(value_14) + mhx_float32(value_15));
    uint32_t value_18 = memory->read(memory->context, sp + 0x18u, 4u);
    uint32_t value_19 = memory->read(memory->context, in->base.base.registers.a0 + 0x80u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_16);
    uint32_t value_21 = sp + (16u);
    uint32_t value_22 = mhx_bits32(mhx_float32(value_18) + mhx_float32(value_19));
    memory->write(memory->context, sp + 0x14u, 4u, value_17);
    memory->write(memory->context, sp + 28u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x18u, 4u, value_22);
    const uint32_t arguments_24[4] = { in->base.base.registers.a0, value_21, value_9, in->base.base.registers.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_22, value_17, value_18, value_12,
            value_13, value_14, value_19, in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0880b624u, 0x089461a4u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    (void)memory->read(memory->context, sp + 28u, 4u);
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

uint32_t mhx_0884dca0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    uint32_t value_2 = in->base.base.registers.a1 | 0u;
    uint32_t value_3 = memory->read(memory->context, value_2 + 0x4u, 4u);
    uint32_t value_4 = 0x40800000u;
    uint32_t value_5 = value_4;
    uint32_t value_6 = memory->read(memory->context, value_2 + 0x0u, 4u);
    uint32_t value_7 = 0u;
    uint32_t value_8 = mhx_bits32(mhx_float32(value_3) + mhx_float32(value_5));
    memory->write(memory->context, sp + 0x38u, 4u, value_7);
    memory->write(memory->context, sp + 0x30u, 4u, value_6);
    memory->write(memory->context, sp + 0x3cu, 4u, value_7);
    uint32_t value_12 = 0xc1800000u;
    memory->write(memory->context, sp + 0x34u, 4u, value_8);
    uint32_t value_14 = value_12;
    memory->write(memory->context, sp + 0x40u, 4u, value_14);
    memory->write(memory->context, sp + 0x44u, 4u, value_7);
    uint32_t value_17 = sp + (60u);
    uint32_t value_18 = sp + (48u);
    uint32_t value_19 = 0u - 2u;
    uint32_t value_20 = 0u | 0u;
    (void)value_20;
    uint32_t value_21 = 0u | 0u;
    (void)value_21;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    memory->write(memory->context, sp + 72u, 4u, in->base.base.ra);
    uint32_t value_25 = 0x20010000u;
    (void)value_25;
    const uint32_t arguments_23[4] = { in->base.base.registers.a0, value_18, value_17, value_19 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_7, value_14, value_5, value_6,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0880d45cu, 0x0884dd04u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    (void)memory->read(memory->context, sp + 72u, 4u);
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

uint32_t mhx_08861430(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (116u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_6 = value_4 & 0x1u;
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_7 = value_6 == 0u;
    uint32_t value_9 = 0u - 2u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_10 = value_4 & value_9;
    uint32_t value_11 = 0u - 3u;
    uint32_t value_12 = value_10 & value_11;
    memory->write(memory->context, value_3 + 0x74u, 4u, value_12);
    uint32_t value_14 = 0u | 0x1u;
    uint32_t value_15 = value_3 | 0u;
    uint32_t value_16 = 0u | 0x6u;
    uint32_t value_17 = 0u | 0x1u;
    uint32_t value_19 = 0u | 0x10u;
    const uint32_t arguments_17[4] = { value_15, value_16, value_17, value_19 };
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
    environment->call(memory->context, 0x0880701cu, 0x0886147cu, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    memory->write(memory->context, value_3 + 0x25u, 1u, value_14 & 0xffu);
    uint32_t value_21 = 0u;
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_21);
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
    in->floating.fpr[12] = value_21;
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

uint32_t mhx_08928848(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    uint32_t value_7 = in->base.base.registers.a3 | 0u;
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
    environment->call(memory->context, 0x08926644u, 0x08928864u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = 0x3f800000u;
    uint32_t value_9 = memory->read(memory->context, value_3 + 0xcu, 4u);
    uint32_t value_10 = value_8;
    uint32_t value_11 = mhx_bits32(mhx_float32(value_10) / mhx_float32(value_9));
    uint32_t value_12 = memory->read(memory->context, value_3 + 0x0u, 4u);
    uint32_t value_13 = memory->read(memory->context, value_3 + 0x4u, 4u);
    uint32_t value_14 = memory->read(memory->context, value_3 + 0x8u, 4u);
    uint32_t value_15 = mhx_bits32(mhx_float32(value_12) * mhx_float32(value_11));
    uint32_t value_16 = mhx_bits32(mhx_float32(value_13) * mhx_float32(value_11));
    uint32_t value_17 = mhx_bits32(mhx_float32(value_14) * mhx_float32(value_11));
    memory->write(memory->context, value_3 + 0x0u, 4u, value_15);
    memory->write(memory->context, value_3 + 0x4u, 4u, value_16);
    memory->write(memory->context, value_3 + 0x8u, 4u, value_17);
    int take_branch_20 = value_7 != 0u;
    if (take_branch_20) {
        memory->write(memory->context, value_7 + 0x0u, 4u, value_11);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[12] = value_11;
        in->floating.fpr[13] = value_10;
        in->floating.fpr[14] = value_15;
        in->floating.fpr[15] = value_16;
        in->floating.fpr[16] = value_17;
        in->floating.fpr[17] = floating_out_5.fpr[17];
        in->floating.fpr[18] = floating_out_5.fpr[18];
        in->floating.fpr[19] = floating_out_5.fpr[19];
        in->floating.condition = floating_out_5.condition;
        return returned_5.v0;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[12] = value_11;
    in->floating.fpr[13] = value_10;
    in->floating.fpr[14] = value_15;
    in->floating.fpr[15] = value_16;
    in->floating.fpr[16] = value_17;
    in->floating.fpr[17] = floating_out_5.fpr[17];
    in->floating.fpr[18] = floating_out_5.fpr[18];
    in->floating.fpr[19] = floating_out_5.fpr[19];
    in->floating.condition = floating_out_5.condition;
    return returned_5.v0;
}

uint32_t mhx_0893b720(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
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
        environment->call(memory->context, 0x08804020u, 0x0893b75cu, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
        uint32_t value_16 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_17 = memory->read(memory->context, value_3 + 0x78u, 4u);
        uint32_t value_18 = mhx_float32(value_16) < mhx_float32(value_17);
        int take_branch_19 = value_18 != 0u;
        uint32_t value_21 = 0u | 0x1u;
        if (take_branch_19) {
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
            in->floating.fpr[12] = value_17;
            in->floating.fpr[13] = value_16;
            in->floating.fpr[14] = floating_out_13.fpr[14];
            in->floating.fpr[15] = floating_out_13.fpr[15];
            in->floating.fpr[16] = floating_out_13.fpr[16];
            in->floating.fpr[17] = floating_out_13.fpr[17];
            in->floating.fpr[18] = floating_out_13.fpr[18];
            in->floating.fpr[19] = floating_out_13.fpr[19];
            in->floating.condition = value_18;
            return returned_13.v0;
        }
        memory->write(memory->context, value_3 + 0x30u, 4u, value_17);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_21 & 0xffu);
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
        in->floating.fpr[12] = value_17;
        in->floating.fpr[13] = value_16;
        in->floating.fpr[14] = floating_out_13.fpr[14];
        in->floating.fpr[15] = floating_out_13.fpr[15];
        in->floating.fpr[16] = floating_out_13.fpr[16];
        in->floating.fpr[17] = floating_out_13.fpr[17];
        in->floating.fpr[18] = floating_out_13.fpr[18];
        in->floating.fpr[19] = floating_out_13.fpr[19];
        in->floating.condition = value_18;
        return returned_13.v0;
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
        environment->call(memory->context, 0x08804020u, 0x0893b75cu, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
        uint32_t value_16 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_17 = memory->read(memory->context, value_3 + 0x78u, 4u);
        uint32_t value_18 = mhx_float32(value_16) < mhx_float32(value_17);
        int take_branch_19 = value_18 != 0u;
        uint32_t value_21 = 0u | 0x1u;
        if (take_branch_19) {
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
            in->floating.fpr[12] = value_17;
            in->floating.fpr[13] = value_16;
            in->floating.fpr[14] = floating_out_13.fpr[14];
            in->floating.fpr[15] = floating_out_13.fpr[15];
            in->floating.fpr[16] = floating_out_13.fpr[16];
            in->floating.fpr[17] = floating_out_13.fpr[17];
            in->floating.fpr[18] = floating_out_13.fpr[18];
            in->floating.fpr[19] = floating_out_13.fpr[19];
            in->floating.condition = value_18;
            return returned_13.v0;
        }
        memory->write(memory->context, value_3 + 0x30u, 4u, value_17);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_21 & 0xffu);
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
        in->floating.fpr[12] = value_17;
        in->floating.fpr[13] = value_16;
        in->floating.fpr[14] = floating_out_13.fpr[14];
        in->floating.fpr[15] = floating_out_13.fpr[15];
        in->floating.fpr[16] = floating_out_13.fpr[16];
        in->floating.fpr[17] = floating_out_13.fpr[17];
        in->floating.fpr[18] = floating_out_13.fpr[18];
        in->floating.fpr[19] = floating_out_13.fpr[19];
        in->floating.condition = value_18;
        return returned_13.v0;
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
    environment->call(memory->context, 0x08804020u, 0x0893b75cu, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_17 = memory->read(memory->context, value_3 + 0x78u, 4u);
    uint32_t value_18 = mhx_float32(value_16) < mhx_float32(value_17);
    int take_branch_19 = value_18 != 0u;
    uint32_t value_21 = 0u | 0x1u;
    if (take_branch_19) {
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
        in->floating.fpr[12] = value_17;
        in->floating.fpr[13] = value_16;
        in->floating.fpr[14] = floating_out_13.fpr[14];
        in->floating.fpr[15] = floating_out_13.fpr[15];
        in->floating.fpr[16] = floating_out_13.fpr[16];
        in->floating.fpr[17] = floating_out_13.fpr[17];
        in->floating.fpr[18] = floating_out_13.fpr[18];
        in->floating.fpr[19] = floating_out_13.fpr[19];
        in->floating.condition = value_18;
        return returned_13.v0;
    }
    memory->write(memory->context, value_3 + 0x30u, 4u, value_17);
    memory->write(memory->context, value_3 + 0x25u, 1u, value_21 & 0xffu);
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
    in->floating.fpr[12] = value_17;
    in->floating.fpr[13] = value_16;
    in->floating.fpr[14] = floating_out_13.fpr[14];
    in->floating.fpr[15] = floating_out_13.fpr[15];
    in->floating.fpr[16] = floating_out_13.fpr[16];
    in->floating.fpr[17] = floating_out_13.fpr[17];
    in->floating.fpr[18] = floating_out_13.fpr[18];
    in->floating.fpr[19] = floating_out_13.fpr[19];
    in->floating.condition = value_18;
    return returned_13.v0;
}

uint32_t mhx_0893b78c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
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
        environment->call(memory->context, 0x08804020u, 0x0893b7c8u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
        uint32_t value_16 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_17 = memory->read(memory->context, value_3 + 0x7cu, 4u);
        uint32_t value_18 = mhx_float32(value_16) <= mhx_float32(value_17);
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = 0u | 0x1u;
        if (take_branch_19) {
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
            in->floating.fpr[12] = value_17;
            in->floating.fpr[13] = value_16;
            in->floating.fpr[14] = floating_out_13.fpr[14];
            in->floating.fpr[15] = floating_out_13.fpr[15];
            in->floating.fpr[16] = floating_out_13.fpr[16];
            in->floating.fpr[17] = floating_out_13.fpr[17];
            in->floating.fpr[18] = floating_out_13.fpr[18];
            in->floating.fpr[19] = floating_out_13.fpr[19];
            in->floating.condition = value_18;
            return returned_13.v0;
        }
        memory->write(memory->context, value_3 + 0x30u, 4u, value_17);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_21 & 0xffu);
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
        in->floating.fpr[12] = value_17;
        in->floating.fpr[13] = value_16;
        in->floating.fpr[14] = floating_out_13.fpr[14];
        in->floating.fpr[15] = floating_out_13.fpr[15];
        in->floating.fpr[16] = floating_out_13.fpr[16];
        in->floating.fpr[17] = floating_out_13.fpr[17];
        in->floating.fpr[18] = floating_out_13.fpr[18];
        in->floating.fpr[19] = floating_out_13.fpr[19];
        in->floating.condition = value_18;
        return returned_13.v0;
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
        environment->call(memory->context, 0x08804020u, 0x0893b7c8u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
        uint32_t value_16 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_17 = memory->read(memory->context, value_3 + 0x7cu, 4u);
        uint32_t value_18 = mhx_float32(value_16) <= mhx_float32(value_17);
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = 0u | 0x1u;
        if (take_branch_19) {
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
            in->floating.fpr[12] = value_17;
            in->floating.fpr[13] = value_16;
            in->floating.fpr[14] = floating_out_13.fpr[14];
            in->floating.fpr[15] = floating_out_13.fpr[15];
            in->floating.fpr[16] = floating_out_13.fpr[16];
            in->floating.fpr[17] = floating_out_13.fpr[17];
            in->floating.fpr[18] = floating_out_13.fpr[18];
            in->floating.fpr[19] = floating_out_13.fpr[19];
            in->floating.condition = value_18;
            return returned_13.v0;
        }
        memory->write(memory->context, value_3 + 0x30u, 4u, value_17);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_21 & 0xffu);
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
        in->floating.fpr[12] = value_17;
        in->floating.fpr[13] = value_16;
        in->floating.fpr[14] = floating_out_13.fpr[14];
        in->floating.fpr[15] = floating_out_13.fpr[15];
        in->floating.fpr[16] = floating_out_13.fpr[16];
        in->floating.fpr[17] = floating_out_13.fpr[17];
        in->floating.fpr[18] = floating_out_13.fpr[18];
        in->floating.fpr[19] = floating_out_13.fpr[19];
        in->floating.condition = value_18;
        return returned_13.v0;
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
    environment->call(memory->context, 0x08804020u, 0x0893b7c8u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_17 = memory->read(memory->context, value_3 + 0x7cu, 4u);
    uint32_t value_18 = mhx_float32(value_16) <= mhx_float32(value_17);
    int take_branch_19 = value_18 == 0u;
    uint32_t value_21 = 0u | 0x1u;
    if (take_branch_19) {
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
        in->floating.fpr[12] = value_17;
        in->floating.fpr[13] = value_16;
        in->floating.fpr[14] = floating_out_13.fpr[14];
        in->floating.fpr[15] = floating_out_13.fpr[15];
        in->floating.fpr[16] = floating_out_13.fpr[16];
        in->floating.fpr[17] = floating_out_13.fpr[17];
        in->floating.fpr[18] = floating_out_13.fpr[18];
        in->floating.fpr[19] = floating_out_13.fpr[19];
        in->floating.condition = value_18;
        return returned_13.v0;
    }
    memory->write(memory->context, value_3 + 0x30u, 4u, value_17);
    memory->write(memory->context, value_3 + 0x25u, 1u, value_21 & 0xffu);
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
    in->floating.fpr[12] = value_17;
    in->floating.fpr[13] = value_16;
    in->floating.fpr[14] = floating_out_13.fpr[14];
    in->floating.fpr[15] = floating_out_13.fpr[15];
    in->floating.fpr[16] = floating_out_13.fpr[16];
    in->floating.fpr[17] = floating_out_13.fpr[17];
    in->floating.fpr[18] = floating_out_13.fpr[18];
    in->floating.fpr[19] = floating_out_13.fpr[19];
    in->floating.condition = value_18;
    return returned_13.v0;
}

uint32_t mhx_08845ed8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = value_4 | 0x1u;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_5 & 0xffffu);
    uint32_t value_7 = 0x40f00000u;
    uint32_t value_8 = 0x41700000u;
    uint32_t value_9 = value_7;
    uint32_t value_10 = 0u;
    uint32_t value_11 = value_3 + (708u);
    uint32_t value_12 = value_8;
    uint32_t value_13 = value_3 | 0u;
    memory->write(memory->context, sp + 36u, 4u, in->base.base.ra);
    uint32_t value_16 = value_9;
    const uint32_t arguments_14[4] = { value_13, value_11, value_8, in->base.base.registers.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_9, value_12, value_16, value_10,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0880dbc0u, 0x08845f18u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = 0u | 0x63u;
    uint32_t value_18 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_17 & 0xffffu);
    uint32_t value_20 = 0u | 0xeu;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_18 & 0xffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_20 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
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

uint32_t mhx_08886dd4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 160u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0x38u, 4u);
    uint32_t value_3 = mhx_bits32(mhx_float32(in->floating.fpr[12]) - mhx_float32(value_2));
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a0 + 0x3cu, 4u);
    memory->write(memory->context, sp + 0x30u, 4u, value_2);
    uint32_t value_6 = mhx_bits32(mhx_float32(in->floating.fpr[13]) - mhx_float32(value_4));
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a0 + 0x40u, 4u);
    memory->write(memory->context, sp + 0x34u, 4u, value_4);
    memory->write(memory->context, sp + 0x38u, 4u, value_7);
    memory->write(memory->context, sp + 0x3cu, 4u, value_3);
    uint32_t value_11 = 0u;
    memory->write(memory->context, sp + 0x40u, 4u, value_6);
    memory->write(memory->context, sp + 0x44u, 4u, value_11);
    uint32_t value_14 = sp + (48u);
    uint32_t value_15 = sp + (60u);
    uint32_t value_16 = sp + (72u);
    (void)value_16;
    uint32_t value_17 = sp + (84u);
    (void)value_17;
    uint32_t value_18 = sp + (140u);
    (void)value_18;
    uint32_t value_19 = 0u - 1u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    memory->write(memory->context, sp + 144u, 4u, in->base.base.ra);
    uint32_t value_23 = 0x00010000u;
    (void)value_23;
    const uint32_t arguments_21[4] = { in->base.base.registers.a0, value_14, value_15, value_19 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_3, value_6, value_7, value_4,
            value_11, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x0880d45cu, 0x08886e30u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    (void)memory->read(memory->context, sp + 144u, 4u);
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

uint32_t mhx_0880dc3c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = ((memory->read(memory->context, in->base.base.registers.a1 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_3 = 0u - 7u;
    uint32_t value_4 = value_2 & value_3;
    uint32_t value_5 = value_4 | 0x4u;
    memory->write(memory->context, in->base.base.registers.a1 + 0x0u, 2u, value_5 & 0xffffu);
    memory->write(memory->context, in->base.base.registers.a1 + 0x4u, 4u, in->floating.fpr[12]);
    uint32_t value_8 = memory->read(memory->context, in->base.base.registers.a2 + 0x0u, 4u);
    uint32_t value_9 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    uint32_t value_10 = in->base.base.registers.a1 + (8u);
    uint32_t value_11 = value_8;
    uint32_t value_12 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    uint32_t value_13 = value_9;
    memory->write(memory->context, value_10 + 0x0u, 4u, value_11);
    uint32_t value_15 = in->floating.fpr[13];
    memory->write(memory->context, value_10 + 0x4u, 4u, value_13);
    uint32_t value_17 = value_12;
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    uint32_t value_19 = in->floating.fpr[14];
    memory->write(memory->context, value_10 + 0x8u, 4u, value_17);
    uint32_t value_22 = in->floating.fpr[15];
    const uint32_t arguments_20[4] = { in->base.base.registers.a0, in->base.base.registers.a1, value_13, value_10 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_15, value_19, value_22, in->floating.fpr[15],
            value_9, value_12, in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x0880dca0u, 0x0880dc94u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    (void)memory->read(memory->context, sp + 32u, 4u);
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

uint32_t mhx_08845f40(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u;
    uint32_t value_6 = 0x41700000u;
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
    environment->call(memory->context, 0x0880dbc0u, 0x08845f7cu, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_16 = 0u | 0x63u;
    uint32_t value_17 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_16 & 0xffffu);
    uint32_t value_19 = 0u | 0xeu;
    memory->write(memory->context, value_3 + 0x31du, 1u, value_17 & 0xffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_19 & 0xffu);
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

uint32_t mhx_08873720(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 144u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0x2cu, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a0 + 0x30u, 4u);
    memory->write(memory->context, sp + 0x20u, 4u, value_2);
    uint32_t value_5 = memory->read(memory->context, in->base.base.registers.a0 + 0x34u, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, value_3);
    uint32_t value_7 = 0u;
    memory->write(memory->context, sp + 0x28u, 4u, value_5);
    uint32_t value_9 = 0x42200000u;
    uint32_t value_10 = value_9;
    memory->write(memory->context, sp + 0x30u, 4u, value_7);
    memory->write(memory->context, sp + 0x2cu, 4u, value_10);
    memory->write(memory->context, sp + 0x34u, 4u, value_7);
    uint32_t value_14 = sp + (32u);
    uint32_t value_15 = sp + (44u);
    uint32_t value_16 = sp + (56u);
    (void)value_16;
    uint32_t value_17 = sp + (68u);
    (void)value_17;
    uint32_t value_18 = sp + (124u);
    (void)value_18;
    uint32_t value_19 = 0u - 1u;
    memory->write(memory->context, sp + 128u, 4u, in->base.base.ra);
    uint32_t value_22 = 0u | 0x1u;
    (void)value_22;
    const uint32_t arguments_20[4] = { in->base.base.registers.a0, value_14, value_15, value_19 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_10, value_7, value_3, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x0880d2fcu, 0x08873778u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    (void)memory->read(memory->context, sp + 128u, 4u);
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

uint32_t mhx_088a952c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0xe4u, 1u, value_4 & 0xffu);
    uint32_t value_6 = value_3 | 0u;
    uint32_t value_7 = 0u | 0x24u;
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_11 = 0u | 0x10u;
    const uint32_t arguments_9[4] = { value_6, value_7, value_8, value_11 };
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
    environment->call(memory->context, 0x0880701cu, 0x088a9558u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    uint32_t value_12 = 0u;
    memory->write(memory->context, value_3 + 0xe4u, 1u, 0u & 0xffu);
    uint32_t value_14 = 0xbe190000u;
    uint32_t value_15 = value_14 | 0x999au;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_12);
    uint32_t value_17 = value_15;
    uint32_t value_18 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_17);
    memory->write(memory->context, value_3 + 0x25u, 1u, value_18 & 0xffu);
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
    in->floating.fpr[12] = value_17;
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

uint32_t mhx_088d7bd8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    uint32_t value_5 = 0u | 0x2u;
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
    environment->call(memory->context, 0x08963d88u, 0x088d7bf8u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_9 = memory->read(memory->context, returned_6.v0 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_9);
    uint32_t value_11 = memory->read(memory->context, returned_6.v0 + 0x34u, 4u);
    uint32_t value_12 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, value_3 + 0x30u, 4u, value_11);
    uint32_t value_14 = memory->read(memory->context, returned_6.v0 + 0x38u, 4u);
    memory->write(memory->context, value_3 + 0x34u, 4u, value_14);
    uint32_t value_16 = (memory->read(memory->context, value_12 + (797u), 1u) & 0xffu);
    int take_branch_16 = value_16 == 0u;
    uint32_t value_18 = 0u | 0x1u;
    if (take_branch_16) {
        memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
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
        in->floating.fpr[12] = value_14;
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
    memory->write(memory->context, value_3 + 0x31du, 1u, value_18 & 0xffu);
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
    in->floating.fpr[12] = value_14;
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

uint32_t mhx_08882b28(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (196u), 4u);
    uint32_t value_14 = 0u | 0x2u;
    const uint32_t arguments_12[4] = { value_12, value_14, value_9, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x08963d88u, 0x08882b60u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = memory->read(memory->context, returned_12.v0 + 0x30u, 4u);
    uint32_t value_16 = 0u;
    memory->write(memory->context, value_3 + 0x2cu, 4u, value_15);
    uint32_t value_18 = memory->read(memory->context, returned_12.v0 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x34u, 4u, value_16);
    memory->write(memory->context, value_3 + 0x30u, 4u, value_18);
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
    in->floating.fpr[13] = value_16;
    in->floating.fpr[14] = floating_out_12.fpr[14];
    in->floating.fpr[15] = floating_out_12.fpr[15];
    in->floating.fpr[16] = floating_out_12.fpr[16];
    in->floating.fpr[17] = floating_out_12.fpr[17];
    in->floating.fpr[18] = floating_out_12.fpr[18];
    in->floating.fpr[19] = floating_out_12.fpr[19];
    in->floating.condition = floating_out_12.condition;
    return returned_12.v0;
}

uint32_t mhx_089095bc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a2 + 0x0u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a1 + 0x0u, 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a2 + 0x4u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_2) - mhx_float32(value_3));
    uint32_t value_6 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a2 + 0x8u, 4u);
    uint32_t value_8 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    uint32_t value_9 = memory->read(memory->context, in->base.base.registers.a2 + 0xcu, 4u);
    uint32_t value_10 = mhx_bits32(mhx_float32(value_4) - mhx_float32(value_6));
    memory->write(memory->context, sp + 0x20u, 4u, value_5);
    uint32_t value_12 = mhx_bits32(mhx_float32(value_7) - mhx_float32(value_8));
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, value_10);
    uint32_t value_15 = mhx_bits32(mhx_float32(value_9) - mhx_float32(value_13));
    uint32_t value_16 = sp + (32u);
    uint32_t value_17 = 0u | 0u;
    (void)value_17;
    memory->write(memory->context, sp + 0x28u, 4u, value_12);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    memory->write(memory->context, sp + 0x2cu, 4u, value_15);
    const uint32_t arguments_19[4] = { in->base.base.registers.a0, in->base.base.registers.a1, value_16, in->base.base.registers.a3 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_12, value_15, value_10, value_6,
            value_7, value_8, value_9, in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0890c8b0u, 0x08909610u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    (void)memory->read(memory->context, sp + 48u, 4u);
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

uint32_t mhx_089395a0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x3u;
    uint32_t value_5 = 0u | 0x17u;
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
    environment->call(memory->context, 0x08806918u, 0x089395d4u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = 0u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_14);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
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
    in->floating.fpr[12] = value_14;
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

uint32_t mhx_0880da90(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = 0x3f000000u;
    uint32_t value_3 = value_2;
    uint32_t value_4 = ((memory->read(memory->context, in->base.base.registers.a1 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = mhx_bits32(mhx_float32(in->floating.fpr[13]) - mhx_float32(value_3));
    uint32_t value_6 = 0u - 3u;
    uint32_t value_7 = value_4 & value_6;
    memory->write(memory->context, in->base.base.registers.a1 + 0x0u, 2u, value_7 & 0xffffu);
    memory->write(memory->context, in->base.base.registers.a1 + 0x8u, 4u, in->floating.fpr[12]);
    uint32_t value_10 = mhx_bits32(mhx_float32(in->floating.fpr[14]) + mhx_float32(value_3));
    memory->write(memory->context, in->base.base.registers.a1 + 0xcu, 4u, in->floating.fpr[13]);
    memory->write(memory->context, in->base.base.registers.a1 + 0x18u, 4u, in->floating.fpr[14]);
    memory->write(memory->context, in->base.base.registers.a1 + 0x10u, 4u, value_5);
    uint32_t value_14 = in->floating.fpr[15];
    uint32_t value_15 = in->floating.fpr[16];
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    memory->write(memory->context, in->base.base.registers.a1 + 0x14u, 4u, value_10);
    uint32_t value_18 = in->floating.fpr[17];
    memory->write(memory->context, in->base.base.registers.a1 + 0x1cu, 4u, in->floating.fpr[18]);
    const uint32_t arguments_18[4] = { in->base.base.registers.a0, in->base.base.registers.a1, value_7, value_6 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
        {
            value_5, in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_14, value_15, value_18, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], value_10,
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x0880daecu, 0x0880dae0u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    (void)memory->read(memory->context, sp + 32u, 4u);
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

uint32_t mhx_08909a48(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a1 + 0x0u, 4u);
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a0 + 0x0u, 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a1 + 0x4u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_2) - mhx_float32(value_3));
    uint32_t value_6 = memory->read(memory->context, in->base.base.registers.a0 + 0x4u, 4u);
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a1 + 0x8u, 4u);
    uint32_t value_8 = memory->read(memory->context, in->base.base.registers.a0 + 0x8u, 4u);
    uint32_t value_9 = memory->read(memory->context, in->base.base.registers.a1 + 0xcu, 4u);
    uint32_t value_10 = mhx_bits32(mhx_float32(value_4) - mhx_float32(value_6));
    memory->write(memory->context, sp + 0x20u, 4u, value_5);
    uint32_t value_12 = mhx_bits32(mhx_float32(value_7) - mhx_float32(value_8));
    uint32_t value_13 = memory->read(memory->context, in->base.base.registers.a0 + 0xcu, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, value_10);
    uint32_t value_15 = mhx_bits32(mhx_float32(value_9) - mhx_float32(value_13));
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
    environment->call(memory->context, 0x08909aa4u, 0x08909a98u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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
