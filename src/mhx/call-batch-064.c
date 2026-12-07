#include "cop1_call.h"

uint32_t mhx_0887cd9c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_19 = value_3 == 0u;
        if (take_branch_19) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_22 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_23 = 0u | 0x3u;
        uint32_t value_24 = value_22 + (8u);
        uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
        uint32_t target_26 = value_26;
        uint32_t value_28 = value_3 + value_25;
        const uint32_t arguments_26[4] = { value_28, value_23, value_25, value_26 };
        mhx_call_registers returned_26;
        environment->call(memory->context, target_26, 0x0887ce0cu, sp, arguments_26, &returned_26);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_26.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_4 + (8u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_3 + (116u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        int take_branch_19 = value_3 == 0u;
        if (take_branch_19) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_22 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_23 = 0u | 0x3u;
        uint32_t value_24 = value_22 + (8u);
        uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
        uint32_t target_26 = value_26;
        uint32_t value_28 = value_3 + value_25;
        const uint32_t arguments_26[4] = { value_28, value_23, value_25, value_26 };
        mhx_call_registers returned_26;
        environment->call(memory->context, target_26, 0x0887ce0cu, sp, arguments_26, &returned_26);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_26.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x0887cde4u, sp, arguments_16, &returned_16);
    memory->write(memory->context, value_3 + 0x70u, 4u, 0u);
    int take_branch_19 = value_3 == 0u;
    if (take_branch_19) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_22 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_23 = 0u | 0x3u;
    uint32_t value_24 = value_22 + (8u);
    uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
    uint32_t target_26 = value_26;
    uint32_t value_28 = value_3 + value_25;
    const uint32_t arguments_26[4] = { value_28, value_23, value_25, value_26 };
    mhx_call_registers returned_26;
    environment->call(memory->context, target_26, 0x0887ce0cu, sp, arguments_26, &returned_26);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_26.v0;
}

uint32_t mhx_0887f34c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (156u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_19 = value_3 == 0u;
        if (take_branch_19) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_22 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_23 = 0u | 0x3u;
        uint32_t value_24 = value_22 + (8u);
        uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
        uint32_t target_26 = value_26;
        uint32_t value_28 = value_3 + value_25;
        const uint32_t arguments_26[4] = { value_28, value_23, value_25, value_26 };
        mhx_call_registers returned_26;
        environment->call(memory->context, target_26, 0x0887f3bcu, sp, arguments_26, &returned_26);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_26.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_4 + (8u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_3 + (152u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        int take_branch_19 = value_3 == 0u;
        if (take_branch_19) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_22 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_23 = 0u | 0x3u;
        uint32_t value_24 = value_22 + (8u);
        uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
        uint32_t target_26 = value_26;
        uint32_t value_28 = value_3 + value_25;
        const uint32_t arguments_26[4] = { value_28, value_23, value_25, value_26 };
        mhx_call_registers returned_26;
        environment->call(memory->context, target_26, 0x0887f3bcu, sp, arguments_26, &returned_26);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_26.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x0887f394u, sp, arguments_16, &returned_16);
    memory->write(memory->context, value_3 + 0x9cu, 4u, 0u);
    int take_branch_19 = value_3 == 0u;
    if (take_branch_19) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_22 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_23 = 0u | 0x3u;
    uint32_t value_24 = value_22 + (8u);
    uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
    uint32_t target_26 = value_26;
    uint32_t value_28 = value_3 + value_25;
    const uint32_t arguments_26[4] = { value_28, value_23, value_25, value_26 };
    mhx_call_registers returned_26;
    environment->call(memory->context, target_26, 0x0887f3bcu, sp, arguments_26, &returned_26);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_26.v0;
}

uint32_t mhx_088548f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (172u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08854964u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_4 + (8u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_3 + (168u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08854964u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x08854940u, sp, arguments_16, &returned_16);
    int take_branch_18 = value_3 == 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_22 = 0u | 0x3u;
    uint32_t value_23 = value_21 + (8u);
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_3 + value_24;
    const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x08854964u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08854ec0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (172u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08854f2cu, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_4 + (8u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_3 + (168u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08854f2cu, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x08854f08u, sp, arguments_16, &returned_16);
    int take_branch_18 = value_3 == 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_22 = 0u | 0x3u;
    uint32_t value_23 = value_21 + (8u);
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_3 + value_24;
    const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x08854f2cu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088619e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (116u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08861a50u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_4 + (8u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_3 + (124u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08861a50u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x08861a2cu, sp, arguments_16, &returned_16);
    int take_branch_18 = value_3 == 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_22 = 0u | 0x3u;
    uint32_t value_23 = value_21 + (8u);
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_3 + value_24;
    const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x08861a50u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0886334c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (120u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088633b8u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (124u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088633b8u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x08863394u, sp, arguments_16, &returned_16);
    int take_branch_18 = value_3 == 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_22 = 0u | 0x3u;
    uint32_t value_23 = value_21 + (8u);
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_3 + value_24;
    const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088633b8u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0886b2f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (120u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x0886b364u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_4 + (8u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_3 + (124u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x0886b364u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x0886b340u, sp, arguments_16, &returned_16);
    int take_branch_18 = value_3 == 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_22 = 0u | 0x3u;
    uint32_t value_23 = value_21 + (8u);
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_3 + value_24;
    const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x0886b364u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0886e6cc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (120u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x0886e738u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_4 + (8u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_3 + (124u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x0886e738u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x0886e714u, sp, arguments_16, &returned_16);
    int take_branch_18 = value_3 == 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_22 = 0u | 0x3u;
    uint32_t value_23 = value_21 + (8u);
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_3 + value_24;
    const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x0886e738u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088be28c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (160u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088be2f8u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (164u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088be2f8u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x088be2d4u, sp, arguments_16, &returned_16);
    int take_branch_18 = value_3 == 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_22 = 0u | 0x3u;
    uint32_t value_23 = value_21 + (8u);
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_3 + value_24;
    const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088be2f8u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08931804(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08931870u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08931870u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x0893184cu, sp, arguments_16, &returned_16);
    int take_branch_18 = value_3 == 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_22 = 0u | 0x3u;
    uint32_t value_23 = value_21 + (8u);
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_3 + value_24;
    const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x08931870u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08932104(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_18 = value_3 == 0u;
        memory->write(memory->context, value_3 + 0x31eu, 1u, 0u & 0xffu);
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08932170u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        int take_branch_18 = value_3 == 0u;
        memory->write(memory->context, value_3 + 0x31eu, 1u, 0u & 0xffu);
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08932170u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x0893214cu, sp, arguments_16, &returned_16);
    int take_branch_18 = value_3 == 0u;
    memory->write(memory->context, value_3 + 0x31eu, 1u, 0u & 0xffu);
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_22 = 0u | 0x3u;
    uint32_t value_23 = value_21 + (8u);
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_3 + value_24;
    const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x08932170u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08938644(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x089386b0u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x089386b0u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x0893868cu, sp, arguments_16, &returned_16);
    int take_branch_18 = value_3 == 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_22 = 0u | 0x3u;
    uint32_t value_23 = value_21 + (8u);
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_3 + value_24;
    const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x089386b0u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08938d14(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (120u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08938d80u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (124u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08938d80u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x08938d5cu, sp, arguments_16, &returned_16);
    int take_branch_18 = value_3 == 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_22 = 0u | 0x3u;
    uint32_t value_23 = value_21 + (8u);
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_3 + value_24;
    const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x08938d80u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0893c08c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x0893c0f8u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x0893c0f8u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x0893c0d4u, sp, arguments_16, &returned_16);
    int take_branch_18 = value_3 == 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_22 = 0u | 0x3u;
    uint32_t value_23 = value_21 + (8u);
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_3 + value_24;
    const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x0893c0f8u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08942cc4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (148u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08942d30u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (144u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08942d30u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x08942d0cu, sp, arguments_16, &returned_16);
    int take_branch_18 = value_3 == 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_22 = 0u | 0x3u;
    uint32_t value_23 = value_21 + (8u);
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_3 + value_24;
    const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x08942d30u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0894b724(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x0894b790u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        int take_branch_18 = value_3 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_3 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x0894b790u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x0894b76cu, sp, arguments_16, &returned_16);
    int take_branch_18 = value_3 == 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_21 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_22 = 0u | 0x3u;
    uint32_t value_23 = value_21 + (8u);
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_3 + value_24;
    const uint32_t arguments_25[4] = { value_27, value_22, value_24, value_25 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x0894b790u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08870f30(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (132u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_15 = value_3 == 0u;
        if (take_branch_15) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_18 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_19 = 0u | 0x3u;
        uint32_t value_20 = value_18 + (8u);
        uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
        uint32_t target_22 = value_22;
        uint32_t value_24 = value_3 + value_21;
        const uint32_t arguments_22[4] = { value_24, value_19, value_21, value_22 };
        mhx_call_registers returned_22;
        environment->call(memory->context, target_22, 0x08870f90u, sp, arguments_22, &returned_22);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_22.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_9 = 0u | 0x3u;
    uint32_t value_10 = value_8 + (8u);
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = memory->read(memory->context, value_10 + (4u), 4u);
    uint32_t target_12 = value_12;
    uint32_t value_14 = value_4 + value_11;
    const uint32_t arguments_12[4] = { value_14, value_9, value_12, value_11 };
    mhx_call_registers returned_12;
    environment->call(memory->context, target_12, 0x08870f68u, sp, arguments_12, &returned_12);
    memory->write(memory->context, value_3 + 0x84u, 4u, 0u);
    int take_branch_15 = value_3 == 0u;
    if (take_branch_15) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_12.v0;
    }
    uint32_t value_18 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_19 = 0u | 0x3u;
    uint32_t value_20 = value_18 + (8u);
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t target_22 = value_22;
    uint32_t value_24 = value_3 + value_21;
    const uint32_t arguments_22[4] = { value_24, value_19, value_21, value_22 };
    mhx_call_registers returned_22;
    environment->call(memory->context, target_22, 0x08870f90u, sp, arguments_22, &returned_22);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_22.v0;
}

uint32_t mhx_0893f528(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (124u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_15 = value_3 == 0u;
        memory->write(memory->context, value_3 + 0x20u, 4u, 0u);
        if (take_branch_15) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_18 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_19 = 0u | 0x3u;
        uint32_t value_20 = value_18 + (8u);
        uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
        uint32_t target_22 = value_22;
        uint32_t value_24 = value_3 + value_21;
        const uint32_t arguments_22[4] = { value_24, value_19, value_21, value_22 };
        mhx_call_registers returned_22;
        environment->call(memory->context, target_22, 0x0893f588u, sp, arguments_22, &returned_22);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_22.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_9 = 0u | 0x3u;
    uint32_t value_10 = value_8 + (8u);
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = memory->read(memory->context, value_10 + (4u), 4u);
    uint32_t target_12 = value_12;
    uint32_t value_14 = value_4 + value_11;
    const uint32_t arguments_12[4] = { value_14, value_9, value_12, value_11 };
    mhx_call_registers returned_12;
    environment->call(memory->context, target_12, 0x0893f560u, sp, arguments_12, &returned_12);
    memory->write(memory->context, value_3 + 0x7cu, 4u, 0u);
    int take_branch_15 = value_3 == 0u;
    memory->write(memory->context, value_3 + 0x20u, 4u, 0u);
    if (take_branch_15) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_12.v0;
    }
    uint32_t value_18 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_19 = 0u | 0x3u;
    uint32_t value_20 = value_18 + (8u);
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t target_22 = value_22;
    uint32_t value_24 = value_3 + value_21;
    const uint32_t arguments_22[4] = { value_24, value_19, value_21, value_22 };
    mhx_call_registers returned_22;
    environment->call(memory->context, target_22, 0x0893f588u, sp, arguments_22, &returned_22);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_22.v0;
}

uint32_t mhx_08867838(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (136u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_14 = value_3 == 0u;
        memory->write(memory->context, value_3 + 0x88u, 4u, 0u);
        if (take_branch_14) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_17 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_18 = 0u | 0x3u;
        uint32_t value_19 = value_17 + (8u);
        uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_3 + value_20;
        const uint32_t arguments_21[4] = { value_23, value_18, value_20, value_21 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08867894u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_21.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_9 = 0u | 0x3u;
    uint32_t value_10 = value_8 + (8u);
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = memory->read(memory->context, value_10 + (4u), 4u);
    uint32_t target_12 = value_12;
    uint32_t value_14 = value_4 + value_11;
    const uint32_t arguments_12[4] = { value_14, value_9, value_12, value_11 };
    mhx_call_registers returned_12;
    environment->call(memory->context, target_12, 0x08867870u, sp, arguments_12, &returned_12);
    int take_branch_14 = value_3 == 0u;
    memory->write(memory->context, value_3 + 0x88u, 4u, 0u);
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_12.v0;
    }
    uint32_t value_17 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_18 = 0u | 0x3u;
    uint32_t value_19 = value_17 + (8u);
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_3 + value_20;
    const uint32_t arguments_21[4] = { value_23, value_18, value_20, value_21 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08867894u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08869d98(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (116u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_14 = value_3 == 0u;
        if (take_branch_14) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_17 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_18 = 0u | 0x3u;
        uint32_t value_19 = value_17 + (8u);
        uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_3 + value_20;
        const uint32_t arguments_21[4] = { value_23, value_18, value_20, value_21 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08869df4u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_21.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_9 = 0u | 0x3u;
    uint32_t value_10 = value_8 + (8u);
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = memory->read(memory->context, value_10 + (4u), 4u);
    uint32_t target_12 = value_12;
    uint32_t value_14 = value_4 + value_11;
    const uint32_t arguments_12[4] = { value_14, value_9, value_12, value_11 };
    mhx_call_registers returned_12;
    environment->call(memory->context, target_12, 0x08869dd0u, sp, arguments_12, &returned_12);
    int take_branch_14 = value_3 == 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_12.v0;
    }
    uint32_t value_17 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_18 = 0u | 0x3u;
    uint32_t value_19 = value_17 + (8u);
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_3 + value_20;
    const uint32_t arguments_21[4] = { value_23, value_18, value_20, value_21 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08869df4u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088dc5bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (124u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_14 = value_3 == 0u;
        if (take_branch_14) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_17 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_18 = 0u | 0x3u;
        uint32_t value_19 = value_17 + (8u);
        uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_3 + value_20;
        const uint32_t arguments_21[4] = { value_23, value_18, value_20, value_21 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x088dc618u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_21.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_9 = 0u | 0x3u;
    uint32_t value_10 = value_8 + (8u);
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = memory->read(memory->context, value_10 + (4u), 4u);
    uint32_t target_12 = value_12;
    uint32_t value_14 = value_4 + value_11;
    const uint32_t arguments_12[4] = { value_14, value_9, value_12, value_11 };
    mhx_call_registers returned_12;
    environment->call(memory->context, target_12, 0x088dc5f4u, sp, arguments_12, &returned_12);
    int take_branch_14 = value_3 == 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_12.v0;
    }
    uint32_t value_17 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_18 = 0u | 0x3u;
    uint32_t value_19 = value_17 + (8u);
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_3 + value_20;
    const uint32_t arguments_21[4] = { value_23, value_18, value_20, value_21 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x088dc618u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0888ad30(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (152u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        uint32_t value_7 = memory->read(memory->context, value_3 + (156u), 4u);
        int take_branch_16 = value_7 == 0u;
        if (take_branch_16) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        const uint32_t arguments_18[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_18;
        environment->call(memory->context, 0x0894e5c4u, 0x0888ad80u, sp, arguments_18, &returned_18);
        memory->write(memory->context, value_3 + 0x9cu, 4u, 0u);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_18.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_9 = 0u | 0x3u;
    uint32_t value_10 = value_8 + (8u);
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = memory->read(memory->context, value_10 + (4u), 4u);
    uint32_t target_12 = value_12;
    uint32_t value_14 = value_4 + value_11;
    const uint32_t arguments_12[4] = { value_14, value_9, value_12, value_11 };
    mhx_call_registers returned_12;
    environment->call(memory->context, target_12, 0x0888ad68u, sp, arguments_12, &returned_12);
    memory->write(memory->context, value_3 + 0x98u, 4u, 0u);
    uint32_t value_16 = memory->read(memory->context, value_3 + (156u), 4u);
    int take_branch_16 = value_16 == 0u;
    if (take_branch_16) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_12.v0;
    }
    const uint32_t arguments_18[4] = { value_16, returned_12.a1, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x0894e5c4u, 0x0888ad80u, sp, arguments_18, &returned_18);
    memory->write(memory->context, value_3 + 0x9cu, 4u, 0u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_18.v0;
}

uint32_t mhx_088a9e84(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (128u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        int take_branch_13 = in->base.registers.a0 == 0u;
        if (take_branch_13) {
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_16 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_17 = 0u | 0x3u;
        uint32_t value_18 = value_16 + (8u);
        uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
        uint32_t target_20 = value_20;
        uint32_t value_22 = in->base.registers.a0 + value_19;
        const uint32_t arguments_20[4] = { value_22, value_17, value_20, value_19 };
        mhx_call_registers returned_20;
        environment->call(memory->context, target_20, 0x088a9edcu, sp, arguments_20, &returned_20);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_20.v0;
    }
    uint32_t value_6 = memory->read(memory->context, in->base.registers.a0 + (132u), 4u);
    uint32_t value_7 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_7 = value_6 != value_7;
    if (take_branch_7) {
        int take_branch_13 = in->base.registers.a0 == 0u;
        if (take_branch_13) {
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_16 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_17 = 0u | 0x3u;
        uint32_t value_18 = value_16 + (8u);
        uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
        uint32_t target_20 = value_20;
        uint32_t value_22 = in->base.registers.a0 + value_19;
        const uint32_t arguments_20[4] = { value_22, value_17, value_20, value_19 };
        mhx_call_registers returned_20;
        environment->call(memory->context, target_20, 0x088a9edcu, sp, arguments_20, &returned_20);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_20.v0;
    }
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a0);
    uint32_t value_12 = value_2 | 0u;
    const uint32_t arguments_10[4] = { value_12, value_2, value_6, value_7 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0894e5c4u, 0x088a9eb4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = memory->read(memory->context, sp + (16u), 4u);
    int take_branch_13 = value_13 == 0u;
    if (take_branch_13) {
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_10.v0;
    }
    uint32_t value_16 = memory->read(memory->context, value_13 + (176u), 4u);
    uint32_t value_17 = 0u | 0x3u;
    uint32_t value_18 = value_16 + (8u);
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t target_20 = value_20;
    uint32_t value_22 = value_13 + value_19;
    const uint32_t arguments_20[4] = { value_22, value_17, value_20, value_19 };
    mhx_call_registers returned_20;
    environment->call(memory->context, target_20, 0x088a9edcu, sp, arguments_20, &returned_20);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_20.v0;
}

uint32_t mhx_0883f770(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = 0u;
    memory->write(memory->context, value_3 + 0x3a4u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x3c4u, 4u, value_4);
    memory->write(memory->context, value_3 + 0x3a0u, 1u, 0u & 0xffu);
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x3ecu, 4u, value_4);
    memory->write(memory->context, value_3 + 0x3d4u, 1u, value_8 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    uint32_t value_13 = value_3 | 0u;
    const uint32_t arguments_11[4] = { value_13, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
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
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x088408b8u, 0x0883f7a4u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_15 = value_14 + (88u);
    uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = memory->read(memory->context, value_15 + (4u), 4u);
    uint32_t value_18 = 0u | 0u;
    uint32_t target_18 = value_17;
    uint32_t value_20 = value_3 + value_16;
    const uint32_t arguments_18[4] = { value_20, value_18, value_16, value_17 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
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
    mhx_floating_return floating_out_18;
    environment->call(memory->context, target_18, 0x0883f7c0u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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

uint32_t mhx_0887bda4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (164u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        int take_branch_10 = in->base.registers.a0 == 0u;
        if (take_branch_10) {
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_13 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_14 = 0u | 0x3u;
        uint32_t value_15 = value_13 + (8u);
        uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = memory->read(memory->context, value_15 + (4u), 4u);
        uint32_t target_17 = value_17;
        uint32_t value_19 = in->base.registers.a0 + value_16;
        const uint32_t arguments_17[4] = { value_19, value_14, value_17, value_16 };
        mhx_call_registers returned_17;
        environment->call(memory->context, target_17, 0x0887bdf0u, sp, arguments_17, &returned_17);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_17.v0;
    }
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a0);
    uint32_t value_8 = value_2 | 0u;
    const uint32_t arguments_6[4] = { value_8, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0894e5c4u, 0x0887bdc4u, sp, arguments_6, &returned_6);
    uint32_t value_9 = memory->read(memory->context, sp + (16u), 4u);
    memory->write(memory->context, value_9 + 0xa4u, 4u, 0u);
    int take_branch_10 = value_9 == 0u;
    if (take_branch_10) {
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_6.v0;
    }
    uint32_t value_13 = memory->read(memory->context, value_9 + (176u), 4u);
    uint32_t value_14 = 0u | 0x3u;
    uint32_t value_15 = value_13 + (8u);
    uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = memory->read(memory->context, value_15 + (4u), 4u);
    uint32_t target_17 = value_17;
    uint32_t value_19 = value_9 + value_16;
    const uint32_t arguments_17[4] = { value_19, value_14, value_17, value_16 };
    mhx_call_registers returned_17;
    environment->call(memory->context, target_17, 0x0887bdf0u, sp, arguments_17, &returned_17);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_17.v0;
}

uint32_t mhx_08886d80(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (152u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        int take_branch_9 = in->base.registers.a0 == 0u;
        if (take_branch_9) {
            (void)memory->read(memory->context, sp + 20u, 4u);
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
        environment->call(memory->context, target_16, 0x08886dc8u, sp, arguments_16, &returned_16);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a0);
    uint32_t value_8 = value_2 | 0u;
    const uint32_t arguments_6[4] = { value_8, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0894e5c4u, 0x08886da0u, sp, arguments_6, &returned_6);
    uint32_t value_9 = memory->read(memory->context, sp + (16u), 4u);
    int take_branch_9 = value_9 == 0u;
    if (take_branch_9) {
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_6.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_9 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_9 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x08886dc8u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0888b450(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (152u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        int take_branch_9 = in->base.registers.a0 == 0u;
        if (take_branch_9) {
            (void)memory->read(memory->context, sp + 20u, 4u);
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
        environment->call(memory->context, target_16, 0x0888b498u, sp, arguments_16, &returned_16);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a0);
    uint32_t value_8 = value_2 | 0u;
    const uint32_t arguments_6[4] = { value_8, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0894e5c4u, 0x0888b470u, sp, arguments_6, &returned_6);
    uint32_t value_9 = memory->read(memory->context, sp + (16u), 4u);
    int take_branch_9 = value_9 == 0u;
    if (take_branch_9) {
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_6.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_9 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_9 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x0888b498u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_16.v0;
}

uint32_t mhx_08852ce4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08852d2cu, 0x08852cf8u, sp, arguments_3, &returned_3);
    int take_branch_5 = value_5 == 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_3.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_5 + (176u), 4u);
    uint32_t value_9 = 0u | 0x3u;
    uint32_t value_10 = value_8 + (8u);
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = memory->read(memory->context, value_10 + (4u), 4u);
    uint32_t target_12 = value_12;
    uint32_t value_14 = value_5 + value_11;
    const uint32_t arguments_12[4] = { value_14, value_9, value_11, value_12 };
    mhx_call_registers returned_12;
    environment->call(memory->context, target_12, 0x08852d1cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088c0fd8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_6 = value_4 == 0u;
    if (take_branch_6) {
        int take_branch_12 = value_3 == 0u;
        if (take_branch_12) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_15 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_16 = 0u | 0x3u;
        uint32_t value_17 = value_15 + (8u);
        uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
        uint32_t target_19 = value_19;
        uint32_t value_21 = value_3 + value_18;
        const uint32_t arguments_19[4] = { value_21, value_16, value_18, value_19 };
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
        environment->call(memory->context, target_19, 0x088c102cu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        (void)memory->read(memory->context, sp + 16u, 4u);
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
    uint32_t value_9 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_10 = value_9 == value_10;
    uint32_t value_12 = 0u | 0x1u;
    if (take_branch_10) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_12 & 0xffu);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_12 & 0xffu);
        uint32_t value_26 = value_3 + (240u);
        uint32_t value_28 = value_26 | 0u;
        const uint32_t arguments_26[4] = { value_28, value_9, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x089267d8u, 0x088c1048u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = value_3 | 0u;
        uint32_t value_30 = 0u | 0xfeu;
        uint32_t value_32 = value_26 | 0u;
        const uint32_t arguments_30[4] = { value_29, value_30, value_32, returned_26.a3 };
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
        environment->call(memory->context, 0x08807928u, 0x088c1058u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        uint32_t value_33 = memory->read(memory->context, value_3 + (112u), 4u);
        uint32_t value_34 = 0u;
        uint32_t value_35 = 0x41a00000u;
        uint32_t value_36 = memory->read(memory->context, value_33 + 0x2cu, 4u);
        memory->write(memory->context, value_3 + 0x2cu, 4u, value_36);
        uint32_t value_38 = memory->read(memory->context, value_33 + 0x30u, 4u);
        uint32_t value_39 = value_35;
        uint32_t value_40 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_41 = mhx_bits32(mhx_float32(value_38) + mhx_float32(value_39));
        memory->write(memory->context, value_3 + 0x34u, 4u, value_34);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_40);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_34);
        memory->write(memory->context, value_3 + 0x30u, 4u, value_41);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_41);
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
        in->floating.fpr[12] = value_34;
        in->floating.fpr[13] = value_41;
        in->floating.fpr[14] = value_38;
        in->floating.fpr[15] = value_40;
        in->floating.fpr[16] = floating_out_30.fpr[16];
        in->floating.fpr[17] = floating_out_30.fpr[17];
        in->floating.fpr[18] = floating_out_30.fpr[18];
        in->floating.fpr[19] = floating_out_30.fpr[19];
        in->floating.condition = floating_out_30.condition;
        return returned_30.v0;
    }
    int take_branch_12 = value_3 == 0u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_15 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_16 = 0u | 0x3u;
    uint32_t value_17 = value_15 + (8u);
    uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
    uint32_t target_19 = value_19;
    uint32_t value_21 = value_3 + value_18;
    const uint32_t arguments_19[4] = { value_21, value_16, value_18, value_19 };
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
    environment->call(memory->context, target_19, 0x088c102cu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    (void)memory->read(memory->context, sp + 16u, 4u);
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

uint32_t mhx_088c8d3c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_6 = value_4 == 0u;
    if (take_branch_6) {
        int take_branch_12 = value_3 == 0u;
        if (take_branch_12) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_15 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_16 = 0u | 0x3u;
        uint32_t value_17 = value_15 + (8u);
        uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
        uint32_t target_19 = value_19;
        uint32_t value_21 = value_3 + value_18;
        const uint32_t arguments_19[4] = { value_21, value_16, value_18, value_19 };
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
        environment->call(memory->context, target_19, 0x088c8d90u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        (void)memory->read(memory->context, sp + 16u, 4u);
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
    uint32_t value_9 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_10 = value_9 == value_10;
    uint32_t value_12 = 0u | 0x1u;
    if (take_branch_10) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_12 & 0xffu);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_12 & 0xffu);
        uint32_t value_26 = value_3 + (240u);
        uint32_t value_28 = value_26 | 0u;
        const uint32_t arguments_26[4] = { value_28, value_9, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x089267d8u, 0x088c8dacu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = value_3 | 0u;
        uint32_t value_30 = 0u | 0xbu;
        uint32_t value_32 = value_26 | 0u;
        const uint32_t arguments_30[4] = { value_29, value_30, value_32, returned_26.a3 };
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
        environment->call(memory->context, 0x08807928u, 0x088c8dbcu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        uint32_t value_33 = memory->read(memory->context, value_3 + (112u), 4u);
        uint32_t value_34 = 0u;
        uint32_t value_35 = 0x41a00000u;
        uint32_t value_36 = memory->read(memory->context, value_33 + 0x2cu, 4u);
        memory->write(memory->context, value_3 + 0x2cu, 4u, value_36);
        uint32_t value_38 = memory->read(memory->context, value_33 + 0x30u, 4u);
        uint32_t value_39 = value_35;
        uint32_t value_40 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_41 = mhx_bits32(mhx_float32(value_38) + mhx_float32(value_39));
        memory->write(memory->context, value_3 + 0x34u, 4u, value_34);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_40);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_34);
        memory->write(memory->context, value_3 + 0x30u, 4u, value_41);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_41);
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
        in->floating.fpr[12] = value_34;
        in->floating.fpr[13] = value_41;
        in->floating.fpr[14] = value_38;
        in->floating.fpr[15] = value_40;
        in->floating.fpr[16] = floating_out_30.fpr[16];
        in->floating.fpr[17] = floating_out_30.fpr[17];
        in->floating.fpr[18] = floating_out_30.fpr[18];
        in->floating.fpr[19] = floating_out_30.fpr[19];
        in->floating.condition = floating_out_30.condition;
        return returned_30.v0;
    }
    int take_branch_12 = value_3 == 0u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_15 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_16 = 0u | 0x3u;
    uint32_t value_17 = value_15 + (8u);
    uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
    uint32_t target_19 = value_19;
    uint32_t value_21 = value_3 + value_18;
    const uint32_t arguments_19[4] = { value_21, value_16, value_18, value_19 };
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
    environment->call(memory->context, target_19, 0x088c8d90u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    (void)memory->read(memory->context, sp + 16u, 4u);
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

uint32_t mhx_088c0e74(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        environment->call(memory->context, target_18, 0x088c0ec4u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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
        environment->call(memory->context, 0x088073ccu, 0x088c0ed4u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_25 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_26 = 0x41000000u;
        uint32_t value_27 = value_26;
        uint32_t value_28 = mhx_bits32(mhx_float32(value_25) - mhx_float32(value_27));
        uint32_t value_29 = memory->read(memory->context, value_3 + (112u), 4u);
        memory->write(memory->context, value_3 + 0x30u, 4u, value_28);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_28);
        uint32_t value_32 = memory->read(memory->context, value_29 + 0x30u, 4u);
        uint32_t value_33 = mhx_float32(value_28) <= mhx_float32(value_32);
        int take_branch_34 = value_33 == 0u;
        uint32_t value_36 = 0u | 0x2u;
        if (take_branch_34) {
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
            in->floating.fpr[12] = value_32;
            in->floating.fpr[13] = value_28;
            in->floating.fpr[14] = floating_out_22.fpr[14];
            in->floating.fpr[15] = floating_out_22.fpr[15];
            in->floating.fpr[16] = floating_out_22.fpr[16];
            in->floating.fpr[17] = floating_out_22.fpr[17];
            in->floating.fpr[18] = floating_out_22.fpr[18];
            in->floating.fpr[19] = floating_out_22.fpr[19];
            in->floating.condition = value_33;
            return returned_22.v0;
        }
        memory->write(memory->context, value_3 + 0x30u, 4u, value_32);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
        uint32_t value_39 = (memory->read(memory->context, value_29 + (38u), 1u) & 0xffu);
        uint32_t value_40 = value_3 + (44u);
        uint32_t value_41 = value_39 + (1u);
        memory->write(memory->context, value_29 + 0x26u, 1u, value_41 & 0xffu);
        uint32_t value_43 = 0u | 0xffu;
        uint32_t value_45 = 0u | 0x4000u;
        const uint32_t arguments_43[4] = { value_43, value_40, value_45, returned_22.a3 };
        mhx_call_registers returned_43;
        const mhx_floating_registers floating_in_43 = {
            {
                floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
                floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
                floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
                value_32, value_28, floating_out_22.fpr[14], floating_out_22.fpr[15],
                floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_33,
        };
        mhx_floating_return floating_out_43;
        environment->call(memory->context, 0x0894d068u, 0x088c0f28u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    environment->call(memory->context, target_18, 0x088c0ec4u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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

uint32_t mhx_088c8bd8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        environment->call(memory->context, target_18, 0x088c8c28u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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
        environment->call(memory->context, 0x088073ccu, 0x088c8c38u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_25 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_26 = 0x41000000u;
        uint32_t value_27 = value_26;
        uint32_t value_28 = mhx_bits32(mhx_float32(value_25) - mhx_float32(value_27));
        uint32_t value_29 = memory->read(memory->context, value_3 + (112u), 4u);
        memory->write(memory->context, value_3 + 0x30u, 4u, value_28);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_28);
        uint32_t value_32 = memory->read(memory->context, value_29 + 0x30u, 4u);
        uint32_t value_33 = mhx_float32(value_28) <= mhx_float32(value_32);
        int take_branch_34 = value_33 == 0u;
        uint32_t value_36 = 0u | 0x2u;
        if (take_branch_34) {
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
            in->floating.fpr[12] = value_32;
            in->floating.fpr[13] = value_28;
            in->floating.fpr[14] = floating_out_22.fpr[14];
            in->floating.fpr[15] = floating_out_22.fpr[15];
            in->floating.fpr[16] = floating_out_22.fpr[16];
            in->floating.fpr[17] = floating_out_22.fpr[17];
            in->floating.fpr[18] = floating_out_22.fpr[18];
            in->floating.fpr[19] = floating_out_22.fpr[19];
            in->floating.condition = value_33;
            return returned_22.v0;
        }
        memory->write(memory->context, value_3 + 0x30u, 4u, value_32);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_36 & 0xffu);
        uint32_t value_39 = (memory->read(memory->context, value_29 + (38u), 1u) & 0xffu);
        uint32_t value_40 = value_3 + (44u);
        uint32_t value_41 = value_39 + (1u);
        memory->write(memory->context, value_29 + 0x26u, 1u, value_41 & 0xffu);
        uint32_t value_43 = 0u | 0xcu;
        uint32_t value_45 = 0u | 0x4000u;
        const uint32_t arguments_43[4] = { value_43, value_40, value_45, returned_22.a3 };
        mhx_call_registers returned_43;
        const mhx_floating_registers floating_in_43 = {
            {
                floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
                floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
                floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
                value_32, value_28, floating_out_22.fpr[14], floating_out_22.fpr[15],
                floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_33,
        };
        mhx_floating_return floating_out_43;
        environment->call(memory->context, 0x0894d068u, 0x088c8c8cu, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    environment->call(memory->context, target_18, 0x088c8c28u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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

uint32_t mhx_08882658(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        uint32_t value_7 = memory->read(memory->context, value_3 + (120u), 4u);
        int take_branch_19 = value_7 == 0u;
        if (take_branch_19) {
            int take_branch_32 = value_3 == 0u;
            if (take_branch_32) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_36 = 0u | 0x3u;
            uint32_t value_37 = value_35 + (8u);
            uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
            uint32_t target_39 = value_39;
            uint32_t value_41 = value_3 + value_38;
            const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
            mhx_call_registers returned_39;
            environment->call(memory->context, target_39, 0x088826fcu, sp, arguments_39, &returned_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_39.v0;
        }
        uint32_t value_22 = memory->read(memory->context, value_3 + (124u), 4u);
        uint32_t value_23 = memory->read(memory->context, value_7 + (8u), 4u);
        int take_branch_23 = value_22 != value_23;
        if (take_branch_23) {
            int take_branch_32 = value_3 == 0u;
            if (take_branch_32) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_36 = 0u | 0x3u;
            uint32_t value_37 = value_35 + (8u);
            uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
            uint32_t target_39 = value_39;
            uint32_t value_41 = value_3 + value_38;
            const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
            mhx_call_registers returned_39;
            environment->call(memory->context, target_39, 0x088826fcu, sp, arguments_39, &returned_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_39.v0;
        }
        uint32_t value_26 = memory->read(memory->context, value_7 + (176u), 4u);
        uint32_t value_27 = 0u | 0x3u;
        uint32_t value_28 = value_26 + (8u);
        uint32_t value_29 = ((memory->read(memory->context, value_28 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_30 = memory->read(memory->context, value_28 + (4u), 4u);
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_7 + value_29;
        const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_29 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088826d8u, sp, arguments_30, &returned_30);
        int take_branch_32 = value_3 == 0u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_30.v0;
        }
        uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_36 = 0u | 0x3u;
        uint32_t value_37 = value_35 + (8u);
        uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
        uint32_t target_39 = value_39;
        uint32_t value_41 = value_3 + value_38;
        const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
        mhx_call_registers returned_39;
        environment->call(memory->context, target_39, 0x088826fcu, sp, arguments_39, &returned_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_39.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        uint32_t value_11 = memory->read(memory->context, value_3 + (120u), 4u);
        int take_branch_19 = value_11 == 0u;
        if (take_branch_19) {
            int take_branch_32 = value_3 == 0u;
            if (take_branch_32) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_36 = 0u | 0x3u;
            uint32_t value_37 = value_35 + (8u);
            uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
            uint32_t target_39 = value_39;
            uint32_t value_41 = value_3 + value_38;
            const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
            mhx_call_registers returned_39;
            environment->call(memory->context, target_39, 0x088826fcu, sp, arguments_39, &returned_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_39.v0;
        }
        uint32_t value_22 = memory->read(memory->context, value_3 + (124u), 4u);
        uint32_t value_23 = memory->read(memory->context, value_11 + (8u), 4u);
        int take_branch_23 = value_22 != value_23;
        if (take_branch_23) {
            int take_branch_32 = value_3 == 0u;
            if (take_branch_32) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_36 = 0u | 0x3u;
            uint32_t value_37 = value_35 + (8u);
            uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
            uint32_t target_39 = value_39;
            uint32_t value_41 = value_3 + value_38;
            const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
            mhx_call_registers returned_39;
            environment->call(memory->context, target_39, 0x088826fcu, sp, arguments_39, &returned_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_39.v0;
        }
        uint32_t value_26 = memory->read(memory->context, value_11 + (176u), 4u);
        uint32_t value_27 = 0u | 0x3u;
        uint32_t value_28 = value_26 + (8u);
        uint32_t value_29 = ((memory->read(memory->context, value_28 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_30 = memory->read(memory->context, value_28 + (4u), 4u);
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_11 + value_29;
        const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_29 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088826d8u, sp, arguments_30, &returned_30);
        int take_branch_32 = value_3 == 0u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_30.v0;
        }
        uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_36 = 0u | 0x3u;
        uint32_t value_37 = value_35 + (8u);
        uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
        uint32_t target_39 = value_39;
        uint32_t value_41 = value_3 + value_38;
        const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
        mhx_call_registers returned_39;
        environment->call(memory->context, target_39, 0x088826fcu, sp, arguments_39, &returned_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_39.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x088826a0u, sp, arguments_16, &returned_16);
    uint32_t value_19 = memory->read(memory->context, value_3 + (120u), 4u);
    int take_branch_19 = value_19 == 0u;
    if (take_branch_19) {
        int take_branch_32 = value_3 == 0u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_16.v0;
        }
        uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_36 = 0u | 0x3u;
        uint32_t value_37 = value_35 + (8u);
        uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
        uint32_t target_39 = value_39;
        uint32_t value_41 = value_3 + value_38;
        const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
        mhx_call_registers returned_39;
        environment->call(memory->context, target_39, 0x088826fcu, sp, arguments_39, &returned_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_39.v0;
    }
    uint32_t value_22 = memory->read(memory->context, value_3 + (124u), 4u);
    uint32_t value_23 = memory->read(memory->context, value_19 + (8u), 4u);
    int take_branch_23 = value_22 != value_23;
    if (take_branch_23) {
        int take_branch_32 = value_3 == 0u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_16.v0;
        }
        uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_36 = 0u | 0x3u;
        uint32_t value_37 = value_35 + (8u);
        uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
        uint32_t target_39 = value_39;
        uint32_t value_41 = value_3 + value_38;
        const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
        mhx_call_registers returned_39;
        environment->call(memory->context, target_39, 0x088826fcu, sp, arguments_39, &returned_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_39.v0;
    }
    uint32_t value_26 = memory->read(memory->context, value_19 + (176u), 4u);
    uint32_t value_27 = 0u | 0x3u;
    uint32_t value_28 = value_26 + (8u);
    uint32_t value_29 = ((memory->read(memory->context, value_28 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_30 = memory->read(memory->context, value_28 + (4u), 4u);
    uint32_t target_30 = value_30;
    uint32_t value_32 = value_19 + value_29;
    const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_29 };
    mhx_call_registers returned_30;
    environment->call(memory->context, target_30, 0x088826d8u, sp, arguments_30, &returned_30);
    int take_branch_32 = value_3 == 0u;
    if (take_branch_32) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_30.v0;
    }
    uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_36 = 0u | 0x3u;
    uint32_t value_37 = value_35 + (8u);
    uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
    uint32_t target_39 = value_39;
    uint32_t value_41 = value_3 + value_38;
    const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
    mhx_call_registers returned_39;
    environment->call(memory->context, target_39, 0x088826fcu, sp, arguments_39, &returned_39);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_39.v0;
}

uint32_t mhx_08885130(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (120u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        uint32_t value_7 = memory->read(memory->context, value_3 + (128u), 4u);
        int take_branch_19 = value_7 == 0u;
        if (take_branch_19) {
            int take_branch_32 = value_3 == 0u;
            if (take_branch_32) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_36 = 0u | 0x3u;
            uint32_t value_37 = value_35 + (8u);
            uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
            uint32_t target_39 = value_39;
            uint32_t value_41 = value_3 + value_38;
            const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
            mhx_call_registers returned_39;
            environment->call(memory->context, target_39, 0x088851d4u, sp, arguments_39, &returned_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_39.v0;
        }
        uint32_t value_22 = memory->read(memory->context, value_3 + (132u), 4u);
        uint32_t value_23 = memory->read(memory->context, value_7 + (8u), 4u);
        int take_branch_23 = value_22 != value_23;
        if (take_branch_23) {
            int take_branch_32 = value_3 == 0u;
            if (take_branch_32) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_36 = 0u | 0x3u;
            uint32_t value_37 = value_35 + (8u);
            uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
            uint32_t target_39 = value_39;
            uint32_t value_41 = value_3 + value_38;
            const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
            mhx_call_registers returned_39;
            environment->call(memory->context, target_39, 0x088851d4u, sp, arguments_39, &returned_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_39.v0;
        }
        uint32_t value_26 = memory->read(memory->context, value_7 + (176u), 4u);
        uint32_t value_27 = 0u | 0x3u;
        uint32_t value_28 = value_26 + (8u);
        uint32_t value_29 = ((memory->read(memory->context, value_28 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_30 = memory->read(memory->context, value_28 + (4u), 4u);
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_7 + value_29;
        const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_29 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088851b0u, sp, arguments_30, &returned_30);
        int take_branch_32 = value_3 == 0u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_30.v0;
        }
        uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_36 = 0u | 0x3u;
        uint32_t value_37 = value_35 + (8u);
        uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
        uint32_t target_39 = value_39;
        uint32_t value_41 = value_3 + value_38;
        const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
        mhx_call_registers returned_39;
        environment->call(memory->context, target_39, 0x088851d4u, sp, arguments_39, &returned_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_39.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (124u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        uint32_t value_11 = memory->read(memory->context, value_3 + (128u), 4u);
        int take_branch_19 = value_11 == 0u;
        if (take_branch_19) {
            int take_branch_32 = value_3 == 0u;
            if (take_branch_32) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_36 = 0u | 0x3u;
            uint32_t value_37 = value_35 + (8u);
            uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
            uint32_t target_39 = value_39;
            uint32_t value_41 = value_3 + value_38;
            const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
            mhx_call_registers returned_39;
            environment->call(memory->context, target_39, 0x088851d4u, sp, arguments_39, &returned_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_39.v0;
        }
        uint32_t value_22 = memory->read(memory->context, value_3 + (132u), 4u);
        uint32_t value_23 = memory->read(memory->context, value_11 + (8u), 4u);
        int take_branch_23 = value_22 != value_23;
        if (take_branch_23) {
            int take_branch_32 = value_3 == 0u;
            if (take_branch_32) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_36 = 0u | 0x3u;
            uint32_t value_37 = value_35 + (8u);
            uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
            uint32_t target_39 = value_39;
            uint32_t value_41 = value_3 + value_38;
            const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
            mhx_call_registers returned_39;
            environment->call(memory->context, target_39, 0x088851d4u, sp, arguments_39, &returned_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_39.v0;
        }
        uint32_t value_26 = memory->read(memory->context, value_11 + (176u), 4u);
        uint32_t value_27 = 0u | 0x3u;
        uint32_t value_28 = value_26 + (8u);
        uint32_t value_29 = ((memory->read(memory->context, value_28 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_30 = memory->read(memory->context, value_28 + (4u), 4u);
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_11 + value_29;
        const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_29 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088851b0u, sp, arguments_30, &returned_30);
        int take_branch_32 = value_3 == 0u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_30.v0;
        }
        uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_36 = 0u | 0x3u;
        uint32_t value_37 = value_35 + (8u);
        uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
        uint32_t target_39 = value_39;
        uint32_t value_41 = value_3 + value_38;
        const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
        mhx_call_registers returned_39;
        environment->call(memory->context, target_39, 0x088851d4u, sp, arguments_39, &returned_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_39.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x08885178u, sp, arguments_16, &returned_16);
    uint32_t value_19 = memory->read(memory->context, value_3 + (128u), 4u);
    int take_branch_19 = value_19 == 0u;
    if (take_branch_19) {
        int take_branch_32 = value_3 == 0u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_16.v0;
        }
        uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_36 = 0u | 0x3u;
        uint32_t value_37 = value_35 + (8u);
        uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
        uint32_t target_39 = value_39;
        uint32_t value_41 = value_3 + value_38;
        const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
        mhx_call_registers returned_39;
        environment->call(memory->context, target_39, 0x088851d4u, sp, arguments_39, &returned_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_39.v0;
    }
    uint32_t value_22 = memory->read(memory->context, value_3 + (132u), 4u);
    uint32_t value_23 = memory->read(memory->context, value_19 + (8u), 4u);
    int take_branch_23 = value_22 != value_23;
    if (take_branch_23) {
        int take_branch_32 = value_3 == 0u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_16.v0;
        }
        uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_36 = 0u | 0x3u;
        uint32_t value_37 = value_35 + (8u);
        uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
        uint32_t target_39 = value_39;
        uint32_t value_41 = value_3 + value_38;
        const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
        mhx_call_registers returned_39;
        environment->call(memory->context, target_39, 0x088851d4u, sp, arguments_39, &returned_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_39.v0;
    }
    uint32_t value_26 = memory->read(memory->context, value_19 + (176u), 4u);
    uint32_t value_27 = 0u | 0x3u;
    uint32_t value_28 = value_26 + (8u);
    uint32_t value_29 = ((memory->read(memory->context, value_28 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_30 = memory->read(memory->context, value_28 + (4u), 4u);
    uint32_t target_30 = value_30;
    uint32_t value_32 = value_19 + value_29;
    const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_29 };
    mhx_call_registers returned_30;
    environment->call(memory->context, target_30, 0x088851b0u, sp, arguments_30, &returned_30);
    int take_branch_32 = value_3 == 0u;
    if (take_branch_32) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_30.v0;
    }
    uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_36 = 0u | 0x3u;
    uint32_t value_37 = value_35 + (8u);
    uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
    uint32_t target_39 = value_39;
    uint32_t value_41 = value_3 + value_38;
    const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
    mhx_call_registers returned_39;
    environment->call(memory->context, target_39, 0x088851d4u, sp, arguments_39, &returned_39);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_39.v0;
}

uint32_t mhx_089367fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (124u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        uint32_t value_7 = memory->read(memory->context, value_3 + (132u), 4u);
        int take_branch_19 = value_7 == 0u;
        if (take_branch_19) {
            int take_branch_32 = value_3 == 0u;
            if (take_branch_32) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_36 = 0u | 0x3u;
            uint32_t value_37 = value_35 + (8u);
            uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
            uint32_t target_39 = value_39;
            uint32_t value_41 = value_3 + value_38;
            const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
            mhx_call_registers returned_39;
            environment->call(memory->context, target_39, 0x089368a0u, sp, arguments_39, &returned_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_39.v0;
        }
        uint32_t value_22 = memory->read(memory->context, value_3 + (136u), 4u);
        uint32_t value_23 = memory->read(memory->context, value_7 + (8u), 4u);
        int take_branch_23 = value_22 != value_23;
        if (take_branch_23) {
            int take_branch_32 = value_3 == 0u;
            if (take_branch_32) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_36 = 0u | 0x3u;
            uint32_t value_37 = value_35 + (8u);
            uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
            uint32_t target_39 = value_39;
            uint32_t value_41 = value_3 + value_38;
            const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
            mhx_call_registers returned_39;
            environment->call(memory->context, target_39, 0x089368a0u, sp, arguments_39, &returned_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_39.v0;
        }
        uint32_t value_26 = memory->read(memory->context, value_7 + (176u), 4u);
        uint32_t value_27 = 0u | 0x3u;
        uint32_t value_28 = value_26 + (8u);
        uint32_t value_29 = ((memory->read(memory->context, value_28 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_30 = memory->read(memory->context, value_28 + (4u), 4u);
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_7 + value_29;
        const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_29 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x0893687cu, sp, arguments_30, &returned_30);
        int take_branch_32 = value_3 == 0u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_30.v0;
        }
        uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_36 = 0u | 0x3u;
        uint32_t value_37 = value_35 + (8u);
        uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
        uint32_t target_39 = value_39;
        uint32_t value_41 = value_3 + value_38;
        const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
        mhx_call_registers returned_39;
        environment->call(memory->context, target_39, 0x089368a0u, sp, arguments_39, &returned_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_39.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (128u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        uint32_t value_11 = memory->read(memory->context, value_3 + (132u), 4u);
        int take_branch_19 = value_11 == 0u;
        if (take_branch_19) {
            int take_branch_32 = value_3 == 0u;
            if (take_branch_32) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_36 = 0u | 0x3u;
            uint32_t value_37 = value_35 + (8u);
            uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
            uint32_t target_39 = value_39;
            uint32_t value_41 = value_3 + value_38;
            const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
            mhx_call_registers returned_39;
            environment->call(memory->context, target_39, 0x089368a0u, sp, arguments_39, &returned_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_39.v0;
        }
        uint32_t value_22 = memory->read(memory->context, value_3 + (136u), 4u);
        uint32_t value_23 = memory->read(memory->context, value_11 + (8u), 4u);
        int take_branch_23 = value_22 != value_23;
        if (take_branch_23) {
            int take_branch_32 = value_3 == 0u;
            if (take_branch_32) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_36 = 0u | 0x3u;
            uint32_t value_37 = value_35 + (8u);
            uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
            uint32_t target_39 = value_39;
            uint32_t value_41 = value_3 + value_38;
            const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
            mhx_call_registers returned_39;
            environment->call(memory->context, target_39, 0x089368a0u, sp, arguments_39, &returned_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_39.v0;
        }
        uint32_t value_26 = memory->read(memory->context, value_11 + (176u), 4u);
        uint32_t value_27 = 0u | 0x3u;
        uint32_t value_28 = value_26 + (8u);
        uint32_t value_29 = ((memory->read(memory->context, value_28 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_30 = memory->read(memory->context, value_28 + (4u), 4u);
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_11 + value_29;
        const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_29 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x0893687cu, sp, arguments_30, &returned_30);
        int take_branch_32 = value_3 == 0u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_30.v0;
        }
        uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_36 = 0u | 0x3u;
        uint32_t value_37 = value_35 + (8u);
        uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
        uint32_t target_39 = value_39;
        uint32_t value_41 = value_3 + value_38;
        const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
        mhx_call_registers returned_39;
        environment->call(memory->context, target_39, 0x089368a0u, sp, arguments_39, &returned_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_39.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x08936844u, sp, arguments_16, &returned_16);
    uint32_t value_19 = memory->read(memory->context, value_3 + (132u), 4u);
    int take_branch_19 = value_19 == 0u;
    if (take_branch_19) {
        int take_branch_32 = value_3 == 0u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_16.v0;
        }
        uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_36 = 0u | 0x3u;
        uint32_t value_37 = value_35 + (8u);
        uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
        uint32_t target_39 = value_39;
        uint32_t value_41 = value_3 + value_38;
        const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
        mhx_call_registers returned_39;
        environment->call(memory->context, target_39, 0x089368a0u, sp, arguments_39, &returned_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_39.v0;
    }
    uint32_t value_22 = memory->read(memory->context, value_3 + (136u), 4u);
    uint32_t value_23 = memory->read(memory->context, value_19 + (8u), 4u);
    int take_branch_23 = value_22 != value_23;
    if (take_branch_23) {
        int take_branch_32 = value_3 == 0u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_16.v0;
        }
        uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_36 = 0u | 0x3u;
        uint32_t value_37 = value_35 + (8u);
        uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
        uint32_t target_39 = value_39;
        uint32_t value_41 = value_3 + value_38;
        const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
        mhx_call_registers returned_39;
        environment->call(memory->context, target_39, 0x089368a0u, sp, arguments_39, &returned_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_39.v0;
    }
    uint32_t value_26 = memory->read(memory->context, value_19 + (176u), 4u);
    uint32_t value_27 = 0u | 0x3u;
    uint32_t value_28 = value_26 + (8u);
    uint32_t value_29 = ((memory->read(memory->context, value_28 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_30 = memory->read(memory->context, value_28 + (4u), 4u);
    uint32_t target_30 = value_30;
    uint32_t value_32 = value_19 + value_29;
    const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_29 };
    mhx_call_registers returned_30;
    environment->call(memory->context, target_30, 0x0893687cu, sp, arguments_30, &returned_30);
    int take_branch_32 = value_3 == 0u;
    if (take_branch_32) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_30.v0;
    }
    uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_36 = 0u | 0x3u;
    uint32_t value_37 = value_35 + (8u);
    uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
    uint32_t target_39 = value_39;
    uint32_t value_41 = value_3 + value_38;
    const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
    mhx_call_registers returned_39;
    environment->call(memory->context, target_39, 0x089368a0u, sp, arguments_39, &returned_39);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_39.v0;
}

uint32_t mhx_0893a65c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        uint32_t value_7 = memory->read(memory->context, value_3 + (120u), 4u);
        int take_branch_19 = value_7 == 0u;
        if (take_branch_19) {
            int take_branch_32 = value_3 == 0u;
            if (take_branch_32) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_36 = 0u | 0x3u;
            uint32_t value_37 = value_35 + (8u);
            uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
            uint32_t target_39 = value_39;
            uint32_t value_41 = value_3 + value_38;
            const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
            mhx_call_registers returned_39;
            environment->call(memory->context, target_39, 0x0893a700u, sp, arguments_39, &returned_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_39.v0;
        }
        uint32_t value_22 = memory->read(memory->context, value_3 + (124u), 4u);
        uint32_t value_23 = memory->read(memory->context, value_7 + (8u), 4u);
        int take_branch_23 = value_22 != value_23;
        if (take_branch_23) {
            int take_branch_32 = value_3 == 0u;
            if (take_branch_32) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_36 = 0u | 0x3u;
            uint32_t value_37 = value_35 + (8u);
            uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
            uint32_t target_39 = value_39;
            uint32_t value_41 = value_3 + value_38;
            const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
            mhx_call_registers returned_39;
            environment->call(memory->context, target_39, 0x0893a700u, sp, arguments_39, &returned_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_39.v0;
        }
        uint32_t value_26 = memory->read(memory->context, value_7 + (176u), 4u);
        uint32_t value_27 = 0u | 0x3u;
        uint32_t value_28 = value_26 + (8u);
        uint32_t value_29 = ((memory->read(memory->context, value_28 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_30 = memory->read(memory->context, value_28 + (4u), 4u);
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_7 + value_29;
        const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_29 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x0893a6dcu, sp, arguments_30, &returned_30);
        int take_branch_32 = value_3 == 0u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_30.v0;
        }
        uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_36 = 0u | 0x3u;
        uint32_t value_37 = value_35 + (8u);
        uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
        uint32_t target_39 = value_39;
        uint32_t value_41 = value_3 + value_38;
        const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
        mhx_call_registers returned_39;
        environment->call(memory->context, target_39, 0x0893a700u, sp, arguments_39, &returned_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_39.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        uint32_t value_11 = memory->read(memory->context, value_3 + (120u), 4u);
        int take_branch_19 = value_11 == 0u;
        if (take_branch_19) {
            int take_branch_32 = value_3 == 0u;
            if (take_branch_32) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_36 = 0u | 0x3u;
            uint32_t value_37 = value_35 + (8u);
            uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
            uint32_t target_39 = value_39;
            uint32_t value_41 = value_3 + value_38;
            const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
            mhx_call_registers returned_39;
            environment->call(memory->context, target_39, 0x0893a700u, sp, arguments_39, &returned_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_39.v0;
        }
        uint32_t value_22 = memory->read(memory->context, value_3 + (124u), 4u);
        uint32_t value_23 = memory->read(memory->context, value_11 + (8u), 4u);
        int take_branch_23 = value_22 != value_23;
        if (take_branch_23) {
            int take_branch_32 = value_3 == 0u;
            if (take_branch_32) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_36 = 0u | 0x3u;
            uint32_t value_37 = value_35 + (8u);
            uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
            uint32_t target_39 = value_39;
            uint32_t value_41 = value_3 + value_38;
            const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
            mhx_call_registers returned_39;
            environment->call(memory->context, target_39, 0x0893a700u, sp, arguments_39, &returned_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_39.v0;
        }
        uint32_t value_26 = memory->read(memory->context, value_11 + (176u), 4u);
        uint32_t value_27 = 0u | 0x3u;
        uint32_t value_28 = value_26 + (8u);
        uint32_t value_29 = ((memory->read(memory->context, value_28 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_30 = memory->read(memory->context, value_28 + (4u), 4u);
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_11 + value_29;
        const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_29 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x0893a6dcu, sp, arguments_30, &returned_30);
        int take_branch_32 = value_3 == 0u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_30.v0;
        }
        uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_36 = 0u | 0x3u;
        uint32_t value_37 = value_35 + (8u);
        uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
        uint32_t target_39 = value_39;
        uint32_t value_41 = value_3 + value_38;
        const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
        mhx_call_registers returned_39;
        environment->call(memory->context, target_39, 0x0893a700u, sp, arguments_39, &returned_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_39.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = value_4 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x0893a6a4u, sp, arguments_16, &returned_16);
    uint32_t value_19 = memory->read(memory->context, value_3 + (120u), 4u);
    int take_branch_19 = value_19 == 0u;
    if (take_branch_19) {
        int take_branch_32 = value_3 == 0u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_16.v0;
        }
        uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_36 = 0u | 0x3u;
        uint32_t value_37 = value_35 + (8u);
        uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
        uint32_t target_39 = value_39;
        uint32_t value_41 = value_3 + value_38;
        const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
        mhx_call_registers returned_39;
        environment->call(memory->context, target_39, 0x0893a700u, sp, arguments_39, &returned_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_39.v0;
    }
    uint32_t value_22 = memory->read(memory->context, value_3 + (124u), 4u);
    uint32_t value_23 = memory->read(memory->context, value_19 + (8u), 4u);
    int take_branch_23 = value_22 != value_23;
    if (take_branch_23) {
        int take_branch_32 = value_3 == 0u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_16.v0;
        }
        uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_36 = 0u | 0x3u;
        uint32_t value_37 = value_35 + (8u);
        uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
        uint32_t target_39 = value_39;
        uint32_t value_41 = value_3 + value_38;
        const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
        mhx_call_registers returned_39;
        environment->call(memory->context, target_39, 0x0893a700u, sp, arguments_39, &returned_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_39.v0;
    }
    uint32_t value_26 = memory->read(memory->context, value_19 + (176u), 4u);
    uint32_t value_27 = 0u | 0x3u;
    uint32_t value_28 = value_26 + (8u);
    uint32_t value_29 = ((memory->read(memory->context, value_28 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_30 = memory->read(memory->context, value_28 + (4u), 4u);
    uint32_t target_30 = value_30;
    uint32_t value_32 = value_19 + value_29;
    const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_29 };
    mhx_call_registers returned_30;
    environment->call(memory->context, target_30, 0x0893a6dcu, sp, arguments_30, &returned_30);
    int take_branch_32 = value_3 == 0u;
    if (take_branch_32) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_30.v0;
    }
    uint32_t value_35 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_36 = 0u | 0x3u;
    uint32_t value_37 = value_35 + (8u);
    uint32_t value_38 = ((memory->read(memory->context, value_37 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_39 = memory->read(memory->context, value_37 + (4u), 4u);
    uint32_t target_39 = value_39;
    uint32_t value_41 = value_3 + value_38;
    const uint32_t arguments_39[4] = { value_41, value_36, value_38, value_39 };
    mhx_call_registers returned_39;
    environment->call(memory->context, target_39, 0x0893a700u, sp, arguments_39, &returned_39);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_39.v0;
}

uint32_t mhx_08933e58(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (124u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    memory->write(memory->context, value_3 + 0x78u, 4u, 0u);
    if (take_branch_5) {
        uint32_t value_16 = memory->read(memory->context, value_3 + (128u), 4u);
        int take_branch_16 = value_16 == 0u;
        if (take_branch_16) {
            int take_branch_26 = value_3 == 0u;
            if (take_branch_26) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_29 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_30 = 0u | 0x3u;
            uint32_t value_31 = value_29 + (8u);
            uint32_t value_32 = ((memory->read(memory->context, value_31 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_33 = memory->read(memory->context, value_31 + (4u), 4u);
            uint32_t target_33 = value_33;
            uint32_t value_35 = value_3 + value_32;
            const uint32_t arguments_33[4] = { value_35, value_30, value_32, value_33 };
            mhx_call_registers returned_33;
            environment->call(memory->context, target_33, 0x08933ee4u, sp, arguments_33, &returned_33);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_33.v0;
        }
        uint32_t value_19 = memory->read(memory->context, value_16 + (176u), 4u);
        uint32_t value_20 = 0u | 0x3u;
        uint32_t value_21 = value_19 + (8u);
        uint32_t value_22 = ((memory->read(memory->context, value_21 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_23 = memory->read(memory->context, value_21 + (4u), 4u);
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_16 + value_22;
        const uint32_t arguments_23[4] = { value_25, value_20, value_23, value_22 };
        mhx_call_registers returned_23;
        environment->call(memory->context, target_23, 0x08933ebcu, sp, arguments_23, &returned_23);
        memory->write(memory->context, value_3 + 0x80u, 4u, 0u);
        int take_branch_26 = value_3 == 0u;
        if (take_branch_26) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_23.v0;
        }
        uint32_t value_29 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_30 = 0u | 0x3u;
        uint32_t value_31 = value_29 + (8u);
        uint32_t value_32 = ((memory->read(memory->context, value_31 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_33 = memory->read(memory->context, value_31 + (4u), 4u);
        uint32_t target_33 = value_33;
        uint32_t value_35 = value_3 + value_32;
        const uint32_t arguments_33[4] = { value_35, value_30, value_32, value_33 };
        mhx_call_registers returned_33;
        environment->call(memory->context, target_33, 0x08933ee4u, sp, arguments_33, &returned_33);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_33.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_9 = 0u | 0x3u;
    uint32_t value_10 = value_8 + (8u);
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = memory->read(memory->context, value_10 + (4u), 4u);
    uint32_t target_12 = value_12;
    uint32_t value_14 = value_4 + value_11;
    const uint32_t arguments_12[4] = { value_14, value_9, value_12, value_11 };
    mhx_call_registers returned_12;
    environment->call(memory->context, target_12, 0x08933e90u, sp, arguments_12, &returned_12);
    memory->write(memory->context, value_3 + 0x7cu, 4u, 0u);
    uint32_t value_16 = memory->read(memory->context, value_3 + (128u), 4u);
    int take_branch_16 = value_16 == 0u;
    if (take_branch_16) {
        int take_branch_26 = value_3 == 0u;
        if (take_branch_26) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_12.v0;
        }
        uint32_t value_29 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_30 = 0u | 0x3u;
        uint32_t value_31 = value_29 + (8u);
        uint32_t value_32 = ((memory->read(memory->context, value_31 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_33 = memory->read(memory->context, value_31 + (4u), 4u);
        uint32_t target_33 = value_33;
        uint32_t value_35 = value_3 + value_32;
        const uint32_t arguments_33[4] = { value_35, value_30, value_32, value_33 };
        mhx_call_registers returned_33;
        environment->call(memory->context, target_33, 0x08933ee4u, sp, arguments_33, &returned_33);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_33.v0;
    }
    uint32_t value_19 = memory->read(memory->context, value_16 + (176u), 4u);
    uint32_t value_20 = 0u | 0x3u;
    uint32_t value_21 = value_19 + (8u);
    uint32_t value_22 = ((memory->read(memory->context, value_21 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_23 = memory->read(memory->context, value_21 + (4u), 4u);
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_16 + value_22;
    const uint32_t arguments_23[4] = { value_25, value_20, value_23, value_22 };
    mhx_call_registers returned_23;
    environment->call(memory->context, target_23, 0x08933ebcu, sp, arguments_23, &returned_23);
    memory->write(memory->context, value_3 + 0x80u, 4u, 0u);
    int take_branch_26 = value_3 == 0u;
    if (take_branch_26) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_23.v0;
    }
    uint32_t value_29 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_30 = 0u | 0x3u;
    uint32_t value_31 = value_29 + (8u);
    uint32_t value_32 = ((memory->read(memory->context, value_31 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_33 = memory->read(memory->context, value_31 + (4u), 4u);
    uint32_t target_33 = value_33;
    uint32_t value_35 = value_3 + value_32;
    const uint32_t arguments_33[4] = { value_35, value_30, value_32, value_33 };
    mhx_call_registers returned_33;
    environment->call(memory->context, target_33, 0x08933ee4u, sp, arguments_33, &returned_33);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_33.v0;
}

uint32_t mhx_0885b818(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (116u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        uint32_t value_7 = memory->read(memory->context, value_3 + (120u), 4u);
        int take_branch_15 = value_7 == 0u;
        if (take_branch_15) {
            int take_branch_24 = value_3 == 0u;
            if (take_branch_24) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_27 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_28 = 0u | 0x3u;
            uint32_t value_29 = value_27 + (8u);
            uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
            uint32_t target_31 = value_31;
            uint32_t value_33 = value_3 + value_30;
            const uint32_t arguments_31[4] = { value_33, value_28, value_30, value_31 };
            mhx_call_registers returned_31;
            environment->call(memory->context, target_31, 0x0885b89cu, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_31.v0;
        }
        uint32_t value_18 = memory->read(memory->context, value_7 + (176u), 4u);
        uint32_t value_19 = 0u | 0x3u;
        uint32_t value_20 = value_18 + (8u);
        uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
        uint32_t target_22 = value_22;
        uint32_t value_24 = value_7 + value_21;
        const uint32_t arguments_22[4] = { value_24, value_19, value_22, value_21 };
        mhx_call_registers returned_22;
        environment->call(memory->context, target_22, 0x0885b878u, sp, arguments_22, &returned_22);
        int take_branch_24 = value_3 == 0u;
        if (take_branch_24) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_22.v0;
        }
        uint32_t value_27 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_28 = 0u | 0x3u;
        uint32_t value_29 = value_27 + (8u);
        uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
        uint32_t target_31 = value_31;
        uint32_t value_33 = value_3 + value_30;
        const uint32_t arguments_31[4] = { value_33, value_28, value_30, value_31 };
        mhx_call_registers returned_31;
        environment->call(memory->context, target_31, 0x0885b89cu, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_31.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_9 = 0u | 0x3u;
    uint32_t value_10 = value_8 + (8u);
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = memory->read(memory->context, value_10 + (4u), 4u);
    uint32_t target_12 = value_12;
    uint32_t value_14 = value_4 + value_11;
    const uint32_t arguments_12[4] = { value_14, value_9, value_12, value_11 };
    mhx_call_registers returned_12;
    environment->call(memory->context, target_12, 0x0885b850u, sp, arguments_12, &returned_12);
    uint32_t value_15 = memory->read(memory->context, value_3 + (120u), 4u);
    int take_branch_15 = value_15 == 0u;
    if (take_branch_15) {
        int take_branch_24 = value_3 == 0u;
        if (take_branch_24) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_12.v0;
        }
        uint32_t value_27 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_28 = 0u | 0x3u;
        uint32_t value_29 = value_27 + (8u);
        uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
        uint32_t target_31 = value_31;
        uint32_t value_33 = value_3 + value_30;
        const uint32_t arguments_31[4] = { value_33, value_28, value_30, value_31 };
        mhx_call_registers returned_31;
        environment->call(memory->context, target_31, 0x0885b89cu, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_31.v0;
    }
    uint32_t value_18 = memory->read(memory->context, value_15 + (176u), 4u);
    uint32_t value_19 = 0u | 0x3u;
    uint32_t value_20 = value_18 + (8u);
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t target_22 = value_22;
    uint32_t value_24 = value_15 + value_21;
    const uint32_t arguments_22[4] = { value_24, value_19, value_22, value_21 };
    mhx_call_registers returned_22;
    environment->call(memory->context, target_22, 0x0885b878u, sp, arguments_22, &returned_22);
    int take_branch_24 = value_3 == 0u;
    if (take_branch_24) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_22.v0;
    }
    uint32_t value_27 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_28 = 0u | 0x3u;
    uint32_t value_29 = value_27 + (8u);
    uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
    uint32_t target_31 = value_31;
    uint32_t value_33 = value_3 + value_30;
    const uint32_t arguments_31[4] = { value_33, value_28, value_30, value_31 };
    mhx_call_registers returned_31;
    environment->call(memory->context, target_31, 0x0885b89cu, sp, arguments_31, &returned_31);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_31.v0;
}

uint32_t mhx_088be06c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_6 = value_4 == 0u;
    if (take_branch_6) {
        int take_branch_12 = value_3 == 0u;
        if (take_branch_12) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_15 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_16 = 0u | 0x3u;
        uint32_t value_17 = value_15 + (8u);
        uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
        uint32_t target_19 = value_19;
        uint32_t value_21 = value_3 + value_18;
        const uint32_t arguments_19[4] = { value_21, value_16, value_18, value_19 };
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
        environment->call(memory->context, target_19, 0x088be0c0u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        (void)memory->read(memory->context, sp + 16u, 4u);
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
    uint32_t value_9 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_10 = value_9 == value_10;
    uint32_t value_12 = 0u | 0x1u;
    if (take_branch_10) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_12 & 0xffu);
        uint32_t value_25 = value_3 + (240u);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_12 & 0xffu);
        uint32_t value_28 = value_25 | 0u;
        const uint32_t arguments_26[4] = { value_28, value_9, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x089267d8u, 0x088be0dcu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
        uint32_t value_30 = 0u | 0xbu;
        int take_branch_30 = value_29 == 0u;
        if (take_branch_30) {
            uint32_t value_32 = 0u | 0xfeu;
            uint32_t value_33 = value_32 | 0u;
            uint32_t value_34 = value_3 | 0u;
            uint32_t value_36 = value_25 | 0u;
            const uint32_t arguments_34[4] = { value_34, value_33, value_36, returned_26.a3 };
            mhx_call_registers returned_34;
            const mhx_floating_registers floating_in_34 = {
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
            mhx_floating_return floating_out_34;
            environment->call(memory->context, 0x08807928u, 0x088be0fcu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
            uint32_t value_37 = memory->read(memory->context, value_3 + (112u), 4u);
            uint32_t value_38 = 0u;
            uint32_t value_39 = 0x41a00000u;
            uint32_t value_40 = memory->read(memory->context, value_37 + 0x2cu, 4u);
            memory->write(memory->context, value_3 + 0x2cu, 4u, value_40);
            uint32_t value_42 = memory->read(memory->context, value_37 + 0x30u, 4u);
            uint32_t value_43 = value_39;
            uint32_t value_44 = memory->read(memory->context, value_3 + 0x2cu, 4u);
            uint32_t value_45 = mhx_bits32(mhx_float32(value_42) + mhx_float32(value_43));
            memory->write(memory->context, value_3 + 0x34u, 4u, value_38);
            memory->write(memory->context, value_3 + 0x120u, 4u, value_44);
            uint32_t value_48 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
            memory->write(memory->context, value_3 + 0x128u, 4u, value_38);
            memory->write(memory->context, value_3 + 0x30u, 4u, value_45);
            int take_branch_50 = value_48 != 0u;
            memory->write(memory->context, value_3 + 0x124u, 4u, value_45);
            if (take_branch_50) {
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
                in->floating.fpr[12] = value_38;
                in->floating.fpr[13] = value_45;
                in->floating.fpr[14] = value_42;
                in->floating.fpr[15] = value_44;
                in->floating.fpr[16] = floating_out_34.fpr[16];
                in->floating.fpr[17] = floating_out_34.fpr[17];
                in->floating.fpr[18] = floating_out_34.fpr[18];
                in->floating.fpr[19] = floating_out_34.fpr[19];
                in->floating.condition = floating_out_34.condition;
                return returned_34.v0;
            }
            uint32_t value_53 = 0x00020000u;
            uint32_t value_54 = value_3 | 0u;
            uint32_t value_56 = value_53 + (20u);
            const uint32_t arguments_54[4] = { value_54, value_56, returned_34.a2, returned_34.a3 };
            mhx_call_registers returned_54;
            const mhx_floating_registers floating_in_54 = {
                {
                    floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
                    floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
                    floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
                    value_38, value_45, value_42, value_44,
                    floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_34.condition,
            };
            mhx_floating_return floating_out_54;
            environment->call(memory->context, 0x08804544u, 0x088be14cu, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
        uint32_t value_33 = value_30 | 0u;
        uint32_t value_34 = value_3 | 0u;
        uint32_t value_36 = value_25 | 0u;
        const uint32_t arguments_34[4] = { value_34, value_33, value_36, returned_26.a3 };
        mhx_call_registers returned_34;
        const mhx_floating_registers floating_in_34 = {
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
        mhx_floating_return floating_out_34;
        environment->call(memory->context, 0x08807928u, 0x088be0fcu, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
        uint32_t value_37 = memory->read(memory->context, value_3 + (112u), 4u);
        uint32_t value_38 = 0u;
        uint32_t value_39 = 0x41a00000u;
        uint32_t value_40 = memory->read(memory->context, value_37 + 0x2cu, 4u);
        memory->write(memory->context, value_3 + 0x2cu, 4u, value_40);
        uint32_t value_42 = memory->read(memory->context, value_37 + 0x30u, 4u);
        uint32_t value_43 = value_39;
        uint32_t value_44 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_45 = mhx_bits32(mhx_float32(value_42) + mhx_float32(value_43));
        memory->write(memory->context, value_3 + 0x34u, 4u, value_38);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_44);
        uint32_t value_48 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_38);
        memory->write(memory->context, value_3 + 0x30u, 4u, value_45);
        int take_branch_50 = value_48 != 0u;
        memory->write(memory->context, value_3 + 0x124u, 4u, value_45);
        if (take_branch_50) {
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
            in->floating.fpr[12] = value_38;
            in->floating.fpr[13] = value_45;
            in->floating.fpr[14] = value_42;
            in->floating.fpr[15] = value_44;
            in->floating.fpr[16] = floating_out_34.fpr[16];
            in->floating.fpr[17] = floating_out_34.fpr[17];
            in->floating.fpr[18] = floating_out_34.fpr[18];
            in->floating.fpr[19] = floating_out_34.fpr[19];
            in->floating.condition = floating_out_34.condition;
            return returned_34.v0;
        }
        uint32_t value_53 = 0x00020000u;
        uint32_t value_54 = value_3 | 0u;
        uint32_t value_56 = value_53 + (20u);
        const uint32_t arguments_54[4] = { value_54, value_56, returned_34.a2, returned_34.a3 };
        mhx_call_registers returned_54;
        const mhx_floating_registers floating_in_54 = {
            {
                floating_out_34.fpr[0], floating_out_34.fpr[1], floating_out_34.fpr[2], floating_out_34.fpr[3],
                floating_out_34.fpr[4], floating_out_34.fpr[5], floating_out_34.fpr[6], floating_out_34.fpr[7],
                floating_out_34.fpr[8], floating_out_34.fpr[9], floating_out_34.fpr[10], floating_out_34.fpr[11],
                value_38, value_45, value_42, value_44,
                floating_out_34.fpr[16], floating_out_34.fpr[17], floating_out_34.fpr[18], floating_out_34.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_34.condition,
        };
        mhx_floating_return floating_out_54;
        environment->call(memory->context, 0x08804544u, 0x088be14cu, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    int take_branch_12 = value_3 == 0u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_15 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_16 = 0u | 0x3u;
    uint32_t value_17 = value_15 + (8u);
    uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
    uint32_t target_19 = value_19;
    uint32_t value_21 = value_3 + value_18;
    const uint32_t arguments_19[4] = { value_21, value_16, value_18, value_19 };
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
    environment->call(memory->context, target_19, 0x088be0c0u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    (void)memory->read(memory->context, sp + 16u, 4u);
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

uint32_t mhx_0883d958(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (1028u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_7 = (memory->read(memory->context, value_6 + (1030u), 1u) & 0xffu);
    int take_branch_7 = value_7 != 0u;
    if (take_branch_7) {
        uint32_t value_19 = value_6 | 0u;
        const uint32_t arguments_17[4] = { value_19, value_2, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_17;
        environment->call(memory->context, 0x0883dca8u, 0x0883d9a4u, sp, arguments_17, &returned_17);
        uint32_t value_20 = (memory->read(memory->context, value_6 + (928u), 1u) & 0xffu);
        int take_branch_20 = value_20 != 0u;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_17.v0;
        }
        uint32_t value_24 = value_6 | 0u;
        const uint32_t arguments_22[4] = { value_24, returned_17.a1, returned_17.a2, returned_17.a3 };
        mhx_call_registers returned_22;
        environment->call(memory->context, 0x0883e8f8u, 0x0883d9b8u, sp, arguments_22, &returned_22);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_22.v0;
    }
    uint32_t value_11 = value_6 | 0u;
    const uint32_t arguments_9[4] = { value_11, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0883dd2cu, 0x0883d984u, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, value_6 + (176u), 4u);
    uint32_t value_13 = value_12 + (32u);
    uint32_t value_14 = ((memory->read(memory->context, value_13 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = memory->read(memory->context, value_13 + (4u), 4u);
    uint32_t target_15 = value_15;
    uint32_t value_17 = value_6 + value_14;
    const uint32_t arguments_15[4] = { value_17, value_14, value_15, returned_9.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, target_15, 0x0883d99cu, sp, arguments_15, &returned_15);
    uint32_t value_19 = value_6 | 0u;
    const uint32_t arguments_17[4] = { value_19, returned_15.a1, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x0883dca8u, 0x0883d9a4u, sp, arguments_17, &returned_17);
    uint32_t value_20 = (memory->read(memory->context, value_6 + (928u), 1u) & 0xffu);
    int take_branch_20 = value_20 != 0u;
    if (take_branch_20) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_17.v0;
    }
    uint32_t value_24 = value_6 | 0u;
    const uint32_t arguments_22[4] = { value_24, returned_17.a1, returned_17.a2, returned_17.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0883e8f8u, 0x0883d9b8u, sp, arguments_22, &returned_22);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_22.v0;
}

uint32_t mhx_089433d8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    environment->call(memory->context, 0x088072d4u, 0x089433f0u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    uint32_t value_7 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_9 = 0u | 0u;
    const uint32_t arguments_7[4] = { value_7, value_9, returned_4.a2, returned_4.a3 };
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
    environment->call(memory->context, 0x0896454cu, 0x089433fcu, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_12 = 0u | 0x11u;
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
    environment->call(memory->context, 0x08963d88u, 0x08943408u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = returned_10.v0 | 0u;
    uint32_t value_14 = 0u | 0x6u;
    uint32_t value_16 = 0u | 0x27u;
    const uint32_t arguments_14[4] = { value_14, value_16, returned_10.a2, returned_10.a3 };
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
    environment->call(memory->context, 0x0880689cu, 0x08943418u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = memory->read(memory->context, returned_14.v0 + (12u), 4u);
    uint32_t value_18 = value_17 + (8u);
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t target_20 = value_20;
    uint32_t value_22 = returned_14.v0 + value_19;
    const uint32_t arguments_20[4] = { value_22, value_19, value_20, returned_14.a3 };
    mhx_call_registers returned_20;
    const mhx_floating_registers floating_in_20 = {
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
    mhx_floating_return floating_out_20;
    environment->call(memory->context, target_20, 0x08943430u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    uint32_t value_23 = returned_20.v0 | 0u;
    int take_branch_23 = value_23 == 0u;
    uint32_t value_25 = 0u | 0x6u;
    if (take_branch_23) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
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
    uint32_t value_26 = 0u | 0x27u;
    memory->write(memory->context, value_23 + 0x68u, 1u, value_25 & 0xffu);
    memory->write(memory->context, value_23 + 0x69u, 1u, value_26 & 0xffu);
    uint32_t value_29 = 0u | 0x1u;
    memory->write(memory->context, value_23 + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, value_23 + 0x6bu, 1u, value_29 & 0xffu);
    uint32_t value_32 = 0u;
    uint32_t value_33 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_23 + 0x66u, 2u, value_33 & 0xffffu);
    uint32_t value_35 = memory->read(memory->context, value_13 + 0x30u, 4u);
    memory->write(memory->context, value_23 + 0x2cu, 4u, value_35);
    uint32_t value_37 = memory->read(memory->context, value_13 + 0x34u, 4u);
    memory->write(memory->context, value_23 + 0x34u, 4u, value_32);
    memory->write(memory->context, value_23 + 0x30u, 4u, value_37);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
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
    in->floating.fpr[12] = value_32;
    in->floating.fpr[13] = value_37;
    in->floating.fpr[14] = floating_out_20.fpr[14];
    in->floating.fpr[15] = floating_out_20.fpr[15];
    in->floating.fpr[16] = floating_out_20.fpr[16];
    in->floating.fpr[17] = floating_out_20.fpr[17];
    in->floating.fpr[18] = floating_out_20.fpr[18];
    in->floating.fpr[19] = floating_out_20.fpr[19];
    in->floating.condition = floating_out_20.condition;
    return returned_20.v0;
}

uint32_t mhx_08940814(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    int take_branch_6 = value_4 == 0u;
    if (take_branch_6) {
        int take_branch_12 = value_3 == 0u;
        if (take_branch_12) {
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_15 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_16 = 0u | 0x3u;
        uint32_t value_17 = value_15 + (8u);
        uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
        uint32_t target_19 = value_19;
        uint32_t value_21 = value_3 + value_18;
        const uint32_t arguments_19[4] = { value_21, value_16, value_18, value_19 };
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
        environment->call(memory->context, target_19, 0x08940868u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
    uint32_t value_9 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_10 = value_9 == value_10;
    uint32_t value_12 = 0u | 0x3u;
    if (take_branch_10) {
        uint32_t value_24 = 0u | 0x40u;
        memory->write(memory->context, value_3 + 0x68u, 1u, value_12 & 0xffu);
        uint32_t value_26 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x69u, 1u, value_24 & 0xffu);
        memory->write(memory->context, value_3 + 0x6au, 1u, value_26 & 0xffu);
        uint32_t value_30 = value_3 | 0u;
        const uint32_t arguments_28[4] = { value_30, value_24, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x08806918u, 0x0894088cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
        environment->call(memory->context, 0x08806dd4u, 0x08940894u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        uint32_t value_33 = value_3 | 0u;
        uint32_t value_34 = 0u | 0u;
        uint32_t value_35 = 0u | 0u;
        uint32_t value_37 = 0u | 0x10u;
        const uint32_t arguments_35[4] = { value_33, value_34, value_35, value_37 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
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
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x0880701cu, 0x089408a8u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        uint32_t value_39 = value_3 | 0u;
        const uint32_t arguments_37[4] = { value_39, returned_35.a1, returned_35.a2, returned_35.a3 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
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
        mhx_floating_return floating_out_37;
        environment->call(memory->context, 0x08807100u, 0x089408b0u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
        uint32_t value_41 = 0u;
        uint32_t value_42 = memory->read(memory->context, value_3 + (112u), 4u);
        uint32_t value_43 = value_41;
        uint32_t value_44 = value_41;
        uint32_t value_45 = 0u | 0u;
        uint32_t value_46 = memory->read(memory->context, value_42 + (196u), 4u);
        uint32_t value_47 = memory->read(memory->context, value_3 + (196u), 4u);
        uint32_t value_49 = 0u | 0x9u;
        const uint32_t arguments_47[4] = { value_47, value_45, value_46, value_49 };
        mhx_call_registers returned_47;
        const mhx_floating_registers floating_in_47 = {
            {
                floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
                floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
                floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
                value_41, value_43, value_44, floating_out_37.fpr[15],
                floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_37.condition,
        };
        mhx_floating_return floating_out_47;
        environment->call(memory->context, 0x08962dc4u, 0x089408d8u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_26 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
    int take_branch_12 = value_3 == 0u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_15 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_16 = 0u | 0x3u;
    uint32_t value_17 = value_15 + (8u);
    uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
    uint32_t target_19 = value_19;
    uint32_t value_21 = value_3 + value_18;
    const uint32_t arguments_19[4] = { value_21, value_16, value_18, value_19 };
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
    environment->call(memory->context, target_19, 0x08940868u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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

uint32_t mhx_08943688(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 40u, 4u, in->base.base.ra);
    int take_branch_6 = value_4 == 0u;
    if (take_branch_6) {
        int take_branch_12 = value_3 == 0u;
        if (take_branch_12) {
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_15 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_16 = 0u | 0x3u;
        uint32_t value_17 = value_15 + (8u);
        uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
        uint32_t target_19 = value_19;
        uint32_t value_21 = value_3 + value_18;
        const uint32_t arguments_19[4] = { value_21, value_16, value_18, value_19 };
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
        environment->call(memory->context, target_19, 0x089436dcu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
    uint32_t value_9 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_10 = value_9 == value_10;
    uint32_t value_12 = 0u | 0x3u;
    if (take_branch_10) {
        uint32_t value_24 = 0u | 0x41u;
        memory->write(memory->context, value_3 + 0x68u, 1u, value_12 & 0xffu);
        uint32_t value_26 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x69u, 1u, value_24 & 0xffu);
        memory->write(memory->context, value_3 + 0x6au, 1u, value_26 & 0xffu);
        uint32_t value_30 = value_3 | 0u;
        const uint32_t arguments_28[4] = { value_30, value_24, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x08806918u, 0x08943700u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
        environment->call(memory->context, 0x08806dd4u, 0x08943708u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        uint32_t value_33 = value_3 | 0u;
        uint32_t value_34 = 0u | 0u;
        uint32_t value_35 = 0u | 0u;
        uint32_t value_37 = 0u | 0x10u;
        const uint32_t arguments_35[4] = { value_33, value_34, value_35, value_37 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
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
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x0880701cu, 0x0894371cu, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        uint32_t value_39 = value_3 | 0u;
        const uint32_t arguments_37[4] = { value_39, returned_35.a1, returned_35.a2, returned_35.a3 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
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
        mhx_floating_return floating_out_37;
        environment->call(memory->context, 0x08807100u, 0x08943724u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
        uint32_t value_41 = 0u;
        uint32_t value_42 = memory->read(memory->context, value_3 + (112u), 4u);
        uint32_t value_43 = value_41;
        uint32_t value_44 = value_41;
        uint32_t value_45 = 0u | 0u;
        uint32_t value_46 = memory->read(memory->context, value_42 + (196u), 4u);
        uint32_t value_47 = memory->read(memory->context, value_3 + (196u), 4u);
        uint32_t value_49 = 0u | 0x9u;
        const uint32_t arguments_47[4] = { value_47, value_45, value_46, value_49 };
        mhx_call_registers returned_47;
        const mhx_floating_registers floating_in_47 = {
            {
                floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
                floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
                floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
                value_41, value_43, value_44, floating_out_37.fpr[15],
                floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_37.condition,
        };
        mhx_floating_return floating_out_47;
        environment->call(memory->context, 0x08962dc4u, 0x0894374cu, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_26 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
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
    int take_branch_12 = value_3 == 0u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_15 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_16 = 0u | 0x3u;
    uint32_t value_17 = value_15 + (8u);
    uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
    uint32_t target_19 = value_19;
    uint32_t value_21 = value_3 + value_18;
    const uint32_t arguments_19[4] = { value_21, value_16, value_18, value_19 };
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
    environment->call(memory->context, target_19, 0x089436dcu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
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

uint32_t mhx_0887f274(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (156u), 4u);
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 64u, 4u, in->base.base.ra);
    int take_branch_7 = value_4 == 0u;
    uint32_t value_9 = sp + (16u);
    if (take_branch_7) {
        uint32_t value_23 = value_9 | 0u;
        uint32_t value_25 = value_3 | 0u;
        const uint32_t arguments_23[4] = { value_23, value_25, in->base.base.registers.a2, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x08805928u, 0x0887f2d8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_27 = 0u | 0x1u;
        uint32_t value_29 = value_9 | 0u;
        const uint32_t arguments_27[4] = { value_27, value_29, value_26, returned_23.a3 };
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
        environment->call(memory->context, 0x08952de8u, 0x0887f2e8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = sp + (28u);
        uint32_t value_31 = value_30 | 0u;
        uint32_t value_33 = value_3 | 0u;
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
        environment->call(memory->context, 0x08805928u, 0x0887f2f8u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_34 = value_30 | 0u;
        uint32_t value_35 = 0u | 0x3u;
        uint32_t value_37 = 0u | 0x3u;
        const uint32_t arguments_35[4] = { value_34, value_37, returned_31.a2, returned_31.a3 };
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
        environment->call(memory->context, 0x08946f10u, 0x0887f308u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        uint32_t value_38 = sp + (40u);
        uint32_t value_39 = value_38 | 0u;
        uint32_t value_41 = value_3 | 0u;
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
        environment->call(memory->context, 0x08805928u, 0x0887f318u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = 0x3f000000u;
        uint32_t value_43 = value_38 | 0u;
        uint32_t value_44 = value_42;
        uint32_t value_46 = 0u | 0x5u;
        const uint32_t arguments_44[4] = { value_43, value_46, value_42, returned_39.a3 };
        mhx_call_registers returned_44;
        const mhx_floating_registers floating_in_44 = {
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
        mhx_floating_return floating_out_44;
        environment->call(memory->context, 0x08952f40u, 0x0887f32cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
        memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_35 & 0xffu);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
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
    uint32_t value_10 = memory->read(memory->context, value_4 + (8u), 4u);
    uint32_t value_11 = memory->read(memory->context, value_3 + (152u), 4u);
    int take_branch_11 = value_10 != value_11;
    uint32_t value_13 = sp + (16u);
    if (take_branch_11) {
        uint32_t value_23 = value_13 | 0u;
        uint32_t value_25 = value_3 | 0u;
        const uint32_t arguments_23[4] = { value_23, value_25, value_11, in->base.base.registers.a3 };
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
        environment->call(memory->context, 0x08805928u, 0x0887f2d8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_27 = 0u | 0x1u;
        uint32_t value_29 = value_13 | 0u;
        const uint32_t arguments_27[4] = { value_27, value_29, value_26, returned_23.a3 };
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
        environment->call(memory->context, 0x08952de8u, 0x0887f2e8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
        uint32_t value_30 = sp + (28u);
        uint32_t value_31 = value_30 | 0u;
        uint32_t value_33 = value_3 | 0u;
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
        environment->call(memory->context, 0x08805928u, 0x0887f2f8u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_34 = value_30 | 0u;
        uint32_t value_35 = 0u | 0x3u;
        uint32_t value_37 = 0u | 0x3u;
        const uint32_t arguments_35[4] = { value_34, value_37, returned_31.a2, returned_31.a3 };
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
        environment->call(memory->context, 0x08946f10u, 0x0887f308u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        uint32_t value_38 = sp + (40u);
        uint32_t value_39 = value_38 | 0u;
        uint32_t value_41 = value_3 | 0u;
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
        environment->call(memory->context, 0x08805928u, 0x0887f318u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = 0x3f000000u;
        uint32_t value_43 = value_38 | 0u;
        uint32_t value_44 = value_42;
        uint32_t value_46 = 0u | 0x5u;
        const uint32_t arguments_44[4] = { value_43, value_46, value_42, returned_39.a3 };
        mhx_call_registers returned_44;
        const mhx_floating_registers floating_in_44 = {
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
        mhx_floating_return floating_out_44;
        environment->call(memory->context, 0x08952f40u, 0x0887f32cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
        memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_35 & 0xffu);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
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
    uint32_t value_14 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_15 = 0u | 0x3u;
    uint32_t value_16 = value_14 + (8u);
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t target_18 = value_18;
    uint32_t value_20 = value_4 + value_17;
    const uint32_t arguments_18[4] = { value_20, value_15, value_18, value_17 };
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
    environment->call(memory->context, target_18, 0x0887f2c4u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    memory->write(memory->context, value_3 + 0x9cu, 4u, 0u);
    uint32_t value_22 = sp + (16u);
    uint32_t value_23 = value_22 | 0u;
    uint32_t value_25 = value_3 | 0u;
    const uint32_t arguments_23[4] = { value_23, value_25, returned_18.a2, returned_18.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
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
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08805928u, 0x0887f2d8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_27 = 0u | 0x1u;
    uint32_t value_29 = value_22 | 0u;
    const uint32_t arguments_27[4] = { value_27, value_29, value_26, returned_23.a3 };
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
    environment->call(memory->context, 0x08952de8u, 0x0887f2e8u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    uint32_t value_30 = sp + (28u);
    uint32_t value_31 = value_30 | 0u;
    uint32_t value_33 = value_3 | 0u;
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
    environment->call(memory->context, 0x08805928u, 0x0887f2f8u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = value_30 | 0u;
    uint32_t value_35 = 0u | 0x3u;
    uint32_t value_37 = 0u | 0x3u;
    const uint32_t arguments_35[4] = { value_34, value_37, returned_31.a2, returned_31.a3 };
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
    environment->call(memory->context, 0x08946f10u, 0x0887f308u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = sp + (40u);
    uint32_t value_39 = value_38 | 0u;
    uint32_t value_41 = value_3 | 0u;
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
    environment->call(memory->context, 0x08805928u, 0x0887f318u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_42 = 0x3f000000u;
    uint32_t value_43 = value_38 | 0u;
    uint32_t value_44 = value_42;
    uint32_t value_46 = 0u | 0x5u;
    const uint32_t arguments_44[4] = { value_43, value_46, value_42, returned_39.a3 };
    mhx_call_registers returned_44;
    const mhx_floating_registers floating_in_44 = {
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
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x08952f40u, 0x0887f32cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_35 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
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

uint32_t mhx_0883a928(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0883e3c4u, 0x0883a93cu, sp, arguments_3, &returned_3);
    memory->write(memory->context, value_5 + 0x39au, 2u, returned_3.v0 & 0xffffu);
    uint32_t value_8 = value_5 | 0u;
    const uint32_t arguments_6[4] = { value_8, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0883ea18u, 0x0883a948u, sp, arguments_6, &returned_6);
    uint32_t value_9 = memory->read(memory->context, value_5 + (176u), 4u);
    uint32_t value_10 = value_9 + (40u);
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = memory->read(memory->context, value_10 + (4u), 4u);
    uint32_t target_12 = value_12;
    uint32_t value_14 = value_5 + value_11;
    const uint32_t arguments_12[4] = { value_14, value_11, value_12, returned_6.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, target_12, 0x0883a960u, sp, arguments_12, &returned_12);
    uint32_t value_15 = memory->read(memory->context, value_5 + (176u), 4u);
    uint32_t value_16 = value_15 + (32u);
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t target_18 = value_18;
    uint32_t value_20 = value_5 + value_17;
    const uint32_t arguments_18[4] = { value_20, value_17, value_18, returned_12.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, target_18, 0x0883a978u, sp, arguments_18, &returned_18);
    uint32_t value_22 = value_5 | 0u;
    const uint32_t arguments_20[4] = { value_22, returned_18.a1, returned_18.a2, returned_18.a3 };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x0883dca8u, 0x0883a980u, sp, arguments_20, &returned_20);
    uint32_t value_23 = memory->read(memory->context, value_5 + (176u), 4u);
    uint32_t value_24 = value_23 + (48u);
    uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
    uint32_t target_26 = value_26;
    uint32_t value_28 = value_5 + value_25;
    const uint32_t arguments_26[4] = { value_28, value_25, value_26, returned_20.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, target_26, 0x0883a998u, sp, arguments_26, &returned_26);
    uint32_t value_29 = (memory->read(memory->context, value_5 + (928u), 1u) & 0xffu);
    int take_branch_29 = value_29 != 0u;
    if (take_branch_29) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_26.v0;
    }
    uint32_t value_33 = value_5 | 0u;
    const uint32_t arguments_31[4] = { value_33, returned_26.a1, returned_26.a2, returned_26.a3 };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x0883e8f8u, 0x0883a9acu, sp, arguments_31, &returned_31);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_31.v0;
}

uint32_t mhx_08823090(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 0x10u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x12u, 2u, 0u & 0xffffu);
    uint32_t value_4 = 0x08820000u;
    uint32_t value_5 = value_4 + (13112u);
    memory->write(memory->context, sp + 0x18u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x14u, 4u, value_5);
    memory->write(memory->context, sp + 0x1au, 2u, 0u & 0xffffu);
    uint32_t value_9 = 0x08820000u;
    memory->write(memory->context, sp + 0x20u, 2u, 0u & 0xffffu);
    uint32_t value_11 = value_9 + (13452u);
    uint32_t value_12 = (memory->read(memory->context, in->base.registers.a0 + (29u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x1cu, 4u, value_11);
    uint32_t value_14 = 0x08820000u;
    memory->write(memory->context, sp + 0x22u, 2u, 0u & 0xffffu);
    uint32_t value_16 = value_14 + (14136u);
    uint32_t value_17 = value_12 << 3u;
    memory->write(memory->context, sp + 0x24u, 4u, value_16);
    uint32_t value_19 = sp + value_17;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (16u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = ((memory->read(memory->context, value_19 + (18u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = in->base.registers.a0 + value_20;
    memory->write(memory->context, sp + 40u, 4u, in->base.ra);
    int take_branch_23 = value_21 == 0u;
    uint32_t value_25 = memory->read(memory->context, value_19 + (20u), 4u);
    if (take_branch_23) {
        uint32_t value_34 = value_25 | 0u;
        uint32_t target_34 = value_34;
        uint32_t value_36 = value_22 | 0u;
        const uint32_t arguments_34[4] = { value_36, value_34, value_22, value_19 };
        mhx_call_registers returned_34;
        environment->call(memory->context, target_34, 0x08823120u, sp, arguments_34, &returned_34);
        (void)memory->read(memory->context, sp + 40u, 4u);
        return returned_34.v0;
    }
    uint32_t value_26 = value_22 + value_25;
    uint32_t value_27 = memory->read(memory->context, value_26 + (0u), 4u);
    uint32_t value_28 = value_21 << 3u;
    uint32_t value_29 = value_27 + value_28;
    uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
    uint32_t value_33 = value_22 + value_30;
    uint32_t value_34 = value_31 | 0u;
    uint32_t target_34 = value_34;
    uint32_t value_36 = value_33 | 0u;
    const uint32_t arguments_34[4] = { value_36, value_34, value_33, value_19 };
    mhx_call_registers returned_34;
    environment->call(memory->context, target_34, 0x08823120u, sp, arguments_34, &returned_34);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return returned_34.v0;
}

uint32_t mhx_088d7f48(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (112u), 4u);
    uint32_t value_3 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_4 = (memory->read(memory->context, value_2 + (36u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = (value_4 ^ 0x80000000u) < 0x80000002u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_7 = value_6 != 0u;
    uint32_t value_9 = value_5 + (16448u);
    if (take_branch_7) {
        uint32_t value_16 = value_3 << 3u;
        uint32_t value_17 = value_16 + value_9;
        uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = ((memory->read(memory->context, value_17 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_20 = in->base.registers.a0 + value_18;
        int take_branch_20 = value_19 == 0u;
        uint32_t value_22 = memory->read(memory->context, value_17 + (4u), 4u);
        if (take_branch_20) {
            uint32_t value_31 = value_22 | 0u;
            uint32_t target_31 = value_31;
            uint32_t value_33 = value_20 | 0u;
            const uint32_t arguments_31[4] = { value_33, value_31, value_20, value_17 };
            mhx_call_registers returned_31;
            environment->call(memory->context, target_31, 0x088d7fccu, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_31.v0;
        }
        uint32_t value_23 = value_20 + value_22;
        uint32_t value_24 = memory->read(memory->context, value_23 + (0u), 4u);
        uint32_t value_25 = value_19 << 3u;
        uint32_t value_26 = value_24 + value_25;
        uint32_t value_27 = ((memory->read(memory->context, value_26 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_28 = memory->read(memory->context, value_26 + (4u), 4u);
        uint32_t value_30 = value_20 + value_27;
        uint32_t value_31 = value_28 | 0u;
        uint32_t target_31 = value_31;
        uint32_t value_33 = value_30 | 0u;
        const uint32_t arguments_31[4] = { value_33, value_31, value_30, value_17 };
        mhx_call_registers returned_31;
        environment->call(memory->context, target_31, 0x088d7fccu, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_31.v0;
    }
    uint32_t value_10 = (value_3 ^ 0x80000000u) < 0x80000002u;
    int take_branch_10 = value_10 == 0u;
    uint32_t value_12 = value_3 << 3u;
    if (take_branch_10) {
        uint32_t value_17 = value_12 + value_9;
        uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = ((memory->read(memory->context, value_17 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_20 = in->base.registers.a0 + value_18;
        int take_branch_20 = value_19 == 0u;
        uint32_t value_22 = memory->read(memory->context, value_17 + (4u), 4u);
        if (take_branch_20) {
            uint32_t value_31 = value_22 | 0u;
            uint32_t target_31 = value_31;
            uint32_t value_33 = value_20 | 0u;
            const uint32_t arguments_31[4] = { value_33, value_31, value_20, value_17 };
            mhx_call_registers returned_31;
            environment->call(memory->context, target_31, 0x088d7fccu, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_31.v0;
        }
        uint32_t value_23 = value_20 + value_22;
        uint32_t value_24 = memory->read(memory->context, value_23 + (0u), 4u);
        uint32_t value_25 = value_19 << 3u;
        uint32_t value_26 = value_24 + value_25;
        uint32_t value_27 = ((memory->read(memory->context, value_26 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_28 = memory->read(memory->context, value_26 + (4u), 4u);
        uint32_t value_30 = value_20 + value_27;
        uint32_t value_31 = value_28 | 0u;
        uint32_t target_31 = value_31;
        uint32_t value_33 = value_30 | 0u;
        const uint32_t arguments_31[4] = { value_33, value_31, value_30, value_17 };
        mhx_call_registers returned_31;
        environment->call(memory->context, target_31, 0x088d7fccu, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_31.v0;
    }
    uint32_t value_13 = 0u | 0x3u;
    memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_13 & 0xffu);
    uint32_t value_15 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_16 = value_15 << 3u;
    uint32_t value_17 = value_16 + value_9;
    uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = ((memory->read(memory->context, value_17 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = in->base.registers.a0 + value_18;
    int take_branch_20 = value_19 == 0u;
    uint32_t value_22 = memory->read(memory->context, value_17 + (4u), 4u);
    if (take_branch_20) {
        uint32_t value_31 = value_22 | 0u;
        uint32_t target_31 = value_31;
        uint32_t value_33 = value_20 | 0u;
        const uint32_t arguments_31[4] = { value_33, value_31, value_20, value_17 };
        mhx_call_registers returned_31;
        environment->call(memory->context, target_31, 0x088d7fccu, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_31.v0;
    }
    uint32_t value_23 = value_20 + value_22;
    uint32_t value_24 = memory->read(memory->context, value_23 + (0u), 4u);
    uint32_t value_25 = value_19 << 3u;
    uint32_t value_26 = value_24 + value_25;
    uint32_t value_27 = ((memory->read(memory->context, value_26 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_28 = memory->read(memory->context, value_26 + (4u), 4u);
    uint32_t value_30 = value_20 + value_27;
    uint32_t value_31 = value_28 | 0u;
    uint32_t target_31 = value_31;
    uint32_t value_33 = value_30 | 0u;
    const uint32_t arguments_31[4] = { value_33, value_31, value_30, value_17 };
    mhx_call_registers returned_31;
    environment->call(memory->context, target_31, 0x088d7fccu, sp, arguments_31, &returned_31);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_31.v0;
}

uint32_t mhx_0889d920(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (168u), 4u);
    uint32_t value_3 = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = value_3 + (10476u);
    if (take_branch_4) {
        uint32_t value_11 = 0u | 0x3u;
        memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, 0u & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
        uint32_t value_14 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_15 = value_14 << 3u;
        uint32_t value_16 = value_15 + value_6;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = in->base.registers.a0 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t value_30 = value_21 | 0u;
            uint32_t target_30 = value_30;
            uint32_t value_32 = value_19 | 0u;
            const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
            mhx_call_registers returned_30;
            environment->call(memory->context, target_30, 0x0889d9a0u, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_30.v0;
        }
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t value_30 = value_27 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_29 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x0889d9a0u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a0 + (172u), 4u);
    uint32_t value_8 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_8 = value_7 == value_8;
    if (take_branch_8) {
        uint32_t value_10 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_15 = value_10 << 3u;
        uint32_t value_16 = value_15 + value_6;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = in->base.registers.a0 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t value_30 = value_21 | 0u;
            uint32_t target_30 = value_30;
            uint32_t value_32 = value_19 | 0u;
            const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
            mhx_call_registers returned_30;
            environment->call(memory->context, target_30, 0x0889d9a0u, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_30.v0;
        }
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t value_30 = value_27 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_29 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x0889d9a0u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_11 = 0u | 0x3u;
    memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
    uint32_t value_14 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_15 = value_14 << 3u;
    uint32_t value_16 = value_15 + value_6;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = in->base.registers.a0 + value_17;
    int take_branch_19 = value_18 == 0u;
    uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
    if (take_branch_19) {
        uint32_t value_30 = value_21 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_19 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x0889d9a0u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_22 = value_19 + value_21;
    uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
    uint32_t value_24 = value_18 << 3u;
    uint32_t value_25 = value_23 + value_24;
    uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
    uint32_t value_29 = value_19 + value_26;
    uint32_t value_30 = value_27 | 0u;
    uint32_t target_30 = value_30;
    uint32_t value_32 = value_29 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
    mhx_call_registers returned_30;
    environment->call(memory->context, target_30, 0x0889d9a0u, sp, arguments_30, &returned_30);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_30.v0;
}

uint32_t mhx_0889dc00(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (168u), 4u);
    uint32_t value_3 = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = value_3 + (10532u);
    if (take_branch_4) {
        uint32_t value_11 = 0u | 0x3u;
        memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, 0u & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
        uint32_t value_14 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_15 = value_14 << 3u;
        uint32_t value_16 = value_15 + value_6;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = in->base.registers.a0 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t value_30 = value_21 | 0u;
            uint32_t target_30 = value_30;
            uint32_t value_32 = value_19 | 0u;
            const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
            mhx_call_registers returned_30;
            environment->call(memory->context, target_30, 0x0889dc80u, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_30.v0;
        }
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t value_30 = value_27 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_29 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x0889dc80u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a0 + (172u), 4u);
    uint32_t value_8 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_8 = value_7 == value_8;
    if (take_branch_8) {
        uint32_t value_10 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_15 = value_10 << 3u;
        uint32_t value_16 = value_15 + value_6;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = in->base.registers.a0 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t value_30 = value_21 | 0u;
            uint32_t target_30 = value_30;
            uint32_t value_32 = value_19 | 0u;
            const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
            mhx_call_registers returned_30;
            environment->call(memory->context, target_30, 0x0889dc80u, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_30.v0;
        }
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t value_30 = value_27 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_29 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x0889dc80u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_11 = 0u | 0x3u;
    memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
    uint32_t value_14 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_15 = value_14 << 3u;
    uint32_t value_16 = value_15 + value_6;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = in->base.registers.a0 + value_17;
    int take_branch_19 = value_18 == 0u;
    uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
    if (take_branch_19) {
        uint32_t value_30 = value_21 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_19 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x0889dc80u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_22 = value_19 + value_21;
    uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
    uint32_t value_24 = value_18 << 3u;
    uint32_t value_25 = value_23 + value_24;
    uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
    uint32_t value_29 = value_19 + value_26;
    uint32_t value_30 = value_27 | 0u;
    uint32_t target_30 = value_30;
    uint32_t value_32 = value_29 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
    mhx_call_registers returned_30;
    environment->call(memory->context, target_30, 0x0889dc80u, sp, arguments_30, &returned_30);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_30.v0;
}

uint32_t mhx_088d0acc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (168u), 4u);
    uint32_t value_3 = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = value_3 + (15060u);
    if (take_branch_4) {
        uint32_t value_11 = 0u | 0x3u;
        memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, 0u & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
        uint32_t value_14 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_15 = value_14 << 3u;
        uint32_t value_16 = value_15 + value_6;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = in->base.registers.a0 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t value_30 = value_21 | 0u;
            uint32_t target_30 = value_30;
            uint32_t value_32 = value_19 | 0u;
            const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
            mhx_call_registers returned_30;
            environment->call(memory->context, target_30, 0x088d0b4cu, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_30.v0;
        }
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t value_30 = value_27 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_29 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088d0b4cu, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a0 + (172u), 4u);
    uint32_t value_8 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_8 = value_7 == value_8;
    if (take_branch_8) {
        uint32_t value_10 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_15 = value_10 << 3u;
        uint32_t value_16 = value_15 + value_6;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = in->base.registers.a0 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t value_30 = value_21 | 0u;
            uint32_t target_30 = value_30;
            uint32_t value_32 = value_19 | 0u;
            const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
            mhx_call_registers returned_30;
            environment->call(memory->context, target_30, 0x088d0b4cu, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_30.v0;
        }
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t value_30 = value_27 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_29 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088d0b4cu, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_11 = 0u | 0x3u;
    memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
    uint32_t value_14 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_15 = value_14 << 3u;
    uint32_t value_16 = value_15 + value_6;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = in->base.registers.a0 + value_17;
    int take_branch_19 = value_18 == 0u;
    uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
    if (take_branch_19) {
        uint32_t value_30 = value_21 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_19 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088d0b4cu, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_22 = value_19 + value_21;
    uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
    uint32_t value_24 = value_18 << 3u;
    uint32_t value_25 = value_23 + value_24;
    uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
    uint32_t value_29 = value_19 + value_26;
    uint32_t value_30 = value_27 | 0u;
    uint32_t target_30 = value_30;
    uint32_t value_32 = value_29 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
    mhx_call_registers returned_30;
    environment->call(memory->context, target_30, 0x088d0b4cu, sp, arguments_30, &returned_30);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_30.v0;
}
