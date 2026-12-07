#include "call_context.h"

uint32_t mhx_088877a8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (8472u);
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
        environment->call(memory->context, target_21, 0x08887804u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08887804u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0888b1c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (8648u);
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
        environment->call(memory->context, target_21, 0x0888b224u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0888b224u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0888b4a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (8680u);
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
        environment->call(memory->context, target_21, 0x0888b500u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0888b500u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0888b7c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (8720u);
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
        environment->call(memory->context, target_21, 0x0888b824u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0888b824u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0888ba40(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (8760u);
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
        environment->call(memory->context, target_21, 0x0888ba9cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0888ba9cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0888bbbc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (8792u);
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
        environment->call(memory->context, target_21, 0x0888bc18u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0888bc18u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0888bdf0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (8824u);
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
        environment->call(memory->context, target_21, 0x0888be4cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0888be4cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0888e410(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (8912u);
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
        environment->call(memory->context, target_21, 0x0888e46cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0888e46cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0888e570(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (8944u);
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
        environment->call(memory->context, target_21, 0x0888e5ccu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0888e5ccu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0888e734(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (8976u);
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
        environment->call(memory->context, target_21, 0x0888e790u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0888e790u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0888e880(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (9008u);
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
        environment->call(memory->context, target_21, 0x0888e8dcu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0888e8dcu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0888e92c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (9040u);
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
        environment->call(memory->context, target_21, 0x0888e988u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0888e988u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0888e9d8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (9072u);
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
        environment->call(memory->context, target_21, 0x0888ea34u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0888ea34u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088932f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (9312u);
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
        environment->call(memory->context, target_21, 0x08893350u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08893350u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08893784(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (9344u);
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
        environment->call(memory->context, target_21, 0x088937e0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088937e0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088939e8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (9376u);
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
        environment->call(memory->context, target_21, 0x08893a44u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08893a44u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08893ba8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (9416u);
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
        environment->call(memory->context, target_21, 0x08893c04u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08893c04u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08893e28(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (9464u);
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
        environment->call(memory->context, target_21, 0x08893e84u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08893e84u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08898868(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10032u);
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
        environment->call(memory->context, target_21, 0x088988c4u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088988c4u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088989dc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10064u);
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
        environment->call(memory->context, target_21, 0x08898a38u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08898a38u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08898c48(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10096u);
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
        environment->call(memory->context, target_21, 0x08898ca4u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08898ca4u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08898cf4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10128u);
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
        environment->call(memory->context, target_21, 0x08898d50u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08898d50u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08898ed8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10160u);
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
        environment->call(memory->context, target_21, 0x08898f34u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08898f34u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08898f88(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10192u);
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
        environment->call(memory->context, target_21, 0x08898fe4u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08898fe4u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08899178(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10224u);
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
        environment->call(memory->context, target_21, 0x088991d4u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088991d4u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0889d700(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10412u);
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
        environment->call(memory->context, target_21, 0x0889d75cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0889d75cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0889d86c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10444u);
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
        environment->call(memory->context, target_21, 0x0889d8c8u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0889d8c8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088a36bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10600u);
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
        environment->call(memory->context, target_21, 0x088a3718u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088a3718u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088a37b8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10632u);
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
        environment->call(memory->context, target_21, 0x088a3814u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088a3814u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088a3894(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10664u);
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
        environment->call(memory->context, target_21, 0x088a38f0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088a38f0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088a39a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10696u);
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
        environment->call(memory->context, target_21, 0x088a3a00u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088a3a00u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088a3a50(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10728u);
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
        environment->call(memory->context, target_21, 0x088a3aacu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088a3aacu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088a3afc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10760u);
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
        environment->call(memory->context, target_21, 0x088a3b58u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088a3b58u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088a9b20(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10912u);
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
        environment->call(memory->context, target_21, 0x088a9b7cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088a9b7cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088a9c80(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10944u);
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
        environment->call(memory->context, target_21, 0x088a9cdcu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088a9cdcu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088a9e0c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (10976u);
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
        environment->call(memory->context, target_21, 0x088a9e68u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088a9e68u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088a9ee8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (11008u);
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
        environment->call(memory->context, target_21, 0x088a9f44u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088a9f44u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088a9f94(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (11040u);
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
        environment->call(memory->context, target_21, 0x088a9ff0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088a9ff0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088ae990(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (11288u);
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
        environment->call(memory->context, target_21, 0x088ae9ecu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088ae9ecu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088aec60(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (11344u);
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
        environment->call(memory->context, target_21, 0x088aecbcu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088aecbcu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088aed10(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (11376u);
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
        environment->call(memory->context, target_21, 0x088aed6cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088aed6cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088aee9c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (11408u);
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
        environment->call(memory->context, target_21, 0x088aeef8u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088aeef8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088aef44(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (11440u);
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
        environment->call(memory->context, target_21, 0x088aefa0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088aefa0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088af0e8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (11472u);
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
        environment->call(memory->context, target_21, 0x088af144u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088af144u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088b25ec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (11648u);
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
        environment->call(memory->context, target_21, 0x088b2648u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088b2648u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088b2820(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (11704u);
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
        environment->call(memory->context, target_21, 0x088b287cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088b287cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088b2968(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (11736u);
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
        environment->call(memory->context, target_21, 0x088b29c4u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088b29c4u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088b2a20(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (11744u);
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
        environment->call(memory->context, target_21, 0x088b2a7cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088b2a7cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088b2b44(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (11792u);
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
        environment->call(memory->context, target_21, 0x088b2ba0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088b2ba0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088b2c68(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 + (11840u);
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
        environment->call(memory->context, target_21, 0x088b2cc4u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x088b2cc4u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}
