#include "call_context.h"

uint32_t mhx_08847160(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08847190u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08847478u, 0x08847198u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08848144(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08848174u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088480c0u, 0x0884817cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884818c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (21u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x088481bcu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088480c0u, 0x088481c4u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088481d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08848204u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088480c0u, 0x0884820cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08848488(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x088484b8u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088485d8u, 0x088484c0u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088488c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x088488f4u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08848a14u, 0x088488fcu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884b224(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x0884b254u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884b39cu, 0x0884b25cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884b26c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (21u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x0884b29cu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884b39cu, 0x0884b2a4u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884b2b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x0884b2e4u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884b39cu, 0x0884b2ecu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884c5a8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x0884c5d8u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884c92cu, 0x0884c5e0u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884c5f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (21u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x0884c620u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884c92cu, 0x0884c628u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884c638(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x0884c668u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884c92cu, 0x0884c670u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884cb5c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x0884cb8cu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884ced4u, 0x0884cb94u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884cba4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (21u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x0884cbd4u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884ced4u, 0x0884cbdcu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884cbec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x0884cc1cu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884ced4u, 0x0884cc24u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08852c44(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08852c74u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08852db4u, 0x08852c7cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08853270(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x088532a0u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088533b0u, 0x088532a8u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08853740(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08853770u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088538b8u, 0x08853778u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08853788(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (21u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x088537b8u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088538b8u, 0x088537c0u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088537d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08853800u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088538b8u, 0x08853808u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08853c9c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08853cccu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08853b64u, 0x08853cd4u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088540cc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x088540fcu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08853ea4u, 0x08854104u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08854114(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (21u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08854144u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08853ea4u, 0x0885414cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0885415c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x0885418cu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08853ea4u, 0x08854194u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08854810(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08854840u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0885477cu, 0x08854848u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088548b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x088548e0u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0885477cu, 0x088548e8u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08854dd8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08854e08u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08854c60u, 0x08854e10u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08854e78(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08854ea8u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08854c60u, 0x08854eb0u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088558bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x088558ecu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08855838u, 0x088558f4u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08855904(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (21u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08855934u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08855838u, 0x0885593cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0885594c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x0885597cu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08855838u, 0x08855984u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08855f0c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08855f3cu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088563b4u, 0x08855f44u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08855f54(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (21u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08855f84u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088563b4u, 0x08855f8cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08855f9c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08855fccu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088563b4u, 0x08855fd4u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0885652c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x0885655cu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08856910u, 0x08856564u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08856574(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (21u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x088565a4u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08856910u, 0x088565acu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088565bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x088565ecu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08856910u, 0x088565f4u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08856d90(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08856dc0u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08857188u, 0x08856dc8u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08856dd8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (21u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08856e08u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08857188u, 0x08856e10u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08856e20(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08856e50u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08857188u, 0x08856e58u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08857754(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08857784u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088578ccu, 0x0885778cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0885779c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (21u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x088577ccu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088578ccu, 0x088577d4u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088577e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08857814u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088578ccu, 0x0885781cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08857dc4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08857df4u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08857cecu, 0x08857dfcu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08857e0c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (21u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08857e3cu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08857cecu, 0x08857e44u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08857e54(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08857e84u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08857cecu, 0x08857e8cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088581f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08858224u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088580acu, 0x0885822cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0885823c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (21u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x0885826cu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088580acu, 0x08858274u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08858284(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x088582b4u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088580acu, 0x088582bcu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088583ac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, value_4 & 0xffffu);
    uint32_t value_8 = 0x00010000u;
    uint32_t value_9 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_8 + (20u);
    const uint32_t arguments_10[4] = { value_9, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x088583dcu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0885869cu, 0x088583e4u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}
