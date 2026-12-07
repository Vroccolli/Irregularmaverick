#include "cop1_call.h"
#include <stdlib.h>

uint32_t mhx_08876204(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
    gpr[5] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[5] = (memory->read(memory->context, gpr[4] + (219u), 1u) & 0xffu);
    gpr[6] = 0x4f000000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    fpr[12] = gpr[6];
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_11 = gpr[5] == 0u;
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[13]);
    if (take_branch_11) {
        goto block_15;
    }
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_15: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_16 = gpr[4] == 0u;
    if (take_branch_16) {
        goto block_49;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_21 = condition == 0u;
    if (take_branch_21) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_29;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000003du;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_36;
    block_29: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000003du;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_36: ;
    int take_branch_36 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_36) {
        goto block_49;
    }
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088762acu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0880701cu, 0x088762acu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    memcpy(fpr, floating_out_40.fpr, sizeof floating_out_40.fpr);
    condition = floating_out_40.condition;
    gpr[1] = returned_40.at;
    gpr[2] = returned_40.v0;
    gpr[3] = returned_40.v1;
    gpr[4] = returned_40.a0;
    gpr[5] = returned_40.a1;
    gpr[6] = returned_40.a2;
    gpr[7] = returned_40.a3;
    gpr[8] = returned_40.t0;
    gpr[9] = returned_40.t1;
    gpr[10] = returned_40.t2;
    gpr[11] = returned_40.t3;
    gpr[12] = returned_40.t4;
    gpr[13] = returned_40.t5;
    gpr[14] = returned_40.t6;
    gpr[15] = returned_40.t7;
    gpr[24] = returned_40.t8;
    gpr[25] = returned_40.t9;
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x088762bcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x088763d4u, 0x088762bcu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    memcpy(fpr, floating_out_44.fpr, sizeof floating_out_44.fpr);
    condition = floating_out_44.condition;
    gpr[1] = returned_44.at;
    gpr[2] = returned_44.v0;
    gpr[3] = returned_44.v1;
    gpr[4] = returned_44.a0;
    gpr[5] = returned_44.a1;
    gpr[6] = returned_44.a2;
    gpr[7] = returned_44.a3;
    gpr[8] = returned_44.t0;
    gpr[9] = returned_44.t1;
    gpr[10] = returned_44.t2;
    gpr[11] = returned_44.t3;
    gpr[12] = returned_44.t4;
    gpr[13] = returned_44.t5;
    gpr[14] = returned_44.t6;
    gpr[15] = returned_44.t7;
    gpr[24] = returned_44.t8;
    gpr[25] = returned_44.t9;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_49: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088644b8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_21 = memory->read(memory->context, value_6 + 0x10u, 4u);
        uint32_t value_22 = 0x089f0000u;
        uint32_t value_23 = memory->read(memory->context, value_22 + 0xfffff680u, 4u);
        uint32_t value_24 = 0x4f000000u;
        uint32_t value_25 = mhx_bits32(mhx_float32(value_21) + mhx_float32(value_23));
        uint32_t value_26 = value_24;
        uint32_t value_27 = mhx_float32(value_25) < mhx_float32(value_26);
        int take_branch_28 = value_27 == 0u;
        memory->write(memory->context, value_6 + 0x10u, 4u, value_25);
        if (take_branch_28) {
            uint32_t value_37 = mhx_bits32(mhx_float32(value_25) - mhx_float32(value_26));
            uint32_t value_38 = 0x80000000u;
            uint32_t value_39 = (uint32_t)(int32_t)mhx_float32(value_37);
            uint32_t value_40 = value_39;
            uint32_t value_41 = value_40 + value_38;
            uint32_t value_42 = value_41 < 0x0000000au;
            uint32_t value_43 = value_42 ^ 0x1u;
            uint32_t value_44 = value_43 & 0xffu;
            int take_branch_44 = value_44 == 0u;
            uint32_t value_46 = 0u | 0x1u;
            if (take_branch_44) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                in->floating.fpr[12] = value_39;
                in->floating.fpr[13] = value_25;
                in->floating.condition = value_27;
                return in->base.base.registers.v0;
            }
            memory->write(memory->context, value_6 + 0x25u, 1u, value_46 & 0xffu);
            memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[12] = value_39;
            in->floating.fpr[13] = value_25;
            in->floating.condition = value_27;
            return in->base.base.registers.v0;
        }
        uint32_t value_31 = (uint32_t)(int32_t)mhx_float32(value_25);
        uint32_t value_32 = value_31;
        uint32_t value_33 = value_32 < 0x0000000au;
        uint32_t value_34 = value_33 ^ 0x1u;
        uint32_t value_36 = value_34 & 0xffu;
        int take_branch_44 = value_36 == 0u;
        uint32_t value_46 = 0u | 0x1u;
        if (take_branch_44) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[12] = value_31;
            in->floating.fpr[13] = value_25;
            in->floating.condition = value_27;
            return in->base.base.registers.v0;
        }
        memory->write(memory->context, value_6 + 0x25u, 1u, value_46 & 0xffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[12] = value_31;
        in->floating.fpr[13] = value_25;
        in->floating.condition = value_27;
        return in->base.base.registers.v0;
    }
    uint32_t value_7 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
    uint32_t value_8 = value_6 + (44u);
    uint32_t value_10 = 0u | 0x7du;
    const uint32_t arguments_8[4] = { value_10, value_8, value_7, in->base.base.registers.a3 };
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
    environment->call(memory->context, 0x0894d068u, 0x088644e0u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = 0x00010000u;
    uint32_t value_12 = value_6 | 0u;
    uint32_t value_14 = value_11 + (22u);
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
    environment->call(memory->context, 0x08804544u, 0x088644f0u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    uint32_t value_15 = (memory->read(memory->context, value_6 + (38u), 1u) & 0xffu);
    uint32_t value_16 = 0u;
    memory->write(memory->context, value_6 + 0x10u, 4u, value_16);
    uint32_t value_18 = value_15 + (1u);
    memory->write(memory->context, value_6 + 0x26u, 1u, value_18 & 0xffu);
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

uint32_t mhx_0887f470(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[5] = (memory->read(memory->context, gpr[4] + (37u), 1u) & 0xffu);
    gpr[17] = 0x089b0000u;
    gpr[17] = gpr[17] + (7496u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_7 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_7) {
        goto block_25;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x74u, 4u);
    gpr[4] = 0xc3b40000u;
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_14 = condition == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_14) {
        goto block_18;
    }
    fpr[12] = 0u;
    goto block_24;
    block_18: ;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x41400000u;
    fpr[14] = gpr[4];
    fpr[14] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    block_24: ;
    memory->write(memory->context, gpr[16] + 0x74u, 4u, fpr[12]);
    block_25: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0887f4e0u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08805838u, 0x0887f4e0u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    memcpy(fpr, floating_out_26.fpr, sizeof floating_out_26.fpr);
    condition = floating_out_26.condition;
    gpr[1] = returned_26.at;
    gpr[2] = returned_26.v0;
    gpr[3] = returned_26.v1;
    gpr[4] = returned_26.a0;
    gpr[5] = returned_26.a1;
    gpr[6] = returned_26.a2;
    gpr[7] = returned_26.a3;
    gpr[8] = returned_26.t0;
    gpr[9] = returned_26.t1;
    gpr[10] = returned_26.t2;
    gpr[11] = returned_26.t3;
    gpr[12] = returned_26.t4;
    gpr[13] = returned_26.t5;
    gpr[14] = returned_26.t6;
    gpr[15] = returned_26.t7;
    gpr[24] = returned_26.t8;
    gpr[25] = returned_26.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (36u), 1u) & 0xffu);
    gpr[4] = gpr[4] << 3u;
    gpr[6] = gpr[4] + gpr[17];
    gpr[5] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = ((memory->read(memory->context, gpr[6] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[16] + gpr[5];
    int take_branch_34 = gpr[4] == 0u;
    gpr[16] = memory->read(memory->context, gpr[6] + (4u), 4u);
    if (take_branch_34) {
        goto block_44;
    }
    gpr[6] = gpr[5] + gpr[16];
    gpr[6] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[4] = gpr[4] << 3u;
    gpr[4] = gpr[6] + gpr[4];
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[16] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[5] = gpr[5] + gpr[6];
    goto block_44;
    block_44: ;
    uint32_t target_44 = gpr[16];
    gpr[31] = 0x0887f528u;
    gpr[4] = gpr[5] | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, target_44, 0x0887f528u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    memcpy(fpr, floating_out_44.fpr, sizeof floating_out_44.fpr);
    condition = floating_out_44.condition;
    gpr[1] = returned_44.at;
    gpr[2] = returned_44.v0;
    gpr[3] = returned_44.v1;
    gpr[4] = returned_44.a0;
    gpr[5] = returned_44.a1;
    gpr[6] = returned_44.a2;
    gpr[7] = returned_44.a3;
    gpr[8] = returned_44.t0;
    gpr[9] = returned_44.t1;
    gpr[10] = returned_44.t2;
    gpr[11] = returned_44.t3;
    gpr[12] = returned_44.t4;
    gpr[13] = returned_44.t5;
    gpr[14] = returned_44.t6;
    gpr[15] = returned_44.t7;
    gpr[24] = returned_44.t8;
    gpr[25] = returned_44.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08819278(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        goto block_44;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        goto block_44;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_14 = condition == 0u;
    if (take_branch_14) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_22;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000078u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_29;
    block_22: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000078u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_29: ;
    int take_branch_29 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_29) {
        goto block_41;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_32 = gpr[4] == 0u;
    if (take_branch_32) {
        goto block_44;
    }
    gpr[31] = 0x08819308u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x088199acu, 0x08819308u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    memcpy(fpr, floating_out_34.fpr, sizeof floating_out_34.fpr);
    condition = floating_out_34.condition;
    gpr[1] = returned_34.at;
    gpr[2] = returned_34.v0;
    gpr[3] = returned_34.v1;
    gpr[4] = returned_34.a0;
    gpr[5] = returned_34.a1;
    gpr[6] = returned_34.a2;
    gpr[7] = returned_34.a3;
    gpr[8] = returned_34.t0;
    gpr[9] = returned_34.t1;
    gpr[10] = returned_34.t2;
    gpr[11] = returned_34.t3;
    gpr[12] = returned_34.t4;
    gpr[13] = returned_34.t5;
    gpr[14] = returned_34.t6;
    gpr[15] = returned_34.t7;
    gpr[24] = returned_34.t8;
    gpr[25] = returned_34.t9;
    gpr[4] = 0u | 0x1u;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_44;
    block_41: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_44: ;
    gpr[31] = 0x08819330u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0881a244u, 0x08819330u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    memcpy(fpr, floating_out_44.fpr, sizeof floating_out_44.fpr);
    condition = floating_out_44.condition;
    gpr[1] = returned_44.at;
    gpr[2] = returned_44.v0;
    gpr[3] = returned_44.v1;
    gpr[4] = returned_44.a0;
    gpr[5] = returned_44.a1;
    gpr[6] = returned_44.a2;
    gpr[7] = returned_44.a3;
    gpr[8] = returned_44.t0;
    gpr[9] = returned_44.t1;
    gpr[10] = returned_44.t2;
    gpr[11] = returned_44.t3;
    gpr[12] = returned_44.t4;
    gpr[13] = returned_44.t5;
    gpr[14] = returned_44.t6;
    gpr[15] = returned_44.t7;
    gpr[24] = returned_44.t8;
    gpr[25] = returned_44.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088bad2c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_11 = value_3 == 0u;
        if (take_branch_11) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_14 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_15 = 0u | 0x3u;
        uint32_t value_16 = value_14 + (8u);
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
        uint32_t target_18 = value_18;
        uint32_t value_20 = value_3 + value_17;
        const uint32_t arguments_18[4] = { value_20, value_15, value_17, value_18 };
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
        environment->call(memory->context, target_18, 0x088bad7cu, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    uint32_t value_8 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 == value_9;
    if (take_branch_9) {
        uint32_t value_24 = value_3 | 0u;
        const uint32_t arguments_22[4] = { value_24, value_8, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x088073ccu, 0x088bad8cu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_25 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_26 = 0x41000000u;
        uint32_t value_27 = value_26;
        uint32_t value_28 = 0x43100000u;
        uint32_t value_29 = mhx_bits32(mhx_float32(value_25) + mhx_float32(value_27));
        uint32_t value_30 = 0x08a20000u;
        uint32_t value_31 = value_30 + (30784u);
        uint32_t value_32 = value_28;
        memory->write(memory->context, value_3 + 0x30u, 4u, value_29);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_29);
        uint32_t value_35 = memory->read(memory->context, value_31 + 0x44u, 4u);
        uint32_t value_36 = mhx_bits32(mhx_float32(value_35) + mhx_float32(value_32));
        uint32_t value_37 = mhx_float32(value_29) <= mhx_float32(value_36);
        int take_branch_38 = value_37 != 0u;
        uint32_t value_40 = 0u | 0x2u;
        if (take_branch_38) {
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
            in->floating.fpr[12] = value_29;
            in->floating.fpr[13] = value_27;
            in->floating.fpr[14] = value_36;
            in->floating.fpr[15] = value_35;
            in->floating.fpr[16] = floating_out_22.fpr[16];
            in->floating.fpr[17] = floating_out_22.fpr[17];
            in->floating.fpr[18] = floating_out_22.fpr[18];
            in->floating.fpr[19] = floating_out_22.fpr[19];
            in->floating.condition = value_37;
            return returned_22.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_40 & 0xffu);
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
        in->floating.fpr[12] = value_29;
        in->floating.fpr[13] = value_27;
        in->floating.fpr[14] = value_36;
        in->floating.fpr[15] = value_35;
        in->floating.fpr[16] = floating_out_22.fpr[16];
        in->floating.fpr[17] = floating_out_22.fpr[17];
        in->floating.fpr[18] = floating_out_22.fpr[18];
        in->floating.fpr[19] = floating_out_22.fpr[19];
        in->floating.condition = value_37;
        return returned_22.v0;
    }
    int take_branch_11 = value_3 == 0u;
    if (take_branch_11) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_14 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_15 = 0u | 0x3u;
    uint32_t value_16 = value_14 + (8u);
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t target_18 = value_18;
    uint32_t value_20 = value_3 + value_17;
    const uint32_t arguments_18[4] = { value_20, value_15, value_17, value_18 };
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
    environment->call(memory->context, target_18, 0x088bad7cu, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_088c10a4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_11 = value_3 == 0u;
        if (take_branch_11) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_14 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_15 = 0u | 0x3u;
        uint32_t value_16 = value_14 + (8u);
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
        uint32_t target_18 = value_18;
        uint32_t value_20 = value_3 + value_17;
        const uint32_t arguments_18[4] = { value_20, value_15, value_17, value_18 };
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
        environment->call(memory->context, target_18, 0x088c10f4u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    uint32_t value_8 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 == value_9;
    if (take_branch_9) {
        uint32_t value_24 = value_3 | 0u;
        const uint32_t arguments_22[4] = { value_24, value_8, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x088073ccu, 0x088c1104u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_25 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_26 = 0x41000000u;
        uint32_t value_27 = value_26;
        uint32_t value_28 = 0x43100000u;
        uint32_t value_29 = mhx_bits32(mhx_float32(value_25) + mhx_float32(value_27));
        uint32_t value_30 = 0x08a20000u;
        uint32_t value_31 = value_30 + (30784u);
        uint32_t value_32 = value_28;
        memory->write(memory->context, value_3 + 0x30u, 4u, value_29);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_29);
        uint32_t value_35 = memory->read(memory->context, value_31 + 0x44u, 4u);
        uint32_t value_36 = mhx_bits32(mhx_float32(value_35) + mhx_float32(value_32));
        uint32_t value_37 = mhx_float32(value_29) <= mhx_float32(value_36);
        int take_branch_38 = value_37 != 0u;
        uint32_t value_40 = 0u | 0x2u;
        if (take_branch_38) {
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
            in->floating.fpr[12] = value_29;
            in->floating.fpr[13] = value_27;
            in->floating.fpr[14] = value_36;
            in->floating.fpr[15] = value_35;
            in->floating.fpr[16] = floating_out_22.fpr[16];
            in->floating.fpr[17] = floating_out_22.fpr[17];
            in->floating.fpr[18] = floating_out_22.fpr[18];
            in->floating.fpr[19] = floating_out_22.fpr[19];
            in->floating.condition = value_37;
            return returned_22.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_40 & 0xffu);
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
        in->floating.fpr[12] = value_29;
        in->floating.fpr[13] = value_27;
        in->floating.fpr[14] = value_36;
        in->floating.fpr[15] = value_35;
        in->floating.fpr[16] = floating_out_22.fpr[16];
        in->floating.fpr[17] = floating_out_22.fpr[17];
        in->floating.fpr[18] = floating_out_22.fpr[18];
        in->floating.fpr[19] = floating_out_22.fpr[19];
        in->floating.condition = value_37;
        return returned_22.v0;
    }
    int take_branch_11 = value_3 == 0u;
    if (take_branch_11) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_14 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_15 = 0u | 0x3u;
    uint32_t value_16 = value_14 + (8u);
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t target_18 = value_18;
    uint32_t value_20 = value_3 + value_17;
    const uint32_t arguments_18[4] = { value_20, value_15, value_17, value_18 };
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
    environment->call(memory->context, target_18, 0x088c10f4u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_088c8e08(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_11 = value_3 == 0u;
        if (take_branch_11) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_14 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_15 = 0u | 0x3u;
        uint32_t value_16 = value_14 + (8u);
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
        uint32_t target_18 = value_18;
        uint32_t value_20 = value_3 + value_17;
        const uint32_t arguments_18[4] = { value_20, value_15, value_17, value_18 };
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
        environment->call(memory->context, target_18, 0x088c8e58u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    uint32_t value_8 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 == value_9;
    if (take_branch_9) {
        uint32_t value_24 = value_3 | 0u;
        const uint32_t arguments_22[4] = { value_24, value_8, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x088073ccu, 0x088c8e68u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_25 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_26 = 0x41000000u;
        uint32_t value_27 = value_26;
        uint32_t value_28 = 0x43100000u;
        uint32_t value_29 = mhx_bits32(mhx_float32(value_25) + mhx_float32(value_27));
        uint32_t value_30 = 0x08a20000u;
        uint32_t value_31 = value_30 + (30784u);
        uint32_t value_32 = value_28;
        memory->write(memory->context, value_3 + 0x30u, 4u, value_29);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_29);
        uint32_t value_35 = memory->read(memory->context, value_31 + 0x44u, 4u);
        uint32_t value_36 = mhx_bits32(mhx_float32(value_35) + mhx_float32(value_32));
        uint32_t value_37 = mhx_float32(value_29) <= mhx_float32(value_36);
        int take_branch_38 = value_37 != 0u;
        uint32_t value_40 = 0u | 0x2u;
        if (take_branch_38) {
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
            in->floating.fpr[12] = value_29;
            in->floating.fpr[13] = value_27;
            in->floating.fpr[14] = value_36;
            in->floating.fpr[15] = value_35;
            in->floating.fpr[16] = floating_out_22.fpr[16];
            in->floating.fpr[17] = floating_out_22.fpr[17];
            in->floating.fpr[18] = floating_out_22.fpr[18];
            in->floating.fpr[19] = floating_out_22.fpr[19];
            in->floating.condition = value_37;
            return returned_22.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_40 & 0xffu);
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
        in->floating.fpr[12] = value_29;
        in->floating.fpr[13] = value_27;
        in->floating.fpr[14] = value_36;
        in->floating.fpr[15] = value_35;
        in->floating.fpr[16] = floating_out_22.fpr[16];
        in->floating.fpr[17] = floating_out_22.fpr[17];
        in->floating.fpr[18] = floating_out_22.fpr[18];
        in->floating.fpr[19] = floating_out_22.fpr[19];
        in->floating.condition = value_37;
        return returned_22.v0;
    }
    int take_branch_11 = value_3 == 0u;
    if (take_branch_11) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_14 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_15 = 0u | 0x3u;
    uint32_t value_16 = value_14 + (8u);
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t target_18 = value_18;
    uint32_t value_20 = value_3 + value_17;
    const uint32_t arguments_18[4] = { value_20, value_15, value_17, value_18 };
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
    environment->call(memory->context, target_18, 0x088c8e58u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_0885e32c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x08807100u, 0x0885e340u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + 0x10u, 4u);
    uint32_t value_7 = 0x089f0000u;
    uint32_t value_8 = memory->read(memory->context, value_7 + 0xfffff680u, 4u);
    uint32_t value_9 = mhx_bits32(mhx_float32(value_6) + mhx_float32(value_8));
    uint32_t value_10 = 0x4f000000u;
    uint32_t value_11 = value_10;
    uint32_t value_12 = mhx_float32(value_9) < mhx_float32(value_11);
    int take_branch_13 = value_12 == 0u;
    memory->write(memory->context, value_5 + 0x10u, 4u, value_9);
    if (take_branch_13) {
        uint32_t value_22 = mhx_bits32(mhx_float32(value_9) - mhx_float32(value_11));
        uint32_t value_23 = 0x80000000u;
        uint32_t value_24 = (uint32_t)(int32_t)mhx_float32(value_22);
        uint32_t value_25 = value_24;
        uint32_t value_26 = value_25 + value_23;
        uint32_t value_27 = value_26 < 0x0000001fu;
        uint32_t value_28 = value_27 ^ 0x1u;
        uint32_t value_29 = value_28 & 0xffu;
        int take_branch_29 = value_29 == 0u;
        if (take_branch_29) {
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
            in->floating.fpr[12] = value_24;
            in->floating.fpr[13] = value_9;
            in->floating.fpr[14] = floating_out_3.fpr[14];
            in->floating.fpr[15] = floating_out_3.fpr[15];
            in->floating.fpr[16] = floating_out_3.fpr[16];
            in->floating.fpr[17] = floating_out_3.fpr[17];
            in->floating.fpr[18] = floating_out_3.fpr[18];
            in->floating.fpr[19] = floating_out_3.fpr[19];
            in->floating.condition = value_12;
            return returned_3.v0;
        }
        uint32_t value_33 = value_5 | 0u;
        const uint32_t arguments_31[4] = { value_33, value_25, returned_3.a2, returned_3.a3 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
            {
                floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
                floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
                floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
                value_24, value_9, floating_out_3.fpr[14], floating_out_3.fpr[15],
                floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_12,
        };
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x0885efe4u, 0x0885e3b0u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_34 = 0u;
        memory->write(memory->context, value_5 + 0x10u, 4u, value_34);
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
        in->floating.fpr[12] = value_34;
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
    uint32_t value_16 = (uint32_t)(int32_t)mhx_float32(value_9);
    uint32_t value_17 = value_16;
    uint32_t value_18 = value_17 < 0x0000001fu;
    uint32_t value_19 = value_18 ^ 0x1u;
    uint32_t value_21 = value_19 & 0xffu;
    int take_branch_29 = value_21 == 0u;
    if (take_branch_29) {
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
        in->floating.fpr[12] = value_16;
        in->floating.fpr[13] = value_9;
        in->floating.fpr[14] = floating_out_3.fpr[14];
        in->floating.fpr[15] = floating_out_3.fpr[15];
        in->floating.fpr[16] = floating_out_3.fpr[16];
        in->floating.fpr[17] = floating_out_3.fpr[17];
        in->floating.fpr[18] = floating_out_3.fpr[18];
        in->floating.fpr[19] = floating_out_3.fpr[19];
        in->floating.condition = value_12;
        return returned_3.v0;
    }
    uint32_t value_33 = value_5 | 0u;
    const uint32_t arguments_31[4] = { value_33, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_3.fpr[0], floating_out_3.fpr[1], floating_out_3.fpr[2], floating_out_3.fpr[3],
            floating_out_3.fpr[4], floating_out_3.fpr[5], floating_out_3.fpr[6], floating_out_3.fpr[7],
            floating_out_3.fpr[8], floating_out_3.fpr[9], floating_out_3.fpr[10], floating_out_3.fpr[11],
            value_16, value_9, floating_out_3.fpr[14], floating_out_3.fpr[15],
            floating_out_3.fpr[16], floating_out_3.fpr[17], floating_out_3.fpr[18], floating_out_3.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_12,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0885efe4u, 0x0885e3b0u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = 0u;
    memory->write(memory->context, value_5 + 0x10u, 4u, value_34);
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
    in->floating.fpr[12] = value_34;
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

uint32_t mhx_0883f414(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 192u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [18] = in->base.saved[2],
        [19] = in->base.saved[3],
        [20] = in->base.saved[4],
        [21] = in->base.saved[5],
        [22] = in->base.saved[6],
        [23] = in->base.saved[7],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_65 = 0u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x3b8u, 4u);
    gpr[5] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[5] = 0x4f000000u;
    memory->write(memory->context, sp + 148u, 4u, gpr[16]);
    fpr[13] = gpr[5];
    gpr[16] = gpr[4] | 0u;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    memory->write(memory->context, sp + 0x90u, 4u, fpr[20]);
    memory->write(memory->context, sp + 152u, 4u, gpr[17]);
    memory->write(memory->context, sp + 156u, 4u, gpr[18]);
    memory->write(memory->context, sp + 160u, 4u, gpr[19]);
    memory->write(memory->context, sp + 164u, 4u, gpr[20]);
    memory->write(memory->context, sp + 168u, 4u, gpr[21]);
    memory->write(memory->context, sp + 172u, 4u, gpr[22]);
    memory->write(memory->context, sp + 176u, 4u, gpr[23]);
    memory->write(memory->context, sp + 180u, 4u, gpr[31]);
    int take_branch_19 = condition == 0u;
    memory->write(memory->context, gpr[4] + 0x3b8u, 4u, fpr[12]);
    if (take_branch_19) {
        goto block_26;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000au;
    gpr[4] = gpr[4] & 0xffu;
    goto block_33;
    block_26: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000au;
    gpr[4] = gpr[4] & 0xffu;
    block_33: ;
    int take_branch_33 = gpr[4] != 0u;
    if (take_branch_33) {
        goto block_99;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[13] = 0u;
    gpr[4] = 0x40000000u;
    fpr[14] = gpr[4];
    fpr[15] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[16] + 0x3b8u, 4u, fpr[13]);
    fpr[16] = memory->read(memory->context, gpr[16] + 0x154u, 4u);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[13]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[14]));
    memory->write(memory->context, sp + 0x34u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x40u, 4u, fpr[13]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x44u, 4u, fpr[13]);
    int take_branch_52 = gpr[4] != gpr[5];
    gpr[20] = sp + (72u);
    if (take_branch_52) {
        goto block_57;
    }
    fpr[12] = memory->read(memory->context, sp + 0x3cu, 4u);
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[12]);
    block_57: ;
    gpr[4] = 0x41000000u;
    gpr[17] = 0u | 0x0u;
    fpr[20] = gpr[4];
    gpr[18] = sp + (48u);
    gpr[19] = sp + (60u);
    gpr[21] = sp + (84u);
    gpr[22] = sp + (140u);
    gpr[23] = 0u | 0x3u;
    block_65: ;
    if (++visits_65 > 32u) abort();
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[6] = gpr[19] | 0u;
    gpr[7] = 0u - 1u;
    gpr[8] = 0u - 3u;
    gpr[9] = gpr[20] | 0u;
    gpr[10] = gpr[21] | 0u;
    gpr[11] = gpr[22] | 0u;
    gpr[31] = 0x0883f540u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x0880d45cu, 0x0883f540u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
    memcpy(fpr, floating_out_73.fpr, sizeof floating_out_73.fpr);
    condition = floating_out_73.condition;
    gpr[1] = returned_73.at;
    gpr[2] = returned_73.v0;
    gpr[3] = returned_73.v1;
    gpr[4] = returned_73.a0;
    gpr[5] = returned_73.a1;
    gpr[6] = returned_73.a2;
    gpr[7] = returned_73.a3;
    gpr[8] = returned_73.t0;
    gpr[9] = returned_73.t1;
    gpr[10] = returned_73.t2;
    gpr[11] = returned_73.t3;
    gpr[12] = returned_73.t4;
    gpr[13] = returned_73.t5;
    gpr[14] = returned_73.t6;
    gpr[15] = returned_73.t7;
    gpr[24] = returned_73.t8;
    gpr[25] = returned_73.t9;
    int take_branch_75 = gpr[2] != 0u;
    gpr[4] = gpr[17] < 0x00000003u;
    if (take_branch_75) {
        goto block_84;
    }
    gpr[17] = gpr[17] + (1u);
    int take_branch_78 = gpr[17] == gpr[23];
    gpr[4] = gpr[17] < 0x00000003u;
    if (take_branch_78) {
        goto block_84;
    }
    fpr[12] = memory->read(memory->context, sp + 0x34u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    memory->write(memory->context, sp + 0x34u, 4u, fpr[12]);
    goto block_65;
    block_84: ;
    int take_branch_84 = gpr[4] == 0u;
    if (take_branch_84) {
        goto block_99;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (105u), 1u) & 0xffu);
    int take_branch_87 = gpr[4] != 0u;
    gpr[16] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    if (take_branch_87) {
        goto block_95;
    }
    gpr[4] = 0u | 0x68u;
    gpr[5] = gpr[20] | 0u;
    gpr[31] = 0x0883f588u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_91[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_91;
    mhx_floating_registers floating_in_91;
    memcpy(floating_in_91.fpr, fpr, sizeof fpr);
    floating_in_91.condition = condition;
    mhx_floating_return floating_out_91;
    environment->call(memory->context, 0x0894dd34u, 0x0883f588u, sp, arguments_91, &floating_in_91, &returned_91, &floating_out_91);
    memcpy(fpr, floating_out_91.fpr, sizeof floating_out_91.fpr);
    condition = floating_out_91.condition;
    gpr[1] = returned_91.at;
    gpr[2] = returned_91.v0;
    gpr[3] = returned_91.v1;
    gpr[4] = returned_91.a0;
    gpr[5] = returned_91.a1;
    gpr[6] = returned_91.a2;
    gpr[7] = returned_91.a3;
    gpr[8] = returned_91.t0;
    gpr[9] = returned_91.t1;
    gpr[10] = returned_91.t2;
    gpr[11] = returned_91.t3;
    gpr[12] = returned_91.t4;
    gpr[13] = returned_91.t5;
    gpr[14] = returned_91.t6;
    gpr[15] = returned_91.t7;
    gpr[24] = returned_91.t8;
    gpr[25] = returned_91.t9;
    goto block_99;
    block_95: ;
    gpr[4] = 0u | 0x74u;
    gpr[5] = gpr[20] | 0u;
    gpr[31] = 0x0883f5a0u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_97[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_97;
    mhx_floating_registers floating_in_97;
    memcpy(floating_in_97.fpr, fpr, sizeof fpr);
    floating_in_97.condition = condition;
    mhx_floating_return floating_out_97;
    environment->call(memory->context, 0x0894dd34u, 0x0883f5a0u, sp, arguments_97, &floating_in_97, &returned_97, &floating_out_97);
    memcpy(fpr, floating_out_97.fpr, sizeof floating_out_97.fpr);
    condition = floating_out_97.condition;
    gpr[1] = returned_97.at;
    gpr[2] = returned_97.v0;
    gpr[3] = returned_97.v1;
    gpr[4] = returned_97.a0;
    gpr[5] = returned_97.a1;
    gpr[6] = returned_97.a2;
    gpr[7] = returned_97.a3;
    gpr[8] = returned_97.t0;
    gpr[9] = returned_97.t1;
    gpr[10] = returned_97.t2;
    gpr[11] = returned_97.t3;
    gpr[12] = returned_97.t4;
    gpr[13] = returned_97.t5;
    gpr[14] = returned_97.t6;
    gpr[15] = returned_97.t7;
    gpr[24] = returned_97.t8;
    gpr[25] = returned_97.t9;
    block_99: ;
    fpr[20] = memory->read(memory->context, sp + 0x90u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    (void)memory->read(memory->context, sp + 160u, 4u);
    (void)memory->read(memory->context, sp + 164u, 4u);
    (void)memory->read(memory->context, sp + 168u, 4u);
    (void)memory->read(memory->context, sp + 172u, 4u);
    (void)memory->read(memory->context, sp + 176u, 4u);
    (void)memory->read(memory->context, sp + 180u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08893834(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 40u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    gpr[6] = 0x4f000000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[22]);
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[22] = gpr[6];
    gpr[6] = 0x41000000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[4] = gpr[16] | 0u;
    fpr[20] = gpr[6];
    gpr[5] = 0u | 0xcu;
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x0889387cu;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x0880e274u, 0x0889387cu, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    memcpy(fpr, floating_out_16.fpr, sizeof floating_out_16.fpr);
    condition = floating_out_16.condition;
    gpr[1] = returned_16.at;
    gpr[2] = returned_16.v0;
    gpr[3] = returned_16.v1;
    gpr[4] = returned_16.a0;
    gpr[5] = returned_16.a1;
    gpr[6] = returned_16.a2;
    gpr[7] = returned_16.a3;
    gpr[8] = returned_16.t0;
    gpr[9] = returned_16.t1;
    gpr[10] = returned_16.t2;
    gpr[11] = returned_16.t3;
    gpr[12] = returned_16.t4;
    gpr[13] = returned_16.t5;
    gpr[14] = returned_16.t6;
    gpr[15] = returned_16.t7;
    gpr[24] = returned_16.t8;
    gpr[25] = returned_16.t9;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[0]);
    gpr[31] = 0x08893888u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08804000u, 0x08893888u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    memcpy(fpr, floating_out_19.fpr, sizeof floating_out_19.fpr);
    condition = floating_out_19.condition;
    gpr[1] = returned_19.at;
    gpr[2] = returned_19.v0;
    gpr[3] = returned_19.v1;
    gpr[4] = returned_19.a0;
    gpr[5] = returned_19.a1;
    gpr[6] = returned_19.a2;
    gpr[7] = returned_19.a3;
    gpr[8] = returned_19.t0;
    gpr[9] = returned_19.t1;
    gpr[10] = returned_19.t2;
    gpr[11] = returned_19.t3;
    gpr[12] = returned_19.t4;
    gpr[13] = returned_19.t5;
    gpr[14] = returned_19.t6;
    gpr[15] = returned_19.t7;
    gpr[24] = returned_19.t8;
    gpr[25] = returned_19.t9;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x98u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[20]));
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_26 = condition != 0u;
    gpr[4] = gpr[16] + (56u);
    if (take_branch_26) {
        goto block_35;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x9cu, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_32 = condition != 0u;
    if (take_branch_32) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_46;
    }
    gpr[4] = gpr[16] + (56u);
    block_35: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = gpr[16] + (44u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[6]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    block_46: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[22]);
    int take_branch_48 = condition == 0u;
    if (take_branch_48) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[22]));
        goto block_56;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x00000005u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_63;
    block_56: ;
    gpr[4] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000005u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_63: ;
    int take_branch_63 = gpr[4] == 0u;
    gpr[6] = 0x428c0000u;
    if (take_branch_63) {
        goto block_76;
    }
    fpr[15] = 0u;
    fpr[13] = gpr[6];
    gpr[5] = gpr[16] + (708u);
    gpr[6] = 0xc0800000u;
    fpr[12] = fpr[20];
    gpr[4] = gpr[16] | 0u;
    fpr[14] = gpr[6];
    fpr[16] = fpr[15];
    gpr[31] = 0x08893960u;
    fpr[17] = fpr[15];
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x0880dbfcu, 0x08893960u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
    memcpy(fpr, floating_out_73.fpr, sizeof floating_out_73.fpr);
    condition = floating_out_73.condition;
    gpr[1] = returned_73.at;
    gpr[2] = returned_73.v0;
    gpr[3] = returned_73.v1;
    gpr[4] = returned_73.a0;
    gpr[5] = returned_73.a1;
    gpr[6] = returned_73.a2;
    gpr[7] = returned_73.a3;
    gpr[8] = returned_73.t0;
    gpr[9] = returned_73.t1;
    gpr[10] = returned_73.t2;
    gpr[11] = returned_73.t3;
    gpr[12] = returned_73.t4;
    gpr[13] = returned_73.t5;
    gpr[14] = returned_73.t6;
    gpr[15] = returned_73.t7;
    gpr[24] = returned_73.t8;
    gpr[25] = returned_73.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    block_76: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[22]);
    int take_branch_78 = condition == 0u;
    if (take_branch_78) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[22]));
        goto block_86;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000041u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_93;
    block_86: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000041u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_93: ;
    int take_branch_93 = gpr[4] != 0u;
    if (take_branch_93) {
        memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
        goto block_95;
    }
    block_95: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    gpr[5] = 0u | 0x2u;
    gpr[4] = (memory->read(memory->context, gpr[4] + (36u), 1u) & 0xffu);
    int take_branch_98 = gpr[4] != gpr[5];
    gpr[4] = 0u | 0x2u;
    if (take_branch_98) {
        goto block_103;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    block_103: ;
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x24u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0884f754(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x0884f770u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x088041b4u, 0x0884f770u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    memcpy(fpr, floating_out_5.fpr, sizeof floating_out_5.fpr);
    condition = floating_out_5.condition;
    gpr[1] = returned_5.at;
    gpr[2] = returned_5.v0;
    gpr[3] = returned_5.v1;
    gpr[4] = returned_5.a0;
    gpr[5] = returned_5.a1;
    gpr[6] = returned_5.a2;
    gpr[7] = returned_5.a3;
    gpr[8] = returned_5.t0;
    gpr[9] = returned_5.t1;
    gpr[10] = returned_5.t2;
    gpr[11] = returned_5.t3;
    gpr[12] = returned_5.t4;
    gpr[13] = returned_5.t5;
    gpr[14] = returned_5.t6;
    gpr[15] = returned_5.t7;
    gpr[24] = returned_5.t8;
    gpr[25] = returned_5.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u - 3u;
    gpr[6] = 0u | 0x1u;
    gpr[7] = 0u - 2u;
    gpr[31] = 0x0884f788u;
    gpr[8] = 0u | 0x2u;
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    mhx_floating_registers floating_in_11;
    memcpy(floating_in_11.fpr, fpr, sizeof fpr);
    floating_in_11.condition = condition;
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x0880cfdcu, 0x0884f788u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    memcpy(fpr, floating_out_11.fpr, sizeof floating_out_11.fpr);
    condition = floating_out_11.condition;
    gpr[1] = returned_11.at;
    gpr[2] = returned_11.v0;
    gpr[3] = returned_11.v1;
    gpr[4] = returned_11.a0;
    gpr[5] = returned_11.a1;
    gpr[6] = returned_11.a2;
    gpr[7] = returned_11.a3;
    gpr[8] = returned_11.t0;
    gpr[9] = returned_11.t1;
    gpr[10] = returned_11.t2;
    gpr[11] = returned_11.t3;
    gpr[12] = returned_11.t4;
    gpr[13] = returned_11.t5;
    gpr[14] = returned_11.t6;
    gpr[15] = returned_11.t7;
    gpr[24] = returned_11.t8;
    gpr[25] = returned_11.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0x4f000000u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    fpr[20] = gpr[6];
    gpr[5] = gpr[4] & 0x2u;
    int take_branch_18 = gpr[5] == 0u;
    gpr[17] = 0x089f0000u;
    if (take_branch_18) {
        goto block_30;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    fpr[14] = 0u;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[14]);
    int take_branch_24 = condition == 0u;
    gpr[5] = 0xbf660000u;
    if (take_branch_24) {
        goto block_30;
    }
    gpr[5] = gpr[5] | 0x6666u;
    fpr[14] = gpr[5];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[13]);
    block_30: ;
    gpr[4] = gpr[4] & 0x4u;
    int take_branch_31 = gpr[4] == 0u;
    gpr[4] = 0xbf4c0000u;
    if (take_branch_31) {
        goto block_38;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[14] = gpr[4];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[13]);
    block_38: ;
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_42 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_42) {
        goto block_50;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000au;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_58;
    block_50: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000au;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_58: ;
    int take_branch_58 = gpr[4] == 0u;
    if (take_branch_58) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
        goto block_65;
    }
    fpr[12] = 0u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884f854u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    const uint32_t arguments_62[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_62;
    mhx_floating_registers floating_in_62;
    memcpy(floating_in_62.fpr, fpr, sizeof fpr);
    floating_in_62.condition = condition;
    mhx_floating_return floating_out_62;
    environment->call(memory->context, 0x0884f904u, 0x0884f854u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
    memcpy(fpr, floating_out_62.fpr, sizeof floating_out_62.fpr);
    condition = floating_out_62.condition;
    gpr[1] = returned_62.at;
    gpr[2] = returned_62.v0;
    gpr[3] = returned_62.v1;
    gpr[4] = returned_62.a0;
    gpr[5] = returned_62.a1;
    gpr[6] = returned_62.a2;
    gpr[7] = returned_62.a3;
    gpr[8] = returned_62.t0;
    gpr[9] = returned_62.t1;
    gpr[10] = returned_62.t2;
    gpr[11] = returned_62.t3;
    gpr[12] = returned_62.t4;
    gpr[13] = returned_62.t5;
    gpr[14] = returned_62.t6;
    gpr[15] = returned_62.t7;
    gpr[24] = returned_62.t8;
    gpr[25] = returned_62.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    block_65: ;
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_69 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[12]);
    if (take_branch_69) {
        goto block_77;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000064u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_85;
    block_77: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000064u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_85: ;
    int take_branch_85 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_85) {
        goto block_88;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_88: ;
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08854c60(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[22]);
    memory->write(memory->context, sp + 52u, 4u, gpr[16]);
    memory->write(memory->context, sp + 56u, 4u, gpr[17]);
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    gpr[31] = 0x08854c80u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    mhx_floating_registers floating_in_6;
    memcpy(floating_in_6.fpr, fpr, sizeof fpr);
    floating_in_6.condition = condition;
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x088073ccu, 0x08854c80u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    memcpy(fpr, floating_out_6.fpr, sizeof floating_out_6.fpr);
    condition = floating_out_6.condition;
    gpr[1] = returned_6.at;
    gpr[2] = returned_6.v0;
    gpr[3] = returned_6.v1;
    gpr[4] = returned_6.a0;
    gpr[5] = returned_6.a1;
    gpr[6] = returned_6.a2;
    gpr[7] = returned_6.a3;
    gpr[8] = returned_6.t0;
    gpr[9] = returned_6.t1;
    gpr[10] = returned_6.t2;
    gpr[11] = returned_6.t3;
    gpr[12] = returned_6.t4;
    gpr[13] = returned_6.t5;
    gpr[14] = returned_6.t6;
    gpr[15] = returned_6.t7;
    gpr[24] = returned_6.t8;
    gpr[25] = returned_6.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[5] = 0x4f000000u;
    fpr[20] = gpr[5];
    gpr[4] = 0u | 0x1eu;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_17 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_17) {
        goto block_25;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[4] - gpr[5];
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    goto block_33;
    block_25: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[4] = gpr[4] - gpr[5];
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    block_33: ;
    int take_branch_33 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    gpr[4] = 0x3ecc0000u;
    if (take_branch_33) {
        goto block_39;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[4] = 0x3ecc0000u;
    block_39: ;
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[13] = gpr[4];
    gpr[6] = memory->read(memory->context, gpr[16] + (204u), 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = 0x3f800000u;
    fpr[14] = gpr[4];
    gpr[17] = sp + (32u);
    gpr[5] = gpr[17] | 0u;
    fpr[22] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[6] + 0x0u, 4u, fpr[22]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x98u, 4u);
    gpr[31] = 0x08854d30u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x08926514u, 0x08854d30u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    memcpy(fpr, floating_out_50.fpr, sizeof floating_out_50.fpr);
    condition = floating_out_50.condition;
    gpr[1] = returned_50.at;
    gpr[2] = returned_50.v0;
    gpr[3] = returned_50.v1;
    gpr[4] = returned_50.a0;
    gpr[5] = returned_50.a1;
    gpr[6] = returned_50.a2;
    gpr[7] = returned_50.a3;
    gpr[8] = returned_50.t0;
    gpr[9] = returned_50.t1;
    gpr[10] = returned_50.t2;
    gpr[11] = returned_50.t3;
    gpr[12] = returned_50.t4;
    gpr[13] = returned_50.t5;
    gpr[14] = returned_50.t6;
    gpr[15] = returned_50.t7;
    gpr[24] = returned_50.t8;
    gpr[25] = returned_50.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[13] = 0u;
    gpr[5] = gpr[16] + (708u);
    fpr[14] = fpr[13];
    gpr[4] = gpr[4] | 0x1u;
    fpr[15] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x3fc00000u;
    fpr[12] = gpr[4];
    gpr[6] = gpr[17] | 0u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08854d64u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[22]) * mhx_float32(fpr[12]));
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    mhx_floating_registers floating_in_63;
    memcpy(floating_in_63.fpr, fpr, sizeof fpr);
    floating_in_63.condition = condition;
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x0880dc3cu, 0x08854d64u, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
    memcpy(fpr, floating_out_63.fpr, sizeof floating_out_63.fpr);
    condition = floating_out_63.condition;
    gpr[1] = returned_63.at;
    gpr[2] = returned_63.v0;
    gpr[3] = returned_63.v1;
    gpr[4] = returned_63.a0;
    gpr[5] = returned_63.a1;
    gpr[6] = returned_63.a2;
    gpr[7] = returned_63.a3;
    gpr[8] = returned_63.t0;
    gpr[9] = returned_63.t1;
    gpr[10] = returned_63.t2;
    gpr[11] = returned_63.t3;
    gpr[12] = returned_63.t4;
    gpr[13] = returned_63.t5;
    gpr[14] = returned_63.t6;
    gpr[15] = returned_63.t7;
    gpr[24] = returned_63.t8;
    gpr[25] = returned_63.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_68 = condition == 0u;
    if (take_branch_68) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_76;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000001eu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_83;
    block_76: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000001eu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_83: ;
    int take_branch_83 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_83) {
        goto block_87;
    }
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_87: ;
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088f5c98(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_50 = 0u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (39u), 1u) & 0xffu);
    memory->write(memory->context, sp + 56u, 4u, gpr[16]);
    memory->write(memory->context, sp + 60u, 4u, gpr[17]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    int take_branch_5 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_5) {
        goto block_56;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x98u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x9cu, 4u);
    fpr[16] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    fpr[17] = memory->read(memory->context, gpr[16] + 0xa0u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    gpr[17] = sp + (32u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[17]));
    gpr[4] = 0u | 0xb0u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[14]);
    gpr[5] = gpr[17] | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088f5cf8u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x0894d068u, 0x088f5cf8u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    memcpy(fpr, floating_out_22.fpr, sizeof floating_out_22.fpr);
    condition = floating_out_22.condition;
    gpr[1] = returned_22.at;
    gpr[2] = returned_22.v0;
    gpr[3] = returned_22.v1;
    gpr[4] = returned_22.a0;
    gpr[5] = returned_22.a1;
    gpr[6] = returned_22.a2;
    gpr[7] = returned_22.a3;
    gpr[8] = returned_22.t0;
    gpr[9] = returned_22.t1;
    gpr[10] = returned_22.t2;
    gpr[11] = returned_22.t3;
    gpr[12] = returned_22.t4;
    gpr[13] = returned_22.t5;
    gpr[14] = returned_22.t6;
    gpr[15] = returned_22.t7;
    gpr[24] = returned_22.t8;
    gpr[25] = returned_22.t9;
    gpr[4] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[5] = 0x41200000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    fpr[13] = gpr[5];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[4] + 0x34u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[15]);
    gpr[5] = sp + (44u);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    gpr[31] = 0x088f5d30u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08805448u, 0x088f5d30u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    memcpy(fpr, floating_out_36.fpr, sizeof floating_out_36.fpr);
    condition = floating_out_36.condition;
    gpr[1] = returned_36.at;
    gpr[2] = returned_36.v0;
    gpr[3] = returned_36.v1;
    gpr[4] = returned_36.a0;
    gpr[5] = returned_36.a1;
    gpr[6] = returned_36.a2;
    gpr[7] = returned_36.a3;
    gpr[8] = returned_36.t0;
    gpr[9] = returned_36.t1;
    gpr[10] = returned_36.t2;
    gpr[11] = returned_36.t3;
    gpr[12] = returned_36.t4;
    gpr[13] = returned_36.t5;
    gpr[14] = returned_36.t6;
    gpr[15] = returned_36.t7;
    gpr[24] = returned_36.t8;
    gpr[25] = returned_36.t9;
    gpr[8] = 0x3f800000u;
    gpr[4] = gpr[16] | 0u;
    fpr[12] = gpr[8];
    gpr[5] = 0u | 0x5u;
    gpr[6] = gpr[17] | 0u;
    gpr[31] = 0x088f5d4cu;
    gpr[7] = gpr[2] | 0u;
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x088f61c4u, 0x088f5d4cu, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    memcpy(fpr, floating_out_43.fpr, sizeof floating_out_43.fpr);
    condition = floating_out_43.condition;
    gpr[1] = returned_43.at;
    gpr[2] = returned_43.v0;
    gpr[3] = returned_43.v1;
    gpr[4] = returned_43.a0;
    gpr[5] = returned_43.a1;
    gpr[6] = returned_43.a2;
    gpr[7] = returned_43.a3;
    gpr[8] = returned_43.t0;
    gpr[9] = returned_43.t1;
    gpr[10] = returned_43.t2;
    gpr[11] = returned_43.t3;
    gpr[12] = returned_43.t4;
    gpr[13] = returned_43.t5;
    gpr[14] = returned_43.t6;
    gpr[15] = returned_43.t7;
    gpr[24] = returned_43.t8;
    gpr[25] = returned_43.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    block_50: ;
    if (++visits_50 > 32u) abort();
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_56: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_64 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_64) {
        goto block_72;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000003cu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_80;
    block_72: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000003cu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_80: ;
    int take_branch_80 = gpr[4] == 0u;
    if (take_branch_80) {
        goto block_50;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0883d318(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x390u, 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    gpr[6] = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, gpr[4] + 0x54u, 4u, fpr[12]);
    fpr[20] = gpr[6];
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_9 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_9) {
        goto block_43;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (922u), 2u) & 0xffffu);
    gpr[4] = 0u | 0x1u;
    gpr[6] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[5] & 0xffffu);
    gpr[4] = gpr[6] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x41200000u;
    fpr[12] = gpr[4];
    gpr[4] = 0x3f4c0000u;
    memory->write(memory->context, gpr[16] + 0x3b4u, 4u, fpr[12]);
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[12] = gpr[4];
    gpr[4] = 0u | 0xc000u;
    int take_branch_25 = gpr[5] != gpr[4];
    if (take_branch_25) {
        fpr[12] = fpr[12] ^ 0x80000000u;
        goto block_29;
    }
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_30;
    block_29: ;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_30: ;
    gpr[4] = 0x40530000u;
    gpr[4] = gpr[4] | 0x3333u;
    fpr[12] = gpr[4];
    gpr[5] = 0u | 0xbu;
    gpr[4] = 0xbe190000u;
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[31] = 0x0883d3bcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x0883fa20u, 0x0883d3bcu, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    memcpy(fpr, floating_out_39.fpr, sizeof floating_out_39.fpr);
    condition = floating_out_39.condition;
    gpr[1] = returned_39.at;
    gpr[2] = returned_39.v0;
    gpr[3] = returned_39.v1;
    gpr[4] = returned_39.a0;
    gpr[5] = returned_39.a1;
    gpr[6] = returned_39.a2;
    gpr[7] = returned_39.a3;
    gpr[8] = returned_39.t0;
    gpr[9] = returned_39.t1;
    gpr[10] = returned_39.t2;
    gpr[11] = returned_39.t3;
    gpr[12] = returned_39.t4;
    gpr[13] = returned_39.t5;
    gpr[14] = returned_39.t6;
    gpr[15] = returned_39.t7;
    gpr[24] = returned_39.t8;
    gpr[25] = returned_39.t9;
    gpr[31] = 0x0883d3c4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x0883ef38u, 0x0883d3c4u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    memcpy(fpr, floating_out_41.fpr, sizeof floating_out_41.fpr);
    condition = floating_out_41.condition;
    gpr[1] = returned_41.at;
    gpr[2] = returned_41.v0;
    gpr[3] = returned_41.v1;
    gpr[4] = returned_41.a0;
    gpr[5] = returned_41.a1;
    gpr[6] = returned_41.a2;
    gpr[7] = returned_41.a3;
    gpr[8] = returned_41.t0;
    gpr[9] = returned_41.t1;
    gpr[10] = returned_41.t2;
    gpr[11] = returned_41.t3;
    gpr[12] = returned_41.t4;
    gpr[13] = returned_41.t5;
    gpr[14] = returned_41.t6;
    gpr[15] = returned_41.t7;
    gpr[24] = returned_41.t8;
    gpr[25] = returned_41.t9;
    block_43: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x3b4u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_49 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x3b4u, 4u, fpr[12]);
    if (take_branch_49) {
        goto block_56;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_63;
    block_56: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_63: ;
    int take_branch_63 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_63) {
        goto block_72;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x7u;
    gpr[31] = 0x0883d430u;
    gpr[6] = 0u | 0x6u;
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x0883faf4u, 0x0883d430u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
    memcpy(fpr, floating_out_68.fpr, sizeof floating_out_68.fpr);
    condition = floating_out_68.condition;
    gpr[1] = returned_68.at;
    gpr[2] = returned_68.v0;
    gpr[3] = returned_68.v1;
    gpr[4] = returned_68.a0;
    gpr[5] = returned_68.a1;
    gpr[6] = returned_68.a2;
    gpr[7] = returned_68.a3;
    gpr[8] = returned_68.t0;
    gpr[9] = returned_68.t1;
    gpr[10] = returned_68.t2;
    gpr[11] = returned_68.t3;
    gpr[12] = returned_68.t4;
    gpr[13] = returned_68.t5;
    gpr[14] = returned_68.t6;
    gpr[15] = returned_68.t7;
    gpr[24] = returned_68.t8;
    gpr[25] = returned_68.t9;
    goto block_80;
    block_72: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x1u;
    int take_branch_74 = gpr[4] == 0u;
    gpr[4] = 0u | 0x6u;
    if (take_branch_74) {
        goto block_80;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    block_80: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088fd260(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x1cu, 4u);
    gpr[5] = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    fpr[20] = gpr[5];
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_8 = condition == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_8) {
        goto block_15;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_22;
    block_15: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_22: ;
    int take_branch_22 = gpr[4] == 0u;
    if (take_branch_22) {
        goto block_37;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (796u), 1u) & 0xffu);
    int take_branch_25 = gpr[4] == 0u;
    if (take_branch_25) {
        goto block_37;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (798u), 1u) & 0xffu);
    int take_branch_28 = gpr[4] == 0u;
    gpr[4] = 0x42f00000u;
    if (take_branch_28) {
        goto block_37;
    }
    fpr[12] = gpr[4];
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    gpr[31] = 0x088fd2f0u;
    gpr[5] = gpr[5] + (56u);
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08804544u, 0x088fd2f0u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    memcpy(fpr, floating_out_34.fpr, sizeof floating_out_34.fpr);
    condition = floating_out_34.condition;
    gpr[1] = returned_34.at;
    gpr[2] = returned_34.v0;
    gpr[3] = returned_34.v1;
    gpr[4] = returned_34.a0;
    gpr[5] = returned_34.a1;
    gpr[6] = returned_34.a2;
    gpr[7] = returned_34.a3;
    gpr[8] = returned_34.t0;
    gpr[9] = returned_34.t1;
    gpr[10] = returned_34.t2;
    gpr[11] = returned_34.t3;
    gpr[12] = returned_34.t4;
    gpr[13] = returned_34.t5;
    gpr[14] = returned_34.t6;
    gpr[15] = returned_34.t7;
    gpr[24] = returned_34.t8;
    gpr[25] = returned_34.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x1cu, 4u);
    block_37: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_39 = condition == 0u;
    if (take_branch_39) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_44;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[13];
    goto block_48;
    block_44: ;
    gpr[4] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    block_48: ;
    int take_branch_48 = gpr[4] == 0u;
    gpr[4] = 0u | 0xau;
    if (take_branch_48) {
        goto block_79;
    }
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_56 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    if (take_branch_56) {
        goto block_62;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] & 0x2u;
    goto block_68;
    block_62: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] & 0x2u;
    block_68: ;
    int take_branch_68 = gpr[5] == 0u;
    if (take_branch_68) {
        goto block_74;
    }
    gpr[31] = 0x088fd380u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x08960420u, 0x088fd380u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
    memcpy(fpr, floating_out_70.fpr, sizeof floating_out_70.fpr);
    condition = floating_out_70.condition;
    gpr[1] = returned_70.at;
    gpr[2] = returned_70.v0;
    gpr[3] = returned_70.v1;
    gpr[4] = returned_70.a0;
    gpr[5] = returned_70.a1;
    gpr[6] = returned_70.a2;
    gpr[7] = returned_70.a3;
    gpr[8] = returned_70.t0;
    gpr[9] = returned_70.t1;
    gpr[10] = returned_70.t2;
    gpr[11] = returned_70.t3;
    gpr[12] = returned_70.t4;
    gpr[13] = returned_70.t5;
    gpr[14] = returned_70.t6;
    gpr[15] = returned_70.t7;
    gpr[24] = returned_70.t8;
    gpr[25] = returned_70.t9;
    gpr[4] = 0u | 0x2u;
    goto block_77;
    block_74: ;
    gpr[31] = 0x088fd390u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x08960420u, 0x088fd390u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
    memcpy(fpr, floating_out_74.fpr, sizeof floating_out_74.fpr);
    condition = floating_out_74.condition;
    gpr[1] = returned_74.at;
    gpr[2] = returned_74.v0;
    gpr[3] = returned_74.v1;
    gpr[4] = returned_74.a0;
    gpr[5] = returned_74.a1;
    gpr[6] = returned_74.a2;
    gpr[7] = returned_74.a3;
    gpr[8] = returned_74.t0;
    gpr[9] = returned_74.t1;
    gpr[10] = returned_74.t2;
    gpr[11] = returned_74.t3;
    gpr[12] = returned_74.t4;
    gpr[13] = returned_74.t5;
    gpr[14] = returned_74.t6;
    gpr[15] = returned_74.t7;
    gpr[24] = returned_74.t8;
    gpr[25] = returned_74.t9;
    gpr[4] = 0u | 0x2u;
    block_77: ;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    goto block_80;
    block_79: ;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    block_80: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0883d114(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    gpr[6] = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    fpr[20] = gpr[6];
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_7 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_7) {
        goto block_27;
    }
    gpr[4] = 0u | 0x1u;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x3b0u, 4u, fpr[12]);
    gpr[6] = 0x3f800000u;
    gpr[5] = 0u | 0x4000u;
    fpr[12] = gpr[6];
    int take_branch_17 = gpr[4] != gpr[5];
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    if (take_branch_17) {
        goto block_22;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    goto block_24;
    block_22: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    block_24: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0883d180u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x0883fa20u, 0x0883d180u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    memcpy(fpr, floating_out_25.fpr, sizeof floating_out_25.fpr);
    condition = floating_out_25.condition;
    gpr[1] = returned_25.at;
    gpr[2] = returned_25.v0;
    gpr[3] = returned_25.v1;
    gpr[4] = returned_25.a0;
    gpr[5] = returned_25.a1;
    gpr[6] = returned_25.a2;
    gpr[7] = returned_25.a3;
    gpr[8] = returned_25.t0;
    gpr[9] = returned_25.t1;
    gpr[10] = returned_25.t2;
    gpr[11] = returned_25.t3;
    gpr[12] = returned_25.t4;
    gpr[13] = returned_25.t5;
    gpr[14] = returned_25.t6;
    gpr[15] = returned_25.t7;
    gpr[24] = returned_25.t8;
    gpr[25] = returned_25.t9;
    block_27: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x3b0u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_33 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x3b0u, 4u, fpr[12]);
    if (take_branch_33) {
        goto block_41;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000006u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_49;
    block_41: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000006u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_49: ;
    int take_branch_49 = gpr[4] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_49) {
        goto block_53;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_53: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (925u), 1u) & 0xffu);
    int take_branch_54 = gpr[4] != 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_54) {
        goto block_58;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_58: ;
    gpr[31] = 0x0883d204u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x0883e6e0u, 0x0883d204u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    memcpy(fpr, floating_out_58.fpr, sizeof floating_out_58.fpr);
    condition = floating_out_58.condition;
    gpr[1] = returned_58.at;
    gpr[2] = returned_58.v0;
    gpr[3] = returned_58.v1;
    gpr[4] = returned_58.a0;
    gpr[5] = returned_58.a1;
    gpr[6] = returned_58.a2;
    gpr[7] = returned_58.a3;
    gpr[8] = returned_58.t0;
    gpr[9] = returned_58.t1;
    gpr[10] = returned_58.t2;
    gpr[11] = returned_58.t3;
    gpr[12] = returned_58.t4;
    gpr[13] = returned_58.t5;
    gpr[14] = returned_58.t6;
    gpr[15] = returned_58.t7;
    gpr[24] = returned_58.t8;
    gpr[25] = returned_58.t9;
    gpr[31] = 0x0883d20cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x0883e6b8u, 0x0883d20cu, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
    memcpy(fpr, floating_out_60.fpr, sizeof floating_out_60.fpr);
    condition = floating_out_60.condition;
    gpr[1] = returned_60.at;
    gpr[2] = returned_60.v0;
    gpr[3] = returned_60.v1;
    gpr[4] = returned_60.a0;
    gpr[5] = returned_60.a1;
    gpr[6] = returned_60.a2;
    gpr[7] = returned_60.a3;
    gpr[8] = returned_60.t0;
    gpr[9] = returned_60.t1;
    gpr[10] = returned_60.t2;
    gpr[11] = returned_60.t3;
    gpr[12] = returned_60.t4;
    gpr[13] = returned_60.t5;
    gpr[14] = returned_60.t6;
    gpr[15] = returned_60.t7;
    gpr[24] = returned_60.t8;
    gpr[25] = returned_60.t9;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088e7338(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_7 = condition == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_7) {
        goto block_15;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000fu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_23;
    block_15: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000fu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_23: ;
    int take_branch_23 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_23) {
        goto block_58;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (168u), 4u);
    int take_branch_26 = gpr[4] != 0u;
    if (take_branch_26) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_48;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = 0x3fc00000u;
    gpr[5] = 0u | 0xc000u;
    fpr[12] = gpr[6];
    int take_branch_32 = gpr[4] != gpr[5];
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    if (take_branch_32) {
        goto block_37;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    goto block_39;
    block_37: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    block_39: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    gpr[5] = 0u | 0x8000u;
    fpr[12] = fpr[12] ^ 0x80000000u;
    gpr[4] = gpr[4] + gpr[5];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xa8u, 4u, gpr[5]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    block_48: ;
    int take_branch_48 = gpr[4] == 0u;
    if (take_branch_48) {
        goto block_52;
    }
    gpr[31] = 0x088e7408u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x088e72e0u, 0x088e7408u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    memcpy(fpr, floating_out_50.fpr, sizeof floating_out_50.fpr);
    condition = floating_out_50.condition;
    gpr[1] = returned_50.at;
    gpr[2] = returned_50.v0;
    gpr[3] = returned_50.v1;
    gpr[4] = returned_50.a0;
    gpr[5] = returned_50.a1;
    gpr[6] = returned_50.a2;
    gpr[7] = returned_50.a3;
    gpr[8] = returned_50.t0;
    gpr[9] = returned_50.t1;
    gpr[10] = returned_50.t2;
    gpr[11] = returned_50.t3;
    gpr[12] = returned_50.t4;
    gpr[13] = returned_50.t5;
    gpr[14] = returned_50.t6;
    gpr[15] = returned_50.t7;
    gpr[24] = returned_50.t8;
    gpr[25] = returned_50.t9;
    block_52: ;
    gpr[31] = 0x088e7410u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x08804000u, 0x088e7410u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
    memcpy(fpr, floating_out_52.fpr, sizeof floating_out_52.fpr);
    condition = floating_out_52.condition;
    gpr[1] = returned_52.at;
    gpr[2] = returned_52.v0;
    gpr[3] = returned_52.v1;
    gpr[4] = returned_52.a0;
    gpr[5] = returned_52.a1;
    gpr[6] = returned_52.a2;
    gpr[7] = returned_52.a3;
    gpr[8] = returned_52.t0;
    gpr[9] = returned_52.t1;
    gpr[10] = returned_52.t2;
    gpr[11] = returned_52.t3;
    gpr[12] = returned_52.t4;
    gpr[13] = returned_52.t5;
    gpr[14] = returned_52.t6;
    gpr[15] = returned_52.t7;
    gpr[24] = returned_52.t8;
    gpr[25] = returned_52.t9;
    gpr[31] = 0x088e7418u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x088040d8u, 0x088e7418u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    memcpy(fpr, floating_out_54.fpr, sizeof floating_out_54.fpr);
    condition = floating_out_54.condition;
    gpr[1] = returned_54.at;
    gpr[2] = returned_54.v0;
    gpr[3] = returned_54.v1;
    gpr[4] = returned_54.a0;
    gpr[5] = returned_54.a1;
    gpr[6] = returned_54.a2;
    gpr[7] = returned_54.a3;
    gpr[8] = returned_54.t0;
    gpr[9] = returned_54.t1;
    gpr[10] = returned_54.t2;
    gpr[11] = returned_54.t3;
    gpr[12] = returned_54.t4;
    gpr[13] = returned_54.t5;
    gpr[14] = returned_54.t6;
    gpr[15] = returned_54.t7;
    gpr[24] = returned_54.t8;
    gpr[25] = returned_54.t9;
    goto block_61;
    block_58: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_61: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08892e24(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[31] = 0x08892e40u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08896098u, 0x08892e40u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    memcpy(fpr, floating_out_5.fpr, sizeof floating_out_5.fpr);
    condition = floating_out_5.condition;
    gpr[1] = returned_5.at;
    gpr[2] = returned_5.v0;
    gpr[3] = returned_5.v1;
    gpr[4] = returned_5.a0;
    gpr[5] = returned_5.a1;
    gpr[6] = returned_5.a2;
    gpr[7] = returned_5.a3;
    gpr[8] = returned_5.t0;
    gpr[9] = returned_5.t1;
    gpr[10] = returned_5.t2;
    gpr[11] = returned_5.t3;
    gpr[12] = returned_5.t4;
    gpr[13] = returned_5.t5;
    gpr[14] = returned_5.t6;
    gpr[15] = returned_5.t7;
    gpr[24] = returned_5.t8;
    gpr[25] = returned_5.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = 0x089b0000u;
    gpr[4] = gpr[4] << 3u;
    gpr[5] = gpr[5] + (9224u);
    gpr[4] = gpr[4] + gpr[5];
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = 0x4f000000u;
    gpr[17] = 0x08a20000u;
    fpr[20] = gpr[7];
    gpr[6] = gpr[16] + gpr[6];
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    int take_branch_19 = gpr[5] == 0u;
    gpr[17] = gpr[17] + (30784u);
    if (take_branch_19) {
        goto block_29;
    }
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = gpr[5] << 3u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = gpr[6] + gpr[5];
    goto block_29;
    block_29: ;
    gpr[5] = gpr[4] | 0u;
    uint32_t target_30 = gpr[5];
    gpr[31] = 0x08892ea4u;
    gpr[4] = gpr[6] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, target_30, 0x08892ea4u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    memcpy(fpr, floating_out_30.fpr, sizeof floating_out_30.fpr);
    condition = floating_out_30.condition;
    gpr[1] = returned_30.at;
    gpr[2] = returned_30.v0;
    gpr[3] = returned_30.v1;
    gpr[4] = returned_30.a0;
    gpr[5] = returned_30.a1;
    gpr[6] = returned_30.a2;
    gpr[7] = returned_30.a3;
    gpr[8] = returned_30.t0;
    gpr[9] = returned_30.t1;
    gpr[10] = returned_30.t2;
    gpr[11] = returned_30.t3;
    gpr[12] = returned_30.t4;
    gpr[13] = returned_30.t5;
    gpr[14] = returned_30.t6;
    gpr[15] = returned_30.t7;
    gpr[24] = returned_30.t8;
    gpr[25] = returned_30.t9;
    fpr[12] = memory->read(memory->context, gpr[17] + 0xd8u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_35 = condition == 0u;
    if (take_branch_35) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_42;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = 0u < gpr[4];
    gpr[4] = gpr[4] & 0xffu;
    goto block_48;
    block_42: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = 0u < gpr[4];
    gpr[4] = gpr[4] & 0xffu;
    block_48: ;
    int take_branch_48 = gpr[4] == 0u;
    if (take_branch_48) {
        memory->write(memory->context, gpr[16] + 0x94u, 4u, 0u);
        goto block_57;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (148u), 4u);
    int take_branch_51 = gpr[4] == 0u;
    gpr[4] = 0x08a20000u;
    if (take_branch_51) {
        goto block_57;
    }
    gpr[31] = 0x08892f00u;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x08840324u, 0x08892f00u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
    memcpy(fpr, floating_out_53.fpr, sizeof floating_out_53.fpr);
    condition = floating_out_53.condition;
    gpr[1] = returned_53.at;
    gpr[2] = returned_53.v0;
    gpr[3] = returned_53.v1;
    gpr[4] = returned_53.a0;
    gpr[5] = returned_53.a1;
    gpr[6] = returned_53.a2;
    gpr[7] = returned_53.a3;
    gpr[8] = returned_53.t0;
    gpr[9] = returned_53.t1;
    gpr[10] = returned_53.t2;
    gpr[11] = returned_53.t3;
    gpr[12] = returned_53.t4;
    gpr[13] = returned_53.t5;
    gpr[14] = returned_53.t6;
    gpr[15] = returned_53.t7;
    gpr[24] = returned_53.t8;
    gpr[25] = returned_53.t9;
    goto block_57;
    block_57: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0884ef54(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[31] = 0x0884ef68u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x08804060u, 0x0884ef68u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    memcpy(fpr, floating_out_3.fpr, sizeof floating_out_3.fpr);
    condition = floating_out_3.condition;
    gpr[1] = returned_3.at;
    gpr[2] = returned_3.v0;
    gpr[3] = returned_3.v1;
    gpr[4] = returned_3.a0;
    gpr[5] = returned_3.a1;
    gpr[6] = returned_3.a2;
    gpr[7] = returned_3.a3;
    gpr[8] = returned_3.t0;
    gpr[9] = returned_3.t1;
    gpr[10] = returned_3.t2;
    gpr[11] = returned_3.t3;
    gpr[12] = returned_3.t4;
    gpr[13] = returned_3.t5;
    gpr[14] = returned_3.t6;
    gpr[15] = returned_3.t7;
    gpr[24] = returned_3.t8;
    gpr[25] = returned_3.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u - 3u;
    gpr[6] = 0u | 0x1u;
    gpr[7] = 0u - 2u;
    gpr[31] = 0x0884ef80u;
    gpr[8] = 0u | 0x2u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x0880cfdcu, 0x0884ef80u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    memcpy(fpr, floating_out_9.fpr, sizeof floating_out_9.fpr);
    condition = floating_out_9.condition;
    gpr[1] = returned_9.at;
    gpr[2] = returned_9.v0;
    gpr[3] = returned_9.v1;
    gpr[4] = returned_9.a0;
    gpr[5] = returned_9.a1;
    gpr[6] = returned_9.a2;
    gpr[7] = returned_9.a3;
    gpr[8] = returned_9.t0;
    gpr[9] = returned_9.t1;
    gpr[10] = returned_9.t2;
    gpr[11] = returned_9.t3;
    gpr[12] = returned_9.t4;
    gpr[13] = returned_9.t5;
    gpr[14] = returned_9.t6;
    gpr[15] = returned_9.t7;
    gpr[24] = returned_9.t8;
    gpr[25] = returned_9.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0x4f000000u;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    gpr[5] = gpr[4] & 0x2u;
    int take_branch_15 = gpr[5] == 0u;
    fpr[12] = gpr[6];
    if (take_branch_15) {
        goto block_25;
    }
    fpr[14] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    fpr[15] = 0u;
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[15]);
    int take_branch_21 = condition == 0u;
    if (take_branch_21) {
        gpr[4] = gpr[4] & 0x4u;
        goto block_26;
    }
    fpr[14] = fpr[14] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[14]);
    block_25: ;
    gpr[4] = gpr[4] & 0x4u;
    block_26: ;
    int take_branch_26 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_26) {
        goto block_31;
    }
    fpr[14] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    fpr[14] = fpr[14] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[14]);
    block_31: ;
    fpr[14] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_35 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[13]);
    if (take_branch_35) {
        goto block_43;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000cu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_51;
    block_43: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000cu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_51: ;
    int take_branch_51 = gpr[4] == 0u;
    if (take_branch_51) {
        goto block_57;
    }
    gpr[31] = 0x0884f030u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x0884f080u, 0x0884f030u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
    memcpy(fpr, floating_out_53.fpr, sizeof floating_out_53.fpr);
    condition = floating_out_53.condition;
    gpr[1] = returned_53.at;
    gpr[2] = returned_53.v0;
    gpr[3] = returned_53.v1;
    gpr[4] = returned_53.a0;
    gpr[5] = returned_53.a1;
    gpr[6] = returned_53.a2;
    gpr[7] = returned_53.a3;
    gpr[8] = returned_53.t0;
    gpr[9] = returned_53.t1;
    gpr[10] = returned_53.t2;
    gpr[11] = returned_53.t3;
    gpr[12] = returned_53.t4;
    gpr[13] = returned_53.t5;
    gpr[14] = returned_53.t6;
    gpr[15] = returned_53.t7;
    gpr[24] = returned_53.t8;
    gpr[25] = returned_53.t9;
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_57: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088e7a34(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = memory->read(memory->context, gpr[4] + (112u), 4u);
    gpr[6] = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    fpr[20] = gpr[6];
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_7 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_7) {
        goto block_22;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u | 0x1u;
    fpr[12] = 0u;
    gpr[6] = 0u - 2u;
    memory->write(memory->context, gpr[16] + 0x70u, 4u, gpr[5]);
    gpr[5] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & gpr[6];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[5] & gpr[6];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_22: ;
    gpr[31] = 0x088e7a94u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x08807100u, 0x088e7a94u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    memcpy(fpr, floating_out_22.fpr, sizeof floating_out_22.fpr);
    condition = floating_out_22.condition;
    gpr[1] = returned_22.at;
    gpr[2] = returned_22.v0;
    gpr[3] = returned_22.v1;
    gpr[4] = returned_22.a0;
    gpr[5] = returned_22.a1;
    gpr[6] = returned_22.a2;
    gpr[7] = returned_22.a3;
    gpr[8] = returned_22.t0;
    gpr[9] = returned_22.t1;
    gpr[10] = returned_22.t2;
    gpr[11] = returned_22.t3;
    gpr[12] = returned_22.t4;
    gpr[13] = returned_22.t5;
    gpr[14] = returned_22.t6;
    gpr[15] = returned_22.t7;
    gpr[24] = returned_22.t8;
    gpr[25] = returned_22.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[31] = 0x088e7ab0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08804000u, 0x088e7ab0u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    memcpy(fpr, floating_out_29.fpr, sizeof floating_out_29.fpr);
    condition = floating_out_29.condition;
    gpr[1] = returned_29.at;
    gpr[2] = returned_29.v0;
    gpr[3] = returned_29.v1;
    gpr[4] = returned_29.a0;
    gpr[5] = returned_29.a1;
    gpr[6] = returned_29.a2;
    gpr[7] = returned_29.a3;
    gpr[8] = returned_29.t0;
    gpr[9] = returned_29.t1;
    gpr[10] = returned_29.t2;
    gpr[11] = returned_29.t3;
    gpr[12] = returned_29.t4;
    gpr[13] = returned_29.t5;
    gpr[14] = returned_29.t6;
    gpr[15] = returned_29.t7;
    gpr[24] = returned_29.t8;
    gpr[25] = returned_29.t9;
    gpr[31] = 0x088e7ab8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x088040d8u, 0x088e7ab8u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    memcpy(fpr, floating_out_31.fpr, sizeof floating_out_31.fpr);
    condition = floating_out_31.condition;
    gpr[1] = returned_31.at;
    gpr[2] = returned_31.v0;
    gpr[3] = returned_31.v1;
    gpr[4] = returned_31.a0;
    gpr[5] = returned_31.a1;
    gpr[6] = returned_31.a2;
    gpr[7] = returned_31.a3;
    gpr[8] = returned_31.t0;
    gpr[9] = returned_31.t1;
    gpr[10] = returned_31.t2;
    gpr[11] = returned_31.t3;
    gpr[12] = returned_31.t4;
    gpr[13] = returned_31.t5;
    gpr[14] = returned_31.t6;
    gpr[15] = returned_31.t7;
    gpr[24] = returned_31.t8;
    gpr[25] = returned_31.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_36 = condition == 0u;
    if (take_branch_36) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_44;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000au;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_51;
    block_44: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000au;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_51: ;
    int take_branch_51 = gpr[4] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_51) {
        goto block_54;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_54: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08859794(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    gpr[6] = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    fpr[20] = gpr[6];
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_7 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_7) {
        goto block_18;
    }
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x2u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088597d4u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0880701cu, 0x088597d4u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    memcpy(fpr, floating_out_14.fpr, sizeof floating_out_14.fpr);
    condition = floating_out_14.condition;
    gpr[1] = returned_14.at;
    gpr[2] = returned_14.v0;
    gpr[3] = returned_14.v1;
    gpr[4] = returned_14.a0;
    gpr[5] = returned_14.a1;
    gpr[6] = returned_14.a2;
    gpr[7] = returned_14.a3;
    gpr[8] = returned_14.t0;
    gpr[9] = returned_14.t1;
    gpr[10] = returned_14.t2;
    gpr[11] = returned_14.t3;
    gpr[12] = returned_14.t4;
    gpr[13] = returned_14.t5;
    gpr[14] = returned_14.t6;
    gpr[15] = returned_14.t7;
    gpr[24] = returned_14.t8;
    gpr[25] = returned_14.t9;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    block_18: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x1cu, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_24 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    if (take_branch_24) {
        goto block_32;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] ^ 0x5u;
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_40;
    block_32: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] ^ 0x5u;
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_40: ;
    int take_branch_40 = gpr[4] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_40) {
        goto block_45;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08859848u;
    gpr[5] = gpr[5] + (34u);
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08804544u, 0x08859848u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    memcpy(fpr, floating_out_43.fpr, sizeof floating_out_43.fpr);
    condition = floating_out_43.condition;
    gpr[1] = returned_43.at;
    gpr[2] = returned_43.v0;
    gpr[3] = returned_43.v1;
    gpr[4] = returned_43.a0;
    gpr[5] = returned_43.a1;
    gpr[6] = returned_43.a2;
    gpr[7] = returned_43.a3;
    gpr[8] = returned_43.t0;
    gpr[9] = returned_43.t1;
    gpr[10] = returned_43.t2;
    gpr[11] = returned_43.t3;
    gpr[12] = returned_43.t4;
    gpr[13] = returned_43.t5;
    gpr[14] = returned_43.t6;
    gpr[15] = returned_43.t7;
    gpr[24] = returned_43.t8;
    gpr[25] = returned_43.t9;
    block_45: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_46 = gpr[4] == 0u;
    if (take_branch_46) {
        goto block_50;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_50: ;
    gpr[31] = 0x08859864u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x08807100u, 0x08859864u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    memcpy(fpr, floating_out_50.fpr, sizeof floating_out_50.fpr);
    condition = floating_out_50.condition;
    gpr[1] = returned_50.at;
    gpr[2] = returned_50.v0;
    gpr[3] = returned_50.v1;
    gpr[4] = returned_50.a0;
    gpr[5] = returned_50.a1;
    gpr[6] = returned_50.a2;
    gpr[7] = returned_50.a3;
    gpr[8] = returned_50.t0;
    gpr[9] = returned_50.t1;
    gpr[10] = returned_50.t2;
    gpr[11] = returned_50.t3;
    gpr[12] = returned_50.t4;
    gpr[13] = returned_50.t5;
    gpr[14] = returned_50.t6;
    gpr[15] = returned_50.t7;
    gpr[24] = returned_50.t8;
    gpr[25] = returned_50.t9;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08857cec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x08857d00u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x08804060u, 0x08857d00u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    memcpy(fpr, floating_out_3.fpr, sizeof floating_out_3.fpr);
    condition = floating_out_3.condition;
    gpr[1] = returned_3.at;
    gpr[2] = returned_3.v0;
    gpr[3] = returned_3.v1;
    gpr[4] = returned_3.a0;
    gpr[5] = returned_3.a1;
    gpr[6] = returned_3.a2;
    gpr[7] = returned_3.a3;
    gpr[8] = returned_3.t0;
    gpr[9] = returned_3.t1;
    gpr[10] = returned_3.t2;
    gpr[11] = returned_3.t3;
    gpr[12] = returned_3.t4;
    gpr[13] = returned_3.t5;
    gpr[14] = returned_3.t6;
    gpr[15] = returned_3.t7;
    gpr[24] = returned_3.t8;
    gpr[25] = returned_3.t9;
    gpr[31] = 0x08857d08u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x088073ccu, 0x08857d08u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    memcpy(fpr, floating_out_5.fpr, sizeof floating_out_5.fpr);
    condition = floating_out_5.condition;
    gpr[1] = returned_5.at;
    gpr[2] = returned_5.v0;
    gpr[3] = returned_5.v1;
    gpr[4] = returned_5.a0;
    gpr[5] = returned_5.a1;
    gpr[6] = returned_5.a2;
    gpr[7] = returned_5.a3;
    gpr[8] = returned_5.t0;
    gpr[9] = returned_5.t1;
    gpr[10] = returned_5.t2;
    gpr[11] = returned_5.t3;
    gpr[12] = returned_5.t4;
    gpr[13] = returned_5.t5;
    gpr[14] = returned_5.t6;
    gpr[15] = returned_5.t7;
    gpr[24] = returned_5.t8;
    gpr[25] = returned_5.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    gpr[4] = gpr[4] + (24u);
    gpr[5] = 0x4f000000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_14 = condition == 0u;
    if (take_branch_14) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_21;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_27;
    block_21: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_27: ;
    int take_branch_27 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_27) {
        goto block_31;
    }
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_31: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (30784u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x130u, 4u);
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_42 = condition != 0u;
    if (take_branch_42) {
        goto block_50;
    }
    gpr[31] = 0x08857da4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0894d4b0u, 0x08857da4u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    memcpy(fpr, floating_out_44.fpr, sizeof floating_out_44.fpr);
    condition = floating_out_44.condition;
    gpr[1] = returned_44.at;
    gpr[2] = returned_44.v0;
    gpr[3] = returned_44.v1;
    gpr[4] = returned_44.a0;
    gpr[5] = returned_44.a1;
    gpr[6] = returned_44.a2;
    gpr[7] = returned_44.a3;
    gpr[8] = returned_44.t0;
    gpr[9] = returned_44.t1;
    gpr[10] = returned_44.t2;
    gpr[11] = returned_44.t3;
    gpr[12] = returned_44.t4;
    gpr[13] = returned_44.t5;
    gpr[14] = returned_44.t6;
    gpr[15] = returned_44.t7;
    gpr[24] = returned_44.t8;
    gpr[25] = returned_44.t9;
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    block_50: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0880aabc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = (memory->read(memory->context, gpr[4] + (372u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_32;
    }
    gpr[4] = 0x08a30000u;
    gpr[5] = memory->read(memory->context, gpr[16] + (320u), 4u);
    gpr[31] = 0x0880aae4u;
    gpr[4] = gpr[4] + (4224u);
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    mhx_floating_registers floating_in_8;
    memcpy(floating_in_8.fpr, fpr, sizeof fpr);
    floating_in_8.condition = condition;
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x0895dbd0u, 0x0880aae4u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    memcpy(fpr, floating_out_8.fpr, sizeof floating_out_8.fpr);
    condition = floating_out_8.condition;
    gpr[1] = returned_8.at;
    gpr[2] = returned_8.v0;
    gpr[3] = returned_8.v1;
    gpr[4] = returned_8.a0;
    gpr[5] = returned_8.a1;
    gpr[6] = returned_8.a2;
    gpr[7] = returned_8.a3;
    gpr[8] = returned_8.t0;
    gpr[9] = returned_8.t1;
    gpr[10] = returned_8.t2;
    gpr[11] = returned_8.t3;
    gpr[12] = returned_8.t4;
    gpr[13] = returned_8.t5;
    gpr[14] = returned_8.t6;
    gpr[15] = returned_8.t7;
    gpr[24] = returned_8.t8;
    gpr[25] = returned_8.t9;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x28u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_15 = condition == 0u;
    gpr[5] = memory->read(memory->context, gpr[16] + (320u), 4u);
    if (take_branch_15) {
        goto block_20;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    goto block_25;
    block_20: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[4] = gpr[6] + gpr[4];
    block_25: ;
    int take_branch_25 = gpr[4] == 0u;
    if (take_branch_25) {
        goto block_30;
    }
    gpr[31] = 0x0880ab30u;
    gpr[4] = gpr[5] | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08964758u, 0x0880ab30u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    memcpy(fpr, floating_out_27.fpr, sizeof floating_out_27.fpr);
    condition = floating_out_27.condition;
    gpr[1] = returned_27.at;
    gpr[2] = returned_27.v0;
    gpr[3] = returned_27.v1;
    gpr[4] = returned_27.a0;
    gpr[5] = returned_27.a1;
    gpr[6] = returned_27.a2;
    gpr[7] = returned_27.a3;
    gpr[8] = returned_27.t0;
    gpr[9] = returned_27.t1;
    gpr[10] = returned_27.t2;
    gpr[11] = returned_27.t3;
    gpr[12] = returned_27.t4;
    gpr[13] = returned_27.t5;
    gpr[14] = returned_27.t6;
    gpr[15] = returned_27.t7;
    gpr[24] = returned_27.t8;
    gpr[25] = returned_27.t9;
    gpr[5] = memory->read(memory->context, gpr[16] + (320u), 4u);
    block_30: ;
    gpr[31] = 0x0880ab3cu;
    gpr[4] = gpr[5] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0897e048u, 0x0880ab3cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    memcpy(fpr, floating_out_30.fpr, sizeof floating_out_30.fpr);
    condition = floating_out_30.condition;
    gpr[1] = returned_30.at;
    gpr[2] = returned_30.v0;
    gpr[3] = returned_30.v1;
    gpr[4] = returned_30.a0;
    gpr[5] = returned_30.a1;
    gpr[6] = returned_30.a2;
    gpr[7] = returned_30.a3;
    gpr[8] = returned_30.t0;
    gpr[9] = returned_30.t1;
    gpr[10] = returned_30.t2;
    gpr[11] = returned_30.t3;
    gpr[12] = returned_30.t4;
    gpr[13] = returned_30.t5;
    gpr[14] = returned_30.t6;
    gpr[15] = returned_30.t7;
    gpr[24] = returned_30.t8;
    gpr[25] = returned_30.t9;
    block_32: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088e1fbc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_6 = gpr[5] == 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_6) {
        goto block_24;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        goto block_83;
    }
    int take_branch_10 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[5] = memory->read(memory->context, gpr[16] + (112u), 4u);
    if (take_branch_10) {
        goto block_30;
    }
    memory->write(memory->context, gpr[5] + 0x98u, 4u, 0u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088e1ffcu;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x088dfce4u, 0x088e1ffcu, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    memcpy(fpr, floating_out_14.fpr, sizeof floating_out_14.fpr);
    condition = floating_out_14.condition;
    gpr[1] = returned_14.at;
    gpr[2] = returned_14.v0;
    gpr[3] = returned_14.v1;
    gpr[4] = returned_14.a0;
    gpr[5] = returned_14.a1;
    gpr[6] = returned_14.a2;
    gpr[7] = returned_14.a3;
    gpr[8] = returned_14.t0;
    gpr[9] = returned_14.t1;
    gpr[10] = returned_14.t2;
    gpr[11] = returned_14.t3;
    gpr[12] = returned_14.t4;
    gpr[13] = returned_14.t5;
    gpr[14] = returned_14.t6;
    gpr[15] = returned_14.t7;
    gpr[24] = returned_14.t8;
    gpr[25] = returned_14.t9;
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088e200cu;
    gpr[5] = gpr[5] + (140u);
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08804544u, 0x088e200cu, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    memcpy(fpr, floating_out_18.fpr, sizeof floating_out_18.fpr);
    condition = floating_out_18.condition;
    gpr[1] = returned_18.at;
    gpr[2] = returned_18.v0;
    gpr[3] = returned_18.v1;
    gpr[4] = returned_18.a0;
    gpr[5] = returned_18.a1;
    gpr[6] = returned_18.a2;
    gpr[7] = returned_18.a3;
    gpr[8] = returned_18.t0;
    gpr[9] = returned_18.t1;
    gpr[10] = returned_18.t2;
    gpr[11] = returned_18.t3;
    gpr[12] = returned_18.t4;
    gpr[13] = returned_18.t5;
    gpr[14] = returned_18.t6;
    gpr[15] = returned_18.t7;
    gpr[24] = returned_18.t8;
    gpr[25] = returned_18.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_83;
    block_24: ;
    int take_branch_24 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_24) {
        goto block_63;
    }
    int take_branch_26 = gpr[4] != 0u;
    if (take_branch_26) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_73;
    }
    goto block_83;
    block_30: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[6] = 0x4f000000u;
    fpr[12] = gpr[6];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_35 = condition == 0u;
    if (take_branch_35) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_40;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[6] = fpr[12];
    goto block_44;
    block_40: ;
    gpr[6] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[7] = fpr[12];
    gpr[6] = gpr[7] + gpr[6];
    block_44: ;
    gpr[7] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[7] + 0xfffff680u, 4u);
    gpr[6] = gpr[6] < 0x00000015u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    int take_branch_48 = gpr[6] != 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_48) {
        goto block_52;
    }
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_52: ;
    gpr[4] = memory->read(memory->context, gpr[5] + (152u), 4u);
    int take_branch_53 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_53) {
        goto block_83;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x88u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (112u), 4u);
    memory->write(memory->context, gpr[4] + 0x2e0u, 4u, fpr[12]);
    goto block_83;
    block_63: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (219u), 1u) & 0xffu);
    int take_branch_65 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_65) {
        goto block_83;
    }
    gpr[31] = 0x088e20d0u;
    gpr[5] = 0u | 0x5u;
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x088dfce4u, 0x088e20d0u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
    memcpy(fpr, floating_out_67.fpr, sizeof floating_out_67.fpr);
    condition = floating_out_67.condition;
    gpr[1] = returned_67.at;
    gpr[2] = returned_67.v0;
    gpr[3] = returned_67.v1;
    gpr[4] = returned_67.a0;
    gpr[5] = returned_67.a1;
    gpr[6] = returned_67.a2;
    gpr[7] = returned_67.a3;
    gpr[8] = returned_67.t0;
    gpr[9] = returned_67.t1;
    gpr[10] = returned_67.t2;
    gpr[11] = returned_67.t3;
    gpr[12] = returned_67.t4;
    gpr[13] = returned_67.t5;
    gpr[14] = returned_67.t6;
    gpr[15] = returned_67.t7;
    gpr[24] = returned_67.t8;
    gpr[25] = returned_67.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_83;
    block_73: ;
    int take_branch_73 = gpr[4] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_73) {
        goto block_83;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088e20f4u;
    gpr[5] = gpr[5] + (39u);
    const uint32_t arguments_76[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_76;
    mhx_floating_registers floating_in_76;
    memcpy(floating_in_76.fpr, fpr, sizeof fpr);
    floating_in_76.condition = condition;
    mhx_floating_return floating_out_76;
    environment->call(memory->context, 0x08804544u, 0x088e20f4u, sp, arguments_76, &floating_in_76, &returned_76, &floating_out_76);
    memcpy(fpr, floating_out_76.fpr, sizeof floating_out_76.fpr);
    condition = floating_out_76.condition;
    gpr[1] = returned_76.at;
    gpr[2] = returned_76.v0;
    gpr[3] = returned_76.v1;
    gpr[4] = returned_76.a0;
    gpr[5] = returned_76.a1;
    gpr[6] = returned_76.a2;
    gpr[7] = returned_76.a3;
    gpr[8] = returned_76.t0;
    gpr[9] = returned_76.t1;
    gpr[10] = returned_76.t2;
    gpr[11] = returned_76.t3;
    gpr[12] = returned_76.t4;
    gpr[13] = returned_76.t5;
    gpr[14] = returned_76.t6;
    gpr[15] = returned_76.t7;
    gpr[24] = returned_76.t8;
    gpr[25] = returned_76.t9;
    gpr[4] = 0u | 0x1u;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_83: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088580ac(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    fpr[13] = gpr[5];
    gpr[6] = (memory->read(memory->context, gpr[4] + (112u), 1u) & 0xffu);
    gpr[5] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[5] = 0x44800000u;
    fpr[14] = gpr[5];
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    gpr[5] = 0x4f000000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_15 = gpr[6] == 0u;
    fpr[20] = gpr[5];
    if (take_branch_15) {
        goto block_23;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    goto block_28;
    block_23: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    block_28: ;
    gpr[6] = 0x40c00000u;
    gpr[5] = gpr[16] + (68u);
    gpr[31] = 0x0885812cu;
    fpr[12] = gpr[6];
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08926514u, 0x0885812cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    memcpy(fpr, floating_out_30.fpr, sizeof floating_out_30.fpr);
    condition = floating_out_30.condition;
    gpr[1] = returned_30.at;
    gpr[2] = returned_30.v0;
    gpr[3] = returned_30.v1;
    gpr[4] = returned_30.a0;
    gpr[5] = returned_30.a1;
    gpr[6] = returned_30.a2;
    gpr[7] = returned_30.a3;
    gpr[8] = returned_30.t0;
    gpr[9] = returned_30.t1;
    gpr[10] = returned_30.t2;
    gpr[11] = returned_30.t3;
    gpr[12] = returned_30.t4;
    gpr[13] = returned_30.t5;
    gpr[14] = returned_30.t6;
    gpr[15] = returned_30.t7;
    gpr[24] = returned_30.t8;
    gpr[25] = returned_30.t9;
    gpr[31] = 0x08858134u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x08804060u, 0x08858134u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    memcpy(fpr, floating_out_32.fpr, sizeof floating_out_32.fpr);
    condition = floating_out_32.condition;
    gpr[1] = returned_32.at;
    gpr[2] = returned_32.v0;
    gpr[3] = returned_32.v1;
    gpr[4] = returned_32.a0;
    gpr[5] = returned_32.a1;
    gpr[6] = returned_32.a2;
    gpr[7] = returned_32.a3;
    gpr[8] = returned_32.t0;
    gpr[9] = returned_32.t1;
    gpr[10] = returned_32.t2;
    gpr[11] = returned_32.t3;
    gpr[12] = returned_32.t4;
    gpr[13] = returned_32.t5;
    gpr[14] = returned_32.t6;
    gpr[15] = returned_32.t7;
    gpr[24] = returned_32.t8;
    gpr[25] = returned_32.t9;
    gpr[31] = 0x0885813cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x088073ccu, 0x0885813cu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    memcpy(fpr, floating_out_34.fpr, sizeof floating_out_34.fpr);
    condition = floating_out_34.condition;
    gpr[1] = returned_34.at;
    gpr[2] = returned_34.v0;
    gpr[3] = returned_34.v1;
    gpr[4] = returned_34.a0;
    gpr[5] = returned_34.a1;
    gpr[6] = returned_34.a2;
    gpr[7] = returned_34.a3;
    gpr[8] = returned_34.t0;
    gpr[9] = returned_34.t1;
    gpr[10] = returned_34.t2;
    gpr[11] = returned_34.t3;
    gpr[12] = returned_34.t4;
    gpr[13] = returned_34.t5;
    gpr[14] = returned_34.t6;
    gpr[15] = returned_34.t7;
    gpr[24] = returned_34.t8;
    gpr[25] = returned_34.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    gpr[4] = gpr[4] + (24u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_41 = condition == 0u;
    if (take_branch_41) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_48;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_54;
    block_48: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_54: ;
    int take_branch_54 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_54) {
        goto block_58;
    }
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_58: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (30784u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x130u, 4u);
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_69 = condition != 0u;
    if (take_branch_69) {
        goto block_77;
    }
    gpr[31] = 0x088581d0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x0894d4b0u, 0x088581d0u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
    memcpy(fpr, floating_out_71.fpr, sizeof floating_out_71.fpr);
    condition = floating_out_71.condition;
    gpr[1] = returned_71.at;
    gpr[2] = returned_71.v0;
    gpr[3] = returned_71.v1;
    gpr[4] = returned_71.a0;
    gpr[5] = returned_71.a1;
    gpr[6] = returned_71.a2;
    gpr[7] = returned_71.a3;
    gpr[8] = returned_71.t0;
    gpr[9] = returned_71.t1;
    gpr[10] = returned_71.t2;
    gpr[11] = returned_71.t3;
    gpr[12] = returned_71.t4;
    gpr[13] = returned_71.t5;
    gpr[14] = returned_71.t6;
    gpr[15] = returned_71.t7;
    gpr[24] = returned_71.t8;
    gpr[25] = returned_71.t9;
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    block_77: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0887f7d0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = (memory->read(memory->context, gpr[4] + (37u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_5 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_5) {
        goto block_70;
    }
    gpr[31] = 0x0887f7f4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    mhx_floating_registers floating_in_7;
    memcpy(floating_in_7.fpr, fpr, sizeof fpr);
    floating_in_7.condition = condition;
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x088058acu, 0x0887f7f4u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    memcpy(fpr, floating_out_7.fpr, sizeof floating_out_7.fpr);
    condition = floating_out_7.condition;
    gpr[1] = returned_7.at;
    gpr[2] = returned_7.v0;
    gpr[3] = returned_7.v1;
    gpr[4] = returned_7.a0;
    gpr[5] = returned_7.a1;
    gpr[6] = returned_7.a2;
    gpr[7] = returned_7.a3;
    gpr[8] = returned_7.t0;
    gpr[9] = returned_7.t1;
    gpr[10] = returned_7.t2;
    gpr[11] = returned_7.t3;
    gpr[12] = returned_7.t4;
    gpr[13] = returned_7.t5;
    gpr[14] = returned_7.t6;
    gpr[15] = returned_7.t7;
    gpr[24] = returned_7.t8;
    gpr[25] = returned_7.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_10 = gpr[2] == gpr[4];
    gpr[5] = 0u | 0xc000u;
    if (take_branch_10) {
        goto block_34;
    }
    int take_branch_12 = gpr[4] != gpr[5];
    fpr[20] = 0u;
    if (take_branch_12) {
        goto block_24;
    }
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x8u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0887f824u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880701cu, 0x0887f824u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    memcpy(fpr, floating_out_19.fpr, sizeof floating_out_19.fpr);
    condition = floating_out_19.condition;
    gpr[1] = returned_19.at;
    gpr[2] = returned_19.v0;
    gpr[3] = returned_19.v1;
    gpr[4] = returned_19.a0;
    gpr[5] = returned_19.a1;
    gpr[6] = returned_19.a2;
    gpr[7] = returned_19.a3;
    gpr[8] = returned_19.t0;
    gpr[9] = returned_19.t1;
    gpr[10] = returned_19.t2;
    gpr[11] = returned_19.t3;
    gpr[12] = returned_19.t4;
    gpr[13] = returned_19.t5;
    gpr[14] = returned_19.t6;
    gpr[15] = returned_19.t7;
    gpr[24] = returned_19.t8;
    gpr[25] = returned_19.t9;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    goto block_70;
    block_24: ;
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x9u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0887f84cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0880701cu, 0x0887f84cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    memcpy(fpr, floating_out_29.fpr, sizeof floating_out_29.fpr);
    condition = floating_out_29.condition;
    gpr[1] = returned_29.at;
    gpr[2] = returned_29.v0;
    gpr[3] = returned_29.v1;
    gpr[4] = returned_29.a0;
    gpr[5] = returned_29.a1;
    gpr[6] = returned_29.a2;
    gpr[7] = returned_29.a3;
    gpr[8] = returned_29.t0;
    gpr[9] = returned_29.t1;
    gpr[10] = returned_29.t2;
    gpr[11] = returned_29.t3;
    gpr[12] = returned_29.t4;
    gpr[13] = returned_29.t5;
    gpr[14] = returned_29.t6;
    gpr[15] = returned_29.t7;
    gpr[24] = returned_29.t8;
    gpr[25] = returned_29.t9;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    goto block_70;
    block_34: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_42 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_42) {
        goto block_50;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000002eu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_58;
    block_50: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000002eu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_58: ;
    int take_branch_58 = gpr[4] == 0u;
    if (take_branch_58) {
        goto block_70;
    }
    fpr[12] = 0u;
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xeu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0887f8e8u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x0880701cu, 0x0887f8e8u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
    memcpy(fpr, floating_out_68.fpr, sizeof floating_out_68.fpr);
    condition = floating_out_68.condition;
    gpr[1] = returned_68.at;
    gpr[2] = returned_68.v0;
    gpr[3] = returned_68.v1;
    gpr[4] = returned_68.a0;
    gpr[5] = returned_68.a1;
    gpr[6] = returned_68.a2;
    gpr[7] = returned_68.a3;
    gpr[8] = returned_68.t0;
    gpr[9] = returned_68.t1;
    gpr[10] = returned_68.t2;
    gpr[11] = returned_68.t3;
    gpr[12] = returned_68.t4;
    gpr[13] = returned_68.t5;
    gpr[14] = returned_68.t6;
    gpr[15] = returned_68.t7;
    gpr[24] = returned_68.t8;
    gpr[25] = returned_68.t9;
    block_70: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088d0754(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x088d076cu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x088078bcu, 0x088d076cu, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    memcpy(fpr, floating_out_4.fpr, sizeof floating_out_4.fpr);
    condition = floating_out_4.condition;
    gpr[1] = returned_4.at;
    gpr[2] = returned_4.v0;
    gpr[3] = returned_4.v1;
    gpr[4] = returned_4.a0;
    gpr[5] = returned_4.a1;
    gpr[6] = returned_4.a2;
    gpr[7] = returned_4.a3;
    gpr[8] = returned_4.t0;
    gpr[9] = returned_4.t1;
    gpr[10] = returned_4.t2;
    gpr[11] = returned_4.t3;
    gpr[12] = returned_4.t4;
    gpr[13] = returned_4.t5;
    gpr[14] = returned_4.t6;
    gpr[15] = returned_4.t7;
    gpr[24] = returned_4.t8;
    gpr[25] = returned_4.t9;
    gpr[5] = 0x4f000000u;
    gpr[4] = gpr[2] & 0x3u;
    int take_branch_8 = gpr[4] == 0u;
    fpr[20] = gpr[5];
    if (take_branch_8) {
        goto block_14;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088d078cu;
    gpr[5] = gpr[5] + (36u);
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x08804544u, 0x088d078cu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    memcpy(fpr, floating_out_12.fpr, sizeof floating_out_12.fpr);
    condition = floating_out_12.condition;
    gpr[1] = returned_12.at;
    gpr[2] = returned_12.v0;
    gpr[3] = returned_12.v1;
    gpr[4] = returned_12.a0;
    gpr[5] = returned_12.a1;
    gpr[6] = returned_12.a2;
    gpr[7] = returned_12.a3;
    gpr[8] = returned_12.t0;
    gpr[9] = returned_12.t1;
    gpr[10] = returned_12.t2;
    gpr[11] = returned_12.t3;
    gpr[12] = returned_12.t4;
    gpr[13] = returned_12.t5;
    gpr[14] = returned_12.t6;
    gpr[15] = returned_12.t7;
    gpr[24] = returned_12.t8;
    gpr[25] = returned_12.t9;
    block_14: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[5] = 0x089f0000u;
    fpr[13] = gpr[4];
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[4] = 0x47000000u;
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    fpr[14] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    gpr[4] = 0x3c800000u;
    fpr[15] = gpr[4];
    fpr[16] = memory->read(memory->context, gpr[16] + 0x18u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[15]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_34 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    if (take_branch_34) {
        goto block_41;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_48;
    block_41: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_48: ;
    int take_branch_48 = gpr[4] == 0u;
    if (take_branch_48) {
        goto block_64;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088d082cu;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x088d086cu, 0x088d082cu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
    memcpy(fpr, floating_out_52.fpr, sizeof floating_out_52.fpr);
    condition = floating_out_52.condition;
    gpr[1] = returned_52.at;
    gpr[2] = returned_52.v0;
    gpr[3] = returned_52.v1;
    gpr[4] = returned_52.a0;
    gpr[5] = returned_52.a1;
    gpr[6] = returned_52.a2;
    gpr[7] = returned_52.a3;
    gpr[8] = returned_52.t0;
    gpr[9] = returned_52.t1;
    gpr[10] = returned_52.t2;
    gpr[11] = returned_52.t3;
    gpr[12] = returned_52.t4;
    gpr[13] = returned_52.t5;
    gpr[14] = returned_52.t6;
    gpr[15] = returned_52.t7;
    gpr[24] = returned_52.t8;
    gpr[25] = returned_52.t9;
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088d083cu;
    gpr[5] = gpr[5] + (36u);
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x08804544u, 0x088d083cu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
    memcpy(fpr, floating_out_56.fpr, sizeof floating_out_56.fpr);
    condition = floating_out_56.condition;
    gpr[1] = returned_56.at;
    gpr[2] = returned_56.v0;
    gpr[3] = returned_56.v1;
    gpr[4] = returned_56.a0;
    gpr[5] = returned_56.a1;
    gpr[6] = returned_56.a2;
    gpr[7] = returned_56.a3;
    gpr[8] = returned_56.t0;
    gpr[9] = returned_56.t1;
    gpr[10] = returned_56.t2;
    gpr[11] = returned_56.t3;
    gpr[12] = returned_56.t4;
    gpr[13] = returned_56.t5;
    gpr[14] = returned_56.t6;
    gpr[15] = returned_56.t7;
    gpr[24] = returned_56.t8;
    gpr[25] = returned_56.t9;
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_64: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0887db88(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x74u, 4u);
    gpr[5] = 0x41a00000u;
    fpr[12] = gpr[5];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[14] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[13]);
    int take_branch_10 = condition != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_10) {
        goto block_59;
    }
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_21 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_21) {
        goto block_29;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000au;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_37;
    block_29: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000au;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_37: ;
    int take_branch_37 = gpr[4] == 0u;
    if (take_branch_37) {
        goto block_63;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[4]);
    gpr[31] = 0x0887dc40u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0887e240u, 0x0887dc40u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    memcpy(fpr, floating_out_44.fpr, sizeof floating_out_44.fpr);
    condition = floating_out_44.condition;
    gpr[1] = returned_44.at;
    gpr[2] = returned_44.v0;
    gpr[3] = returned_44.v1;
    gpr[4] = returned_44.a0;
    gpr[5] = returned_44.a1;
    gpr[6] = returned_44.a2;
    gpr[7] = returned_44.a3;
    gpr[8] = returned_44.t0;
    gpr[9] = returned_44.t1;
    gpr[10] = returned_44.t2;
    gpr[11] = returned_44.t3;
    gpr[12] = returned_44.t4;
    gpr[13] = returned_44.t5;
    gpr[14] = returned_44.t6;
    gpr[15] = returned_44.t7;
    gpr[24] = returned_44.t8;
    gpr[25] = returned_44.t9;
    int take_branch_46 = gpr[2] != 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_46) {
        goto block_63;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0887dc60u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0880701cu, 0x0887dc60u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
    memcpy(fpr, floating_out_52.fpr, sizeof floating_out_52.fpr);
    condition = floating_out_52.condition;
    gpr[1] = returned_52.at;
    gpr[2] = returned_52.v0;
    gpr[3] = returned_52.v1;
    gpr[4] = returned_52.a0;
    gpr[5] = returned_52.a1;
    gpr[6] = returned_52.a2;
    gpr[7] = returned_52.a3;
    gpr[8] = returned_52.t0;
    gpr[9] = returned_52.t1;
    gpr[10] = returned_52.t2;
    gpr[11] = returned_52.t3;
    gpr[12] = returned_52.t4;
    gpr[13] = returned_52.t5;
    gpr[14] = returned_52.t6;
    gpr[15] = returned_52.t7;
    gpr[24] = returned_52.t8;
    gpr[25] = returned_52.t9;
    gpr[4] = 0xbecc0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    goto block_63;
    block_59: ;
    gpr[31] = 0x0887dc7cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    mhx_floating_registers floating_in_59;
    memcpy(floating_in_59.fpr, fpr, sizeof fpr);
    floating_in_59.condition = condition;
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x08804020u, 0x0887dc7cu, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
    memcpy(fpr, floating_out_59.fpr, sizeof floating_out_59.fpr);
    condition = floating_out_59.condition;
    gpr[1] = returned_59.at;
    gpr[2] = returned_59.v0;
    gpr[3] = returned_59.v1;
    gpr[4] = returned_59.a0;
    gpr[5] = returned_59.a1;
    gpr[6] = returned_59.a2;
    gpr[7] = returned_59.a3;
    gpr[8] = returned_59.t0;
    gpr[9] = returned_59.t1;
    gpr[10] = returned_59.t2;
    gpr[11] = returned_59.t3;
    gpr[12] = returned_59.t4;
    gpr[13] = returned_59.t5;
    gpr[14] = returned_59.t6;
    gpr[15] = returned_59.t7;
    gpr[24] = returned_59.t8;
    gpr[25] = returned_59.t9;
    gpr[31] = 0x0887dc84u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x08807100u, 0x0887dc84u, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
    memcpy(fpr, floating_out_61.fpr, sizeof floating_out_61.fpr);
    condition = floating_out_61.condition;
    gpr[1] = returned_61.at;
    gpr[2] = returned_61.v0;
    gpr[3] = returned_61.v1;
    gpr[4] = returned_61.a0;
    gpr[5] = returned_61.a1;
    gpr[6] = returned_61.a2;
    gpr[7] = returned_61.a3;
    gpr[8] = returned_61.t0;
    gpr[9] = returned_61.t1;
    gpr[10] = returned_61.t2;
    gpr[11] = returned_61.t3;
    gpr[12] = returned_61.t4;
    gpr[13] = returned_61.t5;
    gpr[14] = returned_61.t6;
    gpr[15] = returned_61.t7;
    gpr[24] = returned_61.t8;
    gpr[25] = returned_61.t9;
    block_63: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0887da8c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x74u, 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_6 = condition == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_6) {
        goto block_55;
    }
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_17 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_17) {
        goto block_25;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000au;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_33;
    block_25: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000au;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_33: ;
    int take_branch_33 = gpr[4] == 0u;
    if (take_branch_33) {
        goto block_59;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[4]);
    gpr[31] = 0x0887db34u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0887e240u, 0x0887db34u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    memcpy(fpr, floating_out_40.fpr, sizeof floating_out_40.fpr);
    condition = floating_out_40.condition;
    gpr[1] = returned_40.at;
    gpr[2] = returned_40.v0;
    gpr[3] = returned_40.v1;
    gpr[4] = returned_40.a0;
    gpr[5] = returned_40.a1;
    gpr[6] = returned_40.a2;
    gpr[7] = returned_40.a3;
    gpr[8] = returned_40.t0;
    gpr[9] = returned_40.t1;
    gpr[10] = returned_40.t2;
    gpr[11] = returned_40.t3;
    gpr[12] = returned_40.t4;
    gpr[13] = returned_40.t5;
    gpr[14] = returned_40.t6;
    gpr[15] = returned_40.t7;
    gpr[24] = returned_40.t8;
    gpr[25] = returned_40.t9;
    int take_branch_42 = gpr[2] != 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_42) {
        goto block_59;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0887db54u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0880701cu, 0x0887db54u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    memcpy(fpr, floating_out_48.fpr, sizeof floating_out_48.fpr);
    condition = floating_out_48.condition;
    gpr[1] = returned_48.at;
    gpr[2] = returned_48.v0;
    gpr[3] = returned_48.v1;
    gpr[4] = returned_48.a0;
    gpr[5] = returned_48.a1;
    gpr[6] = returned_48.a2;
    gpr[7] = returned_48.a3;
    gpr[8] = returned_48.t0;
    gpr[9] = returned_48.t1;
    gpr[10] = returned_48.t2;
    gpr[11] = returned_48.t3;
    gpr[12] = returned_48.t4;
    gpr[13] = returned_48.t5;
    gpr[14] = returned_48.t6;
    gpr[15] = returned_48.t7;
    gpr[24] = returned_48.t8;
    gpr[25] = returned_48.t9;
    gpr[4] = 0x3ecc0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    goto block_59;
    block_55: ;
    gpr[31] = 0x0887db70u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08804020u, 0x0887db70u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    memcpy(fpr, floating_out_55.fpr, sizeof floating_out_55.fpr);
    condition = floating_out_55.condition;
    gpr[1] = returned_55.at;
    gpr[2] = returned_55.v0;
    gpr[3] = returned_55.v1;
    gpr[4] = returned_55.a0;
    gpr[5] = returned_55.a1;
    gpr[6] = returned_55.a2;
    gpr[7] = returned_55.a3;
    gpr[8] = returned_55.t0;
    gpr[9] = returned_55.t1;
    gpr[10] = returned_55.t2;
    gpr[11] = returned_55.t3;
    gpr[12] = returned_55.t4;
    gpr[13] = returned_55.t5;
    gpr[14] = returned_55.t6;
    gpr[15] = returned_55.t7;
    gpr[24] = returned_55.t8;
    gpr[25] = returned_55.t9;
    gpr[31] = 0x0887db78u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x08807100u, 0x0887db78u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
    memcpy(fpr, floating_out_57.fpr, sizeof floating_out_57.fpr);
    condition = floating_out_57.condition;
    gpr[1] = returned_57.at;
    gpr[2] = returned_57.v0;
    gpr[3] = returned_57.v1;
    gpr[4] = returned_57.a0;
    gpr[5] = returned_57.a1;
    gpr[6] = returned_57.a2;
    gpr[7] = returned_57.a3;
    gpr[8] = returned_57.t0;
    gpr[9] = returned_57.t1;
    gpr[10] = returned_57.t2;
    gpr[11] = returned_57.t3;
    gpr[12] = returned_57.t4;
    gpr[13] = returned_57.t5;
    gpr[14] = returned_57.t6;
    gpr[15] = returned_57.t7;
    gpr[24] = returned_57.t8;
    gpr[25] = returned_57.t9;
    block_59: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08937480(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [18] = in->base.saved[2],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = memory->read(memory->context, gpr[4] + (120u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = gpr[17] & 0x1u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_8 = gpr[4] == 0u;
    gpr[4] = 0u - 3u;
    if (take_branch_8) {
        goto block_68;
    }
    gpr[4] = gpr[17] & gpr[4];
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    gpr[17] = 0u | 0x0u;
    gpr[31] = 0x089374c0u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x088052c8u, 0x089374c0u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    memcpy(fpr, floating_out_14.fpr, sizeof floating_out_14.fpr);
    condition = floating_out_14.condition;
    gpr[1] = returned_14.at;
    gpr[2] = returned_14.v0;
    gpr[3] = returned_14.v1;
    gpr[4] = returned_14.a0;
    gpr[5] = returned_14.a1;
    gpr[6] = returned_14.a2;
    gpr[7] = returned_14.a3;
    gpr[8] = returned_14.t0;
    gpr[9] = returned_14.t1;
    gpr[10] = returned_14.t2;
    gpr[11] = returned_14.t3;
    gpr[12] = returned_14.t4;
    gpr[13] = returned_14.t5;
    gpr[14] = returned_14.t6;
    gpr[15] = returned_14.t7;
    gpr[24] = returned_14.t8;
    gpr[25] = returned_14.t9;
    gpr[18] = gpr[2] | 0u;
    int take_branch_17 = gpr[18] == 0u;
    if (take_branch_17) {
        goto block_25;
    }
    gpr[31] = 0x089374d4u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x088074acu, 0x089374d4u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    memcpy(fpr, floating_out_19.fpr, sizeof floating_out_19.fpr);
    condition = floating_out_19.condition;
    gpr[1] = returned_19.at;
    gpr[2] = returned_19.v0;
    gpr[3] = returned_19.v1;
    gpr[4] = returned_19.a0;
    gpr[5] = returned_19.a1;
    gpr[6] = returned_19.a2;
    gpr[7] = returned_19.a3;
    gpr[8] = returned_19.t0;
    gpr[9] = returned_19.t1;
    gpr[10] = returned_19.t2;
    gpr[11] = returned_19.t3;
    gpr[12] = returned_19.t4;
    gpr[13] = returned_19.t5;
    gpr[14] = returned_19.t6;
    gpr[15] = returned_19.t7;
    gpr[24] = returned_19.t8;
    gpr[25] = returned_19.t9;
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 6296u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[18] | 0u;
    block_25: ;
    int take_branch_25 = gpr[17] == 0u;
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, gpr[17]);
    if (take_branch_25) {
        goto block_58;
    }
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[17] + 0x68u, 1u, gpr[4] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = 0u | 0x13u;
    memory->write(memory->context, gpr[5] + 0x69u, 1u, gpr[6] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = gpr[16] + (44u);
    memory->write(memory->context, gpr[5] + 0x6au, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    memory->write(memory->context, gpr[5] + 0x6bu, 1u, gpr[4] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (124u), 4u);
    fpr[12] = memory->read(memory->context, gpr[6] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[6] + 0x4u, 4u);
    gpr[4] = gpr[4] + (44u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[6] + 0x8u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    memory->write(memory->context, gpr[5] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (100u), 2u) & 0xffffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    memory->write(memory->context, gpr[5] + 0x64u, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x80u, 4u, gpr[4]);
    block_58: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    int take_branch_59 = gpr[4] == 0u;
    if (take_branch_59) {
        goto block_167;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (136u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_63 = gpr[5] != gpr[6];
    gpr[5] = 0u | 0x2u;
    if (take_branch_63) {
        goto block_167;
    }
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x84u, 4u, 0u);
    goto block_167;
    block_68: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_76 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_76) {
        goto block_84;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000003cu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_92;
    block_84: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000003cu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_92: ;
    int take_branch_92 = gpr[4] == 0u;
    gpr[4] = 0u - 3u;
    if (take_branch_92) {
        goto block_155;
    }
    fpr[12] = 0u;
    gpr[4] = gpr[17] & gpr[4];
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[17] = 0u | 0x0u;
    gpr[31] = 0x0893761cu;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_101[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_101;
    mhx_floating_registers floating_in_101;
    memcpy(floating_in_101.fpr, fpr, sizeof fpr);
    floating_in_101.condition = condition;
    mhx_floating_return floating_out_101;
    environment->call(memory->context, 0x088052c8u, 0x0893761cu, sp, arguments_101, &floating_in_101, &returned_101, &floating_out_101);
    memcpy(fpr, floating_out_101.fpr, sizeof floating_out_101.fpr);
    condition = floating_out_101.condition;
    gpr[1] = returned_101.at;
    gpr[2] = returned_101.v0;
    gpr[3] = returned_101.v1;
    gpr[4] = returned_101.a0;
    gpr[5] = returned_101.a1;
    gpr[6] = returned_101.a2;
    gpr[7] = returned_101.a3;
    gpr[8] = returned_101.t0;
    gpr[9] = returned_101.t1;
    gpr[10] = returned_101.t2;
    gpr[11] = returned_101.t3;
    gpr[12] = returned_101.t4;
    gpr[13] = returned_101.t5;
    gpr[14] = returned_101.t6;
    gpr[15] = returned_101.t7;
    gpr[24] = returned_101.t8;
    gpr[25] = returned_101.t9;
    gpr[18] = gpr[2] | 0u;
    int take_branch_104 = gpr[18] == 0u;
    if (take_branch_104) {
        goto block_112;
    }
    gpr[31] = 0x08937630u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_106[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_106;
    mhx_floating_registers floating_in_106;
    memcpy(floating_in_106.fpr, fpr, sizeof fpr);
    floating_in_106.condition = condition;
    mhx_floating_return floating_out_106;
    environment->call(memory->context, 0x088074acu, 0x08937630u, sp, arguments_106, &floating_in_106, &returned_106, &floating_out_106);
    memcpy(fpr, floating_out_106.fpr, sizeof floating_out_106.fpr);
    condition = floating_out_106.condition;
    gpr[1] = returned_106.at;
    gpr[2] = returned_106.v0;
    gpr[3] = returned_106.v1;
    gpr[4] = returned_106.a0;
    gpr[5] = returned_106.a1;
    gpr[6] = returned_106.a2;
    gpr[7] = returned_106.a3;
    gpr[8] = returned_106.t0;
    gpr[9] = returned_106.t1;
    gpr[10] = returned_106.t2;
    gpr[11] = returned_106.t3;
    gpr[12] = returned_106.t4;
    gpr[13] = returned_106.t5;
    gpr[14] = returned_106.t6;
    gpr[15] = returned_106.t7;
    gpr[24] = returned_106.t8;
    gpr[25] = returned_106.t9;
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 6296u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[18] | 0u;
    block_112: ;
    int take_branch_112 = gpr[17] == 0u;
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, gpr[17]);
    if (take_branch_112) {
        goto block_145;
    }
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[17] + 0x68u, 1u, gpr[4] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = 0u | 0x13u;
    memory->write(memory->context, gpr[5] + 0x69u, 1u, gpr[6] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = gpr[16] + (44u);
    memory->write(memory->context, gpr[5] + 0x6au, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    memory->write(memory->context, gpr[5] + 0x6bu, 1u, gpr[4] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (124u), 4u);
    fpr[12] = memory->read(memory->context, gpr[6] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[6] + 0x4u, 4u);
    gpr[4] = gpr[4] + (44u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[6] + 0x8u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    memory->write(memory->context, gpr[5] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (100u), 2u) & 0xffffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    memory->write(memory->context, gpr[5] + 0x64u, 2u, gpr[4] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x80u, 4u, gpr[4]);
    block_145: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (132u), 4u);
    int take_branch_146 = gpr[4] == 0u;
    if (take_branch_146) {
        goto block_167;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (136u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_150 = gpr[5] != gpr[6];
    gpr[5] = 0u | 0x2u;
    if (take_branch_150) {
        goto block_167;
    }
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x84u, 4u, 0u);
    goto block_167;
    block_155: ;
    gpr[31] = 0x089376f4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_155[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_155;
    mhx_floating_registers floating_in_155;
    memcpy(floating_in_155.fpr, fpr, sizeof fpr);
    floating_in_155.condition = condition;
    mhx_floating_return floating_out_155;
    environment->call(memory->context, 0x08937734u, 0x089376f4u, sp, arguments_155, &floating_in_155, &returned_155, &floating_out_155);
    memcpy(fpr, floating_out_155.fpr, sizeof floating_out_155.fpr);
    condition = floating_out_155.condition;
    gpr[1] = returned_155.at;
    gpr[2] = returned_155.v0;
    gpr[3] = returned_155.v1;
    gpr[4] = returned_155.a0;
    gpr[5] = returned_155.a1;
    gpr[6] = returned_155.a2;
    gpr[7] = returned_155.a3;
    gpr[8] = returned_155.t0;
    gpr[9] = returned_155.t1;
    gpr[10] = returned_155.t2;
    gpr[11] = returned_155.t3;
    gpr[12] = returned_155.t4;
    gpr[13] = returned_155.t5;
    gpr[14] = returned_155.t6;
    gpr[15] = returned_155.t7;
    gpr[24] = returned_155.t8;
    gpr[25] = returned_155.t9;
    int take_branch_157 = gpr[2] == 0u;
    gpr[17] = memory->read(memory->context, gpr[16] + (120u), 4u);
    if (take_branch_157) {
        goto block_164;
    }
    gpr[4] = gpr[17] | 0x2u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[4]);
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[4]);
    goto block_167;
    block_164: ;
    gpr[4] = 0u - 3u;
    gpr[4] = gpr[17] & gpr[4];
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[4]);
    block_167: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b8eb0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[5] = 0x4f000000u;
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[20]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[4] = gpr[16] | 0u;
    fpr[20] = gpr[5];
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x088b8eecu;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08804000u, 0x088b8eecu, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    memcpy(fpr, floating_out_13.fpr, sizeof floating_out_13.fpr);
    condition = floating_out_13.condition;
    gpr[1] = returned_13.at;
    gpr[2] = returned_13.v0;
    gpr[3] = returned_13.v1;
    gpr[4] = returned_13.a0;
    gpr[5] = returned_13.a1;
    gpr[6] = returned_13.a2;
    gpr[7] = returned_13.a3;
    gpr[8] = returned_13.t0;
    gpr[9] = returned_13.t1;
    gpr[10] = returned_13.t2;
    gpr[11] = returned_13.t3;
    gpr[12] = returned_13.t4;
    gpr[13] = returned_13.t5;
    gpr[14] = returned_13.t6;
    gpr[15] = returned_13.t7;
    gpr[24] = returned_13.t8;
    gpr[25] = returned_13.t9;
    gpr[31] = 0x088b8ef4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    mhx_floating_registers floating_in_15;
    memcpy(floating_in_15.fpr, fpr, sizeof fpr);
    floating_in_15.condition = condition;
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08804020u, 0x088b8ef4u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    memcpy(fpr, floating_out_15.fpr, sizeof floating_out_15.fpr);
    condition = floating_out_15.condition;
    gpr[1] = returned_15.at;
    gpr[2] = returned_15.v0;
    gpr[3] = returned_15.v1;
    gpr[4] = returned_15.a0;
    gpr[5] = returned_15.a1;
    gpr[6] = returned_15.a2;
    gpr[7] = returned_15.a3;
    gpr[8] = returned_15.t0;
    gpr[9] = returned_15.t1;
    gpr[10] = returned_15.t2;
    gpr[11] = returned_15.t3;
    gpr[12] = returned_15.t4;
    gpr[13] = returned_15.t5;
    gpr[14] = returned_15.t6;
    gpr[15] = returned_15.t7;
    gpr[24] = returned_15.t8;
    gpr[25] = returned_15.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_20 = condition == 0u;
    if (take_branch_20) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_28;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000001fu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_35;
    block_28: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000001fu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_35: ;
    int take_branch_35 = gpr[4] == 0u;
    if (take_branch_35) {
        goto block_107;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    fpr[16] = 0u;
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    gpr[4] = 0x41a00000u;
    fpr[13] = gpr[4];
    gpr[5] = 0xc0000000u;
    gpr[4] = 0x428c0000u;
    fpr[14] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = 0x44340000u;
    fpr[15] = gpr[4];
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[15]);
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[16]);
    fpr[15] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[16]);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[15]);
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[16]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[31] = 0x088b8fb8u;
    gpr[5] = gpr[5] + (193u);
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x08804544u, 0x088b8fb8u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
    memcpy(fpr, floating_out_64.fpr, sizeof floating_out_64.fpr);
    condition = floating_out_64.condition;
    gpr[1] = returned_64.at;
    gpr[2] = returned_64.v0;
    gpr[3] = returned_64.v1;
    gpr[4] = returned_64.a0;
    gpr[5] = returned_64.a1;
    gpr[6] = returned_64.a2;
    gpr[7] = returned_64.a3;
    gpr[8] = returned_64.t0;
    gpr[9] = returned_64.t1;
    gpr[10] = returned_64.t2;
    gpr[11] = returned_64.t3;
    gpr[12] = returned_64.t4;
    gpr[13] = returned_64.t5;
    gpr[14] = returned_64.t6;
    gpr[15] = returned_64.t7;
    gpr[24] = returned_64.t8;
    gpr[25] = returned_64.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_67 = gpr[4] == 0u;
    if (take_branch_67) {
        gpr[4] = gpr[16] + (44u);
        goto block_82;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_71 = gpr[5] != gpr[6];
    if (take_branch_71) {
        gpr[4] = gpr[16] + (44u);
        goto block_82;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_78 = gpr[6];
    gpr[31] = 0x088b8ff0u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_78[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_78;
    mhx_floating_registers floating_in_78;
    memcpy(floating_in_78.fpr, fpr, sizeof fpr);
    floating_in_78.condition = condition;
    mhx_floating_return floating_out_78;
    environment->call(memory->context, target_78, 0x088b8ff0u, sp, arguments_78, &floating_in_78, &returned_78, &floating_out_78);
    memcpy(fpr, floating_out_78.fpr, sizeof floating_out_78.fpr);
    condition = floating_out_78.condition;
    gpr[1] = returned_78.at;
    gpr[2] = returned_78.v0;
    gpr[3] = returned_78.v1;
    gpr[4] = returned_78.a0;
    gpr[5] = returned_78.a1;
    gpr[6] = returned_78.a2;
    gpr[7] = returned_78.a3;
    gpr[8] = returned_78.t0;
    gpr[9] = returned_78.t1;
    gpr[10] = returned_78.t2;
    gpr[11] = returned_78.t3;
    gpr[12] = returned_78.t4;
    gpr[13] = returned_78.t5;
    gpr[14] = returned_78.t6;
    gpr[15] = returned_78.t7;
    gpr[24] = returned_78.t8;
    gpr[25] = returned_78.t9;
    memory->write(memory->context, gpr[16] + 0x70u, 4u, 0u);
    gpr[4] = gpr[16] + (44u);
    block_82: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[5]);
    gpr[4] = fpr[13];
    fpr[15] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[5] = fpr[14];
    gpr[6] = 0x41200000u;
    fpr[16] = gpr[6];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x18u, 4u, gpr[5]);
    gpr[5] = sp + (16u);
    gpr[4] = 0u | 0xf2u;
    gpr[31] = 0x088b903cu;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    const uint32_t arguments_97[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_97;
    mhx_floating_registers floating_in_97;
    memcpy(floating_in_97.fpr, fpr, sizeof fpr);
    floating_in_97.condition = condition;
    mhx_floating_return floating_out_97;
    environment->call(memory->context, 0x0894cf58u, 0x088b903cu, sp, arguments_97, &floating_in_97, &returned_97, &floating_out_97);
    memcpy(fpr, floating_out_97.fpr, sizeof floating_out_97.fpr);
    condition = floating_out_97.condition;
    gpr[1] = returned_97.at;
    gpr[2] = returned_97.v0;
    gpr[3] = returned_97.v1;
    gpr[4] = returned_97.a0;
    gpr[5] = returned_97.a1;
    gpr[6] = returned_97.a2;
    gpr[7] = returned_97.a3;
    gpr[8] = returned_97.t0;
    gpr[9] = returned_97.t1;
    gpr[10] = returned_97.t2;
    gpr[11] = returned_97.t3;
    gpr[12] = returned_97.t4;
    gpr[13] = returned_97.t5;
    gpr[14] = returned_97.t6;
    gpr[15] = returned_97.t7;
    gpr[24] = returned_97.t8;
    gpr[25] = returned_97.t9;
    gpr[4] = gpr[2] | 0u;
    int take_branch_100 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[2]);
    if (take_branch_100) {
        goto block_107;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (120u), 4u);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[5] + (204u), 4u);
    memory->write(memory->context, gpr[4] + 0x20u, 4u, gpr[17]);
    block_107: ;
    fpr[20] = memory->read(memory->context, sp + 0x1cu, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088f5f70(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [18] = in->base.saved[2],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_68 = 0u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (39u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[20]);
    memory->write(memory->context, sp + 60u, 4u, gpr[16]);
    memory->write(memory->context, sp + 64u, 4u, gpr[17]);
    memory->write(memory->context, sp + 68u, 4u, gpr[18]);
    memory->write(memory->context, sp + 72u, 4u, gpr[31]);
    int take_branch_7 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_7) {
        goto block_76;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x98u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x9cu, 4u);
    fpr[16] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    fpr[17] = memory->read(memory->context, gpr[16] + 0xa0u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    gpr[17] = sp + (32u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[17]));
    gpr[4] = 0u | 0xafu;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[14]);
    gpr[5] = gpr[17] | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088f5fd8u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0894d068u, 0x088f5fd8u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    memcpy(fpr, floating_out_24.fpr, sizeof floating_out_24.fpr);
    condition = floating_out_24.condition;
    gpr[1] = returned_24.at;
    gpr[2] = returned_24.v0;
    gpr[3] = returned_24.v1;
    gpr[4] = returned_24.a0;
    gpr[5] = returned_24.a1;
    gpr[6] = returned_24.a2;
    gpr[7] = returned_24.a3;
    gpr[8] = returned_24.t0;
    gpr[9] = returned_24.t1;
    gpr[10] = returned_24.t2;
    gpr[11] = returned_24.t3;
    gpr[12] = returned_24.t4;
    gpr[13] = returned_24.t5;
    gpr[14] = returned_24.t6;
    gpr[15] = returned_24.t7;
    gpr[24] = returned_24.t8;
    gpr[25] = returned_24.t9;
    gpr[4] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[5] = 0x41200000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    fpr[13] = gpr[5];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[4] + 0x34u, 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[15]);
    gpr[5] = sp + (44u);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    gpr[31] = 0x088f6010u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x08805448u, 0x088f6010u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    memcpy(fpr, floating_out_38.fpr, sizeof floating_out_38.fpr);
    condition = floating_out_38.condition;
    gpr[1] = returned_38.at;
    gpr[2] = returned_38.v0;
    gpr[3] = returned_38.v1;
    gpr[4] = returned_38.a0;
    gpr[5] = returned_38.a1;
    gpr[6] = returned_38.a2;
    gpr[7] = returned_38.a3;
    gpr[8] = returned_38.t0;
    gpr[9] = returned_38.t1;
    gpr[10] = returned_38.t2;
    gpr[11] = returned_38.t3;
    gpr[12] = returned_38.t4;
    gpr[13] = returned_38.t5;
    gpr[14] = returned_38.t6;
    gpr[15] = returned_38.t7;
    gpr[24] = returned_38.t8;
    gpr[25] = returned_38.t9;
    gpr[7] = 0x3f800000u;
    gpr[18] = gpr[2] | 0u;
    fpr[20] = gpr[7];
    gpr[4] = gpr[16] | 0u;
    fpr[12] = fpr[20];
    gpr[5] = 0u | 0x6u;
    gpr[6] = gpr[17] | 0u;
    gpr[31] = 0x088f6034u;
    gpr[7] = gpr[18] | 0u;
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x088f61c4u, 0x088f6034u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
    memcpy(fpr, floating_out_47.fpr, sizeof floating_out_47.fpr);
    condition = floating_out_47.condition;
    gpr[1] = returned_47.at;
    gpr[2] = returned_47.v0;
    gpr[3] = returned_47.v1;
    gpr[4] = returned_47.a0;
    gpr[5] = returned_47.a1;
    gpr[6] = returned_47.a2;
    gpr[7] = returned_47.a3;
    gpr[8] = returned_47.t0;
    gpr[9] = returned_47.t1;
    gpr[10] = returned_47.t2;
    gpr[11] = returned_47.t3;
    gpr[12] = returned_47.t4;
    gpr[13] = returned_47.t5;
    gpr[14] = returned_47.t6;
    gpr[15] = returned_47.t7;
    gpr[24] = returned_47.t8;
    gpr[25] = returned_47.t9;
    gpr[4] = gpr[18] + (5461u);
    fpr[12] = fpr[20];
    gpr[7] = gpr[4] & 0xffffu;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x6u;
    gpr[31] = 0x088f6050u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x088f61c4u, 0x088f6050u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    memcpy(fpr, floating_out_54.fpr, sizeof floating_out_54.fpr);
    condition = floating_out_54.condition;
    gpr[1] = returned_54.at;
    gpr[2] = returned_54.v0;
    gpr[3] = returned_54.v1;
    gpr[4] = returned_54.a0;
    gpr[5] = returned_54.a1;
    gpr[6] = returned_54.a2;
    gpr[7] = returned_54.a3;
    gpr[8] = returned_54.t0;
    gpr[9] = returned_54.t1;
    gpr[10] = returned_54.t2;
    gpr[11] = returned_54.t3;
    gpr[12] = returned_54.t4;
    gpr[13] = returned_54.t5;
    gpr[14] = returned_54.t6;
    gpr[15] = returned_54.t7;
    gpr[24] = returned_54.t8;
    gpr[25] = returned_54.t9;
    gpr[7] = gpr[18] - 5461u;
    fpr[12] = fpr[20];
    gpr[7] = gpr[7] & 0xffffu;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x6u;
    gpr[31] = 0x088f606cu;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x088f61c4u, 0x088f606cu, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
    memcpy(fpr, floating_out_61.fpr, sizeof floating_out_61.fpr);
    condition = floating_out_61.condition;
    gpr[1] = returned_61.at;
    gpr[2] = returned_61.v0;
    gpr[3] = returned_61.v1;
    gpr[4] = returned_61.a0;
    gpr[5] = returned_61.a1;
    gpr[6] = returned_61.a2;
    gpr[7] = returned_61.a3;
    gpr[8] = returned_61.t0;
    gpr[9] = returned_61.t1;
    gpr[10] = returned_61.t2;
    gpr[11] = returned_61.t3;
    gpr[12] = returned_61.t4;
    gpr[13] = returned_61.t5;
    gpr[14] = returned_61.t6;
    gpr[15] = returned_61.t7;
    gpr[24] = returned_61.t8;
    gpr[25] = returned_61.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    block_68: ;
    if (++visits_68 > 32u) abort();
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x38u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_76: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_84 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_84) {
        goto block_92;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000003du;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_100;
    block_92: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000003du;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_100: ;
    int take_branch_100 = gpr[4] == 0u;
    if (take_branch_100) {
        goto block_68;
    }
    fpr[12] = 0u;
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x38u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088522c8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x088522e0u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x088073ccu, 0x088522e0u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    memcpy(fpr, floating_out_4.fpr, sizeof floating_out_4.fpr);
    condition = floating_out_4.condition;
    gpr[1] = returned_4.at;
    gpr[2] = returned_4.v0;
    gpr[3] = returned_4.v1;
    gpr[4] = returned_4.a0;
    gpr[5] = returned_4.a1;
    gpr[6] = returned_4.a2;
    gpr[7] = returned_4.a3;
    gpr[8] = returned_4.t0;
    gpr[9] = returned_4.t1;
    gpr[10] = returned_4.t2;
    gpr[11] = returned_4.t3;
    gpr[12] = returned_4.t4;
    gpr[13] = returned_4.t5;
    gpr[14] = returned_4.t6;
    gpr[15] = returned_4.t7;
    gpr[24] = returned_4.t8;
    gpr[25] = returned_4.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[5] = 0x4f000000u;
    int take_branch_8 = gpr[4] != 0u;
    fpr[20] = gpr[5];
    if (take_branch_8) {
        goto block_63;
    }
    gpr[31] = 0x088522f8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x08804000u, 0x088522f8u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    memcpy(fpr, floating_out_10.fpr, sizeof floating_out_10.fpr);
    condition = floating_out_10.condition;
    gpr[1] = returned_10.at;
    gpr[2] = returned_10.v0;
    gpr[3] = returned_10.v1;
    gpr[4] = returned_10.a0;
    gpr[5] = returned_10.a1;
    gpr[6] = returned_10.a2;
    gpr[7] = returned_10.a3;
    gpr[8] = returned_10.t0;
    gpr[9] = returned_10.t1;
    gpr[10] = returned_10.t2;
    gpr[11] = returned_10.t3;
    gpr[12] = returned_10.t4;
    gpr[13] = returned_10.t5;
    gpr[14] = returned_10.t6;
    gpr[15] = returned_10.t7;
    gpr[24] = returned_10.t8;
    gpr[25] = returned_10.t9;
    gpr[31] = 0x08852300u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x08804020u, 0x08852300u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    memcpy(fpr, floating_out_12.fpr, sizeof floating_out_12.fpr);
    condition = floating_out_12.condition;
    gpr[1] = returned_12.at;
    gpr[2] = returned_12.v0;
    gpr[3] = returned_12.v1;
    gpr[4] = returned_12.a0;
    gpr[5] = returned_12.a1;
    gpr[6] = returned_12.a2;
    gpr[7] = returned_12.a3;
    gpr[8] = returned_12.t0;
    gpr[9] = returned_12.t1;
    gpr[10] = returned_12.t2;
    gpr[11] = returned_12.t3;
    gpr[12] = returned_12.t4;
    gpr[13] = returned_12.t5;
    gpr[14] = returned_12.t6;
    gpr[15] = returned_12.t7;
    gpr[24] = returned_12.t8;
    gpr[25] = returned_12.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_26 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_26) {
        goto block_33;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000au;
    gpr[4] = gpr[4] & 0xffu;
    goto block_40;
    block_33: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000au;
    gpr[4] = gpr[4] & 0xffu;
    block_40: ;
    int take_branch_40 = gpr[4] == 0u;
    gpr[4] = gpr[16] + (44u);
    if (take_branch_40) {
        goto block_47;
    }
    gpr[31] = 0x08852378u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x0880bd48u, 0x08852378u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    memcpy(fpr, floating_out_42.fpr, sizeof floating_out_42.fpr);
    condition = floating_out_42.condition;
    gpr[1] = returned_42.at;
    gpr[2] = returned_42.v0;
    gpr[3] = returned_42.v1;
    gpr[4] = returned_42.a0;
    gpr[5] = returned_42.a1;
    gpr[6] = returned_42.a2;
    gpr[7] = returned_42.a3;
    gpr[8] = returned_42.t0;
    gpr[9] = returned_42.t1;
    gpr[10] = returned_42.t2;
    gpr[11] = returned_42.t3;
    gpr[12] = returned_42.t4;
    gpr[13] = returned_42.t5;
    gpr[14] = returned_42.t6;
    gpr[15] = returned_42.t7;
    gpr[24] = returned_42.t8;
    gpr[25] = returned_42.t9;
    int take_branch_44 = gpr[2] == 0u;
    if (take_branch_44) {
        goto block_85;
    }
    gpr[4] = gpr[16] + (44u);
    block_47: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = gpr[16] + (776u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[6]);
    gpr[31] = 0x088523b4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x08852578u, 0x088523b4u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
    memcpy(fpr, floating_out_57.fpr, sizeof floating_out_57.fpr);
    condition = floating_out_57.condition;
    gpr[1] = returned_57.at;
    gpr[2] = returned_57.v0;
    gpr[3] = returned_57.v1;
    gpr[4] = returned_57.a0;
    gpr[5] = returned_57.a1;
    gpr[6] = returned_57.a2;
    gpr[7] = returned_57.a3;
    gpr[8] = returned_57.t0;
    gpr[9] = returned_57.t1;
    gpr[10] = returned_57.t2;
    gpr[11] = returned_57.t3;
    gpr[12] = returned_57.t4;
    gpr[13] = returned_57.t5;
    gpr[14] = returned_57.t6;
    gpr[15] = returned_57.t7;
    gpr[24] = returned_57.t8;
    gpr[25] = returned_57.t9;
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    goto block_85;
    block_63: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    gpr[4] = gpr[4] + (24u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_68 = condition == 0u;
    if (take_branch_68) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_75;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_81;
    block_75: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_81: ;
    int take_branch_81 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_81) {
        goto block_85;
    }
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_85: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08853b64(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    gpr[31] = 0x08853b7cu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x08804060u, 0x08853b7cu, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    memcpy(fpr, floating_out_4.fpr, sizeof floating_out_4.fpr);
    condition = floating_out_4.condition;
    gpr[1] = returned_4.at;
    gpr[2] = returned_4.v0;
    gpr[3] = returned_4.v1;
    gpr[4] = returned_4.a0;
    gpr[5] = returned_4.a1;
    gpr[6] = returned_4.a2;
    gpr[7] = returned_4.a3;
    gpr[8] = returned_4.t0;
    gpr[9] = returned_4.t1;
    gpr[10] = returned_4.t2;
    gpr[11] = returned_4.t3;
    gpr[12] = returned_4.t4;
    gpr[13] = returned_4.t5;
    gpr[14] = returned_4.t6;
    gpr[15] = returned_4.t7;
    gpr[24] = returned_4.t8;
    gpr[25] = returned_4.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (100u), 2u) & 0xffffu);
    gpr[5] = 0x089f0000u;
    fpr[12] = gpr[4];
    fpr[13] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[4] = 0x45800000u;
    fpr[14] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = 0x4f000000u;
    fpr[12] = gpr[4];
    fpr[15] = memory->read(memory->context, gpr[16] + 0x1cu, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x64u, 2u, gpr[4] & 0xffffu);
    fpr[13] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[13]));
    fpr[20] = 0u;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_26 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[13]);
    if (take_branch_26) {
        goto block_34;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_42;
    block_34: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_42: ;
    int take_branch_42 = gpr[4] == 0u;
    gpr[6] = 0x40c00000u;
    if (take_branch_42) {
        goto block_50;
    }
    gpr[5] = 0x00020000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08853c24u;
    gpr[5] = gpr[5] + (70u);
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08804544u, 0x08853c24u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    memcpy(fpr, floating_out_46.fpr, sizeof floating_out_46.fpr);
    condition = floating_out_46.condition;
    gpr[1] = returned_46.at;
    gpr[2] = returned_46.v0;
    gpr[3] = returned_46.v1;
    gpr[4] = returned_46.a0;
    gpr[5] = returned_46.a1;
    gpr[6] = returned_46.a2;
    gpr[7] = returned_46.a3;
    gpr[8] = returned_46.t0;
    gpr[9] = returned_46.t1;
    gpr[10] = returned_46.t2;
    gpr[11] = returned_46.t3;
    gpr[12] = returned_46.t4;
    gpr[13] = returned_46.t5;
    gpr[14] = returned_46.t6;
    gpr[15] = returned_46.t7;
    gpr[24] = returned_46.t8;
    gpr[25] = returned_46.t9;
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[20]);
    gpr[6] = 0x40c00000u;
    block_50: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (100u), 2u) & 0xffffu);
    fpr[12] = gpr[6];
    gpr[31] = 0x08853c3cu;
    gpr[5] = sp + (32u);
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x08926514u, 0x08853c3cu, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
    memcpy(fpr, floating_out_52.fpr, sizeof floating_out_52.fpr);
    condition = floating_out_52.condition;
    gpr[1] = returned_52.at;
    gpr[2] = returned_52.v0;
    gpr[3] = returned_52.v1;
    gpr[4] = returned_52.a0;
    gpr[5] = returned_52.a1;
    gpr[6] = returned_52.a2;
    gpr[7] = returned_52.a3;
    gpr[8] = returned_52.t0;
    gpr[9] = returned_52.t1;
    gpr[10] = returned_52.t2;
    gpr[11] = returned_52.t3;
    gpr[12] = returned_52.t4;
    gpr[13] = returned_52.t5;
    gpr[14] = returned_52.t6;
    gpr[15] = returned_52.t7;
    gpr[24] = returned_52.t8;
    gpr[25] = returned_52.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[15] = fpr[20];
    gpr[6] = 0x41000000u;
    gpr[4] = gpr[4] | 0x1u;
    fpr[12] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[13] = memory->read(memory->context, sp + 0x20u, 4u);
    gpr[5] = gpr[16] + (708u);
    fpr[14] = memory->read(memory->context, sp + 0x24u, 4u);
    gpr[31] = 0x08853c68u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    mhx_floating_registers floating_in_63;
    memcpy(floating_in_63.fpr, fpr, sizeof fpr);
    floating_in_63.condition = condition;
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x0880dbc0u, 0x08853c68u, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
    memcpy(fpr, floating_out_63.fpr, sizeof floating_out_63.fpr);
    condition = floating_out_63.condition;
    gpr[1] = returned_63.at;
    gpr[2] = returned_63.v0;
    gpr[3] = returned_63.v1;
    gpr[4] = returned_63.a0;
    gpr[5] = returned_63.a1;
    gpr[6] = returned_63.a2;
    gpr[7] = returned_63.a3;
    gpr[8] = returned_63.t0;
    gpr[9] = returned_63.t1;
    gpr[10] = returned_63.t2;
    gpr[11] = returned_63.t3;
    gpr[12] = returned_63.t4;
    gpr[13] = returned_63.t5;
    gpr[14] = returned_63.t6;
    gpr[15] = returned_63.t7;
    gpr[24] = returned_63.t8;
    gpr[25] = returned_63.t9;
    gpr[5] = 0x41f00000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08853c78u;
    fpr[12] = gpr[5];
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x088041e8u, 0x08853c78u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
    memcpy(fpr, floating_out_67.fpr, sizeof floating_out_67.fpr);
    condition = floating_out_67.condition;
    gpr[1] = returned_67.at;
    gpr[2] = returned_67.v0;
    gpr[3] = returned_67.v1;
    gpr[4] = returned_67.a0;
    gpr[5] = returned_67.a1;
    gpr[6] = returned_67.a2;
    gpr[7] = returned_67.a3;
    gpr[8] = returned_67.t0;
    gpr[9] = returned_67.t1;
    gpr[10] = returned_67.t2;
    gpr[11] = returned_67.t3;
    gpr[12] = returned_67.t4;
    gpr[13] = returned_67.t5;
    gpr[14] = returned_67.t6;
    gpr[15] = returned_67.t7;
    gpr[24] = returned_67.t8;
    gpr[25] = returned_67.t9;
    int take_branch_69 = gpr[2] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_69) {
        goto block_73;
    }
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_73: ;
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08942d40(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08942d58u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x08943488u, 0x08942d58u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    memcpy(fpr, floating_out_4.fpr, sizeof floating_out_4.fpr);
    condition = floating_out_4.condition;
    gpr[1] = returned_4.at;
    gpr[2] = returned_4.v0;
    gpr[3] = returned_4.v1;
    gpr[4] = returned_4.a0;
    gpr[5] = returned_4.a1;
    gpr[6] = returned_4.a2;
    gpr[7] = returned_4.a3;
    gpr[8] = returned_4.t0;
    gpr[9] = returned_4.t1;
    gpr[10] = returned_4.t2;
    gpr[11] = returned_4.t3;
    gpr[12] = returned_4.t4;
    gpr[13] = returned_4.t5;
    gpr[14] = returned_4.t6;
    gpr[15] = returned_4.t7;
    gpr[24] = returned_4.t8;
    gpr[25] = returned_4.t9;
    gpr[31] = 0x08942d60u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    mhx_floating_registers floating_in_6;
    memcpy(floating_in_6.fpr, fpr, sizeof fpr);
    floating_in_6.condition = condition;
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x08944d2cu, 0x08942d60u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    memcpy(fpr, floating_out_6.fpr, sizeof floating_out_6.fpr);
    condition = floating_out_6.condition;
    gpr[1] = returned_6.at;
    gpr[2] = returned_6.v0;
    gpr[3] = returned_6.v1;
    gpr[4] = returned_6.a0;
    gpr[5] = returned_6.a1;
    gpr[6] = returned_6.a2;
    gpr[7] = returned_6.a3;
    gpr[8] = returned_6.t0;
    gpr[9] = returned_6.t1;
    gpr[10] = returned_6.t2;
    gpr[11] = returned_6.t3;
    gpr[12] = returned_6.t4;
    gpr[13] = returned_6.t5;
    gpr[14] = returned_6.t6;
    gpr[15] = returned_6.t7;
    gpr[24] = returned_6.t8;
    gpr[25] = returned_6.t9;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x1cu, 4u);
    gpr[4] = 0x4f000000u;
    fpr[12] = gpr[4];
    gpr[17] = 0u | 0x1u;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_14 = condition == 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    if (take_branch_14) {
        goto block_20;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] & 0x2u;
    goto block_26;
    block_20: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] & 0x2u;
    block_26: ;
    int take_branch_26 = gpr[5] == 0u;
    if (take_branch_26) {
        goto block_32;
    }
    gpr[31] = 0x08942db8u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08960420u, 0x08942db8u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    memcpy(fpr, floating_out_28.fpr, sizeof floating_out_28.fpr);
    condition = floating_out_28.condition;
    gpr[1] = returned_28.at;
    gpr[2] = returned_28.v0;
    gpr[3] = returned_28.v1;
    gpr[4] = returned_28.a0;
    gpr[5] = returned_28.a1;
    gpr[6] = returned_28.a2;
    gpr[7] = returned_28.a3;
    gpr[8] = returned_28.t0;
    gpr[9] = returned_28.t1;
    gpr[10] = returned_28.t2;
    gpr[11] = returned_28.t3;
    gpr[12] = returned_28.t4;
    gpr[13] = returned_28.t5;
    gpr[14] = returned_28.t6;
    gpr[15] = returned_28.t7;
    gpr[24] = returned_28.t8;
    gpr[25] = returned_28.t9;
    goto block_34;
    block_32: ;
    gpr[31] = 0x08942dc8u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x08960420u, 0x08942dc8u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    memcpy(fpr, floating_out_32.fpr, sizeof floating_out_32.fpr);
    condition = floating_out_32.condition;
    gpr[1] = returned_32.at;
    gpr[2] = returned_32.v0;
    gpr[3] = returned_32.v1;
    gpr[4] = returned_32.a0;
    gpr[5] = returned_32.a1;
    gpr[6] = returned_32.a2;
    gpr[7] = returned_32.a3;
    gpr[8] = returned_32.t0;
    gpr[9] = returned_32.t1;
    gpr[10] = returned_32.t2;
    gpr[11] = returned_32.t3;
    gpr[12] = returned_32.t4;
    gpr[13] = returned_32.t5;
    gpr[14] = returned_32.t6;
    gpr[15] = returned_32.t7;
    gpr[24] = returned_32.t8;
    gpr[25] = returned_32.t9;
    block_34: ;
    gpr[31] = 0x08942dd0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08943d08u, 0x08942dd0u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    memcpy(fpr, floating_out_34.fpr, sizeof floating_out_34.fpr);
    condition = floating_out_34.condition;
    gpr[1] = returned_34.at;
    gpr[2] = returned_34.v0;
    gpr[3] = returned_34.v1;
    gpr[4] = returned_34.a0;
    gpr[5] = returned_34.a1;
    gpr[6] = returned_34.a2;
    gpr[7] = returned_34.a3;
    gpr[8] = returned_34.t0;
    gpr[9] = returned_34.t1;
    gpr[10] = returned_34.t2;
    gpr[11] = returned_34.t3;
    gpr[12] = returned_34.t4;
    gpr[13] = returned_34.t5;
    gpr[14] = returned_34.t6;
    gpr[15] = returned_34.t7;
    gpr[24] = returned_34.t8;
    gpr[25] = returned_34.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (118u), 1u) & 0xffu);
    int take_branch_37 = gpr[4] != gpr[17];
    gpr[4] = gpr[16] + (44u);
    if (take_branch_37) {
        goto block_51;
    }
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[5] = fpr[12];
    gpr[4] = 0x08a20000u;
    gpr[6] = fpr[13];
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[7] = fpr[14];
    gpr[4] = gpr[4] + (44u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[7]);
    block_51: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885e0e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x0885e0f8u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x08807100u, 0x0885e0f8u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    memcpy(fpr, floating_out_3.fpr, sizeof floating_out_3.fpr);
    condition = floating_out_3.condition;
    gpr[1] = returned_3.at;
    gpr[2] = returned_3.v0;
    gpr[3] = returned_3.v1;
    gpr[4] = returned_3.a0;
    gpr[5] = returned_3.a1;
    gpr[6] = returned_3.a2;
    gpr[7] = returned_3.a3;
    gpr[8] = returned_3.t0;
    gpr[9] = returned_3.t1;
    gpr[10] = returned_3.t2;
    gpr[11] = returned_3.t3;
    gpr[12] = returned_3.t4;
    gpr[13] = returned_3.t5;
    gpr[14] = returned_3.t6;
    gpr[15] = returned_3.t7;
    gpr[24] = returned_3.t8;
    gpr[25] = returned_3.t9;
    gpr[31] = 0x0885e100u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x088040d8u, 0x0885e100u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    memcpy(fpr, floating_out_5.fpr, sizeof floating_out_5.fpr);
    condition = floating_out_5.condition;
    gpr[1] = returned_5.at;
    gpr[2] = returned_5.v0;
    gpr[3] = returned_5.v1;
    gpr[4] = returned_5.a0;
    gpr[5] = returned_5.a1;
    gpr[6] = returned_5.a2;
    gpr[7] = returned_5.a3;
    gpr[8] = returned_5.t0;
    gpr[9] = returned_5.t1;
    gpr[10] = returned_5.t2;
    gpr[11] = returned_5.t3;
    gpr[12] = returned_5.t4;
    gpr[13] = returned_5.t5;
    gpr[14] = returned_5.t6;
    gpr[15] = returned_5.t7;
    gpr[24] = returned_5.t8;
    gpr[25] = returned_5.t9;
    gpr[31] = 0x0885e108u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    mhx_floating_registers floating_in_7;
    memcpy(floating_in_7.fpr, fpr, sizeof fpr);
    floating_in_7.condition = condition;
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08804020u, 0x0885e108u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    memcpy(fpr, floating_out_7.fpr, sizeof floating_out_7.fpr);
    condition = floating_out_7.condition;
    gpr[1] = returned_7.at;
    gpr[2] = returned_7.v0;
    gpr[3] = returned_7.v1;
    gpr[4] = returned_7.a0;
    gpr[5] = returned_7.a1;
    gpr[6] = returned_7.a2;
    gpr[7] = returned_7.a3;
    gpr[8] = returned_7.t0;
    gpr[9] = returned_7.t1;
    gpr[10] = returned_7.t2;
    gpr[11] = returned_7.t3;
    gpr[12] = returned_7.t4;
    gpr[13] = returned_7.t5;
    gpr[14] = returned_7.t6;
    gpr[15] = returned_7.t7;
    gpr[24] = returned_7.t8;
    gpr[25] = returned_7.t9;
    gpr[31] = 0x0885e110u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08804000u, 0x0885e110u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    memcpy(fpr, floating_out_9.fpr, sizeof floating_out_9.fpr);
    condition = floating_out_9.condition;
    gpr[1] = returned_9.at;
    gpr[2] = returned_9.v0;
    gpr[3] = returned_9.v1;
    gpr[4] = returned_9.a0;
    gpr[5] = returned_9.a1;
    gpr[6] = returned_9.a2;
    gpr[7] = returned_9.a3;
    gpr[8] = returned_9.t0;
    gpr[9] = returned_9.t1;
    gpr[10] = returned_9.t2;
    gpr[11] = returned_9.t3;
    gpr[12] = returned_9.t4;
    gpr[13] = returned_9.t5;
    gpr[14] = returned_9.t6;
    gpr[15] = returned_9.t7;
    gpr[24] = returned_9.t8;
    gpr[25] = returned_9.t9;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    gpr[4] = 0x4f000000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_19 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_19) {
        goto block_27;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000004u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_35;
    block_27: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000004u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_35: ;
    int take_branch_35 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_35) {
        goto block_45;
    }
    gpr[5] = 0u | 0x9u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0885e188u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x0880701cu, 0x0885e188u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    memcpy(fpr, floating_out_39.fpr, sizeof floating_out_39.fpr);
    condition = floating_out_39.condition;
    gpr[1] = returned_39.at;
    gpr[2] = returned_39.v0;
    gpr[3] = returned_39.v1;
    gpr[4] = returned_39.a0;
    gpr[5] = returned_39.a1;
    gpr[6] = returned_39.a2;
    gpr[7] = returned_39.a3;
    gpr[8] = returned_39.t0;
    gpr[9] = returned_39.t1;
    gpr[10] = returned_39.t2;
    gpr[11] = returned_39.t3;
    gpr[12] = returned_39.t4;
    gpr[13] = returned_39.t5;
    gpr[14] = returned_39.t6;
    gpr[15] = returned_39.t7;
    gpr[24] = returned_39.t8;
    gpr[25] = returned_39.t9;
    fpr[12] = 0u;
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    block_45: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088460e0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_7 = condition == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_7) {
        goto block_14;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000fu;
    gpr[4] = gpr[4] & 0xffu;
    goto block_21;
    block_14: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000fu;
    gpr[4] = gpr[4] & 0xffu;
    block_21: ;
    int take_branch_21 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_21) {
        goto block_30;
    }
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    gpr[31] = 0x08846150u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08804060u, 0x08846150u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    memcpy(fpr, floating_out_26.fpr, sizeof floating_out_26.fpr);
    condition = floating_out_26.condition;
    gpr[1] = returned_26.at;
    gpr[2] = returned_26.v0;
    gpr[3] = returned_26.v1;
    gpr[4] = returned_26.a0;
    gpr[5] = returned_26.a1;
    gpr[6] = returned_26.a2;
    gpr[7] = returned_26.a3;
    gpr[8] = returned_26.t0;
    gpr[9] = returned_26.t1;
    gpr[10] = returned_26.t2;
    gpr[11] = returned_26.t3;
    gpr[12] = returned_26.t4;
    gpr[13] = returned_26.t5;
    gpr[14] = returned_26.t6;
    gpr[15] = returned_26.t7;
    gpr[24] = returned_26.t8;
    gpr[25] = returned_26.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    goto block_35;
    block_30: ;
    gpr[31] = 0x08846160u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08846614u, 0x08846160u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    memcpy(fpr, floating_out_30.fpr, sizeof floating_out_30.fpr);
    condition = floating_out_30.condition;
    gpr[1] = returned_30.at;
    gpr[2] = returned_30.v0;
    gpr[3] = returned_30.v1;
    gpr[4] = returned_30.a0;
    gpr[5] = returned_30.a1;
    gpr[6] = returned_30.a2;
    gpr[7] = returned_30.a3;
    gpr[8] = returned_30.t0;
    gpr[9] = returned_30.t1;
    gpr[10] = returned_30.t2;
    gpr[11] = returned_30.t3;
    gpr[12] = returned_30.t4;
    gpr[13] = returned_30.t5;
    gpr[14] = returned_30.t6;
    gpr[15] = returned_30.t7;
    gpr[24] = returned_30.t8;
    gpr[25] = returned_30.t9;
    gpr[31] = 0x08846168u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x088462bcu, 0x08846168u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    memcpy(fpr, floating_out_32.fpr, sizeof floating_out_32.fpr);
    condition = floating_out_32.condition;
    gpr[1] = returned_32.at;
    gpr[2] = returned_32.v0;
    gpr[3] = returned_32.v1;
    gpr[4] = returned_32.a0;
    gpr[5] = returned_32.a1;
    gpr[6] = returned_32.a2;
    gpr[7] = returned_32.a3;
    gpr[8] = returned_32.t0;
    gpr[9] = returned_32.t1;
    gpr[10] = returned_32.t2;
    gpr[11] = returned_32.t3;
    gpr[12] = returned_32.t4;
    gpr[13] = returned_32.t5;
    gpr[14] = returned_32.t6;
    gpr[15] = returned_32.t7;
    gpr[24] = returned_32.t8;
    gpr[25] = returned_32.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    block_35: ;
    memory->write(memory->context, gpr[16] + 0x64u, 2u, gpr[4] & 0xffffu);
    gpr[31] = 0x08846178u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x088044dcu, 0x08846178u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    memcpy(fpr, floating_out_36.fpr, sizeof floating_out_36.fpr);
    condition = floating_out_36.condition;
    gpr[1] = returned_36.at;
    gpr[2] = returned_36.v0;
    gpr[3] = returned_36.v1;
    gpr[4] = returned_36.a0;
    gpr[5] = returned_36.a1;
    gpr[6] = returned_36.a2;
    gpr[7] = returned_36.a3;
    gpr[8] = returned_36.t0;
    gpr[9] = returned_36.t1;
    gpr[10] = returned_36.t2;
    gpr[11] = returned_36.t3;
    gpr[12] = returned_36.t4;
    gpr[13] = returned_36.t5;
    gpr[14] = returned_36.t6;
    gpr[15] = returned_36.t7;
    gpr[24] = returned_36.t8;
    gpr[25] = returned_36.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08846184u;
    fpr[12] = fpr[0];
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x088041e8u, 0x08846184u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    memcpy(fpr, floating_out_39.fpr, sizeof floating_out_39.fpr);
    condition = floating_out_39.condition;
    gpr[1] = returned_39.at;
    gpr[2] = returned_39.v0;
    gpr[3] = returned_39.v1;
    gpr[4] = returned_39.a0;
    gpr[5] = returned_39.a1;
    gpr[6] = returned_39.a2;
    gpr[7] = returned_39.a3;
    gpr[8] = returned_39.t0;
    gpr[9] = returned_39.t1;
    gpr[10] = returned_39.t2;
    gpr[11] = returned_39.t3;
    gpr[12] = returned_39.t4;
    gpr[13] = returned_39.t5;
    gpr[14] = returned_39.t6;
    gpr[15] = returned_39.t7;
    gpr[24] = returned_39.t8;
    gpr[25] = returned_39.t9;
    int take_branch_41 = gpr[2] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_41) {
        goto block_44;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_44: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088538b8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[20]);
    memory->write(memory->context, sp + 60u, 4u, gpr[16]);
    memory->write(memory->context, sp + 64u, 4u, gpr[17]);
    memory->write(memory->context, sp + 68u, 4u, gpr[31]);
    gpr[31] = 0x088538d4u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08804060u, 0x088538d4u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    memcpy(fpr, floating_out_5.fpr, sizeof floating_out_5.fpr);
    condition = floating_out_5.condition;
    gpr[1] = returned_5.at;
    gpr[2] = returned_5.v0;
    gpr[3] = returned_5.v1;
    gpr[4] = returned_5.a0;
    gpr[5] = returned_5.a1;
    gpr[6] = returned_5.a2;
    gpr[7] = returned_5.a3;
    gpr[8] = returned_5.t0;
    gpr[9] = returned_5.t1;
    gpr[10] = returned_5.t2;
    gpr[11] = returned_5.t3;
    gpr[12] = returned_5.t4;
    gpr[13] = returned_5.t5;
    gpr[14] = returned_5.t6;
    gpr[15] = returned_5.t7;
    gpr[24] = returned_5.t8;
    gpr[25] = returned_5.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (100u), 2u) & 0xffffu);
    gpr[17] = 0x089f0000u;
    fpr[12] = gpr[4];
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    gpr[4] = 0x45800000u;
    fpr[14] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = 0x4f000000u;
    fpr[12] = gpr[4];
    fpr[15] = memory->read(memory->context, gpr[16] + 0x1cu, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x64u, 2u, gpr[4] & 0xffffu);
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[13]));
    fpr[20] = 0u;
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_27 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[13]);
    if (take_branch_27) {
        goto block_35;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_43;
    block_35: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000014u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_43: ;
    int take_branch_43 = gpr[4] == 0u;
    gpr[5] = 0x00020000u;
    if (take_branch_43) {
        goto block_49;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08853978u;
    gpr[5] = gpr[5] + (70u);
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08804544u, 0x08853978u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    memcpy(fpr, floating_out_46.fpr, sizeof floating_out_46.fpr);
    condition = floating_out_46.condition;
    gpr[1] = returned_46.at;
    gpr[2] = returned_46.v0;
    gpr[3] = returned_46.v1;
    gpr[4] = returned_46.a0;
    gpr[5] = returned_46.a1;
    gpr[6] = returned_46.a2;
    gpr[7] = returned_46.a3;
    gpr[8] = returned_46.t0;
    gpr[9] = returned_46.t1;
    gpr[10] = returned_46.t2;
    gpr[11] = returned_46.t3;
    gpr[12] = returned_46.t4;
    gpr[13] = returned_46.t5;
    gpr[14] = returned_46.t6;
    gpr[15] = returned_46.t7;
    gpr[24] = returned_46.t8;
    gpr[25] = returned_46.t9;
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[20]);
    block_49: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0xa4u, 4u);
    gpr[4] = 0x3fc00000u;
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_54 = condition == 0u;
    gpr[4] = 0x3d4c0000u;
    if (take_branch_54) {
        goto block_62;
    }
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[14] = gpr[4];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0xa4u, 4u, fpr[12]);
    block_62: ;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    gpr[31] = 0x088539c8u;
    gpr[5] = sp + (32u);
    const uint32_t arguments_66[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_66;
    mhx_floating_registers floating_in_66;
    memcpy(floating_in_66.fpr, fpr, sizeof fpr);
    floating_in_66.condition = condition;
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x08963ef0u, 0x088539c8u, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
    memcpy(fpr, floating_out_66.fpr, sizeof floating_out_66.fpr);
    condition = floating_out_66.condition;
    gpr[1] = returned_66.at;
    gpr[2] = returned_66.v0;
    gpr[3] = returned_66.v1;
    gpr[4] = returned_66.a0;
    gpr[5] = returned_66.a1;
    gpr[6] = returned_66.a2;
    gpr[7] = returned_66.a3;
    gpr[8] = returned_66.t0;
    gpr[9] = returned_66.t1;
    gpr[10] = returned_66.t2;
    gpr[11] = returned_66.t3;
    gpr[12] = returned_66.t4;
    gpr[13] = returned_66.t5;
    gpr[14] = returned_66.t6;
    gpr[15] = returned_66.t7;
    gpr[24] = returned_66.t8;
    gpr[25] = returned_66.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0xa4u, 4u);
    gpr[4] = 0x41000000u;
    fpr[13] = gpr[4];
    gpr[5] = sp + (44u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (100u), 2u) & 0xffffu);
    gpr[31] = 0x088539e4u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x08926514u, 0x088539e4u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
    memcpy(fpr, floating_out_73.fpr, sizeof floating_out_73.fpr);
    condition = floating_out_73.condition;
    gpr[1] = returned_73.at;
    gpr[2] = returned_73.v0;
    gpr[3] = returned_73.v1;
    gpr[4] = returned_73.a0;
    gpr[5] = returned_73.a1;
    gpr[6] = returned_73.a2;
    gpr[7] = returned_73.a3;
    gpr[8] = returned_73.t0;
    gpr[9] = returned_73.t1;
    gpr[10] = returned_73.t2;
    gpr[11] = returned_73.t3;
    gpr[12] = returned_73.t4;
    gpr[13] = returned_73.t5;
    gpr[14] = returned_73.t6;
    gpr[15] = returned_73.t7;
    gpr[24] = returned_73.t8;
    gpr[25] = returned_73.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0xa4u, 4u);
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x41200000u;
    fpr[15] = fpr[20];
    fpr[13] = gpr[4];
    gpr[5] = gpr[16] + (708u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = gpr[16] | 0u;
    fpr[13] = memory->read(memory->context, sp + 0x2cu, 4u);
    gpr[31] = 0x08853a18u;
    fpr[14] = memory->read(memory->context, sp + 0x30u, 4u);
    const uint32_t arguments_86[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_86;
    mhx_floating_registers floating_in_86;
    memcpy(floating_in_86.fpr, fpr, sizeof fpr);
    floating_in_86.condition = condition;
    mhx_floating_return floating_out_86;
    environment->call(memory->context, 0x0880dbc0u, 0x08853a18u, sp, arguments_86, &floating_in_86, &returned_86, &floating_out_86);
    memcpy(fpr, floating_out_86.fpr, sizeof floating_out_86.fpr);
    condition = floating_out_86.condition;
    gpr[1] = returned_86.at;
    gpr[2] = returned_86.v0;
    gpr[3] = returned_86.v1;
    gpr[4] = returned_86.a0;
    gpr[5] = returned_86.a1;
    gpr[6] = returned_86.a2;
    gpr[7] = returned_86.a3;
    gpr[8] = returned_86.t0;
    gpr[9] = returned_86.t1;
    gpr[10] = returned_86.t2;
    gpr[11] = returned_86.t3;
    gpr[12] = returned_86.t4;
    gpr[13] = returned_86.t5;
    gpr[14] = returned_86.t6;
    gpr[15] = returned_86.t7;
    gpr[24] = returned_86.t8;
    gpr[25] = returned_86.t9;
    gpr[5] = 0x41f00000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08853a28u;
    fpr[12] = gpr[5];
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    mhx_floating_registers floating_in_90;
    memcpy(floating_in_90.fpr, fpr, sizeof fpr);
    floating_in_90.condition = condition;
    mhx_floating_return floating_out_90;
    environment->call(memory->context, 0x088041e8u, 0x08853a28u, sp, arguments_90, &floating_in_90, &returned_90, &floating_out_90);
    memcpy(fpr, floating_out_90.fpr, sizeof floating_out_90.fpr);
    condition = floating_out_90.condition;
    gpr[1] = returned_90.at;
    gpr[2] = returned_90.v0;
    gpr[3] = returned_90.v1;
    gpr[4] = returned_90.a0;
    gpr[5] = returned_90.a1;
    gpr[6] = returned_90.a2;
    gpr[7] = returned_90.a3;
    gpr[8] = returned_90.t0;
    gpr[9] = returned_90.t1;
    gpr[10] = returned_90.t2;
    gpr[11] = returned_90.t3;
    gpr[12] = returned_90.t4;
    gpr[13] = returned_90.t5;
    gpr[14] = returned_90.t6;
    gpr[15] = returned_90.t7;
    gpr[24] = returned_90.t8;
    gpr[25] = returned_90.t9;
    int take_branch_92 = gpr[2] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_92) {
        goto block_96;
    }
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_96: ;
    fpr[20] = memory->read(memory->context, sp + 0x38u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0884af94(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    gpr[31] = 0x0884afacu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x08804060u, 0x0884afacu, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    memcpy(fpr, floating_out_4.fpr, sizeof floating_out_4.fpr);
    condition = floating_out_4.condition;
    gpr[1] = returned_4.at;
    gpr[2] = returned_4.v0;
    gpr[3] = returned_4.v1;
    gpr[4] = returned_4.a0;
    gpr[5] = returned_4.a1;
    gpr[6] = returned_4.a2;
    gpr[7] = returned_4.a3;
    gpr[8] = returned_4.t0;
    gpr[9] = returned_4.t1;
    gpr[10] = returned_4.t2;
    gpr[11] = returned_4.t3;
    gpr[12] = returned_4.t4;
    gpr[13] = returned_4.t5;
    gpr[14] = returned_4.t6;
    gpr[15] = returned_4.t7;
    gpr[24] = returned_4.t8;
    gpr[25] = returned_4.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[31] = 0x0884afccu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x088073ccu, 0x0884afccu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    memcpy(fpr, floating_out_12.fpr, sizeof floating_out_12.fpr);
    condition = floating_out_12.condition;
    gpr[1] = returned_12.at;
    gpr[2] = returned_12.v0;
    gpr[3] = returned_12.v1;
    gpr[4] = returned_12.a0;
    gpr[5] = returned_12.a1;
    gpr[6] = returned_12.a2;
    gpr[7] = returned_12.a3;
    gpr[8] = returned_12.t0;
    gpr[9] = returned_12.t1;
    gpr[10] = returned_12.t2;
    gpr[11] = returned_12.t3;
    gpr[12] = returned_12.t4;
    gpr[13] = returned_12.t5;
    gpr[14] = returned_12.t6;
    gpr[15] = returned_12.t7;
    gpr[24] = returned_12.t8;
    gpr[25] = returned_12.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x38u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x3cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[13] = 0u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[13]);
    gpr[7] = 0x3f000000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    fpr[14] = fpr[13];
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[7];
    gpr[6] = sp + (32u);
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[15]);
    gpr[31] = 0x0884b014u;
    fpr[15] = fpr[13];
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880dc3cu, 0x0884b014u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    memcpy(fpr, floating_out_30.fpr, sizeof floating_out_30.fpr);
    condition = floating_out_30.condition;
    gpr[1] = returned_30.at;
    gpr[2] = returned_30.v0;
    gpr[3] = returned_30.v1;
    gpr[4] = returned_30.a0;
    gpr[5] = returned_30.a1;
    gpr[6] = returned_30.a2;
    gpr[7] = returned_30.a3;
    gpr[8] = returned_30.t0;
    gpr[9] = returned_30.t1;
    gpr[10] = returned_30.t2;
    gpr[11] = returned_30.t3;
    gpr[12] = returned_30.t4;
    gpr[13] = returned_30.t5;
    gpr[14] = returned_30.t6;
    gpr[15] = returned_30.t7;
    gpr[24] = returned_30.t8;
    gpr[25] = returned_30.t9;
    gpr[31] = 0x0884b01cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880bd48u, 0x0884b01cu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    memcpy(fpr, floating_out_32.fpr, sizeof floating_out_32.fpr);
    condition = floating_out_32.condition;
    gpr[1] = returned_32.at;
    gpr[2] = returned_32.v0;
    gpr[3] = returned_32.v1;
    gpr[4] = returned_32.a0;
    gpr[5] = returned_32.a1;
    gpr[6] = returned_32.a2;
    gpr[7] = returned_32.a3;
    gpr[8] = returned_32.t0;
    gpr[9] = returned_32.t1;
    gpr[10] = returned_32.t2;
    gpr[11] = returned_32.t3;
    gpr[12] = returned_32.t4;
    gpr[13] = returned_32.t5;
    gpr[14] = returned_32.t6;
    gpr[15] = returned_32.t7;
    gpr[24] = returned_32.t8;
    gpr[25] = returned_32.t9;
    gpr[4] = 0x4f000000u;
    int take_branch_35 = gpr[2] == 0u;
    fpr[20] = gpr[4];
    if (take_branch_35) {
        goto block_39;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_39: ;
    gpr[31] = 0x0884b038u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x088044dcu, 0x0884b038u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    memcpy(fpr, floating_out_39.fpr, sizeof floating_out_39.fpr);
    condition = floating_out_39.condition;
    gpr[1] = returned_39.at;
    gpr[2] = returned_39.v0;
    gpr[3] = returned_39.v1;
    gpr[4] = returned_39.a0;
    gpr[5] = returned_39.a1;
    gpr[6] = returned_39.a2;
    gpr[7] = returned_39.a3;
    gpr[8] = returned_39.t0;
    gpr[9] = returned_39.t1;
    gpr[10] = returned_39.t2;
    gpr[11] = returned_39.t3;
    gpr[12] = returned_39.t4;
    gpr[13] = returned_39.t5;
    gpr[14] = returned_39.t6;
    gpr[15] = returned_39.t7;
    gpr[24] = returned_39.t8;
    gpr[25] = returned_39.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884b044u;
    fpr[12] = fpr[0];
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x088041e8u, 0x0884b044u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    memcpy(fpr, floating_out_42.fpr, sizeof floating_out_42.fpr);
    condition = floating_out_42.condition;
    gpr[1] = returned_42.at;
    gpr[2] = returned_42.v0;
    gpr[3] = returned_42.v1;
    gpr[4] = returned_42.a0;
    gpr[5] = returned_42.a1;
    gpr[6] = returned_42.a2;
    gpr[7] = returned_42.a3;
    gpr[8] = returned_42.t0;
    gpr[9] = returned_42.t1;
    gpr[10] = returned_42.t2;
    gpr[11] = returned_42.t3;
    gpr[12] = returned_42.t4;
    gpr[13] = returned_42.t5;
    gpr[14] = returned_42.t6;
    gpr[15] = returned_42.t7;
    gpr[24] = returned_42.t8;
    gpr[25] = returned_42.t9;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    int take_branch_45 = gpr[2] == 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    if (take_branch_45) {
        goto block_49;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_49: ;
    gpr[4] = 0x089f0000u;
    fpr[14] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[20]);
    int take_branch_54 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_54) {
        goto block_59;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[13];
    goto block_64;
    block_59: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    block_64: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_66 = condition == 0u;
    if (take_branch_66) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_74;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[4] < gpr[5];
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_81;
    block_74: ;
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[4] = gpr[4] < gpr[5];
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_81: ;
    int take_branch_81 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_81) {
        goto block_84;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_84: ;
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885a7bc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = 0x089b0000u;
    gpr[4] = gpr[4] << 3u;
    gpr[5] = gpr[5] + (2736u);
    gpr[4] = gpr[4] + gpr[5];
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = 0x4f000000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    gpr[6] = gpr[16] + gpr[6];
    fpr[20] = gpr[7];
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    int take_branch_15 = gpr[5] == 0u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    if (take_branch_15) {
        goto block_25;
    }
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = gpr[5] << 3u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = gpr[6] + gpr[5];
    goto block_25;
    block_25: ;
    gpr[5] = gpr[4] | 0u;
    uint32_t target_26 = gpr[5];
    gpr[31] = 0x0885a82cu;
    gpr[4] = gpr[6] | 0u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, target_26, 0x0885a82cu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    memcpy(fpr, floating_out_26.fpr, sizeof floating_out_26.fpr);
    condition = floating_out_26.condition;
    gpr[1] = returned_26.at;
    gpr[2] = returned_26.v0;
    gpr[3] = returned_26.v1;
    gpr[4] = returned_26.a0;
    gpr[5] = returned_26.a1;
    gpr[6] = returned_26.a2;
    gpr[7] = returned_26.a3;
    gpr[8] = returned_26.t0;
    gpr[9] = returned_26.t1;
    gpr[10] = returned_26.t2;
    gpr[11] = returned_26.t3;
    gpr[12] = returned_26.t4;
    gpr[13] = returned_26.t5;
    gpr[14] = returned_26.t6;
    gpr[15] = returned_26.t7;
    gpr[24] = returned_26.t8;
    gpr[25] = returned_26.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    fpr[13] = 0u;
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_32 = condition != 0u;
    gpr[4] = 0u | 0xc000u;
    if (take_branch_32) {
        goto block_37;
    }
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    goto block_38;
    block_37: ;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    block_38: ;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u - 3u;
    gpr[6] = 0u | 0x1u;
    gpr[7] = 0u - 2u;
    gpr[31] = 0x0885a86cu;
    gpr[8] = 0u | 0x2u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x0880cdf8u, 0x0885a86cu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    memcpy(fpr, floating_out_42.fpr, sizeof floating_out_42.fpr);
    condition = floating_out_42.condition;
    gpr[1] = returned_42.at;
    gpr[2] = returned_42.v0;
    gpr[3] = returned_42.v1;
    gpr[4] = returned_42.a0;
    gpr[5] = returned_42.a1;
    gpr[6] = returned_42.a2;
    gpr[7] = returned_42.a3;
    gpr[8] = returned_42.t0;
    gpr[9] = returned_42.t1;
    gpr[10] = returned_42.t2;
    gpr[11] = returned_42.t3;
    gpr[12] = returned_42.t4;
    gpr[13] = returned_42.t5;
    gpr[14] = returned_42.t6;
    gpr[15] = returned_42.t7;
    gpr[24] = returned_42.t8;
    gpr[25] = returned_42.t9;
    gpr[31] = 0x0885a874u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x08807100u, 0x0885a874u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    memcpy(fpr, floating_out_44.fpr, sizeof floating_out_44.fpr);
    condition = floating_out_44.condition;
    gpr[1] = returned_44.at;
    gpr[2] = returned_44.v0;
    gpr[3] = returned_44.v1;
    gpr[4] = returned_44.a0;
    gpr[5] = returned_44.a1;
    gpr[6] = returned_44.a2;
    gpr[7] = returned_44.a3;
    gpr[8] = returned_44.t0;
    gpr[9] = returned_44.t1;
    gpr[10] = returned_44.t2;
    gpr[11] = returned_44.t3;
    gpr[12] = returned_44.t4;
    gpr[13] = returned_44.t5;
    gpr[14] = returned_44.t6;
    gpr[15] = returned_44.t7;
    gpr[24] = returned_44.t8;
    gpr[25] = returned_44.t9;
    gpr[31] = 0x0885a87cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x088044dcu, 0x0885a87cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    memcpy(fpr, floating_out_46.fpr, sizeof floating_out_46.fpr);
    condition = floating_out_46.condition;
    gpr[1] = returned_46.at;
    gpr[2] = returned_46.v0;
    gpr[3] = returned_46.v1;
    gpr[4] = returned_46.a0;
    gpr[5] = returned_46.a1;
    gpr[6] = returned_46.a2;
    gpr[7] = returned_46.a3;
    gpr[8] = returned_46.t0;
    gpr[9] = returned_46.t1;
    gpr[10] = returned_46.t2;
    gpr[11] = returned_46.t3;
    gpr[12] = returned_46.t4;
    gpr[13] = returned_46.t5;
    gpr[14] = returned_46.t6;
    gpr[15] = returned_46.t7;
    gpr[24] = returned_46.t8;
    gpr[25] = returned_46.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0885a888u;
    fpr[12] = fpr[0];
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x088041e8u, 0x0885a888u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
    memcpy(fpr, floating_out_49.fpr, sizeof floating_out_49.fpr);
    condition = floating_out_49.condition;
    gpr[1] = returned_49.at;
    gpr[2] = returned_49.v0;
    gpr[3] = returned_49.v1;
    gpr[4] = returned_49.a0;
    gpr[5] = returned_49.a1;
    gpr[6] = returned_49.a2;
    gpr[7] = returned_49.a3;
    gpr[8] = returned_49.t0;
    gpr[9] = returned_49.t1;
    gpr[10] = returned_49.t2;
    gpr[11] = returned_49.t3;
    gpr[12] = returned_49.t4;
    gpr[13] = returned_49.t5;
    gpr[14] = returned_49.t6;
    gpr[15] = returned_49.t7;
    gpr[24] = returned_49.t8;
    gpr[25] = returned_49.t9;
    int take_branch_51 = gpr[2] == 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x1cu, 4u);
    if (take_branch_51) {
        goto block_55;
    }
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_55: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_57 = condition == 0u;
    if (take_branch_57) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_64;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_70;
    block_64: ;
    gpr[4] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_70: ;
    int take_branch_70 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_70) {
        goto block_80;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0885a8ecu;
    gpr[5] = gpr[5] + (41u);
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x08804544u, 0x0885a8ecu, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
    memcpy(fpr, floating_out_74.fpr, sizeof floating_out_74.fpr);
    condition = floating_out_74.condition;
    gpr[1] = returned_74.at;
    gpr[2] = returned_74.v0;
    gpr[3] = returned_74.v1;
    gpr[4] = returned_74.a0;
    gpr[5] = returned_74.a1;
    gpr[6] = returned_74.a2;
    gpr[7] = returned_74.a3;
    gpr[8] = returned_74.t0;
    gpr[9] = returned_74.t1;
    gpr[10] = returned_74.t2;
    gpr[11] = returned_74.t3;
    gpr[12] = returned_74.t4;
    gpr[13] = returned_74.t5;
    gpr[14] = returned_74.t6;
    gpr[15] = returned_74.t7;
    gpr[24] = returned_74.t8;
    gpr[25] = returned_74.t9;
    gpr[4] = 0x41000000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    goto block_83;
    block_80: ;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    block_83: ;
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088ce758(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    gpr[5] = (memory->read(memory->context, gpr[4] + (37u), 1u) & 0xffu);
    gpr[6] = 0x4f000000u;
    gpr[17] = 0x089b0000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    fpr[20] = gpr[6];
    gpr[17] = gpr[17] + (14864u);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_10 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_10) {
        goto block_14;
    }
    gpr[31] = 0x088ce790u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x088cede0u, 0x088ce790u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    memcpy(fpr, floating_out_12.fpr, sizeof floating_out_12.fpr);
    condition = floating_out_12.condition;
    gpr[1] = returned_12.at;
    gpr[2] = returned_12.v0;
    gpr[3] = returned_12.v1;
    gpr[4] = returned_12.a0;
    gpr[5] = returned_12.a1;
    gpr[6] = returned_12.a2;
    gpr[7] = returned_12.a3;
    gpr[8] = returned_12.t0;
    gpr[9] = returned_12.t1;
    gpr[10] = returned_12.t2;
    gpr[11] = returned_12.t3;
    gpr[12] = returned_12.t4;
    gpr[13] = returned_12.t5;
    gpr[14] = returned_12.t6;
    gpr[15] = returned_12.t7;
    gpr[24] = returned_12.t8;
    gpr[25] = returned_12.t9;
    block_14: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x18u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_17 = condition == 0u;
    if (take_branch_17) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_24;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_30;
    block_24: ;
    gpr[4] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_30: ;
    int take_branch_30 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_30) {
        goto block_43;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    int take_branch_33 = gpr[4] == 0u;
    gpr[4] = 0x41000000u;
    if (take_branch_33) {
        goto block_40;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088ce7f4u;
    gpr[5] = gpr[5] + (104u);
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08804544u, 0x088ce7f4u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    memcpy(fpr, floating_out_37.fpr, sizeof floating_out_37.fpr);
    condition = floating_out_37.condition;
    gpr[1] = returned_37.at;
    gpr[2] = returned_37.v0;
    gpr[3] = returned_37.v1;
    gpr[4] = returned_37.a0;
    gpr[5] = returned_37.a1;
    gpr[6] = returned_37.a2;
    gpr[7] = returned_37.a3;
    gpr[8] = returned_37.t0;
    gpr[9] = returned_37.t1;
    gpr[10] = returned_37.t2;
    gpr[11] = returned_37.t3;
    gpr[12] = returned_37.t4;
    gpr[13] = returned_37.t5;
    gpr[14] = returned_37.t6;
    gpr[15] = returned_37.t7;
    gpr[24] = returned_37.t8;
    gpr[25] = returned_37.t9;
    gpr[4] = 0x41000000u;
    block_40: ;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    goto block_46;
    block_43: ;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    block_46: ;
    gpr[31] = 0x088ce818u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08807100u, 0x088ce818u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    memcpy(fpr, floating_out_46.fpr, sizeof floating_out_46.fpr);
    condition = floating_out_46.condition;
    gpr[1] = returned_46.at;
    gpr[2] = returned_46.v0;
    gpr[3] = returned_46.v1;
    gpr[4] = returned_46.a0;
    gpr[5] = returned_46.a1;
    gpr[6] = returned_46.a2;
    gpr[7] = returned_46.a3;
    gpr[8] = returned_46.t0;
    gpr[9] = returned_46.t1;
    gpr[10] = returned_46.t2;
    gpr[11] = returned_46.t3;
    gpr[12] = returned_46.t4;
    gpr[13] = returned_46.t5;
    gpr[14] = returned_46.t6;
    gpr[15] = returned_46.t7;
    gpr[24] = returned_46.t8;
    gpr[25] = returned_46.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (798u), 1u) & 0xffu);
    int take_branch_49 = gpr[4] == 0u;
    gpr[5] = 0x42200000u;
    if (take_branch_49) {
        goto block_59;
    }
    gpr[31] = 0x088ce82cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x088cdb70u, 0x088ce82cu, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    memcpy(fpr, floating_out_51.fpr, sizeof floating_out_51.fpr);
    condition = floating_out_51.condition;
    gpr[1] = returned_51.at;
    gpr[2] = returned_51.v0;
    gpr[3] = returned_51.v1;
    gpr[4] = returned_51.a0;
    gpr[5] = returned_51.a1;
    gpr[6] = returned_51.a2;
    gpr[7] = returned_51.a3;
    gpr[8] = returned_51.t0;
    gpr[9] = returned_51.t1;
    gpr[10] = returned_51.t2;
    gpr[11] = returned_51.t3;
    gpr[12] = returned_51.t4;
    gpr[13] = returned_51.t5;
    gpr[14] = returned_51.t6;
    gpr[15] = returned_51.t7;
    gpr[24] = returned_51.t8;
    gpr[25] = returned_51.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
    int take_branch_54 = gpr[4] == 0u;
    gpr[5] = 0x42200000u;
    if (take_branch_54) {
        goto block_59;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (798u), 1u) & 0xffu);
    memory->write(memory->context, gpr[4] + 0x31eu, 1u, gpr[5] & 0xffu);
    gpr[5] = 0x42200000u;
    block_59: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088ce850u;
    fpr[12] = gpr[5];
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x088041e8u, 0x088ce850u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
    memcpy(fpr, floating_out_60.fpr, sizeof floating_out_60.fpr);
    condition = floating_out_60.condition;
    gpr[1] = returned_60.at;
    gpr[2] = returned_60.v0;
    gpr[3] = returned_60.v1;
    gpr[4] = returned_60.a0;
    gpr[5] = returned_60.a1;
    gpr[6] = returned_60.a2;
    gpr[7] = returned_60.a3;
    gpr[8] = returned_60.t0;
    gpr[9] = returned_60.t1;
    gpr[10] = returned_60.t2;
    gpr[11] = returned_60.t3;
    gpr[12] = returned_60.t4;
    gpr[13] = returned_60.t5;
    gpr[14] = returned_60.t6;
    gpr[15] = returned_60.t7;
    gpr[24] = returned_60.t8;
    gpr[25] = returned_60.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = gpr[2] < 0x00000001u;
    gpr[4] = gpr[4] << 3u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[5] & 0xffu);
    gpr[6] = gpr[4] + gpr[17];
    gpr[5] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = ((memory->read(memory->context, gpr[6] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[16] + gpr[5];
    int take_branch_70 = gpr[4] == 0u;
    gpr[16] = memory->read(memory->context, gpr[6] + (4u), 4u);
    if (take_branch_70) {
        goto block_80;
    }
    gpr[6] = gpr[5] + gpr[16];
    gpr[6] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[4] = gpr[4] << 3u;
    gpr[4] = gpr[6] + gpr[4];
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[16] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[5] = gpr[5] + gpr[6];
    goto block_80;
    block_80: ;
    uint32_t target_80 = gpr[16];
    gpr[31] = 0x088ce8a0u;
    gpr[4] = gpr[5] | 0u;
    const uint32_t arguments_80[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_80;
    mhx_floating_registers floating_in_80;
    memcpy(floating_in_80.fpr, fpr, sizeof fpr);
    floating_in_80.condition = condition;
    mhx_floating_return floating_out_80;
    environment->call(memory->context, target_80, 0x088ce8a0u, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
    memcpy(fpr, floating_out_80.fpr, sizeof floating_out_80.fpr);
    condition = floating_out_80.condition;
    gpr[1] = returned_80.at;
    gpr[2] = returned_80.v0;
    gpr[3] = returned_80.v1;
    gpr[4] = returned_80.a0;
    gpr[5] = returned_80.a1;
    gpr[6] = returned_80.a2;
    gpr[7] = returned_80.a3;
    gpr[8] = returned_80.t0;
    gpr[9] = returned_80.t1;
    gpr[10] = returned_80.t2;
    gpr[11] = returned_80.t3;
    gpr[12] = returned_80.t4;
    gpr[13] = returned_80.t5;
    gpr[14] = returned_80.t6;
    gpr[15] = returned_80.t7;
    gpr[24] = returned_80.t8;
    gpr[25] = returned_80.t9;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885aec4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = 0x089b0000u;
    gpr[4] = gpr[4] << 3u;
    gpr[5] = gpr[5] + (2784u);
    gpr[4] = gpr[4] + gpr[5];
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    gpr[6] = gpr[16] + gpr[6];
    fpr[20] = gpr[7];
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_15 = gpr[5] == 0u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    if (take_branch_15) {
        goto block_25;
    }
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = gpr[5] << 3u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = gpr[6] + gpr[5];
    goto block_25;
    block_25: ;
    gpr[5] = gpr[4] | 0u;
    uint32_t target_26 = gpr[5];
    gpr[31] = 0x0885af34u;
    gpr[4] = gpr[6] | 0u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, target_26, 0x0885af34u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    memcpy(fpr, floating_out_26.fpr, sizeof floating_out_26.fpr);
    condition = floating_out_26.condition;
    gpr[1] = returned_26.at;
    gpr[2] = returned_26.v0;
    gpr[3] = returned_26.v1;
    gpr[4] = returned_26.a0;
    gpr[5] = returned_26.a1;
    gpr[6] = returned_26.a2;
    gpr[7] = returned_26.a3;
    gpr[8] = returned_26.t0;
    gpr[9] = returned_26.t1;
    gpr[10] = returned_26.t2;
    gpr[11] = returned_26.t3;
    gpr[12] = returned_26.t4;
    gpr[13] = returned_26.t5;
    gpr[14] = returned_26.t6;
    gpr[15] = returned_26.t7;
    gpr[24] = returned_26.t8;
    gpr[25] = returned_26.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    fpr[13] = 0u;
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_32 = condition != 0u;
    gpr[4] = 0u | 0xc000u;
    if (take_branch_32) {
        goto block_37;
    }
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    goto block_38;
    block_37: ;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    block_38: ;
    gpr[31] = 0x0885af64u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0880e1d0u, 0x0885af64u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    memcpy(fpr, floating_out_38.fpr, sizeof floating_out_38.fpr);
    condition = floating_out_38.condition;
    gpr[1] = returned_38.at;
    gpr[2] = returned_38.v0;
    gpr[3] = returned_38.v1;
    gpr[4] = returned_38.a0;
    gpr[5] = returned_38.a1;
    gpr[6] = returned_38.a2;
    gpr[7] = returned_38.a3;
    gpr[8] = returned_38.t0;
    gpr[9] = returned_38.t1;
    gpr[10] = returned_38.t2;
    gpr[11] = returned_38.t3;
    gpr[12] = returned_38.t4;
    gpr[13] = returned_38.t5;
    gpr[14] = returned_38.t6;
    gpr[15] = returned_38.t7;
    gpr[24] = returned_38.t8;
    gpr[25] = returned_38.t9;
    gpr[31] = 0x0885af6cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08807100u, 0x0885af6cu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    memcpy(fpr, floating_out_40.fpr, sizeof floating_out_40.fpr);
    condition = floating_out_40.condition;
    gpr[1] = returned_40.at;
    gpr[2] = returned_40.v0;
    gpr[3] = returned_40.v1;
    gpr[4] = returned_40.a0;
    gpr[5] = returned_40.a1;
    gpr[6] = returned_40.a2;
    gpr[7] = returned_40.a3;
    gpr[8] = returned_40.t0;
    gpr[9] = returned_40.t1;
    gpr[10] = returned_40.t2;
    gpr[11] = returned_40.t3;
    gpr[12] = returned_40.t4;
    gpr[13] = returned_40.t5;
    gpr[14] = returned_40.t6;
    gpr[15] = returned_40.t7;
    gpr[24] = returned_40.t8;
    gpr[25] = returned_40.t9;
    gpr[31] = 0x0885af74u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x088044dcu, 0x0885af74u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    memcpy(fpr, floating_out_42.fpr, sizeof floating_out_42.fpr);
    condition = floating_out_42.condition;
    gpr[1] = returned_42.at;
    gpr[2] = returned_42.v0;
    gpr[3] = returned_42.v1;
    gpr[4] = returned_42.a0;
    gpr[5] = returned_42.a1;
    gpr[6] = returned_42.a2;
    gpr[7] = returned_42.a3;
    gpr[8] = returned_42.t0;
    gpr[9] = returned_42.t1;
    gpr[10] = returned_42.t2;
    gpr[11] = returned_42.t3;
    gpr[12] = returned_42.t4;
    gpr[13] = returned_42.t5;
    gpr[14] = returned_42.t6;
    gpr[15] = returned_42.t7;
    gpr[24] = returned_42.t8;
    gpr[25] = returned_42.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0885af80u;
    fpr[12] = fpr[0];
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x088041e8u, 0x0885af80u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
    memcpy(fpr, floating_out_45.fpr, sizeof floating_out_45.fpr);
    condition = floating_out_45.condition;
    gpr[1] = returned_45.at;
    gpr[2] = returned_45.v0;
    gpr[3] = returned_45.v1;
    gpr[4] = returned_45.a0;
    gpr[5] = returned_45.a1;
    gpr[6] = returned_45.a2;
    gpr[7] = returned_45.a3;
    gpr[8] = returned_45.t0;
    gpr[9] = returned_45.t1;
    gpr[10] = returned_45.t2;
    gpr[11] = returned_45.t3;
    gpr[12] = returned_45.t4;
    gpr[13] = returned_45.t5;
    gpr[14] = returned_45.t6;
    gpr[15] = returned_45.t7;
    gpr[24] = returned_45.t8;
    gpr[25] = returned_45.t9;
    int take_branch_47 = gpr[2] == 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x1cu, 4u);
    if (take_branch_47) {
        goto block_51;
    }
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_51: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_53 = condition == 0u;
    if (take_branch_53) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_60;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_66;
    block_60: ;
    gpr[4] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_66: ;
    int take_branch_66 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_66) {
        goto block_76;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0885afe4u;
    gpr[5] = gpr[5] + (41u);
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x08804544u, 0x0885afe4u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
    memcpy(fpr, floating_out_70.fpr, sizeof floating_out_70.fpr);
    condition = floating_out_70.condition;
    gpr[1] = returned_70.at;
    gpr[2] = returned_70.v0;
    gpr[3] = returned_70.v1;
    gpr[4] = returned_70.a0;
    gpr[5] = returned_70.a1;
    gpr[6] = returned_70.a2;
    gpr[7] = returned_70.a3;
    gpr[8] = returned_70.t0;
    gpr[9] = returned_70.t1;
    gpr[10] = returned_70.t2;
    gpr[11] = returned_70.t3;
    gpr[12] = returned_70.t4;
    gpr[13] = returned_70.t5;
    gpr[14] = returned_70.t6;
    gpr[15] = returned_70.t7;
    gpr[24] = returned_70.t8;
    gpr[25] = returned_70.t9;
    gpr[4] = 0x41000000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    goto block_79;
    block_76: ;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    block_79: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0884b39c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    gpr[31] = 0x0884b3b4u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x08804000u, 0x0884b3b4u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    memcpy(fpr, floating_out_4.fpr, sizeof floating_out_4.fpr);
    condition = floating_out_4.condition;
    gpr[1] = returned_4.at;
    gpr[2] = returned_4.v0;
    gpr[3] = returned_4.v1;
    gpr[4] = returned_4.a0;
    gpr[5] = returned_4.a1;
    gpr[6] = returned_4.a2;
    gpr[7] = returned_4.a3;
    gpr[8] = returned_4.t0;
    gpr[9] = returned_4.t1;
    gpr[10] = returned_4.t2;
    gpr[11] = returned_4.t3;
    gpr[12] = returned_4.t4;
    gpr[13] = returned_4.t5;
    gpr[14] = returned_4.t6;
    gpr[15] = returned_4.t7;
    gpr[24] = returned_4.t8;
    gpr[25] = returned_4.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[31] = 0x0884b3d4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x088073ccu, 0x0884b3d4u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    memcpy(fpr, floating_out_12.fpr, sizeof floating_out_12.fpr);
    condition = floating_out_12.condition;
    gpr[1] = returned_12.at;
    gpr[2] = returned_12.v0;
    gpr[3] = returned_12.v1;
    gpr[4] = returned_12.a0;
    gpr[5] = returned_12.a1;
    gpr[6] = returned_12.a2;
    gpr[7] = returned_12.a3;
    gpr[8] = returned_12.t0;
    gpr[9] = returned_12.t1;
    gpr[10] = returned_12.t2;
    gpr[11] = returned_12.t3;
    gpr[12] = returned_12.t4;
    gpr[13] = returned_12.t5;
    gpr[14] = returned_12.t6;
    gpr[15] = returned_12.t7;
    gpr[24] = returned_12.t8;
    gpr[25] = returned_12.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x38u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x3cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[13] = 0u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[13]);
    gpr[7] = 0x3f000000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    fpr[14] = fpr[13];
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[7];
    gpr[6] = sp + (32u);
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[15]);
    gpr[31] = 0x0884b41cu;
    fpr[15] = fpr[13];
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880dc3cu, 0x0884b41cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    memcpy(fpr, floating_out_30.fpr, sizeof floating_out_30.fpr);
    condition = floating_out_30.condition;
    gpr[1] = returned_30.at;
    gpr[2] = returned_30.v0;
    gpr[3] = returned_30.v1;
    gpr[4] = returned_30.a0;
    gpr[5] = returned_30.a1;
    gpr[6] = returned_30.a2;
    gpr[7] = returned_30.a3;
    gpr[8] = returned_30.t0;
    gpr[9] = returned_30.t1;
    gpr[10] = returned_30.t2;
    gpr[11] = returned_30.t3;
    gpr[12] = returned_30.t4;
    gpr[13] = returned_30.t5;
    gpr[14] = returned_30.t6;
    gpr[15] = returned_30.t7;
    gpr[24] = returned_30.t8;
    gpr[25] = returned_30.t9;
    gpr[31] = 0x0884b424u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880bd48u, 0x0884b424u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    memcpy(fpr, floating_out_32.fpr, sizeof floating_out_32.fpr);
    condition = floating_out_32.condition;
    gpr[1] = returned_32.at;
    gpr[2] = returned_32.v0;
    gpr[3] = returned_32.v1;
    gpr[4] = returned_32.a0;
    gpr[5] = returned_32.a1;
    gpr[6] = returned_32.a2;
    gpr[7] = returned_32.a3;
    gpr[8] = returned_32.t0;
    gpr[9] = returned_32.t1;
    gpr[10] = returned_32.t2;
    gpr[11] = returned_32.t3;
    gpr[12] = returned_32.t4;
    gpr[13] = returned_32.t5;
    gpr[14] = returned_32.t6;
    gpr[15] = returned_32.t7;
    gpr[24] = returned_32.t8;
    gpr[25] = returned_32.t9;
    gpr[4] = 0x4f000000u;
    int take_branch_35 = gpr[2] == 0u;
    fpr[20] = gpr[4];
    if (take_branch_35) {
        goto block_39;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_39: ;
    gpr[31] = 0x0884b440u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x088044dcu, 0x0884b440u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    memcpy(fpr, floating_out_39.fpr, sizeof floating_out_39.fpr);
    condition = floating_out_39.condition;
    gpr[1] = returned_39.at;
    gpr[2] = returned_39.v0;
    gpr[3] = returned_39.v1;
    gpr[4] = returned_39.a0;
    gpr[5] = returned_39.a1;
    gpr[6] = returned_39.a2;
    gpr[7] = returned_39.a3;
    gpr[8] = returned_39.t0;
    gpr[9] = returned_39.t1;
    gpr[10] = returned_39.t2;
    gpr[11] = returned_39.t3;
    gpr[12] = returned_39.t4;
    gpr[13] = returned_39.t5;
    gpr[14] = returned_39.t6;
    gpr[15] = returned_39.t7;
    gpr[24] = returned_39.t8;
    gpr[25] = returned_39.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884b44cu;
    fpr[12] = fpr[0];
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x088041e8u, 0x0884b44cu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    memcpy(fpr, floating_out_42.fpr, sizeof floating_out_42.fpr);
    condition = floating_out_42.condition;
    gpr[1] = returned_42.at;
    gpr[2] = returned_42.v0;
    gpr[3] = returned_42.v1;
    gpr[4] = returned_42.a0;
    gpr[5] = returned_42.a1;
    gpr[6] = returned_42.a2;
    gpr[7] = returned_42.a3;
    gpr[8] = returned_42.t0;
    gpr[9] = returned_42.t1;
    gpr[10] = returned_42.t2;
    gpr[11] = returned_42.t3;
    gpr[12] = returned_42.t4;
    gpr[13] = returned_42.t5;
    gpr[14] = returned_42.t6;
    gpr[15] = returned_42.t7;
    gpr[24] = returned_42.t8;
    gpr[25] = returned_42.t9;
    int take_branch_44 = gpr[2] == 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    if (take_branch_44) {
        goto block_48;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_48: ;
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_53 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_53) {
        goto block_61;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000001au;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_69;
    block_61: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000001au;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_69: ;
    int take_branch_69 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_69) {
        goto block_72;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_72: ;
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08854284(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 44u, 4u, gpr[16]);
    memory->write(memory->context, sp + 48u, 4u, gpr[17]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    gpr[31] = 0x0885429cu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x08804060u, 0x0885429cu, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    memcpy(fpr, floating_out_4.fpr, sizeof floating_out_4.fpr);
    condition = floating_out_4.condition;
    gpr[1] = returned_4.at;
    gpr[2] = returned_4.v0;
    gpr[3] = returned_4.v1;
    gpr[4] = returned_4.a0;
    gpr[5] = returned_4.a1;
    gpr[6] = returned_4.a2;
    gpr[7] = returned_4.a3;
    gpr[8] = returned_4.t0;
    gpr[9] = returned_4.t1;
    gpr[10] = returned_4.t2;
    gpr[11] = returned_4.t3;
    gpr[12] = returned_4.t4;
    gpr[13] = returned_4.t5;
    gpr[14] = returned_4.t6;
    gpr[15] = returned_4.t7;
    gpr[24] = returned_4.t8;
    gpr[25] = returned_4.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[31] = 0x088542bcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x088073ccu, 0x088542bcu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    memcpy(fpr, floating_out_12.fpr, sizeof floating_out_12.fpr);
    condition = floating_out_12.condition;
    gpr[1] = returned_12.at;
    gpr[2] = returned_12.v0;
    gpr[3] = returned_12.v1;
    gpr[4] = returned_12.a0;
    gpr[5] = returned_12.a1;
    gpr[6] = returned_12.a2;
    gpr[7] = returned_12.a3;
    gpr[8] = returned_12.t0;
    gpr[9] = returned_12.t1;
    gpr[10] = returned_12.t2;
    gpr[11] = returned_12.t3;
    gpr[12] = returned_12.t4;
    gpr[13] = returned_12.t5;
    gpr[14] = returned_12.t6;
    gpr[15] = returned_12.t7;
    gpr[24] = returned_12.t8;
    gpr[25] = returned_12.t9;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_19 = condition == 0u;
    if (take_branch_19) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_26;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000009u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_32;
    block_26: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000009u;
    gpr[4] = gpr[4] & 0xffu;
    block_32: ;
    int take_branch_32 = gpr[4] == 0u;
    gpr[4] = 0x40260000u;
    if (take_branch_32) {
        goto block_39;
    }
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    gpr[4] = 0x40260000u;
    block_39: ;
    gpr[4] = gpr[4] | 0x6666u;
    fpr[12] = gpr[4];
    gpr[17] = sp + (32u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[12]));
    gpr[31] = 0x0885433cu;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x08926514u, 0x0885433cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    memcpy(fpr, floating_out_44.fpr, sizeof floating_out_44.fpr);
    condition = floating_out_44.condition;
    gpr[1] = returned_44.at;
    gpr[2] = returned_44.v0;
    gpr[3] = returned_44.v1;
    gpr[4] = returned_44.a0;
    gpr[5] = returned_44.a1;
    gpr[6] = returned_44.a2;
    gpr[7] = returned_44.a3;
    gpr[8] = returned_44.t0;
    gpr[9] = returned_44.t1;
    gpr[10] = returned_44.t2;
    gpr[11] = returned_44.t3;
    gpr[12] = returned_44.t4;
    gpr[13] = returned_44.t5;
    gpr[14] = returned_44.t6;
    gpr[15] = returned_44.t7;
    gpr[24] = returned_44.t8;
    gpr[25] = returned_44.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[13] = 0u;
    gpr[7] = 0x40000000u;
    gpr[4] = gpr[4] | 0x1u;
    fpr[14] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[13];
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[7];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0885436cu;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x0880dc3cu, 0x0885436cu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
    memcpy(fpr, floating_out_56.fpr, sizeof floating_out_56.fpr);
    condition = floating_out_56.condition;
    gpr[1] = returned_56.at;
    gpr[2] = returned_56.v0;
    gpr[3] = returned_56.v1;
    gpr[4] = returned_56.a0;
    gpr[5] = returned_56.a1;
    gpr[6] = returned_56.a2;
    gpr[7] = returned_56.a3;
    gpr[8] = returned_56.t0;
    gpr[9] = returned_56.t1;
    gpr[10] = returned_56.t2;
    gpr[11] = returned_56.t3;
    gpr[12] = returned_56.t4;
    gpr[13] = returned_56.t5;
    gpr[14] = returned_56.t6;
    gpr[15] = returned_56.t7;
    gpr[24] = returned_56.t8;
    gpr[25] = returned_56.t9;
    gpr[5] = gpr[16] + (44u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0885437cu;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x0880bd9cu, 0x0885437cu, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
    memcpy(fpr, floating_out_60.fpr, sizeof floating_out_60.fpr);
    condition = floating_out_60.condition;
    gpr[1] = returned_60.at;
    gpr[2] = returned_60.v0;
    gpr[3] = returned_60.v1;
    gpr[4] = returned_60.a0;
    gpr[5] = returned_60.a1;
    gpr[6] = returned_60.a2;
    gpr[7] = returned_60.a3;
    gpr[8] = returned_60.t0;
    gpr[9] = returned_60.t1;
    gpr[10] = returned_60.t2;
    gpr[11] = returned_60.t3;
    gpr[12] = returned_60.t4;
    gpr[13] = returned_60.t5;
    gpr[14] = returned_60.t6;
    gpr[15] = returned_60.t7;
    gpr[24] = returned_60.t8;
    gpr[25] = returned_60.t9;
    int take_branch_62 = gpr[2] == 0u;
    gpr[5] = 0x42000000u;
    if (take_branch_62) {
        goto block_66;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_66: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08854398u;
    fpr[12] = gpr[5];
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x088041e8u, 0x08854398u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
    memcpy(fpr, floating_out_67.fpr, sizeof floating_out_67.fpr);
    condition = floating_out_67.condition;
    gpr[1] = returned_67.at;
    gpr[2] = returned_67.v0;
    gpr[3] = returned_67.v1;
    gpr[4] = returned_67.a0;
    gpr[5] = returned_67.a1;
    gpr[6] = returned_67.a2;
    gpr[7] = returned_67.a3;
    gpr[8] = returned_67.t0;
    gpr[9] = returned_67.t1;
    gpr[10] = returned_67.t2;
    gpr[11] = returned_67.t3;
    gpr[12] = returned_67.t4;
    gpr[13] = returned_67.t5;
    gpr[14] = returned_67.t6;
    gpr[15] = returned_67.t7;
    gpr[24] = returned_67.t8;
    gpr[25] = returned_67.t9;
    int take_branch_69 = gpr[2] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_69) {
        goto block_72;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_72: ;
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08844c38(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_7 = condition == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_7) {
        goto block_12;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    goto block_17;
    block_12: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    block_17: ;
    int take_branch_17 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_17) {
        goto block_23;
    }
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_25;
    block_23: ;
    gpr[31] = 0x08844c9cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08804060u, 0x08844c9cu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    memcpy(fpr, floating_out_23.fpr, sizeof floating_out_23.fpr);
    condition = floating_out_23.condition;
    gpr[1] = returned_23.at;
    gpr[2] = returned_23.v0;
    gpr[3] = returned_23.v1;
    gpr[4] = returned_23.a0;
    gpr[5] = returned_23.a1;
    gpr[6] = returned_23.a2;
    gpr[7] = returned_23.a3;
    gpr[8] = returned_23.t0;
    gpr[9] = returned_23.t1;
    gpr[10] = returned_23.t2;
    gpr[11] = returned_23.t3;
    gpr[12] = returned_23.t4;
    gpr[13] = returned_23.t5;
    gpr[14] = returned_23.t6;
    gpr[15] = returned_23.t7;
    gpr[24] = returned_23.t8;
    gpr[25] = returned_23.t9;
    block_25: ;
    gpr[31] = 0x08844ca4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088044dcu, 0x08844ca4u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    memcpy(fpr, floating_out_25.fpr, sizeof floating_out_25.fpr);
    condition = floating_out_25.condition;
    gpr[1] = returned_25.at;
    gpr[2] = returned_25.v0;
    gpr[3] = returned_25.v1;
    gpr[4] = returned_25.a0;
    gpr[5] = returned_25.a1;
    gpr[6] = returned_25.a2;
    gpr[7] = returned_25.a3;
    gpr[8] = returned_25.t0;
    gpr[9] = returned_25.t1;
    gpr[10] = returned_25.t2;
    gpr[11] = returned_25.t3;
    gpr[12] = returned_25.t4;
    gpr[13] = returned_25.t5;
    gpr[14] = returned_25.t6;
    gpr[15] = returned_25.t7;
    gpr[24] = returned_25.t8;
    gpr[25] = returned_25.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08844cb0u;
    fpr[12] = fpr[0];
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x088041e8u, 0x08844cb0u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    memcpy(fpr, floating_out_28.fpr, sizeof floating_out_28.fpr);
    condition = floating_out_28.condition;
    gpr[1] = returned_28.at;
    gpr[2] = returned_28.v0;
    gpr[3] = returned_28.v1;
    gpr[4] = returned_28.a0;
    gpr[5] = returned_28.a1;
    gpr[6] = returned_28.a2;
    gpr[7] = returned_28.a3;
    gpr[8] = returned_28.t0;
    gpr[9] = returned_28.t1;
    gpr[10] = returned_28.t2;
    gpr[11] = returned_28.t3;
    gpr[12] = returned_28.t4;
    gpr[13] = returned_28.t5;
    gpr[14] = returned_28.t6;
    gpr[15] = returned_28.t7;
    gpr[24] = returned_28.t8;
    gpr[25] = returned_28.t9;
    int take_branch_30 = gpr[2] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_30) {
        goto block_33;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_33: ;
    gpr[31] = 0x08844cc4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x08844e14u, 0x08844cc4u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    memcpy(fpr, floating_out_33.fpr, sizeof floating_out_33.fpr);
    condition = floating_out_33.condition;
    gpr[1] = returned_33.at;
    gpr[2] = returned_33.v0;
    gpr[3] = returned_33.v1;
    gpr[4] = returned_33.a0;
    gpr[5] = returned_33.a1;
    gpr[6] = returned_33.a2;
    gpr[7] = returned_33.a3;
    gpr[8] = returned_33.t0;
    gpr[9] = returned_33.t1;
    gpr[10] = returned_33.t2;
    gpr[11] = returned_33.t3;
    gpr[12] = returned_33.t4;
    gpr[13] = returned_33.t5;
    gpr[14] = returned_33.t6;
    gpr[15] = returned_33.t7;
    gpr[24] = returned_33.t8;
    gpr[25] = returned_33.t9;
    int take_branch_35 = gpr[2] == 0u;
    if (take_branch_35) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
        goto block_46;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    int take_branch_38 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_38) {
        goto block_43;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    goto block_45;
    block_43: ;
    gpr[31] = 0x08844cecu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08844ebcu, 0x08844cecu, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    memcpy(fpr, floating_out_43.fpr, sizeof floating_out_43.fpr);
    condition = floating_out_43.condition;
    gpr[1] = returned_43.at;
    gpr[2] = returned_43.v0;
    gpr[3] = returned_43.v1;
    gpr[4] = returned_43.a0;
    gpr[5] = returned_43.a1;
    gpr[6] = returned_43.a2;
    gpr[7] = returned_43.a3;
    gpr[8] = returned_43.t0;
    gpr[9] = returned_43.t1;
    gpr[10] = returned_43.t2;
    gpr[11] = returned_43.t3;
    gpr[12] = returned_43.t4;
    gpr[13] = returned_43.t5;
    gpr[14] = returned_43.t6;
    gpr[15] = returned_43.t7;
    gpr[24] = returned_43.t8;
    gpr[25] = returned_43.t9;
    block_45: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    block_46: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[31] = 0x08844d0cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x088073ccu, 0x08844d0cu, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    memcpy(fpr, floating_out_51.fpr, sizeof floating_out_51.fpr);
    condition = floating_out_51.condition;
    gpr[1] = returned_51.at;
    gpr[2] = returned_51.v0;
    gpr[3] = returned_51.v1;
    gpr[4] = returned_51.a0;
    gpr[5] = returned_51.a1;
    gpr[6] = returned_51.a2;
    gpr[7] = returned_51.a3;
    gpr[8] = returned_51.t0;
    gpr[9] = returned_51.t1;
    gpr[10] = returned_51.t2;
    gpr[11] = returned_51.t3;
    gpr[12] = returned_51.t4;
    gpr[13] = returned_51.t5;
    gpr[14] = returned_51.t6;
    gpr[15] = returned_51.t7;
    gpr[24] = returned_51.t8;
    gpr[25] = returned_51.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08936e20(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [18] = in->base.saved[2],
        [19] = in->base.saved[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_33 = 0u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[19]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_8 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_8) {
        goto block_79;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_11 = gpr[4] == 0u;
    gpr[17] = 0u | 0x0u;
    if (take_branch_11) {
        goto block_126;
    }
    gpr[31] = 0x08936e5cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08805638u, 0x08936e5cu, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    memcpy(fpr, floating_out_13.fpr, sizeof floating_out_13.fpr);
    condition = floating_out_13.condition;
    gpr[1] = returned_13.at;
    gpr[2] = returned_13.v0;
    gpr[3] = returned_13.v1;
    gpr[4] = returned_13.a0;
    gpr[5] = returned_13.a1;
    gpr[6] = returned_13.a2;
    gpr[7] = returned_13.a3;
    gpr[8] = returned_13.t0;
    gpr[9] = returned_13.t1;
    gpr[10] = returned_13.t2;
    gpr[11] = returned_13.t3;
    gpr[12] = returned_13.t4;
    gpr[13] = returned_13.t5;
    gpr[14] = returned_13.t6;
    gpr[15] = returned_13.t7;
    gpr[24] = returned_13.t8;
    gpr[25] = returned_13.t9;
    gpr[18] = gpr[2] | 0u;
    fpr[20] = 0u;
    int take_branch_17 = gpr[18] == 0u;
    gpr[19] = gpr[16] + (44u);
    if (take_branch_17) {
        goto block_42;
    }
    gpr[31] = 0x08936e74u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880cd58u, 0x08936e74u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    memcpy(fpr, floating_out_19.fpr, sizeof floating_out_19.fpr);
    condition = floating_out_19.condition;
    gpr[1] = returned_19.at;
    gpr[2] = returned_19.v0;
    gpr[3] = returned_19.v1;
    gpr[4] = returned_19.a0;
    gpr[5] = returned_19.a1;
    gpr[6] = returned_19.a2;
    gpr[7] = returned_19.a3;
    gpr[8] = returned_19.t0;
    gpr[9] = returned_19.t1;
    gpr[10] = returned_19.t2;
    gpr[11] = returned_19.t3;
    gpr[12] = returned_19.t4;
    gpr[13] = returned_19.t5;
    gpr[14] = returned_19.t6;
    gpr[15] = returned_19.t7;
    gpr[24] = returned_19.t8;
    gpr[25] = returned_19.t9;
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[18] + 0x320u, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x324u, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x328u, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x32cu, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[18] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[18] + 0x359u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[18] | 0u;
    block_33: ;
    if (++visits_33 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x334u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < 0x00000008u;
    int take_branch_36 = gpr[6] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_36) {
        goto block_33;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 6336u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[18] | 0u;
    block_42: ;
    int take_branch_42 = gpr[17] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_42) {
        goto block_58;
    }
    memory->write(memory->context, gpr[17] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = gpr[17] + (44u);
    memory->write(memory->context, gpr[17] + 0x74u, 4u, gpr[4]);
    fpr[12] = memory->read(memory->context, gpr[19] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[19] + 0x4u, 4u);
    gpr[4] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[19] + 0x8u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[4]);
    gpr[4] = gpr[16] | 0u;
    block_58: ;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08936f18u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x0880701cu, 0x08936f18u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
    memcpy(fpr, floating_out_60.fpr, sizeof floating_out_60.fpr);
    condition = floating_out_60.condition;
    gpr[1] = returned_60.at;
    gpr[2] = returned_60.v0;
    gpr[3] = returned_60.v1;
    gpr[4] = returned_60.a0;
    gpr[5] = returned_60.a1;
    gpr[6] = returned_60.a2;
    gpr[7] = returned_60.a3;
    gpr[8] = returned_60.t0;
    gpr[9] = returned_60.t1;
    gpr[10] = returned_60.t2;
    gpr[11] = returned_60.t3;
    gpr[12] = returned_60.t4;
    gpr[13] = returned_60.t5;
    gpr[14] = returned_60.t6;
    gpr[15] = returned_60.t7;
    gpr[24] = returned_60.t8;
    gpr[25] = returned_60.t9;
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08936f28u;
    gpr[5] = gpr[5] + (24u);
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x08804544u, 0x08936f28u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
    memcpy(fpr, floating_out_64.fpr, sizeof floating_out_64.fpr);
    condition = floating_out_64.condition;
    gpr[1] = returned_64.at;
    gpr[2] = returned_64.v0;
    gpr[3] = returned_64.v1;
    gpr[4] = returned_64.a0;
    gpr[5] = returned_64.a1;
    gpr[6] = returned_64.a2;
    gpr[7] = returned_64.a3;
    gpr[8] = returned_64.t0;
    gpr[9] = returned_64.t1;
    gpr[10] = returned_64.t2;
    gpr[11] = returned_64.t3;
    gpr[12] = returned_64.t4;
    gpr[13] = returned_64.t5;
    gpr[14] = returned_64.t6;
    gpr[15] = returned_64.t7;
    gpr[24] = returned_64.t8;
    gpr[25] = returned_64.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[31] = 0x08936f38u;
    gpr[6] = 0x08000000u;
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x08963e5cu, 0x08936f38u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
    memcpy(fpr, floating_out_68.fpr, sizeof floating_out_68.fpr);
    condition = floating_out_68.condition;
    gpr[1] = returned_68.at;
    gpr[2] = returned_68.v0;
    gpr[3] = returned_68.v1;
    gpr[4] = returned_68.a0;
    gpr[5] = returned_68.a1;
    gpr[6] = returned_68.a2;
    gpr[7] = returned_68.a3;
    gpr[8] = returned_68.t0;
    gpr[9] = returned_68.t1;
    gpr[10] = returned_68.t2;
    gpr[11] = returned_68.t3;
    gpr[12] = returned_68.t4;
    gpr[13] = returned_68.t5;
    gpr[14] = returned_68.t6;
    gpr[15] = returned_68.t7;
    gpr[24] = returned_68.t8;
    gpr[25] = returned_68.t9;
    gpr[4] = 0u | 0x11bu;
    gpr[5] = gpr[19] | 0u;
    gpr[31] = 0x08936f48u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_72[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_72;
    mhx_floating_registers floating_in_72;
    memcpy(floating_in_72.fpr, fpr, sizeof fpr);
    floating_in_72.condition = condition;
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x0894d068u, 0x08936f48u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
    memcpy(fpr, floating_out_72.fpr, sizeof floating_out_72.fpr);
    condition = floating_out_72.condition;
    gpr[1] = returned_72.at;
    gpr[2] = returned_72.v0;
    gpr[3] = returned_72.v1;
    gpr[4] = returned_72.a0;
    gpr[5] = returned_72.a1;
    gpr[6] = returned_72.a2;
    gpr[7] = returned_72.a3;
    gpr[8] = returned_72.t0;
    gpr[9] = returned_72.t1;
    gpr[10] = returned_72.t2;
    gpr[11] = returned_72.t3;
    gpr[12] = returned_72.t4;
    gpr[13] = returned_72.t5;
    gpr[14] = returned_72.t6;
    gpr[15] = returned_72.t7;
    gpr[24] = returned_72.t8;
    gpr[25] = returned_72.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_126;
    block_79: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_87 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_87) {
        goto block_95;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000001fu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_103;
    block_95: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000001fu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_103: ;
    int take_branch_103 = gpr[4] == 0u;
    if (take_branch_103) {
        goto block_126;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[31] = 0x08936fd4u;
    gpr[6] = 0x08000000u;
    const uint32_t arguments_107[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_107;
    mhx_floating_registers floating_in_107;
    memcpy(floating_in_107.fpr, fpr, sizeof fpr);
    floating_in_107.condition = condition;
    mhx_floating_return floating_out_107;
    environment->call(memory->context, 0x08963ea4u, 0x08936fd4u, sp, arguments_107, &floating_in_107, &returned_107, &floating_out_107);
    memcpy(fpr, floating_out_107.fpr, sizeof floating_out_107.fpr);
    condition = floating_out_107.condition;
    gpr[1] = returned_107.at;
    gpr[2] = returned_107.v0;
    gpr[3] = returned_107.v1;
    gpr[4] = returned_107.a0;
    gpr[5] = returned_107.a1;
    gpr[6] = returned_107.a2;
    gpr[7] = returned_107.a3;
    gpr[8] = returned_107.t0;
    gpr[9] = returned_107.t1;
    gpr[10] = returned_107.t2;
    gpr[11] = returned_107.t3;
    gpr[12] = returned_107.t4;
    gpr[13] = returned_107.t5;
    gpr[14] = returned_107.t6;
    gpr[15] = returned_107.t7;
    gpr[24] = returned_107.t8;
    gpr[25] = returned_107.t9;
    gpr[5] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[4] = 0u - 2u;
    gpr[6] = gpr[5] & gpr[4];
    gpr[5] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_113 = gpr[5] == 0u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[6]);
    if (take_branch_113) {
        goto block_122;
    }
    gpr[6] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_117 = gpr[6] != gpr[7];
    if (take_branch_117) {
        fpr[12] = 0u;
        goto block_123;
    }
    gpr[6] = memory->read(memory->context, gpr[5] + (120u), 4u);
    gpr[4] = gpr[6] & gpr[4];
    memory->write(memory->context, gpr[5] + 0x78u, 4u, gpr[4]);
    block_122: ;
    fpr[12] = 0u;
    block_123: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_126: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08843a18(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 44u, 4u, gpr[16]);
    memory->write(memory->context, sp + 48u, 4u, gpr[17]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    gpr[31] = 0x08843a30u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x08804000u, 0x08843a30u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    memcpy(fpr, floating_out_4.fpr, sizeof floating_out_4.fpr);
    condition = floating_out_4.condition;
    gpr[1] = returned_4.at;
    gpr[2] = returned_4.v0;
    gpr[3] = returned_4.v1;
    gpr[4] = returned_4.a0;
    gpr[5] = returned_4.a1;
    gpr[6] = returned_4.a2;
    gpr[7] = returned_4.a3;
    gpr[8] = returned_4.t0;
    gpr[9] = returned_4.t1;
    gpr[10] = returned_4.t2;
    gpr[11] = returned_4.t3;
    gpr[12] = returned_4.t4;
    gpr[13] = returned_4.t5;
    gpr[14] = returned_4.t6;
    gpr[15] = returned_4.t7;
    gpr[24] = returned_4.t8;
    gpr[25] = returned_4.t9;
    gpr[31] = 0x08843a38u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    mhx_floating_registers floating_in_6;
    memcpy(floating_in_6.fpr, fpr, sizeof fpr);
    floating_in_6.condition = condition;
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x08804020u, 0x08843a38u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    memcpy(fpr, floating_out_6.fpr, sizeof floating_out_6.fpr);
    condition = floating_out_6.condition;
    gpr[1] = returned_6.at;
    gpr[2] = returned_6.v0;
    gpr[3] = returned_6.v1;
    gpr[4] = returned_6.a0;
    gpr[5] = returned_6.a1;
    gpr[6] = returned_6.a2;
    gpr[7] = returned_6.a3;
    gpr[8] = returned_6.t0;
    gpr[9] = returned_6.t1;
    gpr[10] = returned_6.t2;
    gpr[11] = returned_6.t3;
    gpr[12] = returned_6.t4;
    gpr[13] = returned_6.t5;
    gpr[14] = returned_6.t6;
    gpr[15] = returned_6.t7;
    gpr[24] = returned_6.t8;
    gpr[25] = returned_6.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[31] = 0x08843a58u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x088073ccu, 0x08843a58u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    memcpy(fpr, floating_out_14.fpr, sizeof floating_out_14.fpr);
    condition = floating_out_14.condition;
    gpr[1] = returned_14.at;
    gpr[2] = returned_14.v0;
    gpr[3] = returned_14.v1;
    gpr[4] = returned_14.a0;
    gpr[5] = returned_14.a1;
    gpr[6] = returned_14.a2;
    gpr[7] = returned_14.a3;
    gpr[8] = returned_14.t0;
    gpr[9] = returned_14.t1;
    gpr[10] = returned_14.t2;
    gpr[11] = returned_14.t3;
    gpr[12] = returned_14.t4;
    gpr[13] = returned_14.t5;
    gpr[14] = returned_14.t6;
    gpr[15] = returned_14.t7;
    gpr[24] = returned_14.t8;
    gpr[25] = returned_14.t9;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_21 = condition == 0u;
    if (take_branch_21) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_28;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000009u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_34;
    block_28: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000009u;
    gpr[4] = gpr[4] & 0xffu;
    block_34: ;
    int take_branch_34 = gpr[4] == 0u;
    gpr[4] = 0x40260000u;
    if (take_branch_34) {
        goto block_41;
    }
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    gpr[4] = 0x40260000u;
    block_41: ;
    gpr[4] = gpr[4] | 0x6666u;
    fpr[12] = gpr[4];
    gpr[17] = sp + (32u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[12]));
    gpr[31] = 0x08843ad8u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08926514u, 0x08843ad8u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    memcpy(fpr, floating_out_46.fpr, sizeof floating_out_46.fpr);
    condition = floating_out_46.condition;
    gpr[1] = returned_46.at;
    gpr[2] = returned_46.v0;
    gpr[3] = returned_46.v1;
    gpr[4] = returned_46.a0;
    gpr[5] = returned_46.a1;
    gpr[6] = returned_46.a2;
    gpr[7] = returned_46.a3;
    gpr[8] = returned_46.t0;
    gpr[9] = returned_46.t1;
    gpr[10] = returned_46.t2;
    gpr[11] = returned_46.t3;
    gpr[12] = returned_46.t4;
    gpr[13] = returned_46.t5;
    gpr[14] = returned_46.t6;
    gpr[15] = returned_46.t7;
    gpr[24] = returned_46.t8;
    gpr[25] = returned_46.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[13] = 0u;
    gpr[7] = 0x40000000u;
    gpr[4] = gpr[4] | 0x1u;
    fpr[14] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[13];
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[7];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08843b08u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x0880dc3cu, 0x08843b08u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    memcpy(fpr, floating_out_58.fpr, sizeof floating_out_58.fpr);
    condition = floating_out_58.condition;
    gpr[1] = returned_58.at;
    gpr[2] = returned_58.v0;
    gpr[3] = returned_58.v1;
    gpr[4] = returned_58.a0;
    gpr[5] = returned_58.a1;
    gpr[6] = returned_58.a2;
    gpr[7] = returned_58.a3;
    gpr[8] = returned_58.t0;
    gpr[9] = returned_58.t1;
    gpr[10] = returned_58.t2;
    gpr[11] = returned_58.t3;
    gpr[12] = returned_58.t4;
    gpr[13] = returned_58.t5;
    gpr[14] = returned_58.t6;
    gpr[15] = returned_58.t7;
    gpr[24] = returned_58.t8;
    gpr[25] = returned_58.t9;
    gpr[5] = gpr[16] + (44u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08843b18u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_62[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_62;
    mhx_floating_registers floating_in_62;
    memcpy(floating_in_62.fpr, fpr, sizeof fpr);
    floating_in_62.condition = condition;
    mhx_floating_return floating_out_62;
    environment->call(memory->context, 0x0880bd9cu, 0x08843b18u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
    memcpy(fpr, floating_out_62.fpr, sizeof floating_out_62.fpr);
    condition = floating_out_62.condition;
    gpr[1] = returned_62.at;
    gpr[2] = returned_62.v0;
    gpr[3] = returned_62.v1;
    gpr[4] = returned_62.a0;
    gpr[5] = returned_62.a1;
    gpr[6] = returned_62.a2;
    gpr[7] = returned_62.a3;
    gpr[8] = returned_62.t0;
    gpr[9] = returned_62.t1;
    gpr[10] = returned_62.t2;
    gpr[11] = returned_62.t3;
    gpr[12] = returned_62.t4;
    gpr[13] = returned_62.t5;
    gpr[14] = returned_62.t6;
    gpr[15] = returned_62.t7;
    gpr[24] = returned_62.t8;
    gpr[25] = returned_62.t9;
    int take_branch_64 = gpr[2] == 0u;
    gpr[5] = 0x42000000u;
    if (take_branch_64) {
        goto block_68;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_68: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08843b34u;
    fpr[12] = gpr[5];
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x088041e8u, 0x08843b34u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
    memcpy(fpr, floating_out_69.fpr, sizeof floating_out_69.fpr);
    condition = floating_out_69.condition;
    gpr[1] = returned_69.at;
    gpr[2] = returned_69.v0;
    gpr[3] = returned_69.v1;
    gpr[4] = returned_69.a0;
    gpr[5] = returned_69.a1;
    gpr[6] = returned_69.a2;
    gpr[7] = returned_69.a3;
    gpr[8] = returned_69.t0;
    gpr[9] = returned_69.t1;
    gpr[10] = returned_69.t2;
    gpr[11] = returned_69.t3;
    gpr[12] = returned_69.t4;
    gpr[13] = returned_69.t5;
    gpr[14] = returned_69.t6;
    gpr[15] = returned_69.t7;
    gpr[24] = returned_69.t8;
    gpr[25] = returned_69.t9;
    int take_branch_71 = gpr[2] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_71) {
        goto block_74;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_74: ;
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088468f4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 44u, 4u, gpr[16]);
    memory->write(memory->context, sp + 48u, 4u, gpr[17]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    gpr[31] = 0x0884690cu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x08804000u, 0x0884690cu, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    memcpy(fpr, floating_out_4.fpr, sizeof floating_out_4.fpr);
    condition = floating_out_4.condition;
    gpr[1] = returned_4.at;
    gpr[2] = returned_4.v0;
    gpr[3] = returned_4.v1;
    gpr[4] = returned_4.a0;
    gpr[5] = returned_4.a1;
    gpr[6] = returned_4.a2;
    gpr[7] = returned_4.a3;
    gpr[8] = returned_4.t0;
    gpr[9] = returned_4.t1;
    gpr[10] = returned_4.t2;
    gpr[11] = returned_4.t3;
    gpr[12] = returned_4.t4;
    gpr[13] = returned_4.t5;
    gpr[14] = returned_4.t6;
    gpr[15] = returned_4.t7;
    gpr[24] = returned_4.t8;
    gpr[25] = returned_4.t9;
    gpr[31] = 0x08846914u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    mhx_floating_registers floating_in_6;
    memcpy(floating_in_6.fpr, fpr, sizeof fpr);
    floating_in_6.condition = condition;
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x08804020u, 0x08846914u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    memcpy(fpr, floating_out_6.fpr, sizeof floating_out_6.fpr);
    condition = floating_out_6.condition;
    gpr[1] = returned_6.at;
    gpr[2] = returned_6.v0;
    gpr[3] = returned_6.v1;
    gpr[4] = returned_6.a0;
    gpr[5] = returned_6.a1;
    gpr[6] = returned_6.a2;
    gpr[7] = returned_6.a3;
    gpr[8] = returned_6.t0;
    gpr[9] = returned_6.t1;
    gpr[10] = returned_6.t2;
    gpr[11] = returned_6.t3;
    gpr[12] = returned_6.t4;
    gpr[13] = returned_6.t5;
    gpr[14] = returned_6.t6;
    gpr[15] = returned_6.t7;
    gpr[24] = returned_6.t8;
    gpr[25] = returned_6.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[31] = 0x08846934u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x088073ccu, 0x08846934u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    memcpy(fpr, floating_out_14.fpr, sizeof floating_out_14.fpr);
    condition = floating_out_14.condition;
    gpr[1] = returned_14.at;
    gpr[2] = returned_14.v0;
    gpr[3] = returned_14.v1;
    gpr[4] = returned_14.a0;
    gpr[5] = returned_14.a1;
    gpr[6] = returned_14.a2;
    gpr[7] = returned_14.a3;
    gpr[8] = returned_14.t0;
    gpr[9] = returned_14.t1;
    gpr[10] = returned_14.t2;
    gpr[11] = returned_14.t3;
    gpr[12] = returned_14.t4;
    gpr[13] = returned_14.t5;
    gpr[14] = returned_14.t6;
    gpr[15] = returned_14.t7;
    gpr[24] = returned_14.t8;
    gpr[25] = returned_14.t9;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_21 = condition == 0u;
    if (take_branch_21) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_28;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000009u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_34;
    block_28: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000009u;
    gpr[4] = gpr[4] & 0xffu;
    block_34: ;
    int take_branch_34 = gpr[4] == 0u;
    gpr[4] = 0x40260000u;
    if (take_branch_34) {
        goto block_41;
    }
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    gpr[4] = 0x40260000u;
    block_41: ;
    gpr[4] = gpr[4] | 0x6666u;
    fpr[12] = gpr[4];
    gpr[17] = sp + (32u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[12]));
    gpr[31] = 0x088469b4u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08926514u, 0x088469b4u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    memcpy(fpr, floating_out_46.fpr, sizeof floating_out_46.fpr);
    condition = floating_out_46.condition;
    gpr[1] = returned_46.at;
    gpr[2] = returned_46.v0;
    gpr[3] = returned_46.v1;
    gpr[4] = returned_46.a0;
    gpr[5] = returned_46.a1;
    gpr[6] = returned_46.a2;
    gpr[7] = returned_46.a3;
    gpr[8] = returned_46.t0;
    gpr[9] = returned_46.t1;
    gpr[10] = returned_46.t2;
    gpr[11] = returned_46.t3;
    gpr[12] = returned_46.t4;
    gpr[13] = returned_46.t5;
    gpr[14] = returned_46.t6;
    gpr[15] = returned_46.t7;
    gpr[24] = returned_46.t8;
    gpr[25] = returned_46.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[13] = 0u;
    gpr[7] = 0x40000000u;
    gpr[4] = gpr[4] | 0x1u;
    fpr[14] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[13];
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[7];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088469e4u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x0880dc3cu, 0x088469e4u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    memcpy(fpr, floating_out_58.fpr, sizeof floating_out_58.fpr);
    condition = floating_out_58.condition;
    gpr[1] = returned_58.at;
    gpr[2] = returned_58.v0;
    gpr[3] = returned_58.v1;
    gpr[4] = returned_58.a0;
    gpr[5] = returned_58.a1;
    gpr[6] = returned_58.a2;
    gpr[7] = returned_58.a3;
    gpr[8] = returned_58.t0;
    gpr[9] = returned_58.t1;
    gpr[10] = returned_58.t2;
    gpr[11] = returned_58.t3;
    gpr[12] = returned_58.t4;
    gpr[13] = returned_58.t5;
    gpr[14] = returned_58.t6;
    gpr[15] = returned_58.t7;
    gpr[24] = returned_58.t8;
    gpr[25] = returned_58.t9;
    gpr[5] = gpr[16] + (44u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088469f4u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_62[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_62;
    mhx_floating_registers floating_in_62;
    memcpy(floating_in_62.fpr, fpr, sizeof fpr);
    floating_in_62.condition = condition;
    mhx_floating_return floating_out_62;
    environment->call(memory->context, 0x0880bd9cu, 0x088469f4u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
    memcpy(fpr, floating_out_62.fpr, sizeof floating_out_62.fpr);
    condition = floating_out_62.condition;
    gpr[1] = returned_62.at;
    gpr[2] = returned_62.v0;
    gpr[3] = returned_62.v1;
    gpr[4] = returned_62.a0;
    gpr[5] = returned_62.a1;
    gpr[6] = returned_62.a2;
    gpr[7] = returned_62.a3;
    gpr[8] = returned_62.t0;
    gpr[9] = returned_62.t1;
    gpr[10] = returned_62.t2;
    gpr[11] = returned_62.t3;
    gpr[12] = returned_62.t4;
    gpr[13] = returned_62.t5;
    gpr[14] = returned_62.t6;
    gpr[15] = returned_62.t7;
    gpr[24] = returned_62.t8;
    gpr[25] = returned_62.t9;
    int take_branch_64 = gpr[2] == 0u;
    gpr[5] = 0x42000000u;
    if (take_branch_64) {
        goto block_68;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_68: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08846a10u;
    fpr[12] = gpr[5];
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x088041e8u, 0x08846a10u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
    memcpy(fpr, floating_out_69.fpr, sizeof floating_out_69.fpr);
    condition = floating_out_69.condition;
    gpr[1] = returned_69.at;
    gpr[2] = returned_69.v0;
    gpr[3] = returned_69.v1;
    gpr[4] = returned_69.a0;
    gpr[5] = returned_69.a1;
    gpr[6] = returned_69.a2;
    gpr[7] = returned_69.a3;
    gpr[8] = returned_69.t0;
    gpr[9] = returned_69.t1;
    gpr[10] = returned_69.t2;
    gpr[11] = returned_69.t3;
    gpr[12] = returned_69.t4;
    gpr[13] = returned_69.t5;
    gpr[14] = returned_69.t6;
    gpr[15] = returned_69.t7;
    gpr[24] = returned_69.t8;
    gpr[25] = returned_69.t9;
    int take_branch_71 = gpr[2] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_71) {
        goto block_74;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_74: ;
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0884a7e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    gpr[31] = 0x0884a7fcu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x08804000u, 0x0884a7fcu, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    memcpy(fpr, floating_out_4.fpr, sizeof floating_out_4.fpr);
    condition = floating_out_4.condition;
    gpr[1] = returned_4.at;
    gpr[2] = returned_4.v0;
    gpr[3] = returned_4.v1;
    gpr[4] = returned_4.a0;
    gpr[5] = returned_4.a1;
    gpr[6] = returned_4.a2;
    gpr[7] = returned_4.a3;
    gpr[8] = returned_4.t0;
    gpr[9] = returned_4.t1;
    gpr[10] = returned_4.t2;
    gpr[11] = returned_4.t3;
    gpr[12] = returned_4.t4;
    gpr[13] = returned_4.t5;
    gpr[14] = returned_4.t6;
    gpr[15] = returned_4.t7;
    gpr[24] = returned_4.t8;
    gpr[25] = returned_4.t9;
    gpr[31] = 0x0884a804u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    mhx_floating_registers floating_in_6;
    memcpy(floating_in_6.fpr, fpr, sizeof fpr);
    floating_in_6.condition = condition;
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x08804020u, 0x0884a804u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    memcpy(fpr, floating_out_6.fpr, sizeof floating_out_6.fpr);
    condition = floating_out_6.condition;
    gpr[1] = returned_6.at;
    gpr[2] = returned_6.v0;
    gpr[3] = returned_6.v1;
    gpr[4] = returned_6.a0;
    gpr[5] = returned_6.a1;
    gpr[6] = returned_6.a2;
    gpr[7] = returned_6.a3;
    gpr[8] = returned_6.t0;
    gpr[9] = returned_6.t1;
    gpr[10] = returned_6.t2;
    gpr[11] = returned_6.t3;
    gpr[12] = returned_6.t4;
    gpr[13] = returned_6.t5;
    gpr[14] = returned_6.t6;
    gpr[15] = returned_6.t7;
    gpr[24] = returned_6.t8;
    gpr[25] = returned_6.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[31] = 0x0884a824u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x088073ccu, 0x0884a824u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    memcpy(fpr, floating_out_14.fpr, sizeof floating_out_14.fpr);
    condition = floating_out_14.condition;
    gpr[1] = returned_14.at;
    gpr[2] = returned_14.v0;
    gpr[3] = returned_14.v1;
    gpr[4] = returned_14.a0;
    gpr[5] = returned_14.a1;
    gpr[6] = returned_14.a2;
    gpr[7] = returned_14.a3;
    gpr[8] = returned_14.t0;
    gpr[9] = returned_14.t1;
    gpr[10] = returned_14.t2;
    gpr[11] = returned_14.t3;
    gpr[12] = returned_14.t4;
    gpr[13] = returned_14.t5;
    gpr[14] = returned_14.t6;
    gpr[15] = returned_14.t7;
    gpr[24] = returned_14.t8;
    gpr[25] = returned_14.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x38u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x3cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[13] = 0u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[13]);
    gpr[7] = 0x3f000000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    fpr[14] = fpr[13];
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[7];
    gpr[6] = sp + (32u);
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[15]);
    gpr[31] = 0x0884a86cu;
    fpr[15] = fpr[13];
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880dc3cu, 0x0884a86cu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    memcpy(fpr, floating_out_32.fpr, sizeof floating_out_32.fpr);
    condition = floating_out_32.condition;
    gpr[1] = returned_32.at;
    gpr[2] = returned_32.v0;
    gpr[3] = returned_32.v1;
    gpr[4] = returned_32.a0;
    gpr[5] = returned_32.a1;
    gpr[6] = returned_32.a2;
    gpr[7] = returned_32.a3;
    gpr[8] = returned_32.t0;
    gpr[9] = returned_32.t1;
    gpr[10] = returned_32.t2;
    gpr[11] = returned_32.t3;
    gpr[12] = returned_32.t4;
    gpr[13] = returned_32.t5;
    gpr[14] = returned_32.t6;
    gpr[15] = returned_32.t7;
    gpr[24] = returned_32.t8;
    gpr[25] = returned_32.t9;
    gpr[31] = 0x0884a874u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x0880bd48u, 0x0884a874u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    memcpy(fpr, floating_out_34.fpr, sizeof floating_out_34.fpr);
    condition = floating_out_34.condition;
    gpr[1] = returned_34.at;
    gpr[2] = returned_34.v0;
    gpr[3] = returned_34.v1;
    gpr[4] = returned_34.a0;
    gpr[5] = returned_34.a1;
    gpr[6] = returned_34.a2;
    gpr[7] = returned_34.a3;
    gpr[8] = returned_34.t0;
    gpr[9] = returned_34.t1;
    gpr[10] = returned_34.t2;
    gpr[11] = returned_34.t3;
    gpr[12] = returned_34.t4;
    gpr[13] = returned_34.t5;
    gpr[14] = returned_34.t6;
    gpr[15] = returned_34.t7;
    gpr[24] = returned_34.t8;
    gpr[25] = returned_34.t9;
    gpr[4] = 0x4f000000u;
    int take_branch_37 = gpr[2] == 0u;
    fpr[20] = gpr[4];
    if (take_branch_37) {
        goto block_41;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_41: ;
    gpr[31] = 0x0884a890u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x088044dcu, 0x0884a890u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    memcpy(fpr, floating_out_41.fpr, sizeof floating_out_41.fpr);
    condition = floating_out_41.condition;
    gpr[1] = returned_41.at;
    gpr[2] = returned_41.v0;
    gpr[3] = returned_41.v1;
    gpr[4] = returned_41.a0;
    gpr[5] = returned_41.a1;
    gpr[6] = returned_41.a2;
    gpr[7] = returned_41.a3;
    gpr[8] = returned_41.t0;
    gpr[9] = returned_41.t1;
    gpr[10] = returned_41.t2;
    gpr[11] = returned_41.t3;
    gpr[12] = returned_41.t4;
    gpr[13] = returned_41.t5;
    gpr[14] = returned_41.t6;
    gpr[15] = returned_41.t7;
    gpr[24] = returned_41.t8;
    gpr[25] = returned_41.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884a89cu;
    fpr[12] = fpr[0];
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x088041e8u, 0x0884a89cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    memcpy(fpr, floating_out_44.fpr, sizeof floating_out_44.fpr);
    condition = floating_out_44.condition;
    gpr[1] = returned_44.at;
    gpr[2] = returned_44.v0;
    gpr[3] = returned_44.v1;
    gpr[4] = returned_44.a0;
    gpr[5] = returned_44.a1;
    gpr[6] = returned_44.a2;
    gpr[7] = returned_44.a3;
    gpr[8] = returned_44.t0;
    gpr[9] = returned_44.t1;
    gpr[10] = returned_44.t2;
    gpr[11] = returned_44.t3;
    gpr[12] = returned_44.t4;
    gpr[13] = returned_44.t5;
    gpr[14] = returned_44.t6;
    gpr[15] = returned_44.t7;
    gpr[24] = returned_44.t8;
    gpr[25] = returned_44.t9;
    int take_branch_46 = gpr[2] == 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    if (take_branch_46) {
        goto block_50;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_50: ;
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_55 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_55) {
        goto block_63;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000016u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_71;
    block_63: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000016u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_71: ;
    int take_branch_71 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_71) {
        goto block_74;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_74: ;
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0884ab70(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    gpr[31] = 0x0884ab88u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x08804000u, 0x0884ab88u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    memcpy(fpr, floating_out_4.fpr, sizeof floating_out_4.fpr);
    condition = floating_out_4.condition;
    gpr[1] = returned_4.at;
    gpr[2] = returned_4.v0;
    gpr[3] = returned_4.v1;
    gpr[4] = returned_4.a0;
    gpr[5] = returned_4.a1;
    gpr[6] = returned_4.a2;
    gpr[7] = returned_4.a3;
    gpr[8] = returned_4.t0;
    gpr[9] = returned_4.t1;
    gpr[10] = returned_4.t2;
    gpr[11] = returned_4.t3;
    gpr[12] = returned_4.t4;
    gpr[13] = returned_4.t5;
    gpr[14] = returned_4.t6;
    gpr[15] = returned_4.t7;
    gpr[24] = returned_4.t8;
    gpr[25] = returned_4.t9;
    gpr[31] = 0x0884ab90u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    mhx_floating_registers floating_in_6;
    memcpy(floating_in_6.fpr, fpr, sizeof fpr);
    floating_in_6.condition = condition;
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x08804020u, 0x0884ab90u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    memcpy(fpr, floating_out_6.fpr, sizeof floating_out_6.fpr);
    condition = floating_out_6.condition;
    gpr[1] = returned_6.at;
    gpr[2] = returned_6.v0;
    gpr[3] = returned_6.v1;
    gpr[4] = returned_6.a0;
    gpr[5] = returned_6.a1;
    gpr[6] = returned_6.a2;
    gpr[7] = returned_6.a3;
    gpr[8] = returned_6.t0;
    gpr[9] = returned_6.t1;
    gpr[10] = returned_6.t2;
    gpr[11] = returned_6.t3;
    gpr[12] = returned_6.t4;
    gpr[13] = returned_6.t5;
    gpr[14] = returned_6.t6;
    gpr[15] = returned_6.t7;
    gpr[24] = returned_6.t8;
    gpr[25] = returned_6.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[31] = 0x0884abb0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x088073ccu, 0x0884abb0u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    memcpy(fpr, floating_out_14.fpr, sizeof floating_out_14.fpr);
    condition = floating_out_14.condition;
    gpr[1] = returned_14.at;
    gpr[2] = returned_14.v0;
    gpr[3] = returned_14.v1;
    gpr[4] = returned_14.a0;
    gpr[5] = returned_14.a1;
    gpr[6] = returned_14.a2;
    gpr[7] = returned_14.a3;
    gpr[8] = returned_14.t0;
    gpr[9] = returned_14.t1;
    gpr[10] = returned_14.t2;
    gpr[11] = returned_14.t3;
    gpr[12] = returned_14.t4;
    gpr[13] = returned_14.t5;
    gpr[14] = returned_14.t6;
    gpr[15] = returned_14.t7;
    gpr[24] = returned_14.t8;
    gpr[25] = returned_14.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x38u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x3cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[15]));
    fpr[13] = 0u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[13]);
    gpr[7] = 0x3f000000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    fpr[14] = fpr[13];
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[7];
    gpr[6] = sp + (32u);
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[15]);
    gpr[31] = 0x0884abf8u;
    fpr[15] = fpr[13];
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880dc3cu, 0x0884abf8u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    memcpy(fpr, floating_out_32.fpr, sizeof floating_out_32.fpr);
    condition = floating_out_32.condition;
    gpr[1] = returned_32.at;
    gpr[2] = returned_32.v0;
    gpr[3] = returned_32.v1;
    gpr[4] = returned_32.a0;
    gpr[5] = returned_32.a1;
    gpr[6] = returned_32.a2;
    gpr[7] = returned_32.a3;
    gpr[8] = returned_32.t0;
    gpr[9] = returned_32.t1;
    gpr[10] = returned_32.t2;
    gpr[11] = returned_32.t3;
    gpr[12] = returned_32.t4;
    gpr[13] = returned_32.t5;
    gpr[14] = returned_32.t6;
    gpr[15] = returned_32.t7;
    gpr[24] = returned_32.t8;
    gpr[25] = returned_32.t9;
    gpr[31] = 0x0884ac00u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x0880bd48u, 0x0884ac00u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    memcpy(fpr, floating_out_34.fpr, sizeof floating_out_34.fpr);
    condition = floating_out_34.condition;
    gpr[1] = returned_34.at;
    gpr[2] = returned_34.v0;
    gpr[3] = returned_34.v1;
    gpr[4] = returned_34.a0;
    gpr[5] = returned_34.a1;
    gpr[6] = returned_34.a2;
    gpr[7] = returned_34.a3;
    gpr[8] = returned_34.t0;
    gpr[9] = returned_34.t1;
    gpr[10] = returned_34.t2;
    gpr[11] = returned_34.t3;
    gpr[12] = returned_34.t4;
    gpr[13] = returned_34.t5;
    gpr[14] = returned_34.t6;
    gpr[15] = returned_34.t7;
    gpr[24] = returned_34.t8;
    gpr[25] = returned_34.t9;
    gpr[4] = 0x4f000000u;
    int take_branch_37 = gpr[2] == 0u;
    fpr[20] = gpr[4];
    if (take_branch_37) {
        goto block_41;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_41: ;
    gpr[31] = 0x0884ac1cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x088044dcu, 0x0884ac1cu, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    memcpy(fpr, floating_out_41.fpr, sizeof floating_out_41.fpr);
    condition = floating_out_41.condition;
    gpr[1] = returned_41.at;
    gpr[2] = returned_41.v0;
    gpr[3] = returned_41.v1;
    gpr[4] = returned_41.a0;
    gpr[5] = returned_41.a1;
    gpr[6] = returned_41.a2;
    gpr[7] = returned_41.a3;
    gpr[8] = returned_41.t0;
    gpr[9] = returned_41.t1;
    gpr[10] = returned_41.t2;
    gpr[11] = returned_41.t3;
    gpr[12] = returned_41.t4;
    gpr[13] = returned_41.t5;
    gpr[14] = returned_41.t6;
    gpr[15] = returned_41.t7;
    gpr[24] = returned_41.t8;
    gpr[25] = returned_41.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884ac28u;
    fpr[12] = fpr[0];
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x088041e8u, 0x0884ac28u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    memcpy(fpr, floating_out_44.fpr, sizeof floating_out_44.fpr);
    condition = floating_out_44.condition;
    gpr[1] = returned_44.at;
    gpr[2] = returned_44.v0;
    gpr[3] = returned_44.v1;
    gpr[4] = returned_44.a0;
    gpr[5] = returned_44.a1;
    gpr[6] = returned_44.a2;
    gpr[7] = returned_44.a3;
    gpr[8] = returned_44.t0;
    gpr[9] = returned_44.t1;
    gpr[10] = returned_44.t2;
    gpr[11] = returned_44.t3;
    gpr[12] = returned_44.t4;
    gpr[13] = returned_44.t5;
    gpr[14] = returned_44.t6;
    gpr[15] = returned_44.t7;
    gpr[24] = returned_44.t8;
    gpr[25] = returned_44.t9;
    int take_branch_46 = gpr[2] == 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    if (take_branch_46) {
        goto block_50;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_50: ;
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_55 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_55) {
        goto block_63;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000000cu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_71;
    block_63: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000000cu;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_71: ;
    int take_branch_71 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_71) {
        goto block_74;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_74: ;
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}
