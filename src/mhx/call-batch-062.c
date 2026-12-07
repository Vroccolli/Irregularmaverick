#include "call_context.h"

uint32_t mhx_088f287c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x088f28a8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088f58bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x088f58e8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088f5bcc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x088f5bf8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088f6894(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x088f68c0u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088f6ab4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x088f6ae0u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088f6b54(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x088f6b80u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088f6cd8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x088f6d04u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088fd900(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x088fd92cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08900d8c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x20u, 4u, 0u);
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08900db8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08901260(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0890128cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08901448(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08901474u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_089039fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08903a28u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0892aa78(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0892aaa4u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0892b3a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0892b3ccu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0892b64c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0892b678u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0892b820(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0892b84cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0892c1d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0892c200u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0892c510(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0892c53cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0892c688(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0892c6b4u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0892e5c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0892e5f4u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0892e84c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0892e878u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0892ebdc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0892ec08u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0892f664(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0892f690u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0892f8dc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0892f908u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_089304d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08930500u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_089306b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x089306e0u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08930fc8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08930ff4u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08932308(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08932334u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_089328b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x089328dcu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08933500(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0893352cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0893387c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x089338a8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08933ab4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08933ae0u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_089340a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x089340ccu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08934bc4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08934bf0u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0893601c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08936048u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08936398(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x089363c4u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08936960(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0893698cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08936b74(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08936ba0u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08938a04(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08938a30u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08939674(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x089396a0u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0893a2f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0893a320u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0893a568(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0893a594u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0893c484(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0893c4b0u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0893d03c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0893d068u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0893d2bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0893d2e8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0893d728(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0893d754u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0893d8e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0893d910u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0893dd4c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0893dd78u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0893e868(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0893e894u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0893ebe4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0893ec10u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}
