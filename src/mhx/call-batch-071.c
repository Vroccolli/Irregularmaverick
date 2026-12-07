#include "call_context.h"

uint32_t mhx_08939600(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 18944u;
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
        environment->call(memory->context, target_21, 0x0893965cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0893965cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_089397fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 18936u;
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
        environment->call(memory->context, target_21, 0x08939858u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08939858u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0893a334(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 18896u;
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
        environment->call(memory->context, target_21, 0x0893a390u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0893a390u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0893a5a8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 18856u;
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
        environment->call(memory->context, target_21, 0x0893a604u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0893a604u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0893c4bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 18248u;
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
        environment->call(memory->context, target_21, 0x0893c518u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0893c518u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0893d07c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 18208u;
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
        environment->call(memory->context, target_21, 0x0893d0d8u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0893d0d8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0893d4f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 18144u;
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
        environment->call(memory->context, target_21, 0x0893d550u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0893d550u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0893d768(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 18104u;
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
        environment->call(memory->context, target_21, 0x0893d7c4u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0893d7c4u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0893d92c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 18064u;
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
        environment->call(memory->context, target_21, 0x0893d988u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0893d988u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0893dd8c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 17976u;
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
        environment->call(memory->context, target_21, 0x0893dde8u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0893dde8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0893e8a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 17880u;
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
        environment->call(memory->context, target_21, 0x0893e8fcu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0893e8fcu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0893ec24(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 17840u;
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
        environment->call(memory->context, target_21, 0x0893ec80u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0893ec80u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0893ed98(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 17808u;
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
        environment->call(memory->context, target_21, 0x0893edf4u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0893edf4u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0893f3a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 17768u;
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
        environment->call(memory->context, target_21, 0x0893f400u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0893f400u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0893f66c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 17728u;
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
        environment->call(memory->context, target_21, 0x0893f6c8u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0893f6c8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_089407ac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 17608u;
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
        environment->call(memory->context, target_21, 0x08940808u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08940808u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_089409d8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 17576u;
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
        environment->call(memory->context, target_21, 0x08940a34u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08940a34u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08943620(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 17424u;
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
        environment->call(memory->context, target_21, 0x0894367cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0894367cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0894384c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 17392u;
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
        environment->call(memory->context, target_21, 0x089438a8u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x089438a8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0894533c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (107u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 17128u;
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
        environment->call(memory->context, target_21, 0x08945398u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08945398u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08946ea8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 16936u;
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
        environment->call(memory->context, target_21, 0x08946f04u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08946f04u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08947bdc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 16816u;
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
        environment->call(memory->context, target_21, 0x08947c38u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08947c38u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08948388(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 16760u;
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
        environment->call(memory->context, target_21, 0x089483e4u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x089483e4u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08949ad4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 16528u;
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
        environment->call(memory->context, target_21, 0x08949b30u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08949b30u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0894abe4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 16224u;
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
        environment->call(memory->context, target_21, 0x0894ac40u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0894ac40u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0894d264(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 15680u;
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
        environment->call(memory->context, target_21, 0x0894d2c0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0894d2c0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0894d7e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 15492u;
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
        environment->call(memory->context, target_21, 0x0894d83cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0894d83cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0894dccc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 15452u;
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
        environment->call(memory->context, target_21, 0x0894dd28u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0894dd28u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0894e294(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 15432u;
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
        environment->call(memory->context, target_21, 0x0894e2f0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0894e2f0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0894e55c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 15400u;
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
        environment->call(memory->context, target_21, 0x0894e5b8u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0894e5b8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0894fa20(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 15336u;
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
        environment->call(memory->context, target_21, 0x0894fa7cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0894fa7cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0894fb8c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 15304u;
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
        environment->call(memory->context, target_21, 0x0894fbe8u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0894fbe8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08950600(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 15272u;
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
        environment->call(memory->context, target_21, 0x0895065cu, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x0895065cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_089506bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 15240u;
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
        environment->call(memory->context, target_21, 0x08950718u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08950718u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0895080c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 15208u;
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
        environment->call(memory->context, target_21, 0x08950868u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08950868u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08951994(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 14472u;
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
        environment->call(memory->context, target_21, 0x089519f0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x089519f0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08951e34(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 14440u;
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
        environment->call(memory->context, target_21, 0x08951e90u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08951e90u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08952304(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 14408u;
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
        environment->call(memory->context, target_21, 0x08952360u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08952360u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08952408(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 14376u;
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
        environment->call(memory->context, target_21, 0x08952464u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08952464u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_089536cc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 31424u;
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
        environment->call(memory->context, target_21, 0x08953728u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08953728u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08953fec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 31252u;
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
        environment->call(memory->context, target_21, 0x08954048u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08954048u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_089540a8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 31216u;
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
        environment->call(memory->context, target_21, 0x08954104u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08954104u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08954228(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 31200u;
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
        environment->call(memory->context, target_21, 0x08954284u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08954284u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0895441c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 31168u;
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
        environment->call(memory->context, target_21, 0x08954478u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08954478u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_089546e8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (132u), 4u);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 31072u;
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
        environment->call(memory->context, target_21, 0x08954744u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08954744u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08955d84(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (106u), 1u) & 0xffu);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 30992u;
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
        environment->call(memory->context, target_21, 0x08955de0u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08955de0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08955dec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (106u), 1u) & 0xffu);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 30952u;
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
        environment->call(memory->context, target_21, 0x08955e48u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08955e48u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08956978(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 30912u;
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
        environment->call(memory->context, target_21, 0x089569d4u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x089569d4u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_089577d8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (106u), 1u) & 0xffu);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 30880u;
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
        environment->call(memory->context, target_21, 0x08957834u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08957834u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_089578b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 30864u;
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
        environment->call(memory->context, target_21, 0x08957910u, sp, arguments_21, &returned_21);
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
    environment->call(memory->context, target_21, 0x08957910u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}
