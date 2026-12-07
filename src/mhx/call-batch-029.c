#include "call_context.h"

uint32_t mhx_0883dc24(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0u | 0x18u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 != value_3;
    uint32_t value_6 = 0u | 0x5u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    memory->write(memory->context, in->base.registers.a0 + 0x27u, 1u, value_6 & 0xffu);
    uint32_t value_8 = 0x08a20000u;
    uint32_t value_10 = value_8 + (30784u);
    const uint32_t arguments_8[4] = { value_10, value_6, value_3, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08820d28u, 0x0883dc4cu, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_0892beb0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (107u), 1u) & 0xffu);
    uint32_t value_3 = 0u | 0x1u;
    uint32_t value_4 = value_2 & 0x1fu;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_5 = value_4 != value_3;
    uint32_t value_7 = 0x089f0000u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0u | 0x1u;
    uint32_t value_10 = value_7 + (10752u);
    const uint32_t arguments_8[4] = { value_10, value_8, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x088184e0u, 0x0892bed8u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_089871f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 3320u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x4u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x08987218u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08990c34(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x089f0000u;
    uint32_t value_3 = memory->read(memory->context, value_2 - 2492u, 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_5 = value_3 - 1u;
    int take_branch_5 = value_5 != 0u;
    memory->write(memory->context, value_2 + 0xfffff644u, 4u, value_5);
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0x089f0000u;
    uint32_t value_10 = memory->read(memory->context, value_8 - 2488u, 4u);
    const uint32_t arguments_8[4] = { value_10, value_5, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089a5300u, 0x08990c5cu, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08993c50(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 19792u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x0u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x08993c78u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08993cc8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 1264u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x8u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x08993cf0u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08993d90(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 19792u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x0u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x08993db8u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08993e1c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 19792u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x0u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x08993e44u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08993ea8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 19792u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x0u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x08993ed0u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08993f34(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 19792u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x0u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x08993f5cu, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08993fc0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 19792u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x0u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x08993fe8u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_0899404c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 19792u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x0u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x08994074u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_089940d8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 19792u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x0u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x08994100u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08994164(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 19792u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x0u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x0899418cu, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_089941f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 19792u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x0u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x08994218u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_0899427c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 19792u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x0u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x089942a4u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08994308(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 19792u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x0u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x08994330u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08994378(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 19792u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x0u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x089943a0u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08994404(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 19792u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x0u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x0899442cu, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08994490(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 1264u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x8u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x089944b8u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08994880(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 232u;
    uint32_t value_6 = in->base.registers.a1 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0xe4u, 4u, value_5);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_6, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922ed4u, 0x089948a8u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_0892995c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a1 == 0u;
    uint32_t value_4 = in->base.registers.a1 | 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0x08a30000u;
    uint32_t value_8 = value_6 - 19504u;
    const uint32_t arguments_6[4] = { value_8, value_5, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08925980u, 0x0892997cu, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_6.v0;
}

uint32_t mhx_088275fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    uint32_t value_3 = 0u | 0x34u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_2 - 19504u;
    const uint32_t arguments_4[4] = { value_6, value_3, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08925928u, 0x08827614u, sp, arguments_4, &returned_4);
    uint32_t value_7 = returned_4.v0 | 0u;
    int take_branch_7 = value_7 == 0u;
    uint32_t value_9 = 0xc6000000u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_4.v0;
    }
    memory->write(memory->context, value_7 + 0x0u, 4u, value_9);
    uint32_t value_11 = 0xc9000000u;
    uint32_t value_12 = value_7 + (4u);
    uint32_t value_13 = value_11 + (256u);
    memory->write(memory->context, value_12 + 0x0u, 4u, value_13);
    uint32_t value_15 = 0x22000000u;
    uint32_t value_16 = value_12 + (4u);
    uint32_t value_17 = value_15 + (1u);
    memory->write(memory->context, value_16 + 0x0u, 4u, value_17);
    uint32_t value_19 = 0xdbff0000u;
    uint32_t value_20 = value_16 + (4u);
    uint32_t value_21 = value_19 + (3u);
    memory->write(memory->context, value_20 + 0x0u, 4u, value_21);
    uint32_t value_23 = 0x21000000u;
    uint32_t value_24 = value_20 + (4u);
    uint32_t value_25 = value_23 + (1u);
    memory->write(memory->context, value_24 + 0x0u, 4u, value_25);
    uint32_t value_27 = 0xdf000000u;
    uint32_t value_28 = value_24 + (4u);
    uint32_t value_29 = value_27 + (50u);
    memory->write(memory->context, value_28 + 0x0u, 4u, value_29);
    uint32_t value_31 = value_28 + (4u);
    uint32_t value_32 = 0x27000000u;
    memory->write(memory->context, value_31 + 0x0u, 4u, value_32);
    uint32_t value_34 = value_31 + (4u);
    uint32_t value_35 = 0x1d000000u;
    memory->write(memory->context, value_34 + 0x0u, 4u, value_35);
    uint32_t value_37 = 0x23000000u;
    uint32_t value_38 = value_34 + (4u);
    uint32_t value_39 = value_37 + (1u);
    memory->write(memory->context, value_38 + 0x0u, 4u, value_39);
    uint32_t value_41 = 0xde000000u;
    uint32_t value_42 = value_38 + (4u);
    uint32_t value_43 = value_41 + (7u);
    memory->write(memory->context, value_42 + 0x0u, 4u, value_43);
    uint32_t value_45 = value_42 + (4u);
    uint32_t value_46 = 0xe7000000u;
    memory->write(memory->context, value_45 + 0x0u, 4u, value_46);
    uint32_t value_48 = value_7 | 0u;
    uint32_t value_49 = 0x08a30000u;
    uint32_t value_50 = value_45 + (4u);
    uint32_t value_51 = 0u | 0x14u;
    uint32_t value_53 = value_49 + (8728u);
    const uint32_t arguments_51[4] = { value_53, value_48, value_50, value_51 };
    mhx_call_registers returned_51;
    environment->call(memory->context, 0x0895cf00u, 0x088276d0u, sp, arguments_51, &returned_51);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_51.v0;
}

uint32_t mhx_0883026c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    uint32_t value_3 = 0u | 0x34u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_2 - 19504u;
    const uint32_t arguments_4[4] = { value_6, value_3, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08925928u, 0x08830284u, sp, arguments_4, &returned_4);
    uint32_t value_7 = returned_4.v0 | 0u;
    int take_branch_7 = value_7 == 0u;
    uint32_t value_9 = 0xc6000000u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_4.v0;
    }
    memory->write(memory->context, value_7 + 0x0u, 4u, value_9);
    uint32_t value_11 = 0xc9000000u;
    uint32_t value_12 = value_7 + (4u);
    uint32_t value_13 = value_11 + (256u);
    memory->write(memory->context, value_12 + 0x0u, 4u, value_13);
    uint32_t value_15 = 0x22000000u;
    uint32_t value_16 = value_12 + (4u);
    uint32_t value_17 = value_15 + (1u);
    memory->write(memory->context, value_16 + 0x0u, 4u, value_17);
    uint32_t value_19 = 0xdbff0000u;
    uint32_t value_20 = value_16 + (4u);
    uint32_t value_21 = value_19 + (3u);
    memory->write(memory->context, value_20 + 0x0u, 4u, value_21);
    uint32_t value_23 = 0x21000000u;
    uint32_t value_24 = value_20 + (4u);
    uint32_t value_25 = value_23 + (1u);
    memory->write(memory->context, value_24 + 0x0u, 4u, value_25);
    uint32_t value_27 = 0xdf000000u;
    uint32_t value_28 = value_24 + (4u);
    uint32_t value_29 = value_27 + (50u);
    memory->write(memory->context, value_28 + 0x0u, 4u, value_29);
    uint32_t value_31 = value_28 + (4u);
    uint32_t value_32 = 0x27000000u;
    memory->write(memory->context, value_31 + 0x0u, 4u, value_32);
    uint32_t value_34 = value_31 + (4u);
    uint32_t value_35 = 0x1d000000u;
    memory->write(memory->context, value_34 + 0x0u, 4u, value_35);
    uint32_t value_37 = 0x23000000u;
    uint32_t value_38 = value_34 + (4u);
    uint32_t value_39 = value_37 + (1u);
    memory->write(memory->context, value_38 + 0x0u, 4u, value_39);
    uint32_t value_41 = 0xde000000u;
    uint32_t value_42 = value_38 + (4u);
    uint32_t value_43 = value_41 + (7u);
    memory->write(memory->context, value_42 + 0x0u, 4u, value_43);
    uint32_t value_45 = value_42 + (4u);
    uint32_t value_46 = 0xe7000000u;
    memory->write(memory->context, value_45 + 0x0u, 4u, value_46);
    uint32_t value_48 = value_7 | 0u;
    uint32_t value_49 = 0x08a30000u;
    uint32_t value_50 = value_45 + (4u);
    uint32_t value_51 = 0u | 0x14u;
    uint32_t value_53 = value_49 + (8728u);
    const uint32_t arguments_51[4] = { value_53, value_48, value_50, value_51 };
    mhx_call_registers returned_51;
    environment->call(memory->context, 0x0895cf00u, 0x08830340u, sp, arguments_51, &returned_51);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_51.v0;
}

uint32_t mhx_08950520(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    uint32_t value_3 = 0u | 0x34u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_2 - 19504u;
    const uint32_t arguments_4[4] = { value_6, value_3, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08925928u, 0x08950538u, sp, arguments_4, &returned_4);
    uint32_t value_7 = returned_4.v0 | 0u;
    int take_branch_7 = value_7 == 0u;
    uint32_t value_9 = 0xc6000000u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_4.v0;
    }
    memory->write(memory->context, value_7 + 0x0u, 4u, value_9);
    uint32_t value_11 = 0xc9000000u;
    uint32_t value_12 = value_7 + (4u);
    uint32_t value_13 = value_11 + (256u);
    memory->write(memory->context, value_12 + 0x0u, 4u, value_13);
    uint32_t value_15 = 0x22000000u;
    uint32_t value_16 = value_12 + (4u);
    uint32_t value_17 = value_15 + (1u);
    memory->write(memory->context, value_16 + 0x0u, 4u, value_17);
    uint32_t value_19 = 0xdbff0000u;
    uint32_t value_20 = value_16 + (4u);
    uint32_t value_21 = value_19 + (3u);
    memory->write(memory->context, value_20 + 0x0u, 4u, value_21);
    uint32_t value_23 = 0x21000000u;
    uint32_t value_24 = value_20 + (4u);
    uint32_t value_25 = value_23 + (1u);
    memory->write(memory->context, value_24 + 0x0u, 4u, value_25);
    uint32_t value_27 = 0xdf000000u;
    uint32_t value_28 = value_24 + (4u);
    uint32_t value_29 = value_27 + (50u);
    memory->write(memory->context, value_28 + 0x0u, 4u, value_29);
    uint32_t value_31 = value_28 + (4u);
    uint32_t value_32 = 0x27000000u;
    memory->write(memory->context, value_31 + 0x0u, 4u, value_32);
    uint32_t value_34 = value_31 + (4u);
    uint32_t value_35 = 0x1d000000u;
    memory->write(memory->context, value_34 + 0x0u, 4u, value_35);
    uint32_t value_37 = 0x23000000u;
    uint32_t value_38 = value_34 + (4u);
    uint32_t value_39 = value_37 + (1u);
    memory->write(memory->context, value_38 + 0x0u, 4u, value_39);
    uint32_t value_41 = 0xde000000u;
    uint32_t value_42 = value_38 + (4u);
    uint32_t value_43 = value_41 + (7u);
    memory->write(memory->context, value_42 + 0x0u, 4u, value_43);
    uint32_t value_45 = value_42 + (4u);
    uint32_t value_46 = 0xe7000000u;
    memory->write(memory->context, value_45 + 0x0u, 4u, value_46);
    uint32_t value_48 = value_7 | 0u;
    uint32_t value_49 = 0x08a30000u;
    uint32_t value_50 = value_45 + (4u);
    uint32_t value_51 = 0u | 0x14u;
    uint32_t value_53 = value_49 + (8728u);
    const uint32_t arguments_51[4] = { value_53, value_48, value_50, value_51 };
    mhx_call_registers returned_51;
    environment->call(memory->context, 0x0895cf00u, 0x089505f4u, sp, arguments_51, &returned_51);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_51.v0;
}

uint32_t mhx_08808f4c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    uint32_t value_3 = 0u | 0x30u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_6 = value_2 - 19504u;
    const uint32_t arguments_4[4] = { value_6, value_3, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08925928u, 0x08808f64u, sp, arguments_4, &returned_4);
    uint32_t value_7 = returned_4.v0 | 0u;
    int take_branch_7 = value_7 == 0u;
    uint32_t value_9 = 0xc6000000u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_4.v0;
    }
    memory->write(memory->context, value_7 + 0x0u, 4u, value_9);
    uint32_t value_11 = 0xc9000000u;
    uint32_t value_12 = value_7 + (4u);
    uint32_t value_13 = value_11 + (256u);
    memory->write(memory->context, value_12 + 0x0u, 4u, value_13);
    uint32_t value_15 = 0x22000000u;
    uint32_t value_16 = value_12 + (4u);
    uint32_t value_17 = value_15 + (1u);
    memory->write(memory->context, value_16 + 0x0u, 4u, value_17);
    uint32_t value_19 = 0xdbff0000u;
    uint32_t value_20 = value_16 + (4u);
    uint32_t value_21 = value_19 + (3u);
    memory->write(memory->context, value_20 + 0x0u, 4u, value_21);
    uint32_t value_23 = 0x21000000u;
    uint32_t value_24 = value_20 + (4u);
    uint32_t value_25 = value_23 + (1u);
    memory->write(memory->context, value_24 + 0x0u, 4u, value_25);
    uint32_t value_27 = 0xdf000000u;
    uint32_t value_28 = value_24 + (4u);
    uint32_t value_29 = value_27 + (50u);
    memory->write(memory->context, value_28 + 0x0u, 4u, value_29);
    uint32_t value_31 = value_28 + (4u);
    uint32_t value_32 = 0x27000000u;
    memory->write(memory->context, value_31 + 0x0u, 4u, value_32);
    uint32_t value_34 = 0x23000000u;
    uint32_t value_35 = value_31 + (4u);
    uint32_t value_36 = value_34 + (1u);
    memory->write(memory->context, value_35 + 0x0u, 4u, value_36);
    uint32_t value_38 = 0xde000000u;
    uint32_t value_39 = value_35 + (4u);
    uint32_t value_40 = value_38 + (7u);
    memory->write(memory->context, value_39 + 0x0u, 4u, value_40);
    uint32_t value_42 = value_39 + (4u);
    uint32_t value_43 = 0xe7000000u;
    memory->write(memory->context, value_42 + 0x0u, 4u, value_43);
    uint32_t value_45 = value_7 | 0u;
    uint32_t value_46 = 0x08a30000u;
    uint32_t value_47 = value_42 + (4u);
    uint32_t value_48 = 0u | 0x14u;
    uint32_t value_50 = value_46 + (8728u);
    const uint32_t arguments_48[4] = { value_50, value_45, value_47, value_48 };
    mhx_call_registers returned_48;
    environment->call(memory->context, 0x0895cf00u, 0x08809014u, sp, arguments_48, &returned_48);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_48.v0;
}

uint32_t mhx_08986428(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    uint32_t value_2 = in->base.registers.a0 | 0u;
    uint32_t value_3 = value_2 >> 13u;
    uint32_t value_4 = value_3 << 13u;
    uint32_t value_5 = 0u + value_4;
    uint32_t value_6 = value_5 + (8192u);
    uint32_t value_7 = value_6 - value_2;
    uint32_t value_8 = value_7 < 0x00001000u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 28u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 32u, 4u, in->base.ra);
    int take_branch_12 = value_8 != 0u;
    if (take_branch_12) {
        uint32_t value_14 = value_6 + (8192u);
        uint32_t value_15 = value_14 | 0u;
        uint32_t value_16 = sp + (16u);
        uint32_t value_18 = 0u | 0x20u;
        const uint32_t arguments_16[4] = { value_18, value_16, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_16;
        environment->call(memory->context, 0x089863c8u, 0x08986470u, sp, arguments_16, &returned_16);
        uint32_t value_19 = memory->read(memory->context, sp + (16u), 4u);
        uint32_t value_20 = 0u | 0x1u;
        memory->write(memory->context, value_19 + 0xcu, 1u, value_20 & 0xffu);
        uint32_t value_22 = returned_16.v0 | 0u;
        uint32_t value_24 = value_15 | 0u;
        const uint32_t arguments_22[4] = { value_24, returned_16.a1, returned_16.a2, returned_16.a3 };
        mhx_call_registers returned_22;
        environment->call(memory->context, 0x08986308u, 0x08986488u, sp, arguments_22, &returned_22);
        uint32_t value_25 = 0x089d0000u;
        uint32_t value_26 = memory->read(memory->context, value_25 - 25028u, 4u);
        memory->write(memory->context, value_25 + 0xffff9e3cu, 4u, value_22);
        memory->write(memory->context, value_22 + 0x0u, 4u, value_26);
        memory->write(memory->context, value_22 + 0x4u, 4u, returned_22.v0);
        memory->write(memory->context, value_22 + 0x8u, 4u, value_15);
        memory->write(memory->context, value_22 + 0xcu, 4u, 0u);
        memory->write(memory->context, value_22 + 0x10u, 1u, value_20 & 0xffu);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        return returned_22.v0;
    }
    uint32_t value_15 = value_6 | 0u;
    uint32_t value_16 = sp + (16u);
    uint32_t value_18 = 0u | 0x20u;
    const uint32_t arguments_16[4] = { value_18, value_16, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x089863c8u, 0x08986470u, sp, arguments_16, &returned_16);
    uint32_t value_19 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_20 = 0u | 0x1u;
    memory->write(memory->context, value_19 + 0xcu, 1u, value_20 & 0xffu);
    uint32_t value_22 = returned_16.v0 | 0u;
    uint32_t value_24 = value_15 | 0u;
    const uint32_t arguments_22[4] = { value_24, returned_16.a1, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x08986308u, 0x08986488u, sp, arguments_22, &returned_22);
    uint32_t value_25 = 0x089d0000u;
    uint32_t value_26 = memory->read(memory->context, value_25 - 25028u, 4u);
    memory->write(memory->context, value_25 + 0xffff9e3cu, 4u, value_22);
    memory->write(memory->context, value_22 + 0x0u, 4u, value_26);
    memory->write(memory->context, value_22 + 0x4u, 4u, returned_22.v0);
    memory->write(memory->context, value_22 + 0x8u, 4u, value_15);
    memory->write(memory->context, value_22 + 0xcu, 4u, 0u);
    memory->write(memory->context, value_22 + 0x10u, 1u, value_20 & 0xffu);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return returned_22.v0;
}

uint32_t mhx_0897bd70(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 0x14u, 4u, in->base.registers.a1);
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a2);
    memory->write(memory->context, sp + 0x18u, 4u, in->base.registers.a0);
    uint32_t value_5 = 0x08a30000u;
    uint32_t value_6 = 0u | 0x10u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_9 = value_5 - 19504u;
    const uint32_t arguments_7[4] = { value_9, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08925928u, 0x0897bd94u, sp, arguments_7, &returned_7);
    uint32_t value_10 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_11 = memory->read(memory->context, sp + (20u), 4u);
    uint32_t value_12 = returned_7.v0 | 0u;
    int take_branch_12 = value_12 == 0u;
    uint32_t value_14 = memory->read(memory->context, sp + (24u), 4u);
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_7.v0;
    }
    int take_branch_14 = (value_11 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_16 = value_12 | 0u;
    if (take_branch_14) {
        int take_branch_20 = (value_10 ^ 0x80000000u) < 0x80000000u;
        uint32_t value_22 = 0xd8000000u;
        if (take_branch_20) {
            int take_branch_25 = value_16 == value_12;
            uint32_t value_27 = value_12 | 0u;
            if (take_branch_25) {
                (void)memory->read(memory->context, sp + 28u, 4u);
                return returned_7.v0;
            }
            uint32_t value_28 = value_14 | 0u;
            uint32_t value_29 = 0x08a30000u;
            uint32_t value_30 = value_16 | 0u;
            uint32_t value_32 = value_29 + (10320u);
            const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_28 };
            mhx_call_registers returned_30;
            environment->call(memory->context, 0x0895cf00u, 0x0897bdf0u, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_30.v0;
        }
        uint32_t value_23 = value_10 | value_22;
        memory->write(memory->context, value_16 + 0x0u, 4u, value_23);
        uint32_t value_25 = value_16 + (4u);
        int take_branch_25 = value_25 == value_12;
        uint32_t value_27 = value_12 | 0u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_7.v0;
        }
        uint32_t value_28 = value_14 | 0u;
        uint32_t value_29 = 0x08a30000u;
        uint32_t value_30 = value_25 | 0u;
        uint32_t value_32 = value_29 + (10320u);
        const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_28 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x0895cf00u, 0x0897bdf0u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_30.v0;
    }
    uint32_t value_17 = 0x27000000u;
    uint32_t value_18 = value_11 | value_17;
    memory->write(memory->context, value_12 + 0x0u, 4u, value_18);
    uint32_t value_20 = value_12 + (4u);
    int take_branch_20 = (value_10 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_22 = 0xd8000000u;
    if (take_branch_20) {
        int take_branch_25 = value_20 == value_12;
        uint32_t value_27 = value_12 | 0u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_7.v0;
        }
        uint32_t value_28 = value_14 | 0u;
        uint32_t value_29 = 0x08a30000u;
        uint32_t value_30 = value_20 | 0u;
        uint32_t value_32 = value_29 + (10320u);
        const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_28 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x0895cf00u, 0x0897bdf0u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_30.v0;
    }
    uint32_t value_23 = value_10 | value_22;
    memory->write(memory->context, value_20 + 0x0u, 4u, value_23);
    uint32_t value_25 = value_20 + (4u);
    int take_branch_25 = value_25 == value_12;
    uint32_t value_27 = value_12 | 0u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_7.v0;
    }
    uint32_t value_28 = value_14 | 0u;
    uint32_t value_29 = 0x08a30000u;
    uint32_t value_30 = value_25 | 0u;
    uint32_t value_32 = value_29 + (10320u);
    const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_28 };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x0895cf00u, 0x0897bdf0u, sp, arguments_30, &returned_30);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_30.v0;
}

uint32_t mhx_0897c7e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 0x14u, 4u, in->base.registers.a1);
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a2);
    memory->write(memory->context, sp + 0x18u, 4u, in->base.registers.a0);
    uint32_t value_5 = 0x08a30000u;
    uint32_t value_6 = 0u | 0x10u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_9 = value_5 - 19504u;
    const uint32_t arguments_7[4] = { value_9, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08925928u, 0x0897c804u, sp, arguments_7, &returned_7);
    uint32_t value_10 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_11 = memory->read(memory->context, sp + (20u), 4u);
    uint32_t value_12 = returned_7.v0 | 0u;
    int take_branch_12 = value_12 == 0u;
    uint32_t value_14 = memory->read(memory->context, sp + (24u), 4u);
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_7.v0;
    }
    int take_branch_14 = (value_11 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_16 = value_12 | 0u;
    if (take_branch_14) {
        int take_branch_20 = (value_10 ^ 0x80000000u) < 0x80000000u;
        uint32_t value_22 = 0xe6000000u;
        if (take_branch_20) {
            int take_branch_25 = value_16 == value_12;
            uint32_t value_27 = value_12 | 0u;
            if (take_branch_25) {
                (void)memory->read(memory->context, sp + 28u, 4u);
                return returned_7.v0;
            }
            uint32_t value_28 = value_14 | 0u;
            uint32_t value_29 = 0x08a30000u;
            uint32_t value_30 = value_16 | 0u;
            uint32_t value_32 = value_29 + (10320u);
            const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_28 };
            mhx_call_registers returned_30;
            environment->call(memory->context, 0x0895cf00u, 0x0897c860u, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_30.v0;
        }
        uint32_t value_23 = value_10 | value_22;
        memory->write(memory->context, value_16 + 0x0u, 4u, value_23);
        uint32_t value_25 = value_16 + (4u);
        int take_branch_25 = value_25 == value_12;
        uint32_t value_27 = value_12 | 0u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_7.v0;
        }
        uint32_t value_28 = value_14 | 0u;
        uint32_t value_29 = 0x08a30000u;
        uint32_t value_30 = value_25 | 0u;
        uint32_t value_32 = value_29 + (10320u);
        const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_28 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x0895cf00u, 0x0897c860u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_30.v0;
    }
    uint32_t value_17 = 0x28000000u;
    uint32_t value_18 = value_11 | value_17;
    memory->write(memory->context, value_12 + 0x0u, 4u, value_18);
    uint32_t value_20 = value_12 + (4u);
    int take_branch_20 = (value_10 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_22 = 0xe6000000u;
    if (take_branch_20) {
        int take_branch_25 = value_20 == value_12;
        uint32_t value_27 = value_12 | 0u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_7.v0;
        }
        uint32_t value_28 = value_14 | 0u;
        uint32_t value_29 = 0x08a30000u;
        uint32_t value_30 = value_20 | 0u;
        uint32_t value_32 = value_29 + (10320u);
        const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_28 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x0895cf00u, 0x0897c860u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_30.v0;
    }
    uint32_t value_23 = value_10 | value_22;
    memory->write(memory->context, value_20 + 0x0u, 4u, value_23);
    uint32_t value_25 = value_20 + (4u);
    int take_branch_25 = value_25 == value_12;
    uint32_t value_27 = value_12 | 0u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_7.v0;
    }
    uint32_t value_28 = value_14 | 0u;
    uint32_t value_29 = 0x08a30000u;
    uint32_t value_30 = value_25 | 0u;
    uint32_t value_32 = value_29 + (10320u);
    const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_28 };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x0895cf00u, 0x0897c860u, sp, arguments_30, &returned_30);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_30.v0;
}

uint32_t mhx_0897cc18(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 0x14u, 4u, in->base.registers.a1);
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a2);
    memory->write(memory->context, sp + 0x18u, 4u, in->base.registers.a0);
    uint32_t value_5 = 0x08a30000u;
    uint32_t value_6 = 0u | 0x10u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_9 = value_5 - 19504u;
    const uint32_t arguments_7[4] = { value_9, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08925928u, 0x0897cc3cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_11 = memory->read(memory->context, sp + (20u), 4u);
    uint32_t value_12 = returned_7.v0 | 0u;
    int take_branch_12 = value_12 == 0u;
    uint32_t value_14 = memory->read(memory->context, sp + (24u), 4u);
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_7.v0;
    }
    int take_branch_14 = (value_11 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_16 = value_12 | 0u;
    if (take_branch_14) {
        int take_branch_20 = (value_10 ^ 0x80000000u) < 0x80000000u;
        uint32_t value_22 = 0x9b000000u;
        if (take_branch_20) {
            int take_branch_25 = value_16 == value_12;
            uint32_t value_27 = value_12 | 0u;
            if (take_branch_25) {
                (void)memory->read(memory->context, sp + 28u, 4u);
                return returned_7.v0;
            }
            uint32_t value_28 = value_14 | 0u;
            uint32_t value_29 = 0x08a30000u;
            uint32_t value_30 = value_16 | 0u;
            uint32_t value_32 = value_29 + (10320u);
            const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_28 };
            mhx_call_registers returned_30;
            environment->call(memory->context, 0x0895cf00u, 0x0897cc98u, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_30.v0;
        }
        uint32_t value_23 = value_10 | value_22;
        memory->write(memory->context, value_16 + 0x0u, 4u, value_23);
        uint32_t value_25 = value_16 + (4u);
        int take_branch_25 = value_25 == value_12;
        uint32_t value_27 = value_12 | 0u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_7.v0;
        }
        uint32_t value_28 = value_14 | 0u;
        uint32_t value_29 = 0x08a30000u;
        uint32_t value_30 = value_25 | 0u;
        uint32_t value_32 = value_29 + (10320u);
        const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_28 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x0895cf00u, 0x0897cc98u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_30.v0;
    }
    uint32_t value_17 = 0x1d000000u;
    uint32_t value_18 = value_11 | value_17;
    memory->write(memory->context, value_12 + 0x0u, 4u, value_18);
    uint32_t value_20 = value_12 + (4u);
    int take_branch_20 = (value_10 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_22 = 0x9b000000u;
    if (take_branch_20) {
        int take_branch_25 = value_20 == value_12;
        uint32_t value_27 = value_12 | 0u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_7.v0;
        }
        uint32_t value_28 = value_14 | 0u;
        uint32_t value_29 = 0x08a30000u;
        uint32_t value_30 = value_20 | 0u;
        uint32_t value_32 = value_29 + (10320u);
        const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_28 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x0895cf00u, 0x0897cc98u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_30.v0;
    }
    uint32_t value_23 = value_10 | value_22;
    memory->write(memory->context, value_20 + 0x0u, 4u, value_23);
    uint32_t value_25 = value_20 + (4u);
    int take_branch_25 = value_25 == value_12;
    uint32_t value_27 = value_12 | 0u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_7.v0;
    }
    uint32_t value_28 = value_14 | 0u;
    uint32_t value_29 = 0x08a30000u;
    uint32_t value_30 = value_25 | 0u;
    uint32_t value_32 = value_29 + (10320u);
    const uint32_t arguments_30[4] = { value_32, value_27, value_30, value_28 };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x0895cf00u, 0x0897cc98u, sp, arguments_30, &returned_30);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_30.v0;
}

uint32_t mhx_0883aeec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x2u;
    uint32_t value_5 = (memory->read(memory->context, value_3 + (39u), 1u) & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_7 = value_5 == 0u;
    uint32_t value_9 = (memory->read(memory->context, value_3 + (982u), 1u) & 0xffu);
    if (take_branch_7) {
        uint32_t value_22 = 0x089b0000u;
        uint32_t value_23 = value_22 - 2150u;
        uint32_t value_24 = value_9 + value_23;
        uint32_t value_25 = (memory->read(memory->context, value_24 + (0u), 1u) & 0xffu);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x0883fa20u, 0x0883af58u, sp, arguments_25, &returned_25);
        uint32_t value_28 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_29 = value_28 | 0x4u;
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_29 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_10 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = 0u - 5u;
    uint32_t value_12 = value_10 & value_11;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_12 & 0xffffu);
    uint32_t value_14 = 0x089b0000u;
    uint32_t value_15 = value_14 - 2153u;
    uint32_t value_16 = value_9 + value_15;
    uint32_t value_17 = (memory->read(memory->context, value_16 + (0u), 1u) & 0xffu);
    uint32_t value_19 = value_3 | 0u;
    const uint32_t arguments_17[4] = { value_19, value_17, value_11, in->base.registers.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x0883fa20u, 0x0883af38u, sp, arguments_17, &returned_17);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_17.v0;
}

uint32_t mhx_0883af74(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x26u, 1u, value_4 & 0xffu);
    uint32_t value_6 = (memory->read(memory->context, value_3 + (39u), 1u) & 0xffu);
    memory->write(memory->context, value_3 + 0x70u, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_8 = value_6 == 0u;
    uint32_t value_10 = (memory->read(memory->context, value_3 + (982u), 1u) & 0xffu);
    if (take_branch_8) {
        uint32_t value_22 = 0x089b0000u;
        uint32_t value_23 = value_22 - 2150u;
        uint32_t value_24 = value_10 + value_23;
        uint32_t value_25 = (memory->read(memory->context, value_24 + (0u), 1u) & 0xffu);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x0883fa20u, 0x0883afe0u, sp, arguments_25, &returned_25);
        uint32_t value_28 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_29 = value_28 | 0x4u;
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_29 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_11 = 0x089b0000u;
    uint32_t value_12 = value_11 - 2153u;
    uint32_t value_13 = value_10 + value_12;
    uint32_t value_14 = (memory->read(memory->context, value_13 + (0u), 1u) & 0xffu);
    uint32_t value_16 = value_3 | 0u;
    const uint32_t arguments_14[4] = { value_16, value_14, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x0883fa20u, 0x0883afb4u, sp, arguments_14, &returned_14);
    uint32_t value_17 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = 0u - 5u;
    uint32_t value_19 = value_17 & value_18;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_19 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_14.v0;
}

uint32_t mhx_0883affc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x6u;
    memory->write(memory->context, value_3 + 0x26u, 1u, value_4 & 0xffu);
    uint32_t value_6 = (memory->read(memory->context, value_3 + (39u), 1u) & 0xffu);
    memory->write(memory->context, value_3 + 0x70u, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_8 = value_6 == 0u;
    uint32_t value_10 = (memory->read(memory->context, value_3 + (982u), 1u) & 0xffu);
    if (take_branch_8) {
        uint32_t value_22 = 0x089b0000u;
        uint32_t value_23 = value_22 - 2150u;
        uint32_t value_24 = value_10 + value_23;
        uint32_t value_25 = (memory->read(memory->context, value_24 + (0u), 1u) & 0xffu);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x0883fa20u, 0x0883b068u, sp, arguments_25, &returned_25);
        uint32_t value_28 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_29 = value_28 | 0x4u;
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_29 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_11 = 0x089b0000u;
    uint32_t value_12 = value_11 - 2153u;
    uint32_t value_13 = value_10 + value_12;
    uint32_t value_14 = (memory->read(memory->context, value_13 + (0u), 1u) & 0xffu);
    uint32_t value_16 = value_3 | 0u;
    const uint32_t arguments_14[4] = { value_16, value_14, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x0883fa20u, 0x0883b03cu, sp, arguments_14, &returned_14);
    uint32_t value_17 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = 0u - 5u;
    uint32_t value_19 = value_17 & value_18;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_19 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_14.v0;
}

uint32_t mhx_08916694(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (535u), 1u) & 0xffu);
    uint32_t value_3 = (memory->read(memory->context, in->base.registers.a0 + (534u), 1u) & 0xffu);
    uint32_t value_4 = value_2 << 7u;
    uint32_t value_5 = value_3 << 3u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_7 + (22344u);
    uint32_t value_9 = in->base.registers.a1 << 24u;
    uint32_t value_10 = value_6 + value_8;
    uint32_t value_11 = ((value_9 ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (4u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_14 = value_11 << 2u;
    uint32_t value_15 = (value_12 ^ 0x80000000u) < (value_11 ^ 0x80000000u);
    uint32_t value_16 = in->base.registers.a0 + value_14;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_18 = value_15 == 0u;
    uint32_t value_20 = in->base.registers.a0 | 0u;
    if (take_branch_18) {
        uint32_t value_24 = memory->read(memory->context, value_16 + (1068u), 4u);
        int take_branch_24 = value_24 == 0u;
        uint32_t value_26 = value_24 | 0u;
        if (take_branch_24) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_27 = memory->read(memory->context, value_20 + (552u), 4u);
        uint32_t value_29 = memory->read(memory->context, value_16 + (556u), 4u);
        const uint32_t arguments_27[4] = { value_27, value_29, value_26, value_8 };
        mhx_call_registers returned_27;
        environment->call(memory->context, 0x0891ff44u, 0x08916708u, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_27.v0;
    }
    uint32_t value_21 = memory->read(memory->context, value_20 + (552u), 4u);
    uint32_t value_23 = ((memory->read(memory->context, value_20 + (522u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    const uint32_t arguments_21[4] = { value_21, value_23, value_12, value_8 };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x08920318u, 0x089166f0u, sp, arguments_21, &returned_21);
    uint32_t value_24 = memory->read(memory->context, value_16 + (1068u), 4u);
    int take_branch_24 = value_24 == 0u;
    uint32_t value_26 = value_24 | 0u;
    if (take_branch_24) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_21.v0;
    }
    uint32_t value_27 = memory->read(memory->context, value_20 + (552u), 4u);
    uint32_t value_29 = memory->read(memory->context, value_16 + (556u), 4u);
    const uint32_t arguments_27[4] = { value_27, value_29, value_26, returned_21.a3 };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x0891ff44u, 0x08916708u, sp, arguments_27, &returned_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_27.v0;
}

uint32_t mhx_0883b084(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x8u;
    uint32_t value_5 = (memory->read(memory->context, value_3 + (39u), 1u) & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_7 = value_5 == 0u;
    uint32_t value_9 = (memory->read(memory->context, value_3 + (982u), 1u) & 0xffu);
    if (take_branch_7) {
        uint32_t value_21 = 0x089b0000u;
        uint32_t value_22 = value_21 - 2150u;
        uint32_t value_23 = value_9 + value_22;
        uint32_t value_24 = (memory->read(memory->context, value_23 + (0u), 1u) & 0xffu);
        uint32_t value_26 = value_3 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, 0x0883fa20u, 0x0883b0ecu, sp, arguments_24, &returned_24);
        uint32_t value_27 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_28 = value_27 | 0x4u;
        memory->write(memory->context, value_3 + 0x14cu, 2u, value_28 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    uint32_t value_10 = 0x089b0000u;
    uint32_t value_11 = value_10 - 2153u;
    uint32_t value_12 = value_9 + value_11;
    uint32_t value_13 = (memory->read(memory->context, value_12 + (0u), 1u) & 0xffu);
    uint32_t value_15 = value_3 | 0u;
    const uint32_t arguments_13[4] = { value_15, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0883fa20u, 0x0883b0c0u, sp, arguments_13, &returned_13);
    uint32_t value_16 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = 0u - 5u;
    uint32_t value_18 = value_16 & value_17;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_18 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_13.v0;
}

uint32_t mhx_0892ad98(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0xb4u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08804c48u, 0x0892adb4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        int take_branch_16 = value_3 == 0u;
        uint32_t value_18 = 0x08a20000u;
        if (take_branch_16) {
            uint32_t value_22 = value_18 + (30784u);
            uint32_t value_23 = memory->read(memory->context, value_22 + (24u), 4u);
            uint32_t value_24 = value_23 | 0x2u;
            memory->write(memory->context, value_22 + 0x18u, 4u, value_24);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_5.v0;
        }
        uint32_t value_19 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x6au, 1u, value_19 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_5.v0;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x088046b8u, 0x0892adc8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 3896u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    int take_branch_16 = value_16 == 0u;
    uint32_t value_18 = 0x08a20000u;
    if (take_branch_16) {
        uint32_t value_22 = value_18 + (30784u);
        uint32_t value_23 = memory->read(memory->context, value_22 + (24u), 4u);
        uint32_t value_24 = value_23 | 0x2u;
        memory->write(memory->context, value_22 + 0x18u, 4u, value_24);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_10.v0;
    }
    uint32_t value_19 = 0u | 0x1u;
    memory->write(memory->context, value_16 + 0x6au, 1u, value_19 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_10.v0;
}

uint32_t mhx_08948050(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0xb4u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08804c48u, 0x0894806cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        int take_branch_16 = value_3 == 0u;
        uint32_t value_18 = 0x08a20000u;
        if (take_branch_16) {
            uint32_t value_22 = value_18 + (30784u);
            uint32_t value_23 = memory->read(memory->context, value_22 + (24u), 4u);
            uint32_t value_24 = value_23 | 0x2u;
            memory->write(memory->context, value_22 + 0x18u, 4u, value_24);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_5.v0;
        }
        uint32_t value_19 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x6au, 1u, value_19 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_5.v0;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x088046b8u, 0x08948080u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 3896u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    int take_branch_16 = value_16 == 0u;
    uint32_t value_18 = 0x08a20000u;
    if (take_branch_16) {
        uint32_t value_22 = value_18 + (30784u);
        uint32_t value_23 = memory->read(memory->context, value_22 + (24u), 4u);
        uint32_t value_24 = value_23 | 0x2u;
        memory->write(memory->context, value_22 + 0x18u, 4u, value_24);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_10.v0;
    }
    uint32_t value_19 = 0u | 0x1u;
    memory->write(memory->context, value_16 + 0x6au, 1u, value_19 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_10.v0;
}

uint32_t mhx_0894db30(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 & 0xffffu;
    uint32_t value_5 = 0u | 0x0u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x140u;
    const uint32_t arguments_7[4] = { value_9, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x088052c8u, 0x0894db54u, sp, arguments_7, &returned_7);
    uint32_t value_10 = returned_7.v0 | 0u;
    int take_branch_10 = value_10 == 0u;
    uint32_t value_12 = value_5 | 0u;
    if (take_branch_10) {
        int take_branch_19 = value_12 == 0u;
        uint32_t value_21 = 0u | 0x2u;
        if (take_branch_19) {
            uint32_t value_24 = value_5 | 0u;
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            return value_24;
        }
        memory->write(memory->context, value_12 + 0x69u, 1u, value_21 & 0xffu);
        memory->write(memory->context, value_12 + 0x6bu, 1u, value_4 & 0xffu);
        uint32_t value_24 = value_5 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return value_24;
    }
    uint32_t value_14 = value_10 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_7.a1, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088074acu, 0x0894db68u, sp, arguments_12, &returned_12);
    uint32_t value_15 = 0x089d0000u;
    uint32_t value_16 = value_15 - 4664u;
    memory->write(memory->context, value_10 + 0xb0u, 4u, value_16);
    uint32_t value_18 = value_10 | 0u;
    uint32_t value_19 = value_18 | 0u;
    int take_branch_19 = value_19 == 0u;
    uint32_t value_21 = 0u | 0x2u;
    if (take_branch_19) {
        uint32_t value_24 = value_18 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return value_24;
    }
    memory->write(memory->context, value_19 + 0x69u, 1u, value_21 & 0xffu);
    memory->write(memory->context, value_19 + 0x6bu, 1u, value_4 & 0xffu);
    uint32_t value_24 = value_18 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return value_24;
}

uint32_t mhx_0897bf10(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a1);
    memory->write(memory->context, sp + 0x14u, 4u, in->base.registers.a0);
    uint32_t value_4 = 0x08a30000u;
    uint32_t value_5 = 0u | 0xcu;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_8 = value_4 - 19504u;
    const uint32_t arguments_6[4] = { value_8, value_5, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08925928u, 0x0897bf30u, sp, arguments_6, &returned_6);
    uint32_t value_9 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_10 = returned_6.v0 | 0u;
    int take_branch_10 = value_10 == 0u;
    uint32_t value_12 = memory->read(memory->context, sp + (20u), 4u);
    if (take_branch_10) {
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_6.v0;
    }
    int take_branch_12 = (value_9 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_14 = value_10 | 0u;
    if (take_branch_12) {
        int take_branch_18 = value_14 == value_10;
        uint32_t value_20 = value_12 | 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_6.v0;
        }
        uint32_t value_21 = value_10 | 0u;
        uint32_t value_22 = value_14 | 0u;
        uint32_t value_23 = value_20 | 0u;
        uint32_t value_24 = 0x08a30000u;
        uint32_t value_26 = value_24 + (10320u);
        const uint32_t arguments_24[4] = { value_26, value_21, value_22, value_23 };
        mhx_call_registers returned_24;
        environment->call(memory->context, 0x0895cf00u, 0x0897bf78u, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_24.v0;
    }
    uint32_t value_15 = 0x22000000u;
    uint32_t value_16 = value_9 | value_15;
    memory->write(memory->context, value_10 + 0x0u, 4u, value_16);
    uint32_t value_18 = value_10 + (4u);
    int take_branch_18 = value_18 == value_10;
    uint32_t value_20 = value_12 | 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_6.v0;
    }
    uint32_t value_21 = value_10 | 0u;
    uint32_t value_22 = value_18 | 0u;
    uint32_t value_23 = value_20 | 0u;
    uint32_t value_24 = 0x08a30000u;
    uint32_t value_26 = value_24 + (10320u);
    const uint32_t arguments_24[4] = { value_26, value_21, value_22, value_23 };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x0895cf00u, 0x0897bf78u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_24.v0;
}

uint32_t mhx_0897c038(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a1);
    memory->write(memory->context, sp + 0x14u, 4u, in->base.registers.a0);
    uint32_t value_4 = 0x08a30000u;
    uint32_t value_5 = 0u | 0xcu;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_8 = value_4 - 19504u;
    const uint32_t arguments_6[4] = { value_8, value_5, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08925928u, 0x0897c058u, sp, arguments_6, &returned_6);
    uint32_t value_9 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_10 = returned_6.v0 | 0u;
    int take_branch_10 = value_10 == 0u;
    uint32_t value_12 = memory->read(memory->context, sp + (20u), 4u);
    if (take_branch_10) {
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_6.v0;
    }
    int take_branch_12 = (value_9 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_14 = value_10 | 0u;
    if (take_branch_12) {
        int take_branch_18 = value_14 == value_10;
        uint32_t value_20 = value_12 | 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_6.v0;
        }
        uint32_t value_21 = value_10 | 0u;
        uint32_t value_22 = value_14 | 0u;
        uint32_t value_23 = value_20 | 0u;
        uint32_t value_24 = 0x08a30000u;
        uint32_t value_26 = value_24 + (10320u);
        const uint32_t arguments_24[4] = { value_26, value_21, value_22, value_23 };
        mhx_call_registers returned_24;
        environment->call(memory->context, 0x0895cf00u, 0x0897c0a0u, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_24.v0;
    }
    uint32_t value_15 = 0x24000000u;
    uint32_t value_16 = value_9 | value_15;
    memory->write(memory->context, value_10 + 0x0u, 4u, value_16);
    uint32_t value_18 = value_10 + (4u);
    int take_branch_18 = value_18 == value_10;
    uint32_t value_20 = value_12 | 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_6.v0;
    }
    uint32_t value_21 = value_10 | 0u;
    uint32_t value_22 = value_18 | 0u;
    uint32_t value_23 = value_20 | 0u;
    uint32_t value_24 = 0x08a30000u;
    uint32_t value_26 = value_24 + (10320u);
    const uint32_t arguments_24[4] = { value_26, value_21, value_22, value_23 };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x0895cf00u, 0x0897c0a0u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_24.v0;
}

uint32_t mhx_0897c398(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a1);
    memory->write(memory->context, sp + 0x14u, 4u, in->base.registers.a0);
    uint32_t value_4 = 0x08a30000u;
    uint32_t value_5 = 0u | 0xcu;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_8 = value_4 - 19504u;
    const uint32_t arguments_6[4] = { value_8, value_5, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08925928u, 0x0897c3b8u, sp, arguments_6, &returned_6);
    uint32_t value_9 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_10 = returned_6.v0 | 0u;
    int take_branch_10 = value_10 == 0u;
    uint32_t value_12 = memory->read(memory->context, sp + (20u), 4u);
    if (take_branch_10) {
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_6.v0;
    }
    int take_branch_12 = (value_9 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_14 = value_10 | 0u;
    if (take_branch_12) {
        int take_branch_18 = value_14 == value_10;
        uint32_t value_20 = value_12 | 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_6.v0;
        }
        uint32_t value_21 = value_10 | 0u;
        uint32_t value_22 = value_14 | 0u;
        uint32_t value_23 = value_20 | 0u;
        uint32_t value_24 = 0x08a30000u;
        uint32_t value_26 = value_24 + (10320u);
        const uint32_t arguments_24[4] = { value_26, value_21, value_22, value_23 };
        mhx_call_registers returned_24;
        environment->call(memory->context, 0x0895cf00u, 0x0897c400u, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_24.v0;
    }
    uint32_t value_15 = 0x1f000000u;
    uint32_t value_16 = value_9 | value_15;
    memory->write(memory->context, value_10 + 0x0u, 4u, value_16);
    uint32_t value_18 = value_10 + (4u);
    int take_branch_18 = value_18 == value_10;
    uint32_t value_20 = value_12 | 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_6.v0;
    }
    uint32_t value_21 = value_10 | 0u;
    uint32_t value_22 = value_18 | 0u;
    uint32_t value_23 = value_20 | 0u;
    uint32_t value_24 = 0x08a30000u;
    uint32_t value_26 = value_24 + (10320u);
    const uint32_t arguments_24[4] = { value_26, value_21, value_22, value_23 };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x0895cf00u, 0x0897c400u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_24.v0;
}

uint32_t mhx_0888dfcc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x08a20000u;
    uint32_t value_5 = value_4 + (30784u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = value_5 + (56u);
    const uint32_t arguments_6[4] = { value_8, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08922efcu, 0x0888dfecu, sp, arguments_6, &returned_6);
    uint32_t value_9 = returned_6.v0 & 0x3u;
    int take_branch_9 = value_9 == 0u;
    if (take_branch_9) {
        uint32_t value_15 = value_3 | 0u;
        const uint32_t arguments_13[4] = { value_15, returned_6.a1, returned_6.a2, returned_6.a3 };
        mhx_call_registers returned_13;
        environment->call(memory->context, 0x0888e1fcu, 0x0888e008u, sp, arguments_13, &returned_13);
        uint32_t value_16 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_17 = 0u | 0xc000u;
        int take_branch_17 = value_16 != value_17;
        uint32_t value_19 = 0u | 0x2u;
        if (take_branch_17) {
            memory->write(memory->context, value_3 + 0x27u, 1u, value_19 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_13.v0;
        }
        uint32_t value_20 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x27u, 1u, value_20 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_13.v0;
    }
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_08994d40(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08994d5cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08994d70u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 19136u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08994e08(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08994e24u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08994e38u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 19104u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08994ed0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08994eecu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08994f00u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 19072u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08994f98(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08994fb4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08994fc8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 19040u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08995060(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x0899507cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08995090u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 19008u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08995128(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08995144u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08995158u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18976u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_089951f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x0899520cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08995220u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18944u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_089952b8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x089952d4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x089952e8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18912u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}
