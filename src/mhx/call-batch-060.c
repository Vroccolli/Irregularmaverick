#include "call_context.h"

uint32_t mhx_08898cbc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08898ce8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08898ea0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08898eccu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08898f50(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x08898f7cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08899140(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0889916cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0889d8e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0889d90cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0889dbc0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x0889dbecu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088a3780(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088a37acu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088a385c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088a3888u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088a396c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088a3998u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088a3a18(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088a3a44u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088a3ac4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088a3af0u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088a9c48(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088a9c74u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088a9dd4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088a9e00u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088a9f5c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088a9f88u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088ae958(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088ae984u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088aecd8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088aed04u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088aee64(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088aee90u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088aef0c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088aef38u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088af0b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088af0dcu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088b24ac(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088b24d8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088b26e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088b270cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088b29e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088b2a0cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088b2b0c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088b2b38u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088b2c30(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088b2c5cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088b2d98(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088b2dc4u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088b2f54(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088b2f80u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088b3090(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088b30bcu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088b92e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088b930cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088ba370(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088ba39cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088ba4bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088ba4e8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088ba660(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088ba68cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088ba870(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088ba89cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088baabc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088baae8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088bab68(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088bab94u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088bac8c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088bacb8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088bade0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088bae0cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088c0634(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088c0660u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088c06e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088c0710u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088c087c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088c08a8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088c0928(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088c0954u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088c09d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088c0a00u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088c0b78(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088c0ba4u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088c0c24(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088c0c50u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088c0d00(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088c0d2cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088c0f38(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088c0f64u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088c1158(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088c1184u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088c668c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088c66b8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088c827c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088c82a8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088c8404(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088c8430u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088c85a8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, target_9, 0x088c85d4u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}
