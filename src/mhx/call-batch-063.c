#include "call_context.h"

uint32_t mhx_0893ed60(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0893ed8cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0893f364(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0893f390u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_089409a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x089409ccu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08943814(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08943840u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_089453b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x089453dcu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_089467a8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x089467d4u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08946a5c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08946a88u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08947c50(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08947c7cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_089483fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08948428u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_089486f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08948724u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08948f24(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08948f50u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08949b4c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08949b78u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0894a0f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0894a11cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0894a4d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0894a500u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0894abac(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0894abd8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0894b50c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0894b538u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0894bb58(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0894bb84u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0894c37c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0894c3a8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0894c564(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0894c590u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0894c710(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0894c73cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0894cd84(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0894cdb0u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0894d22c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0894d258u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0894d7a8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0894d7d4u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0894e25c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0894e288u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0894e524(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0894e550u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0894eec0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0894eeecu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0894f9e8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0894fa14u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0894fb54(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0894fb80u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08950684(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x089506b0u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_089507d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08950800u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0895195c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08951988u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08951dfc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08951e28u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_089523d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x089523fcu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08953fb4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08953fe0u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0895411c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08954148u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_089543e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08954410u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0895475c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x7cu, 4u, 0u);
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
    environment->call(memory->context, target_9, 0x08954788u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08956940(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0895696cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0895787c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x089578a8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08957ea4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08957ed0u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_089580d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08958100u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0895883c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08958868u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08958f24(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08958f50u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08959a70(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08959a9cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08966ca8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (192u), 4u);
    uint32_t value_3 = value_2 + (16u);
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = memory->read(memory->context, value_3 + (4u), 4u);
    uint32_t value_6 = 0u | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t target_7 = value_5;
    uint32_t value_9 = in->base.registers.a0 + value_4;
    const uint32_t arguments_7[4] = { value_9, value_6, value_5, value_4 };
    mhx_call_registers returned_7;
    environment->call(memory->context, target_7, 0x08966cccu, sp, arguments_7, &returned_7);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0887361c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (107u), 1u) & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_2 != 0u;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    if (take_branch_5) {
        uint32_t value_14 = memory->read(memory->context, value_7 + (116u), 4u);
        int take_branch_14 = value_14 == 0u;
        if (take_branch_14) {
            int take_branch_28 = value_7 == 0u;
            if (take_branch_28) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_31 = memory->read(memory->context, value_7 + (176u), 4u);
            uint32_t value_32 = 0u | 0x3u;
            uint32_t value_33 = value_31 + (8u);
            uint32_t value_34 = ((memory->read(memory->context, value_33 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_35 = memory->read(memory->context, value_33 + (4u), 4u);
            uint32_t target_35 = value_35;
            uint32_t value_37 = value_7 + value_34;
            const uint32_t arguments_35[4] = { value_37, value_32, value_34, value_35 };
            mhx_call_registers returned_35;
            environment->call(memory->context, target_35, 0x088736b0u, sp, arguments_35, &returned_35);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_35.v0;
        }
        uint32_t value_17 = memory->read(memory->context, value_14 + (8u), 4u);
        uint32_t value_18 = memory->read(memory->context, value_7 + (120u), 4u);
        int take_branch_18 = value_17 != value_18;
        if (take_branch_18) {
            int take_branch_28 = value_7 == 0u;
            if (take_branch_28) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_31 = memory->read(memory->context, value_7 + (176u), 4u);
            uint32_t value_32 = 0u | 0x3u;
            uint32_t value_33 = value_31 + (8u);
            uint32_t value_34 = ((memory->read(memory->context, value_33 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_35 = memory->read(memory->context, value_33 + (4u), 4u);
            uint32_t target_35 = value_35;
            uint32_t value_37 = value_7 + value_34;
            const uint32_t arguments_35[4] = { value_37, value_32, value_34, value_35 };
            mhx_call_registers returned_35;
            environment->call(memory->context, target_35, 0x088736b0u, sp, arguments_35, &returned_35);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_35.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_14 + (176u), 4u);
        uint32_t value_22 = 0u | 0x3u;
        uint32_t value_23 = value_21 + (8u);
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 + value_24;
        const uint32_t arguments_25[4] = { value_27, value_22, value_25, value_24 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08873688u, sp, arguments_25, &returned_25);
        memory->write(memory->context, value_7 + 0x74u, 4u, 0u);
        int take_branch_28 = value_7 == 0u;
        if (take_branch_28) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_25.v0;
        }
        uint32_t value_31 = memory->read(memory->context, value_7 + (176u), 4u);
        uint32_t value_32 = 0u | 0x3u;
        uint32_t value_33 = value_31 + (8u);
        uint32_t value_34 = ((memory->read(memory->context, value_33 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_35 = memory->read(memory->context, value_33 + (4u), 4u);
        uint32_t target_35 = value_35;
        uint32_t value_37 = value_7 + value_34;
        const uint32_t arguments_35[4] = { value_37, value_32, value_34, value_35 };
        mhx_call_registers returned_35;
        environment->call(memory->context, target_35, 0x088736b0u, sp, arguments_35, &returned_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_35.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_7 + (124u), 4u);
    uint32_t value_9 = (memory->read(memory->context, value_7 + (173u), 1u) & 0xffu);
    uint32_t value_10 = (memory->read(memory->context, value_8 + (112u), 1u) & 0xffu);
    uint32_t value_11 = ~(value_9 | 0u);
    uint32_t value_12 = value_10 & value_11;
    memory->write(memory->context, value_8 + 0x70u, 1u, value_12 & 0xffu);
    uint32_t value_14 = memory->read(memory->context, value_7 + (116u), 4u);
    int take_branch_14 = value_14 == 0u;
    if (take_branch_14) {
        int take_branch_28 = value_7 == 0u;
        if (take_branch_28) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_31 = memory->read(memory->context, value_7 + (176u), 4u);
        uint32_t value_32 = 0u | 0x3u;
        uint32_t value_33 = value_31 + (8u);
        uint32_t value_34 = ((memory->read(memory->context, value_33 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_35 = memory->read(memory->context, value_33 + (4u), 4u);
        uint32_t target_35 = value_35;
        uint32_t value_37 = value_7 + value_34;
        const uint32_t arguments_35[4] = { value_37, value_32, value_34, value_35 };
        mhx_call_registers returned_35;
        environment->call(memory->context, target_35, 0x088736b0u, sp, arguments_35, &returned_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_35.v0;
    }
    uint32_t value_17 = memory->read(memory->context, value_14 + (8u), 4u);
    uint32_t value_18 = memory->read(memory->context, value_7 + (120u), 4u);
    int take_branch_18 = value_17 != value_18;
    if (take_branch_18) {
        int take_branch_28 = value_7 == 0u;
        if (take_branch_28) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_31 = memory->read(memory->context, value_7 + (176u), 4u);
        uint32_t value_32 = 0u | 0x3u;
        uint32_t value_33 = value_31 + (8u);
        uint32_t value_34 = ((memory->read(memory->context, value_33 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_35 = memory->read(memory->context, value_33 + (4u), 4u);
        uint32_t target_35 = value_35;
        uint32_t value_37 = value_7 + value_34;
        const uint32_t arguments_35[4] = { value_37, value_32, value_34, value_35 };
        mhx_call_registers returned_35;
        environment->call(memory->context, target_35, 0x088736b0u, sp, arguments_35, &returned_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_35.v0;
    }
    uint32_t value_21 = memory->read(memory->context, value_14 + (176u), 4u);
    uint32_t value_22 = 0u | 0x3u;
    uint32_t value_23 = value_21 + (8u);
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_14 + value_24;
    const uint32_t arguments_25[4] = { value_27, value_22, value_25, value_24 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x08873688u, sp, arguments_25, &returned_25);
    memory->write(memory->context, value_7 + 0x74u, 4u, 0u);
    int take_branch_28 = value_7 == 0u;
    if (take_branch_28) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_31 = memory->read(memory->context, value_7 + (176u), 4u);
    uint32_t value_32 = 0u | 0x3u;
    uint32_t value_33 = value_31 + (8u);
    uint32_t value_34 = ((memory->read(memory->context, value_33 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_35 = memory->read(memory->context, value_33 + (4u), 4u);
    uint32_t target_35 = value_35;
    uint32_t value_37 = value_7 + value_34;
    const uint32_t arguments_35[4] = { value_37, value_32, value_34, value_35 };
    mhx_call_registers returned_35;
    environment->call(memory->context, target_35, 0x088736b0u, sp, arguments_35, &returned_35);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_35.v0;
}

uint32_t mhx_088b8e10(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (120u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    if (take_branch_5) {
        uint32_t value_20 = memory->read(memory->context, value_3 + (128u), 4u);
        int take_branch_20 = value_20 == 0u;
        if (take_branch_20) {
            uint32_t value_22 = 0u | 0x3u;
            memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_23 = memory->read(memory->context, value_3 + (132u), 4u);
        uint32_t value_24 = memory->read(memory->context, value_20 + (8u), 4u);
        int take_branch_24 = value_23 != value_24;
        if (take_branch_24) {
            uint32_t value_26 = 0u | 0x3u;
            memory->write(memory->context, value_3 + 0x24u, 1u, value_26 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_27 = memory->read(memory->context, value_20 + (176u), 4u);
        uint32_t value_28 = 0u | 0x3u;
        uint32_t value_29 = value_27 + (8u);
        uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
        uint32_t target_31 = value_31;
        uint32_t value_33 = value_20 + value_30;
        const uint32_t arguments_31[4] = { value_33, value_28, value_31, value_30 };
        mhx_call_registers returned_31;
        environment->call(memory->context, target_31, 0x088b8e94u, sp, arguments_31, &returned_31);
        memory->write(memory->context, value_3 + 0x80u, 4u, 0u);
        uint32_t value_35 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_35 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_31.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (124u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        uint32_t value_11 = memory->read(memory->context, value_3 + (128u), 4u);
        int take_branch_20 = value_11 == 0u;
        if (take_branch_20) {
            uint32_t value_22 = 0u | 0x3u;
            memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_23 = memory->read(memory->context, value_3 + (132u), 4u);
        uint32_t value_24 = memory->read(memory->context, value_11 + (8u), 4u);
        int take_branch_24 = value_23 != value_24;
        if (take_branch_24) {
            uint32_t value_26 = 0u | 0x3u;
            memory->write(memory->context, value_3 + 0x24u, 1u, value_26 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_27 = memory->read(memory->context, value_11 + (176u), 4u);
        uint32_t value_28 = 0u | 0x3u;
        uint32_t value_29 = value_27 + (8u);
        uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
        uint32_t target_31 = value_31;
        uint32_t value_33 = value_11 + value_30;
        const uint32_t arguments_31[4] = { value_33, value_28, value_31, value_30 };
        mhx_call_registers returned_31;
        environment->call(memory->context, target_31, 0x088b8e94u, sp, arguments_31, &returned_31);
        memory->write(memory->context, value_3 + 0x80u, 4u, 0u);
        uint32_t value_35 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_35 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_31.v0;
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
    environment->call(memory->context, target_16, 0x088b8e58u, sp, arguments_16, &returned_16);
    memory->write(memory->context, value_3 + 0x78u, 4u, 0u);
    uint32_t value_20 = memory->read(memory->context, value_3 + (128u), 4u);
    int take_branch_20 = value_20 == 0u;
    if (take_branch_20) {
        uint32_t value_22 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_23 = memory->read(memory->context, value_3 + (132u), 4u);
    uint32_t value_24 = memory->read(memory->context, value_20 + (8u), 4u);
    int take_branch_24 = value_23 != value_24;
    if (take_branch_24) {
        uint32_t value_26 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_26 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_27 = memory->read(memory->context, value_20 + (176u), 4u);
    uint32_t value_28 = 0u | 0x3u;
    uint32_t value_29 = value_27 + (8u);
    uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
    uint32_t target_31 = value_31;
    uint32_t value_33 = value_20 + value_30;
    const uint32_t arguments_31[4] = { value_33, value_28, value_31, value_30 };
    mhx_call_registers returned_31;
    environment->call(memory->context, target_31, 0x088b8e94u, sp, arguments_31, &returned_31);
    memory->write(memory->context, value_3 + 0x80u, 4u, 0u);
    uint32_t value_35 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_35 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_31.v0;
}

uint32_t mhx_0886404c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (116u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        int take_branch_20 = value_3 == 0u;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_23 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_24 = 0u | 0x3u;
        uint32_t value_25 = value_23 + (8u);
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t target_27 = value_27;
        uint32_t value_29 = value_3 + value_26;
        const uint32_t arguments_27[4] = { value_29, value_24, value_26, value_27 };
        mhx_call_registers returned_27;
        environment->call(memory->context, target_27, 0x088640c0u, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_27.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (124u), 4u);
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        int take_branch_20 = value_3 == 0u;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_23 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_24 = 0u | 0x3u;
        uint32_t value_25 = value_23 + (8u);
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t target_27 = value_27;
        uint32_t value_29 = value_3 + value_26;
        const uint32_t arguments_27[4] = { value_29, value_24, value_26, value_27 };
        mhx_call_registers returned_27;
        environment->call(memory->context, target_27, 0x088640c0u, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_27.v0;
    }
    uint32_t value_11 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_11 = value_11 == 0u;
    if (take_branch_11) {
        int take_branch_20 = value_3 == 0u;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_23 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_24 = 0u | 0x3u;
        uint32_t value_25 = value_23 + (8u);
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t target_27 = value_27;
        uint32_t value_29 = value_3 + value_26;
        const uint32_t arguments_27[4] = { value_29, value_24, value_26, value_27 };
        mhx_call_registers returned_27;
        environment->call(memory->context, target_27, 0x088640c0u, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_27.v0;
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
    environment->call(memory->context, target_18, 0x0886409cu, sp, arguments_18, &returned_18);
    int take_branch_20 = value_3 == 0u;
    if (take_branch_20) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_18.v0;
    }
    uint32_t value_23 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_24 = 0u | 0x3u;
    uint32_t value_25 = value_23 + (8u);
    uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
    uint32_t target_27 = value_27;
    uint32_t value_29 = value_3 + value_26;
    const uint32_t arguments_27[4] = { value_29, value_24, value_26, value_27 };
    mhx_call_registers returned_27;
    environment->call(memory->context, target_27, 0x088640c0u, sp, arguments_27, &returned_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_27.v0;
}

uint32_t mhx_0893da68(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        uint32_t value_7 = memory->read(memory->context, value_3 + (124u), 4u);
        int take_branch_16 = value_7 == 0u;
        uint32_t value_18 = 0u | 0x3u;
        if (take_branch_16) {
            int take_branch_20 = value_3 == 0u;
            memory->write(memory->context, value_3 + 0x31eu, 1u, 0u & 0xffu);
            if (take_branch_20) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_23 = memory->read(memory->context, value_3 + (176u), 4u);
            uint32_t value_24 = 0u | 0x3u;
            uint32_t value_25 = value_23 + (8u);
            uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
            uint32_t target_27 = value_27;
            uint32_t value_29 = value_3 + value_26;
            const uint32_t arguments_27[4] = { value_29, value_24, value_26, value_27 };
            mhx_call_registers returned_27;
            environment->call(memory->context, target_27, 0x0893dadcu, sp, arguments_27, &returned_27);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_27.v0;
        }
        memory->write(memory->context, value_7 + 0x24u, 1u, value_18 & 0xffu);
        memory->write(memory->context, value_3 + 0x7cu, 4u, 0u);
        int take_branch_20 = value_3 == 0u;
        memory->write(memory->context, value_3 + 0x31eu, 1u, 0u & 0xffu);
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_23 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_24 = 0u | 0x3u;
        uint32_t value_25 = value_23 + (8u);
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t target_27 = value_27;
        uint32_t value_29 = value_3 + value_26;
        const uint32_t arguments_27[4] = { value_29, value_24, value_26, value_27 };
        mhx_call_registers returned_27;
        environment->call(memory->context, target_27, 0x0893dadcu, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_27.v0;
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
    environment->call(memory->context, target_12, 0x0893daa0u, sp, arguments_12, &returned_12);
    memory->write(memory->context, value_3 + 0x70u, 4u, 0u);
    uint32_t value_16 = memory->read(memory->context, value_3 + (124u), 4u);
    int take_branch_16 = value_16 == 0u;
    uint32_t value_18 = 0u | 0x3u;
    if (take_branch_16) {
        int take_branch_20 = value_3 == 0u;
        memory->write(memory->context, value_3 + 0x31eu, 1u, 0u & 0xffu);
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_12.v0;
        }
        uint32_t value_23 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_24 = 0u | 0x3u;
        uint32_t value_25 = value_23 + (8u);
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t target_27 = value_27;
        uint32_t value_29 = value_3 + value_26;
        const uint32_t arguments_27[4] = { value_29, value_24, value_26, value_27 };
        mhx_call_registers returned_27;
        environment->call(memory->context, target_27, 0x0893dadcu, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_27.v0;
    }
    memory->write(memory->context, value_16 + 0x24u, 1u, value_18 & 0xffu);
    memory->write(memory->context, value_3 + 0x7cu, 4u, 0u);
    int take_branch_20 = value_3 == 0u;
    memory->write(memory->context, value_3 + 0x31eu, 1u, 0u & 0xffu);
    if (take_branch_20) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_12.v0;
    }
    uint32_t value_23 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_24 = 0u | 0x3u;
    uint32_t value_25 = value_23 + (8u);
    uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
    uint32_t target_27 = value_27;
    uint32_t value_29 = value_3 + value_26;
    const uint32_t arguments_27[4] = { value_29, value_24, value_26, value_27 };
    mhx_call_registers returned_27;
    environment->call(memory->context, target_27, 0x0893dadcu, sp, arguments_27, &returned_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_27.v0;
}

uint32_t mhx_088755bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        environment->call(memory->context, target_26, 0x0887562cu, sp, arguments_26, &returned_26);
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
        environment->call(memory->context, target_26, 0x0887562cu, sp, arguments_26, &returned_26);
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
    environment->call(memory->context, target_16, 0x08875604u, sp, arguments_16, &returned_16);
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
    environment->call(memory->context, target_26, 0x0887562cu, sp, arguments_26, &returned_26);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_26.v0;
}
