#include "call_context.h"

uint32_t mhx_08856ea0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (2232u);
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
        environment->call(memory->context, target_21, 0x08856efcu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08856efcu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08857864(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (2280u);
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
        environment->call(memory->context, target_21, 0x088578c0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088578c0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08857ed4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (2328u);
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
        environment->call(memory->context, target_21, 0x08857f30u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08857f30u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08858304(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (2376u);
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
        environment->call(memory->context, target_21, 0x08858360u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08858360u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088584bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (2424u);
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
        environment->call(memory->context, target_21, 0x08858518u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08858518u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08858b70(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (2472u);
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
        environment->call(memory->context, target_21, 0x08858bccu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08858bccu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08858f6c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (2520u);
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
        environment->call(memory->context, target_21, 0x08858fc8u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08858fc8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08859298(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (2568u);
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
        environment->call(memory->context, target_21, 0x088592f4u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088592f4u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08859b14(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (2688u);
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
        environment->call(memory->context, target_21, 0x08859b70u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08859b70u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0885c170(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (3864u);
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
        environment->call(memory->context, target_21, 0x0885c1ccu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0885c1ccu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0885d4b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (4016u);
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
        environment->call(memory->context, target_21, 0x0885d50cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0885d50cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0885e870(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (4224u);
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
        environment->call(memory->context, target_21, 0x0885e8ccu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0885e8ccu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0885ea64(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (4256u);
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
        environment->call(memory->context, target_21, 0x0885eac0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0885eac0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08860384(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (4384u);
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
        environment->call(memory->context, target_21, 0x088603e0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088603e0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088604dc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (4416u);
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
        environment->call(memory->context, target_21, 0x08860538u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08860538u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08862074(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (4632u);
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
        environment->call(memory->context, target_21, 0x088620d0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088620d0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088637f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (4752u);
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
        environment->call(memory->context, target_21, 0x08863850u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08863850u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08864640(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (4856u);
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
        environment->call(memory->context, target_21, 0x0886469cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0886469cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08865784(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (4976u);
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
        environment->call(memory->context, target_21, 0x088657e0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088657e0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08865928(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (5000u);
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
        environment->call(memory->context, target_21, 0x08865984u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08865984u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08865b10(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (5048u);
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
        environment->call(memory->context, target_21, 0x08865b6cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08865b6cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0886a184(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (5448u);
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
        environment->call(memory->context, target_21, 0x0886a1e0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0886a1e0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0886b780(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (5552u);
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
        environment->call(memory->context, target_21, 0x0886b7dcu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0886b7dcu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0886b900(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (5584u);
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
        environment->call(memory->context, target_21, 0x0886b95cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0886b95cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0886c9a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (5704u);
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
        environment->call(memory->context, target_21, 0x0886c9fcu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0886c9fcu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0886d09c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (5800u);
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
        environment->call(memory->context, target_21, 0x0886d0f8u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0886d0f8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0886d104(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (5832u);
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
        environment->call(memory->context, target_21, 0x0886d160u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0886d160u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0886d254(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (5848u);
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
        environment->call(memory->context, target_21, 0x0886d2b0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0886d2b0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0886d31c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (5880u);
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
        environment->call(memory->context, target_21, 0x0886d378u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0886d378u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0886eafc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (5968u);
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
        environment->call(memory->context, target_21, 0x0886eb58u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0886eb58u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0886f86c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (6056u);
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
        environment->call(memory->context, target_21, 0x0886f8c8u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0886f8c8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0886f964(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (6088u);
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
        environment->call(memory->context, target_21, 0x0886f9c0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0886f9c0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08876824(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (6696u);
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
        environment->call(memory->context, target_21, 0x08876880u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08876880u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088799e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (6840u);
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
        environment->call(memory->context, target_21, 0x08879a3cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08879a3cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0887a15c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (6888u);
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
        environment->call(memory->context, target_21, 0x0887a1b8u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0887a1b8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0887a1c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (6920u);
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
        environment->call(memory->context, target_21, 0x0887a220u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0887a220u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0887a22c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (6952u);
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
        environment->call(memory->context, target_21, 0x0887a288u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0887a288u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0887d108(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (7296u);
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
        environment->call(memory->context, target_21, 0x0887d164u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0887d164u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0887e4cc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (7408u);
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
        environment->call(memory->context, target_21, 0x0887e528u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0887e528u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0887ebf8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (7464u);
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
        environment->call(memory->context, target_21, 0x0887ec54u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0887ec54u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0887fc58(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (7528u);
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
        environment->call(memory->context, target_21, 0x0887fcb4u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0887fcb4u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0887fdd0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (7560u);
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
        environment->call(memory->context, target_21, 0x0887fe2cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0887fe2cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0887ff44(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (7568u);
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
        environment->call(memory->context, target_21, 0x0887ffa0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0887ffa0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088829ac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (7744u);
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
        environment->call(memory->context, target_21, 0x08882a08u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08882a08u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08882a14(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (7776u);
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
        environment->call(memory->context, target_21, 0x08882a70u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08882a70u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08884828(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (8000u);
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
        environment->call(memory->context, target_21, 0x08884884u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08884884u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08886e3c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (8336u);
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
        environment->call(memory->context, target_21, 0x08886e98u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08886e98u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08887028(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (8368u);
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
        environment->call(memory->context, target_21, 0x08887084u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08887084u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088873b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (8400u);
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
        environment->call(memory->context, target_21, 0x08887410u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08887410u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088874e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (8432u);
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
        environment->call(memory->context, target_21, 0x08887540u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08887540u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}
