#include "cop1_call.h"

uint32_t mhx_08957edc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 30656u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08957f38u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08957f38u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0895810c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 30528u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08958168u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08958168u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08958874(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 30372u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x089588d0u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x089588d0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08958f5c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 30336u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08958fb8u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08958fb8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08959c14(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 30192u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08959c70u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08959c70u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08959e94(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 30160u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08959ef0u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08959ef0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08842cfc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 != 0u;
    uint32_t value_5 = 0x08a20000u;
    if (take_branch_3) {
        int take_branch_9 = in->base.registers.a0 == 0u;
        if (take_branch_9) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_12 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_13 = 0u | 0x3u;
        uint32_t value_14 = value_12 + (8u);
        uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
        uint32_t target_16 = value_16;
        uint32_t value_18 = in->base.registers.a0 + value_15;
        const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
        mhx_call_registers returned_16;
        environment->call(memory->context, target_16, 0x08842d44u, sp, arguments_16, &returned_16);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_16.v0;
    }
    uint32_t value_6 = memory->read(memory->context, value_5 + (31232u), 4u);
    uint32_t value_7 = (memory->read(memory->context, value_6 + (848u), 1u) & 0xffu);
    uint32_t value_8 = value_7 - 1u;
    memory->write(memory->context, value_6 + 0x350u, 1u, value_8 & 0xffu);
    int take_branch_9 = in->base.registers.a0 == 0u;
    if (take_branch_9) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_12 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = in->base.registers.a0 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x08842d44u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_16.v0;
}

uint32_t mhx_08937d60(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = 0u;
    uint32_t value_4 = value_2 + (30784u);
    memory->write(memory->context, value_4 + 0xd0u, 4u, value_3);
    memory->write(memory->context, value_4 + 0xd4u, 4u, value_3);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_7 = in->base.base.registers.a0 == 0u;
    memory->write(memory->context, value_4 + 0xd8u, 4u, value_3);
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_3;
        return in->base.base.registers.v0;
    }
    uint32_t value_10 = memory->read(memory->context, in->base.base.registers.a0 + (176u), 4u);
    uint32_t value_11 = 0u | 0x3u;
    uint32_t value_12 = value_10 + (8u);
    uint32_t value_13 = ((memory->read(memory->context, value_12 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = memory->read(memory->context, value_12 + (4u), 4u);
    uint32_t target_14 = value_14;
    uint32_t value_16 = in->base.base.registers.a0 + value_13;
    const uint32_t arguments_14[4] = { value_16, value_11, value_14, value_13 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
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
    mhx_floating_return floating_out_14;
    environment->call(memory->context, target_14, 0x08937da0u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    (void)memory->read(memory->context, sp + 16u, 4u);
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

uint32_t mhx_0884244c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (848u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_4 - 1u;
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x350u, 1u, value_6 & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x08842488u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08842760(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (848u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_4 - 1u;
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x350u, 1u, value_6 & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x0884279cu, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08842a98(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (848u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_4 - 1u;
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x350u, 1u, value_6 & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x08842ad4u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08843414(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (849u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_4 - 1u;
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x351u, 1u, value_6 & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x08843450u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08843bd8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (850u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_4 - 1u;
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x352u, 1u, value_6 & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x08843c14u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08843f6c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (851u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_4 - 1u;
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x353u, 1u, value_6 & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x08843fa8u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088445cc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (852u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_4 - 1u;
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x354u, 1u, value_6 & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x08844608u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_0884477c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (853u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_4 - 1u;
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x355u, 1u, value_6 & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x088447b8u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08844dcc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (854u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_4 - 1u;
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x356u, 1u, value_6 & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x08844e08u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088459ec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (856u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_4 - 1u;
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x358u, 1u, value_6 & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x08845a28u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08846224(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (849u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_4 - 1u;
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x351u, 1u, value_6 & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x08846260u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08846ab4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (850u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_4 - 1u;
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x352u, 1u, value_6 & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x08846af0u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08847b18(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (853u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_4 - 1u;
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x355u, 1u, value_6 & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x08847b54u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_0884821c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (854u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_4 - 1u;
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x356u, 1u, value_6 & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x08848258u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08848528(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (855u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_4 - 1u;
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x357u, 1u, value_6 & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x08848564u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08848964(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (856u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_4 - 1u;
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x358u, 1u, value_6 & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x088489a0u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08859250(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    uint32_t value_4 = (memory->read(memory->context, value_3 + (848u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_4 - 1u;
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x350u, 1u, value_6 & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x0885928cu, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_0880436c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + 0x28u, 4u);
    uint32_t value_3 = 0x089f0000u;
    uint32_t value_4 = memory->read(memory->context, value_3 + 0xfffff680u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_2) + mhx_float32(value_4));
    uint32_t value_6 = memory->read(memory->context, in->base.base.registers.a0 + (176u), 4u);
    uint32_t value_7 = value_6 + (16u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x28u, 4u, value_5);
    uint32_t value_9 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = memory->read(memory->context, value_7 + (4u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    uint32_t target_11 = value_10;
    uint32_t value_13 = in->base.base.registers.a0 + value_9;
    const uint32_t arguments_11[4] = { value_13, value_10, value_9, in->base.base.registers.a3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_5, value_4, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_11;
    environment->call(memory->context, target_11, 0x088043a0u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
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

uint32_t mhx_0884324c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (31232u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = in->base.registers.a0 == 0u;
    memory->write(memory->context, value_3 + 0x359u, 1u, 0u & 0xffu);
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_8 = 0u | 0x3u;
    uint32_t value_9 = value_7 + (8u);
    uint32_t value_10 = ((memory->read(memory->context, value_9 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = memory->read(memory->context, value_9 + (4u), 4u);
    uint32_t target_11 = value_11;
    uint32_t value_13 = in->base.registers.a0 + value_10;
    const uint32_t arguments_11[4] = { value_13, value_8, value_11, value_10 };
    mhx_call_registers returned_11;
    environment->call(memory->context, target_11, 0x08843280u, sp, arguments_11, &returned_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_11.v0;
}

uint32_t mhx_08920430(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x089b0000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (23456u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_3 == 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t target_6 = value_3;
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_3, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, target_6, 0x08920450u, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_6.v0;
}

uint32_t mhx_089305bc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 22024u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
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
        environment->call(memory->context, target_22, 0x0893061cu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_25 = 0x41700000u;
        uint32_t value_26 = value_3 | 0u;
        uint32_t value_28 = value_25;
        const uint32_t arguments_26[4] = { value_26, value_25, returned_22.a2, returned_22.a3 };
        mhx_call_registers returned_26;
        const mhx_floating_registers floating_in_26 = {
            {
                floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
                floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
                floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
                value_28, floating_out_22.fpr[13], floating_out_22.fpr[14], floating_out_22.fpr[15],
                floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_22.condition,
        };
        mhx_floating_return floating_out_26;
        environment->call(memory->context, 0x088041e8u, 0x0893062cu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        int take_branch_29 = returned_26.v0 == 0u;
        uint32_t value_31 = memory->read(memory->context, value_3 + (112u), 4u);
        if (take_branch_29) {
            uint32_t value_41 = value_29 | 0x1u;
            memory->write(memory->context, value_3 + 0x324u, 2u, value_41 & 0xffffu);
            uint32_t value_43 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_44 = 0u | 0x1u;
            uint32_t value_45 = value_43 | 0x4u;
            memory->write(memory->context, value_3 + 0x324u, 2u, value_45 & 0xffffu);
            memory->write(memory->context, value_3 + 0x6cu, 1u, value_44 & 0xffu);
            int take_branch_47 = value_31 == 0u;
            if (take_branch_47) {
                uint32_t value_49 = 0u | 0x3u;
                memory->write(memory->context, value_3 + 0x24u, 1u, value_49 & 0xffu);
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
            uint32_t value_50 = memory->read(memory->context, value_3 + (116u), 4u);
            uint32_t value_51 = memory->read(memory->context, value_31 + (8u), 4u);
            int take_branch_51 = value_50 == value_51;
            if (take_branch_51) {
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
            uint32_t value_54 = 0u | 0x3u;
            memory->write(memory->context, value_3 + 0x24u, 1u, value_54 & 0xffu);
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
        uint32_t value_32 = 0u - 2u;
        uint32_t value_33 = value_29 & value_32;
        memory->write(memory->context, value_3 + 0x324u, 2u, value_33 & 0xffffu);
        uint32_t value_35 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_36 = 0u - 5u;
        uint32_t value_37 = value_35 & value_36;
        memory->write(memory->context, value_3 + 0x324u, 2u, value_37 & 0xffffu);
        memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
        int take_branch_47 = value_31 == 0u;
        if (take_branch_47) {
            uint32_t value_49 = 0u | 0x3u;
            memory->write(memory->context, value_3 + 0x24u, 1u, value_49 & 0xffu);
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
        uint32_t value_50 = memory->read(memory->context, value_3 + (116u), 4u);
        uint32_t value_51 = memory->read(memory->context, value_31 + (8u), 4u);
        int take_branch_51 = value_50 == value_51;
        if (take_branch_51) {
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
        uint32_t value_54 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_54 & 0xffu);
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
    environment->call(memory->context, target_22, 0x0893061cu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    uint32_t value_25 = 0x41700000u;
    uint32_t value_26 = value_3 | 0u;
    uint32_t value_28 = value_25;
    const uint32_t arguments_26[4] = { value_26, value_25, returned_22.a2, returned_22.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
            floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
            floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
            value_28, floating_out_22.fpr[13], floating_out_22.fpr[14], floating_out_22.fpr[15],
            floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_22.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x088041e8u, 0x0893062cu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    int take_branch_29 = returned_26.v0 == 0u;
    uint32_t value_31 = memory->read(memory->context, value_3 + (112u), 4u);
    if (take_branch_29) {
        uint32_t value_41 = value_29 | 0x1u;
        memory->write(memory->context, value_3 + 0x324u, 2u, value_41 & 0xffffu);
        uint32_t value_43 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_44 = 0u | 0x1u;
        uint32_t value_45 = value_43 | 0x4u;
        memory->write(memory->context, value_3 + 0x324u, 2u, value_45 & 0xffffu);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_44 & 0xffu);
        int take_branch_47 = value_31 == 0u;
        if (take_branch_47) {
            uint32_t value_49 = 0u | 0x3u;
            memory->write(memory->context, value_3 + 0x24u, 1u, value_49 & 0xffu);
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
        uint32_t value_50 = memory->read(memory->context, value_3 + (116u), 4u);
        uint32_t value_51 = memory->read(memory->context, value_31 + (8u), 4u);
        int take_branch_51 = value_50 == value_51;
        if (take_branch_51) {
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
        uint32_t value_54 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_54 & 0xffu);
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
    uint32_t value_32 = 0u - 2u;
    uint32_t value_33 = value_29 & value_32;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_33 & 0xffffu);
    uint32_t value_35 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_36 = 0u - 5u;
    uint32_t value_37 = value_35 & value_36;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_37 & 0xffffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
    int take_branch_47 = value_31 == 0u;
    if (take_branch_47) {
        uint32_t value_49 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_49 & 0xffu);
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
    uint32_t value_50 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_51 = memory->read(memory->context, value_31 + (8u), 4u);
    int take_branch_51 = value_50 == value_51;
    if (take_branch_51) {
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
    uint32_t value_54 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_54 & 0xffu);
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

uint32_t mhx_08933d80(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 21168u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    uint32_t value_12 = memory->read(memory->context, value_8 + (4u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_14 = value_10 == 0u;
    uint32_t value_16 = 0x08a20000u;
    if (take_branch_14) {
        uint32_t value_25 = value_12 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_11 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, target_25, 0x08933decu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = 0x42f00000u;
        uint32_t value_29 = memory->read(memory->context, value_16 + (31232u), 4u);
        uint32_t value_30 = value_28;
        uint32_t value_32 = value_3 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_29, value_28, returned_25.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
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
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x088043bcu, 0x08933e00u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        int take_branch_32 = returned_30.v0 == 0u;
        uint32_t value_34 = 0u | 0x2u;
        if (take_branch_32) {
            memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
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
        uint32_t value_35 = memory->read(memory->context, value_16 + (31232u), 4u);
        uint32_t value_36 = 0xc3af0000u;
        uint32_t value_37 = memory->read(memory->context, value_35 + 0x30u, 4u);
        uint32_t value_38 = value_36;
        uint32_t value_39 = mhx_float32(value_37) < mhx_float32(value_38);
        int take_branch_40 = value_39 == 0u;
        if (take_branch_40) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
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
            in->floating.fpr[13] = value_38;
            in->floating.fpr[14] = floating_out_30.fpr[14];
            in->floating.fpr[15] = floating_out_30.fpr[15];
            in->floating.fpr[16] = floating_out_30.fpr[16];
            in->floating.fpr[17] = floating_out_30.fpr[17];
            in->floating.fpr[18] = floating_out_30.fpr[18];
            in->floating.fpr[19] = floating_out_30.fpr[19];
            in->floating.condition = value_39;
            return returned_30.v0;
        }
        uint32_t value_43 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_43 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[13] = value_38;
        in->floating.fpr[14] = floating_out_30.fpr[14];
        in->floating.fpr[15] = floating_out_30.fpr[15];
        in->floating.fpr[16] = floating_out_30.fpr[16];
        in->floating.fpr[17] = floating_out_30.fpr[17];
        in->floating.fpr[18] = floating_out_30.fpr[18];
        in->floating.fpr[19] = floating_out_30.fpr[19];
        in->floating.condition = value_39;
        return returned_30.v0;
    }
    uint32_t value_17 = value_11 + value_12;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_10 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_11 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, in->base.base.registers.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, target_25, 0x08933decu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = 0x42f00000u;
    uint32_t value_29 = memory->read(memory->context, value_16 + (31232u), 4u);
    uint32_t value_30 = value_28;
    uint32_t value_32 = value_3 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_29, value_28, returned_25.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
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
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088043bcu, 0x08933e00u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    int take_branch_32 = returned_30.v0 == 0u;
    uint32_t value_34 = 0u | 0x2u;
    if (take_branch_32) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
    uint32_t value_35 = memory->read(memory->context, value_16 + (31232u), 4u);
    uint32_t value_36 = 0xc3af0000u;
    uint32_t value_37 = memory->read(memory->context, value_35 + 0x30u, 4u);
    uint32_t value_38 = value_36;
    uint32_t value_39 = mhx_float32(value_37) < mhx_float32(value_38);
    int take_branch_40 = value_39 == 0u;
    if (take_branch_40) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
        in->floating.fpr[13] = value_38;
        in->floating.fpr[14] = floating_out_30.fpr[14];
        in->floating.fpr[15] = floating_out_30.fpr[15];
        in->floating.fpr[16] = floating_out_30.fpr[16];
        in->floating.fpr[17] = floating_out_30.fpr[17];
        in->floating.fpr[18] = floating_out_30.fpr[18];
        in->floating.fpr[19] = floating_out_30.fpr[19];
        in->floating.condition = value_39;
        return returned_30.v0;
    }
    uint32_t value_43 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_43 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[13] = value_38;
    in->floating.fpr[14] = floating_out_30.fpr[14];
    in->floating.fpr[15] = floating_out_30.fpr[15];
    in->floating.fpr[16] = floating_out_30.fpr[16];
    in->floating.fpr[17] = floating_out_30.fpr[17];
    in->floating.fpr[18] = floating_out_30.fpr[18];
    in->floating.fpr[19] = floating_out_30.fpr[19];
    in->floating.condition = value_39;
    return returned_30.v0;
}

uint32_t mhx_088343c0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    memory->write(memory->context, sp + 0x20u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x22u, 2u, 0u & 0xffffu);
    uint32_t value_4 = 0x08830000u;
    memory->write(memory->context, sp + 0x28u, 2u, 0u & 0xffffu);
    uint32_t value_6 = value_4 + (18284u);
    uint32_t value_7 = (memory->read(memory->context, in->base.registers.a0 + (8u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x24u, 4u, value_6);
    uint32_t value_9 = 0x08830000u;
    memory->write(memory->context, sp + 0x2au, 2u, 0u & 0xffffu);
    uint32_t value_11 = value_9 + (18852u);
    uint32_t value_12 = value_7 << 3u;
    memory->write(memory->context, sp + 0x2cu, 4u, value_11);
    uint32_t value_14 = sp + value_12;
    memory->write(memory->context, sp + 48u, 4u, in->saved[0]);
    uint32_t value_16 = ((memory->read(memory->context, value_14 + (32u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = ((memory->read(memory->context, value_14 + (34u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = in->base.registers.a0 + value_16;
    memory->write(memory->context, sp + 52u, 4u, in->base.ra);
    int take_branch_19 = value_17 == 0u;
    uint32_t value_21 = memory->read(memory->context, value_14 + (36u), 4u);
    if (take_branch_19) {
        uint32_t value_30 = value_21 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_18 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_14, in->base.registers.a3 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x08834440u, sp, arguments_30, &returned_30);
        uint32_t value_33 = returned_30.v0 | 0u;
        int take_branch_33 = value_33 == 0u;
        uint32_t value_35 = 0x08a30000u;
        if (take_branch_33) {
            uint32_t value_43 = value_33 | 0u;
            (void)memory->read(memory->context, sp + 48u, 4u);
            (void)memory->read(memory->context, sp + 52u, 4u);
            return value_43;
        }
        uint32_t value_36 = 0u | 0xfffdu;
        (void)value_36;
        uint32_t value_37 = 0u | 0x1eu;
        uint32_t value_38 = 0u | 0u;
        uint32_t value_39 = 0u | 0u;
        uint32_t value_40 = 0u | 0u;
        (void)value_40;
        uint32_t value_42 = value_35 + (9056u);
        const uint32_t arguments_40[4] = { value_42, value_37, value_38, value_39 };
        mhx_call_registers returned_40;
        environment->call(memory->context, 0x08921b40u, 0x08834468u, sp, arguments_40, &returned_40);
        uint32_t value_43 = value_33 | 0u;
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        return value_43;
    }
    uint32_t value_22 = value_18 + value_21;
    uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
    uint32_t value_24 = value_17 << 3u;
    uint32_t value_25 = value_23 + value_24;
    uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
    uint32_t value_29 = value_18 + value_26;
    uint32_t value_30 = value_27 | 0u;
    uint32_t target_30 = value_30;
    uint32_t value_32 = value_29 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_30, value_14, in->base.registers.a3 };
    mhx_call_registers returned_30;
    environment->call(memory->context, target_30, 0x08834440u, sp, arguments_30, &returned_30);
    uint32_t value_33 = returned_30.v0 | 0u;
    int take_branch_33 = value_33 == 0u;
    uint32_t value_35 = 0x08a30000u;
    if (take_branch_33) {
        uint32_t value_43 = value_33 | 0u;
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        return value_43;
    }
    uint32_t value_36 = 0u | 0xfffdu;
    (void)value_36;
    uint32_t value_37 = 0u | 0x1eu;
    uint32_t value_38 = 0u | 0u;
    uint32_t value_39 = 0u | 0u;
    uint32_t value_40 = 0u | 0u;
    (void)value_40;
    uint32_t value_42 = value_35 + (9056u);
    const uint32_t arguments_40[4] = { value_42, value_37, value_38, value_39 };
    mhx_call_registers returned_40;
    environment->call(memory->context, 0x08921b40u, 0x08834468u, sp, arguments_40, &returned_40);
    uint32_t value_43 = value_33 | 0u;
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    return value_43;
}

uint32_t mhx_08937c98(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 19384u;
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
        environment->call(memory->context, target_23, 0x08937cfcu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = value_3 + (44u);
        uint32_t value_27 = memory->read(memory->context, value_26 + 0x4u, 4u);
        uint32_t value_28 = memory->read(memory->context, value_26 + 0x0u, 4u);
        uint32_t value_29 = value_27;
        uint32_t value_30 = memory->read(memory->context, value_26 + 0x8u, 4u);
        memory->write(memory->context, sp + 0x14u, 4u, value_29);
        uint32_t value_32 = value_28;
        uint32_t value_33 = memory->read(memory->context, sp + 0x14u, 4u);
        uint32_t value_34 = value_30;
        uint32_t value_35 = 0x41200000u;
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
        environment->call(memory->context, 0x0880b624u, 0x08937d44u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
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
    environment->call(memory->context, target_23, 0x08937cfcu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = value_3 + (44u);
    uint32_t value_27 = memory->read(memory->context, value_26 + 0x4u, 4u);
    uint32_t value_28 = memory->read(memory->context, value_26 + 0x0u, 4u);
    uint32_t value_29 = value_27;
    uint32_t value_30 = memory->read(memory->context, value_26 + 0x8u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, value_29);
    uint32_t value_32 = value_28;
    uint32_t value_33 = memory->read(memory->context, sp + 0x14u, 4u);
    uint32_t value_34 = value_30;
    uint32_t value_35 = 0x41200000u;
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
    environment->call(memory->context, 0x0880b624u, 0x08937d44u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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

uint32_t mhx_088d0914(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (168u), 4u);
    uint32_t value_5 = value_4 + (44u);
    uint32_t value_6 = memory->read(memory->context, value_5 + 0x0u, 4u);
    uint32_t value_7 = memory->read(memory->context, value_5 + 0x4u, 4u);
    uint32_t value_8 = value_3 + (44u);
    uint32_t value_9 = value_6;
    uint32_t value_10 = memory->read(memory->context, value_5 + 0x8u, 4u);
    uint32_t value_11 = value_7;
    memory->write(memory->context, value_8 + 0x0u, 4u, value_9);
    uint32_t value_13 = value_10;
    memory->write(memory->context, value_8 + 0x4u, 4u, value_11);
    memory->write(memory->context, value_8 + 0x8u, 4u, value_13);
    uint32_t value_16 = memory->read(memory->context, value_3 + (168u), 4u);
    uint32_t value_17 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_18 = (memory->read(memory->context, value_16 + (790u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, value_18 & 0xffffu);
    uint32_t value_20 = 0x089b0000u;
    uint32_t value_21 = value_17 << 3u;
    uint32_t value_22 = value_20 + (15044u);
    uint32_t value_23 = value_21 + value_22;
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = ((memory->read(memory->context, value_23 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = value_3 + value_24;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_27 = value_25 == 0u;
    uint32_t value_29 = memory->read(memory->context, value_23 + (4u), 4u);
    if (take_branch_27) {
        uint32_t value_38 = value_29 | 0u;
        uint32_t target_38 = value_38;
        uint32_t value_40 = value_26 | 0u;
        const uint32_t arguments_38[4] = { value_40, value_38, value_26, in->base.base.registers.a3 };
        mhx_call_registers returned_38;
        const mhx_floating_registers floating_in_38 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_6, value_7, value_10, in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_38;
        environment->call(memory->context, target_38, 0x088d09b4u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
        environment->call(memory->context, 0x08807100u, 0x088d09bcu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    uint32_t value_30 = value_26 + value_29;
    uint32_t value_31 = memory->read(memory->context, value_30 + (0u), 4u);
    uint32_t value_32 = value_25 << 3u;
    uint32_t value_33 = value_31 + value_32;
    uint32_t value_34 = ((memory->read(memory->context, value_33 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_35 = memory->read(memory->context, value_33 + (4u), 4u);
    uint32_t value_37 = value_26 + value_34;
    uint32_t value_38 = value_35 | 0u;
    uint32_t target_38 = value_38;
    uint32_t value_40 = value_37 | 0u;
    const uint32_t arguments_38[4] = { value_40, value_38, value_37, in->base.base.registers.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_6, value_7, value_10, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, target_38, 0x088d09b4u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
    environment->call(memory->context, 0x08807100u, 0x088d09bcu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_08901158(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0u | 0xffu;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_4 << 3u;
    uint32_t value_9 = value_7 + (20880u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_3 + value_11;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_14 = value_12 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_13 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_13, in->base.base.registers.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, target_25, 0x089011c4u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
        int take_branch_28 = value_28 == 0u;
        uint32_t value_30 = 0x42480000u;
        if (take_branch_28) {
            uint32_t value_35 = value_3 | 0u;
            uint32_t value_37 = value_30;
            const uint32_t arguments_35[4] = { value_35, value_30, returned_25.a2, returned_25.a3 };
            mhx_call_registers returned_35;
            const mhx_floating_registers floating_in_35 = {
                {
                    floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                    floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                    floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                    value_37, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                    floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_25.condition,
            };
            mhx_floating_return floating_out_35;
            environment->call(memory->context, 0x088041e8u, 0x089011ecu, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
            int take_branch_37 = returned_35.v0 == 0u;
            uint32_t value_39 = 0u | 0x3u;
            if (take_branch_37) {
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
            memory->write(memory->context, value_3 + 0x24u, 1u, value_39 & 0xffu);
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
        uint32_t value_31 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_35 = value_3 | 0u;
        uint32_t value_37 = value_30;
        const uint32_t arguments_35[4] = { value_35, value_30, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_37, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x088041e8u, 0x089011ecu, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        int take_branch_37 = returned_35.v0 == 0u;
        uint32_t value_39 = 0u | 0x3u;
        if (take_branch_37) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_39 & 0xffu);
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
    uint32_t value_17 = value_13 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_12 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_13 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, in->base.base.registers.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, target_25, 0x089011c4u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
    int take_branch_28 = value_28 == 0u;
    uint32_t value_30 = 0x42480000u;
    if (take_branch_28) {
        uint32_t value_35 = value_3 | 0u;
        uint32_t value_37 = value_30;
        const uint32_t arguments_35[4] = { value_35, value_30, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_37, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x088041e8u, 0x089011ecu, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        int take_branch_37 = returned_35.v0 == 0u;
        uint32_t value_39 = 0u | 0x3u;
        if (take_branch_37) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_39 & 0xffu);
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
    uint32_t value_31 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_35 = value_3 | 0u;
    uint32_t value_37 = value_30;
    const uint32_t arguments_35[4] = { value_35, value_30, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_37, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x088041e8u, 0x089011ecu, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    int take_branch_37 = returned_35.v0 == 0u;
    uint32_t value_39 = 0u | 0x3u;
    if (take_branch_37) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_39 & 0xffu);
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

uint32_t mhx_088d7b2c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = 0x089b0000u;
    uint32_t value_5 = (value_2 ^ 0x80000000u) < 0x80000002u;
    uint32_t value_6 = value_4 + (16352u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_8 = value_5 == 0u;
    uint32_t value_10 = in->base.registers.a0 | 0u;
    if (take_branch_8) {
        uint32_t value_18 = value_10 | 0u;
        uint32_t value_20 = 0u | 0x1u;
        const uint32_t arguments_18[4] = { value_18, value_20, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_18;
        environment->call(memory->context, 0x08805838u, 0x088d7b7cu, sp, arguments_18, &returned_18);
        uint32_t value_21 = (memory->read(memory->context, value_10 + (36u), 1u) & 0xffu);
        uint32_t value_22 = value_21 << 3u;
        uint32_t value_23 = value_22 + value_6;
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = ((memory->read(memory->context, value_23 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = value_10 + value_24;
        int take_branch_26 = value_25 == 0u;
        uint32_t value_28 = memory->read(memory->context, value_23 + (4u), 4u);
        if (take_branch_26) {
            uint32_t target_36 = value_28;
            uint32_t value_38 = value_26 | 0u;
            const uint32_t arguments_36[4] = { value_38, value_26, value_23, returned_18.a3 };
            mhx_call_registers returned_36;
            environment->call(memory->context, target_36, 0x088d7bc4u, sp, arguments_36, &returned_36);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_36.v0;
        }
        uint32_t value_29 = value_26 + value_28;
        uint32_t value_30 = memory->read(memory->context, value_29 + (0u), 4u);
        uint32_t value_31 = value_25 << 3u;
        uint32_t value_32 = value_30 + value_31;
        uint32_t value_33 = ((memory->read(memory->context, value_32 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_34 = memory->read(memory->context, value_32 + (4u), 4u);
        uint32_t value_36 = value_26 + value_33;
        uint32_t target_36 = value_34;
        uint32_t value_38 = value_36 | 0u;
        const uint32_t arguments_36[4] = { value_38, value_36, value_33, returned_18.a3 };
        mhx_call_registers returned_36;
        environment->call(memory->context, target_36, 0x088d7bc4u, sp, arguments_36, &returned_36);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_36.v0;
    }
    uint32_t value_11 = memory->read(memory->context, value_10 + (112u), 4u);
    uint32_t value_12 = (memory->read(memory->context, value_11 + (36u), 1u) & 0xffu);
    uint32_t value_13 = (value_12 ^ 0x80000000u) < 0x80000002u;
    int take_branch_13 = value_13 != 0u;
    uint32_t value_15 = value_10 | 0u;
    if (take_branch_13) {
        uint32_t value_20 = 0u | 0x1u;
        const uint32_t arguments_18[4] = { value_15, value_20, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_18;
        environment->call(memory->context, 0x08805838u, 0x088d7b7cu, sp, arguments_18, &returned_18);
        uint32_t value_21 = (memory->read(memory->context, value_10 + (36u), 1u) & 0xffu);
        uint32_t value_22 = value_21 << 3u;
        uint32_t value_23 = value_22 + value_6;
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = ((memory->read(memory->context, value_23 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = value_10 + value_24;
        int take_branch_26 = value_25 == 0u;
        uint32_t value_28 = memory->read(memory->context, value_23 + (4u), 4u);
        if (take_branch_26) {
            uint32_t target_36 = value_28;
            uint32_t value_38 = value_26 | 0u;
            const uint32_t arguments_36[4] = { value_38, value_26, value_23, returned_18.a3 };
            mhx_call_registers returned_36;
            environment->call(memory->context, target_36, 0x088d7bc4u, sp, arguments_36, &returned_36);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_36.v0;
        }
        uint32_t value_29 = value_26 + value_28;
        uint32_t value_30 = memory->read(memory->context, value_29 + (0u), 4u);
        uint32_t value_31 = value_25 << 3u;
        uint32_t value_32 = value_30 + value_31;
        uint32_t value_33 = ((memory->read(memory->context, value_32 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_34 = memory->read(memory->context, value_32 + (4u), 4u);
        uint32_t value_36 = value_26 + value_33;
        uint32_t target_36 = value_34;
        uint32_t value_38 = value_36 | 0u;
        const uint32_t arguments_36[4] = { value_38, value_36, value_33, returned_18.a3 };
        mhx_call_registers returned_36;
        environment->call(memory->context, target_36, 0x088d7bc4u, sp, arguments_36, &returned_36);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_36.v0;
    }
    uint32_t value_16 = 0u | 0x2u;
    memory->write(memory->context, value_10 + 0x24u, 1u, value_16 & 0xffu);
    uint32_t value_18 = value_10 | 0u;
    uint32_t value_20 = 0u | 0x1u;
    const uint32_t arguments_18[4] = { value_18, value_20, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08805838u, 0x088d7b7cu, sp, arguments_18, &returned_18);
    uint32_t value_21 = (memory->read(memory->context, value_10 + (36u), 1u) & 0xffu);
    uint32_t value_22 = value_21 << 3u;
    uint32_t value_23 = value_22 + value_6;
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = ((memory->read(memory->context, value_23 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = value_10 + value_24;
    int take_branch_26 = value_25 == 0u;
    uint32_t value_28 = memory->read(memory->context, value_23 + (4u), 4u);
    if (take_branch_26) {
        uint32_t target_36 = value_28;
        uint32_t value_38 = value_26 | 0u;
        const uint32_t arguments_36[4] = { value_38, value_26, value_23, returned_18.a3 };
        mhx_call_registers returned_36;
        environment->call(memory->context, target_36, 0x088d7bc4u, sp, arguments_36, &returned_36);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_36.v0;
    }
    uint32_t value_29 = value_26 + value_28;
    uint32_t value_30 = memory->read(memory->context, value_29 + (0u), 4u);
    uint32_t value_31 = value_25 << 3u;
    uint32_t value_32 = value_30 + value_31;
    uint32_t value_33 = ((memory->read(memory->context, value_32 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_34 = memory->read(memory->context, value_32 + (4u), 4u);
    uint32_t value_36 = value_26 + value_33;
    uint32_t target_36 = value_34;
    uint32_t value_38 = value_36 | 0u;
    const uint32_t arguments_36[4] = { value_38, value_36, value_33, returned_18.a3 };
    mhx_call_registers returned_36;
    environment->call(memory->context, target_36, 0x088d7bc4u, sp, arguments_36, &returned_36);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_36.v0;
}

uint32_t mhx_088d7e40(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = 0x089b0000u;
    uint32_t value_5 = (value_2 ^ 0x80000000u) < 0x80000002u;
    uint32_t value_6 = value_4 + (16416u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_8 = value_5 == 0u;
    uint32_t value_10 = in->base.registers.a0 | 0u;
    if (take_branch_8) {
        uint32_t value_18 = value_10 | 0u;
        uint32_t value_20 = 0u | 0x1u;
        const uint32_t arguments_18[4] = { value_18, value_20, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_18;
        environment->call(memory->context, 0x08805838u, 0x088d7e90u, sp, arguments_18, &returned_18);
        uint32_t value_21 = (memory->read(memory->context, value_10 + (36u), 1u) & 0xffu);
        uint32_t value_22 = value_21 << 3u;
        uint32_t value_23 = value_22 + value_6;
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = ((memory->read(memory->context, value_23 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = value_10 + value_24;
        int take_branch_26 = value_25 == 0u;
        uint32_t value_28 = memory->read(memory->context, value_23 + (4u), 4u);
        if (take_branch_26) {
            uint32_t target_36 = value_28;
            uint32_t value_38 = value_26 | 0u;
            const uint32_t arguments_36[4] = { value_38, value_26, value_23, returned_18.a3 };
            mhx_call_registers returned_36;
            environment->call(memory->context, target_36, 0x088d7ed8u, sp, arguments_36, &returned_36);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_36.v0;
        }
        uint32_t value_29 = value_26 + value_28;
        uint32_t value_30 = memory->read(memory->context, value_29 + (0u), 4u);
        uint32_t value_31 = value_25 << 3u;
        uint32_t value_32 = value_30 + value_31;
        uint32_t value_33 = ((memory->read(memory->context, value_32 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_34 = memory->read(memory->context, value_32 + (4u), 4u);
        uint32_t value_36 = value_26 + value_33;
        uint32_t target_36 = value_34;
        uint32_t value_38 = value_36 | 0u;
        const uint32_t arguments_36[4] = { value_38, value_36, value_33, returned_18.a3 };
        mhx_call_registers returned_36;
        environment->call(memory->context, target_36, 0x088d7ed8u, sp, arguments_36, &returned_36);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_36.v0;
    }
    uint32_t value_11 = memory->read(memory->context, value_10 + (112u), 4u);
    uint32_t value_12 = (memory->read(memory->context, value_11 + (36u), 1u) & 0xffu);
    uint32_t value_13 = (value_12 ^ 0x80000000u) < 0x80000002u;
    int take_branch_13 = value_13 != 0u;
    uint32_t value_15 = value_10 | 0u;
    if (take_branch_13) {
        uint32_t value_20 = 0u | 0x1u;
        const uint32_t arguments_18[4] = { value_15, value_20, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_18;
        environment->call(memory->context, 0x08805838u, 0x088d7e90u, sp, arguments_18, &returned_18);
        uint32_t value_21 = (memory->read(memory->context, value_10 + (36u), 1u) & 0xffu);
        uint32_t value_22 = value_21 << 3u;
        uint32_t value_23 = value_22 + value_6;
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = ((memory->read(memory->context, value_23 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = value_10 + value_24;
        int take_branch_26 = value_25 == 0u;
        uint32_t value_28 = memory->read(memory->context, value_23 + (4u), 4u);
        if (take_branch_26) {
            uint32_t target_36 = value_28;
            uint32_t value_38 = value_26 | 0u;
            const uint32_t arguments_36[4] = { value_38, value_26, value_23, returned_18.a3 };
            mhx_call_registers returned_36;
            environment->call(memory->context, target_36, 0x088d7ed8u, sp, arguments_36, &returned_36);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_36.v0;
        }
        uint32_t value_29 = value_26 + value_28;
        uint32_t value_30 = memory->read(memory->context, value_29 + (0u), 4u);
        uint32_t value_31 = value_25 << 3u;
        uint32_t value_32 = value_30 + value_31;
        uint32_t value_33 = ((memory->read(memory->context, value_32 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_34 = memory->read(memory->context, value_32 + (4u), 4u);
        uint32_t value_36 = value_26 + value_33;
        uint32_t target_36 = value_34;
        uint32_t value_38 = value_36 | 0u;
        const uint32_t arguments_36[4] = { value_38, value_36, value_33, returned_18.a3 };
        mhx_call_registers returned_36;
        environment->call(memory->context, target_36, 0x088d7ed8u, sp, arguments_36, &returned_36);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_36.v0;
    }
    uint32_t value_16 = 0u | 0x2u;
    memory->write(memory->context, value_10 + 0x24u, 1u, value_16 & 0xffu);
    uint32_t value_18 = value_10 | 0u;
    uint32_t value_20 = 0u | 0x1u;
    const uint32_t arguments_18[4] = { value_18, value_20, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08805838u, 0x088d7e90u, sp, arguments_18, &returned_18);
    uint32_t value_21 = (memory->read(memory->context, value_10 + (36u), 1u) & 0xffu);
    uint32_t value_22 = value_21 << 3u;
    uint32_t value_23 = value_22 + value_6;
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = ((memory->read(memory->context, value_23 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = value_10 + value_24;
    int take_branch_26 = value_25 == 0u;
    uint32_t value_28 = memory->read(memory->context, value_23 + (4u), 4u);
    if (take_branch_26) {
        uint32_t target_36 = value_28;
        uint32_t value_38 = value_26 | 0u;
        const uint32_t arguments_36[4] = { value_38, value_26, value_23, returned_18.a3 };
        mhx_call_registers returned_36;
        environment->call(memory->context, target_36, 0x088d7ed8u, sp, arguments_36, &returned_36);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_36.v0;
    }
    uint32_t value_29 = value_26 + value_28;
    uint32_t value_30 = memory->read(memory->context, value_29 + (0u), 4u);
    uint32_t value_31 = value_25 << 3u;
    uint32_t value_32 = value_30 + value_31;
    uint32_t value_33 = ((memory->read(memory->context, value_32 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_34 = memory->read(memory->context, value_32 + (4u), 4u);
    uint32_t value_36 = value_26 + value_33;
    uint32_t target_36 = value_34;
    uint32_t value_38 = value_36 | 0u;
    const uint32_t arguments_36[4] = { value_38, value_36, value_33, returned_18.a3 };
    mhx_call_registers returned_36;
    environment->call(memory->context, target_36, 0x088d7ed8u, sp, arguments_36, &returned_36);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_36.v0;
}

uint32_t mhx_088f6778(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (20344u);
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
        environment->call(memory->context, target_23, 0x088f67dcu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_27 = 0u;
        uint32_t value_28 = 0x42340000u;
        uint32_t value_29 = value_28;
        uint32_t value_30 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_31 = mhx_bits32(mhx_float32(value_26) - mhx_float32(value_29));
        memory->write(memory->context, sp + 0x18u, 4u, value_27);
        memory->write(memory->context, sp + 0x10u, 4u, value_30);
        uint32_t value_34 = sp + (16u);
        uint32_t value_35 = value_3 | 0u;
        memory->write(memory->context, sp + 0x14u, 4u, value_31);
        const uint32_t arguments_35[4] = { value_35, value_34, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                value_31, value_27, value_29, value_30,
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x0880b624u, 0x088f680cu, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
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
    environment->call(memory->context, target_23, 0x088f67dcu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = memory->read(memory->context, value_3 + 0x30u, 4u);
    uint32_t value_27 = 0u;
    uint32_t value_28 = 0x42340000u;
    uint32_t value_29 = value_28;
    uint32_t value_30 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_31 = mhx_bits32(mhx_float32(value_26) - mhx_float32(value_29));
    memory->write(memory->context, sp + 0x18u, 4u, value_27);
    memory->write(memory->context, sp + 0x10u, 4u, value_30);
    uint32_t value_34 = sp + (16u);
    uint32_t value_35 = value_3 | 0u;
    memory->write(memory->context, sp + 0x14u, 4u, value_31);
    const uint32_t arguments_35[4] = { value_35, value_34, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_31, value_27, value_29, value_30,
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0880b624u, 0x088f680cu, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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

uint32_t mhx_088b2ff4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0u | 0xffu;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_4 << 3u;
    uint32_t value_9 = value_7 + (11960u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_3 + value_11;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_14 = value_12 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_13 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_13, in->base.base.registers.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, target_25, 0x088b3060u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_29 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_28);
        uint32_t value_31 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_29);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_31);
        uint32_t value_35 = value_3 | 0u;
        const uint32_t arguments_33[4] = { value_35, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_33;
        const mhx_floating_registers floating_in_33 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_31, value_29, floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_33;
        environment->call(memory->context, 0x088073ccu, 0x088b3080u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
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
    uint32_t value_17 = value_13 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_12 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_13 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, in->base.base.registers.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, target_25, 0x088b3060u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_29 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_28);
    uint32_t value_31 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_29);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_31);
    uint32_t value_35 = value_3 | 0u;
    const uint32_t arguments_33[4] = { value_35, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_31, value_29, floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x088073ccu, 0x088b3080u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_088612f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08807100u, 0x08861304u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (37u), 1u) & 0xffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 + (4464u);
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
        environment->call(memory->context, target_23, 0x08861354u, sp, arguments_23, &returned_23);
        uint32_t value_26 = memory->read(memory->context, value_5 + (112u), 4u);
        int take_branch_26 = value_26 == 0u;
        if (take_branch_26) {
            uint32_t value_28 = 0u | 0x3u;
            memory->write(memory->context, value_5 + 0x24u, 1u, value_28 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_23.v0;
        }
        uint32_t value_29 = memory->read(memory->context, value_5 + (120u), 4u);
        uint32_t value_30 = memory->read(memory->context, value_26 + (8u), 4u);
        int take_branch_30 = value_29 == value_30;
        if (take_branch_30) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_23.v0;
        }
        uint32_t value_33 = 0u | 0x3u;
        memory->write(memory->context, value_5 + 0x24u, 1u, value_33 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_23.v0;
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
    environment->call(memory->context, target_23, 0x08861354u, sp, arguments_23, &returned_23);
    uint32_t value_26 = memory->read(memory->context, value_5 + (112u), 4u);
    int take_branch_26 = value_26 == 0u;
    if (take_branch_26) {
        uint32_t value_28 = 0u | 0x3u;
        memory->write(memory->context, value_5 + 0x24u, 1u, value_28 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_23.v0;
    }
    uint32_t value_29 = memory->read(memory->context, value_5 + (120u), 4u);
    uint32_t value_30 = memory->read(memory->context, value_26 + (8u), 4u);
    int take_branch_30 = value_29 == value_30;
    if (take_branch_30) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_23.v0;
    }
    uint32_t value_33 = 0u | 0x3u;
    memory->write(memory->context, value_5 + 0x24u, 1u, value_33 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_23.v0;
}

uint32_t mhx_088427a8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 1064u;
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
        environment->call(memory->context, target_23, 0x0884280cu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
        environment->call(memory->context, 0x088073ccu, 0x0884282cu, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    environment->call(memory->context, target_23, 0x0884280cu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    environment->call(memory->context, 0x088073ccu, 0x0884282cu, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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

uint32_t mhx_08842ae0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 1016u;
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
        environment->call(memory->context, target_23, 0x08842b44u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
        environment->call(memory->context, 0x088073ccu, 0x08842b64u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    environment->call(memory->context, target_23, 0x08842b44u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    environment->call(memory->context, 0x088073ccu, 0x08842b64u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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

uint32_t mhx_0887c4a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0887c4b8u, sp, arguments_4, &returned_4);
    uint32_t value_7 = memory->read(memory->context, value_3 + (172u), 4u);
    uint32_t value_8 = 0x089b0000u;
    int take_branch_8 = value_7 == 0u;
    uint32_t value_10 = value_8 + (7184u);
    if (take_branch_8) {
        uint32_t value_16 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
        uint32_t value_17 = value_16 << 3u;
        uint32_t value_18 = value_17 + value_10;
        uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_20 = ((memory->read(memory->context, value_18 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_21 = value_3 + value_19;
        int take_branch_21 = value_20 == 0u;
        uint32_t value_23 = memory->read(memory->context, value_18 + (4u), 4u);
        if (take_branch_21) {
            uint32_t target_31 = value_23;
            uint32_t value_33 = value_21 | 0u;
            const uint32_t arguments_31[4] = { value_33, value_21, value_18, returned_4.a3 };
            mhx_call_registers returned_31;
            environment->call(memory->context, target_31, 0x0887c524u, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_31.v0;
        }
        uint32_t value_24 = value_21 + value_23;
        uint32_t value_25 = memory->read(memory->context, value_24 + (0u), 4u);
        uint32_t value_26 = value_20 << 3u;
        uint32_t value_27 = value_25 + value_26;
        uint32_t value_28 = ((memory->read(memory->context, value_27 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_29 = memory->read(memory->context, value_27 + (4u), 4u);
        uint32_t value_31 = value_21 + value_28;
        uint32_t target_31 = value_29;
        uint32_t value_33 = value_31 | 0u;
        const uint32_t arguments_31[4] = { value_33, value_31, value_28, returned_4.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, target_31, 0x0887c524u, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_31.v0;
    }
    uint32_t value_11 = memory->read(memory->context, value_3 + (168u), 4u);
    uint32_t value_12 = memory->read(memory->context, value_7 + (8u), 4u);
    int take_branch_12 = value_11 == value_12;
    uint32_t value_14 = 0u | 0x3u;
    if (take_branch_12) {
        uint32_t value_16 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
        uint32_t value_17 = value_16 << 3u;
        uint32_t value_18 = value_17 + value_10;
        uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_20 = ((memory->read(memory->context, value_18 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_21 = value_3 + value_19;
        int take_branch_21 = value_20 == 0u;
        uint32_t value_23 = memory->read(memory->context, value_18 + (4u), 4u);
        if (take_branch_21) {
            uint32_t target_31 = value_23;
            uint32_t value_33 = value_21 | 0u;
            const uint32_t arguments_31[4] = { value_33, value_21, value_18, returned_4.a3 };
            mhx_call_registers returned_31;
            environment->call(memory->context, target_31, 0x0887c524u, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_31.v0;
        }
        uint32_t value_24 = value_21 + value_23;
        uint32_t value_25 = memory->read(memory->context, value_24 + (0u), 4u);
        uint32_t value_26 = value_20 << 3u;
        uint32_t value_27 = value_25 + value_26;
        uint32_t value_28 = ((memory->read(memory->context, value_27 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_29 = memory->read(memory->context, value_27 + (4u), 4u);
        uint32_t value_31 = value_21 + value_28;
        uint32_t target_31 = value_29;
        uint32_t value_33 = value_31 | 0u;
        const uint32_t arguments_31[4] = { value_33, value_31, value_28, returned_4.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, target_31, 0x0887c524u, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_31.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_14 & 0xffu);
    uint32_t value_16 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_17 = value_16 << 3u;
    uint32_t value_18 = value_17 + value_10;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = ((memory->read(memory->context, value_18 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = value_3 + value_19;
    int take_branch_21 = value_20 == 0u;
    uint32_t value_23 = memory->read(memory->context, value_18 + (4u), 4u);
    if (take_branch_21) {
        uint32_t target_31 = value_23;
        uint32_t value_33 = value_21 | 0u;
        const uint32_t arguments_31[4] = { value_33, value_21, value_18, returned_4.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, target_31, 0x0887c524u, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_31.v0;
    }
    uint32_t value_24 = value_21 + value_23;
    uint32_t value_25 = memory->read(memory->context, value_24 + (0u), 4u);
    uint32_t value_26 = value_20 << 3u;
    uint32_t value_27 = value_25 + value_26;
    uint32_t value_28 = ((memory->read(memory->context, value_27 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_29 = memory->read(memory->context, value_27 + (4u), 4u);
    uint32_t value_31 = value_21 + value_28;
    uint32_t target_31 = value_29;
    uint32_t value_33 = value_31 | 0u;
    const uint32_t arguments_31[4] = { value_33, value_31, value_28, returned_4.a3 };
    mhx_call_registers returned_31;
    environment->call(memory->context, target_31, 0x0887c524u, sp, arguments_31, &returned_31);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_31.v0;
}

uint32_t mhx_088d100c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (15188u);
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
        environment->call(memory->context, target_23, 0x088d1070u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
        environment->call(memory->context, 0x088073ccu, 0x088d1090u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    environment->call(memory->context, target_23, 0x088d1070u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    environment->call(memory->context, 0x088073ccu, 0x088d1090u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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

uint32_t mhx_088eb3fc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (19076u);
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
        environment->call(memory->context, target_23, 0x088eb460u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
        environment->call(memory->context, 0x088073ccu, 0x088eb480u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    environment->call(memory->context, target_23, 0x088eb460u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    environment->call(memory->context, 0x088073ccu, 0x088eb480u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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

uint32_t mhx_088636c0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (4736u);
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
        environment->call(memory->context, target_23, 0x08863724u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = 0x41f00000u;
        uint32_t value_27 = value_3 | 0u;
        uint32_t value_29 = value_26;
        const uint32_t arguments_27[4] = { value_27, value_26, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_27;
        const mhx_floating_registers floating_in_27 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                value_29, floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_27;
        environment->call(memory->context, 0x088041e8u, 0x08863734u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        int take_branch_29 = returned_27.v0 == 0u;
        uint32_t value_31 = 0u | 0x3u;
        if (take_branch_29) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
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
    environment->call(memory->context, target_23, 0x08863724u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = 0x41f00000u;
    uint32_t value_27 = value_3 | 0u;
    uint32_t value_29 = value_26;
    const uint32_t arguments_27[4] = { value_27, value_26, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_29, floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x088041e8u, 0x08863734u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    int take_branch_29 = returned_27.v0 == 0u;
    uint32_t value_31 = 0u | 0x3u;
    if (take_branch_29) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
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

uint32_t mhx_0887cc44(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (7240u);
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
        environment->call(memory->context, target_23, 0x0887cca8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = 0x42200000u;
        uint32_t value_27 = value_3 | 0u;
        uint32_t value_29 = value_26;
        const uint32_t arguments_27[4] = { value_27, value_26, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_27;
        const mhx_floating_registers floating_in_27 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                value_29, floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_27;
        environment->call(memory->context, 0x088041e8u, 0x0887ccb8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        int take_branch_29 = returned_27.v0 == 0u;
        uint32_t value_31 = 0u | 0x3u;
        if (take_branch_29) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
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
    environment->call(memory->context, target_23, 0x0887cca8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = 0x42200000u;
    uint32_t value_27 = value_3 | 0u;
    uint32_t value_29 = value_26;
    const uint32_t arguments_27[4] = { value_27, value_26, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_29, floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x088041e8u, 0x0887ccb8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    int take_branch_29 = returned_27.v0 == 0u;
    uint32_t value_31 = 0u | 0x3u;
    if (take_branch_29) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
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

uint32_t mhx_0887d86c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (7328u);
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
        environment->call(memory->context, target_23, 0x0887d8d0u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = 0x42700000u;
        uint32_t value_27 = value_3 | 0u;
        uint32_t value_29 = value_26;
        const uint32_t arguments_27[4] = { value_27, value_26, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_27;
        const mhx_floating_registers floating_in_27 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                value_29, floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_27;
        environment->call(memory->context, 0x088041e8u, 0x0887d8e0u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        int take_branch_29 = returned_27.v0 == 0u;
        uint32_t value_31 = 0u | 0x3u;
        if (take_branch_29) {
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
        memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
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
    environment->call(memory->context, target_23, 0x0887d8d0u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = 0x42700000u;
    uint32_t value_27 = value_3 | 0u;
    uint32_t value_29 = value_26;
    const uint32_t arguments_27[4] = { value_27, value_26, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_27;
    const mhx_floating_registers floating_in_27 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_29, floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x088041e8u, 0x0887d8e0u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    int take_branch_29 = returned_27.v0 == 0u;
    uint32_t value_31 = 0u | 0x3u;
    if (take_branch_29) {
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
    memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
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

uint32_t mhx_0893dcb4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = 0x41200000u;
    uint32_t value_4 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_7 = value_3;
    const uint32_t arguments_5[4] = { in->base.base.registers.a0, value_3, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_5;
    const mhx_floating_registers floating_in_5 = {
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
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x088041e8u, 0x0893dcd0u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = (memory->read(memory->context, value_4 + (37u), 1u) & 0xffu);
    uint32_t value_9 = 0x089c0000u;
    uint32_t value_10 = value_8 << 3u;
    uint32_t value_11 = value_9 - 17992u;
    int take_branch_11 = returned_5.v0 == 0u;
    uint32_t value_13 = value_10 + value_11;
    if (take_branch_11) {
        uint32_t value_16 = value_13 | 0u;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = value_4 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t target_29 = value_21;
            uint32_t value_31 = value_19 | 0u;
            const uint32_t arguments_29[4] = { value_31, value_19, value_16, returned_5.a3 };
            mhx_call_registers returned_29;
            const mhx_floating_registers floating_in_29 = {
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
            mhx_floating_return floating_out_29;
            environment->call(memory->context, target_29, 0x0893dd30u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t target_29 = value_27;
        uint32_t value_31 = value_29 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_26, returned_5.a3 };
        mhx_call_registers returned_29;
        const mhx_floating_registers floating_in_29 = {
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
        mhx_floating_return floating_out_29;
        environment->call(memory->context, target_29, 0x0893dd30u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    uint32_t value_14 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_14 & 0xffu);
    uint32_t value_16 = value_13 | 0u;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = value_4 + value_17;
    int take_branch_19 = value_18 == 0u;
    uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
    if (take_branch_19) {
        uint32_t target_29 = value_21;
        uint32_t value_31 = value_19 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_19, value_16, returned_5.a3 };
        mhx_call_registers returned_29;
        const mhx_floating_registers floating_in_29 = {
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
        mhx_floating_return floating_out_29;
        environment->call(memory->context, target_29, 0x0893dd30u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    uint32_t value_22 = value_19 + value_21;
    uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
    uint32_t value_24 = value_18 << 3u;
    uint32_t value_25 = value_23 + value_24;
    uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
    uint32_t value_29 = value_19 + value_26;
    uint32_t target_29 = value_27;
    uint32_t value_31 = value_29 | 0u;
    const uint32_t arguments_29[4] = { value_31, value_29, value_26, returned_5.a3 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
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
    mhx_floating_return floating_out_29;
    environment->call(memory->context, target_29, 0x0893dd30u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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

uint32_t mhx_08822cb8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    memory->write(memory->context, sp + 48u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x089b0000u;
    uint32_t value_5 = sp + (16u);
    uint32_t value_6 = 0u | 0x20u;
    memory->write(memory->context, sp + 52u, 4u, in->base.ra);
    uint32_t value_9 = value_4 - 16200u;
    const uint32_t arguments_7[4] = { value_5, value_9, value_6, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0898c5f4u, 0x08822cdcu, sp, arguments_7, &returned_7);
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
        environment->call(memory->context, target_26, 0x08822d28u, sp, arguments_26, &returned_26);
        uint32_t value_29 = (memory->read(memory->context, value_3 + (200u), 1u) & 0xffu);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        return value_29;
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
    environment->call(memory->context, target_26, 0x08822d28u, sp, arguments_26, &returned_26);
    uint32_t value_29 = (memory->read(memory->context, value_3 + (200u), 1u) & 0xffu);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    return value_29;
}

uint32_t mhx_08822d3c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    memory->write(memory->context, sp + 48u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x089b0000u;
    uint32_t value_5 = sp + (16u);
    uint32_t value_6 = 0u | 0x20u;
    memory->write(memory->context, sp + 52u, 4u, in->base.ra);
    uint32_t value_9 = value_4 - 16168u;
    const uint32_t arguments_7[4] = { value_5, value_9, value_6, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0898c5f4u, 0x08822d60u, sp, arguments_7, &returned_7);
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
        environment->call(memory->context, target_26, 0x08822dacu, sp, arguments_26, &returned_26);
        uint32_t value_29 = (memory->read(memory->context, value_3 + (201u), 1u) & 0xffu);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        return value_29;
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
    environment->call(memory->context, target_26, 0x08822dacu, sp, arguments_26, &returned_26);
    uint32_t value_29 = (memory->read(memory->context, value_3 + (201u), 1u) & 0xffu);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    return value_29;
}
