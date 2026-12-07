#include "call_context.h"

uint32_t mhx_088b951c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x4u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088b9c74u, 0x088b9534u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_7 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_4.v0;
}

uint32_t mhx_088b98f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088b9c74u, 0x088b9910u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0u | 0x7u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_7 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_4.v0;
}

uint32_t mhx_088be6f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0xau;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088bfbc4u, 0x088be70cu, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_7 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_4.v0;
}

uint32_t mhx_088c6998(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x4u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088c76a8u, 0x088c69b0u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_7 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_4.v0;
}

uint32_t mhx_08934b8c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_5 = value_3 + (44u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0x1u;
    const uint32_t arguments_6[4] = { value_8, value_5, value_4, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08952de8u, 0x08934bacu, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_9 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_08934ca4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_5 = value_3 + (44u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0x1u;
    const uint32_t arguments_6[4] = { value_8, value_5, value_4, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08952de8u, 0x08934cc4u, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_9 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_0893b6e8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_5 = value_3 + (44u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0u;
    const uint32_t arguments_6[4] = { value_8, value_5, value_4, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08952de8u, 0x0893b708u, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_9 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_088dc630(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0u;
    uint32_t value_5 = 0u | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0u;
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_4, value_5, value_8 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0880701cu, 0x088dc650u, sp, arguments_6, &returned_6);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_088dc704(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0u;
    uint32_t value_5 = 0u | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0u;
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_4, value_5, value_8 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0880701cu, 0x088dc724u, sp, arguments_6, &returned_6);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_08907f8c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08904fe0u, 0x08907fa0u, sp, arguments_3, &returned_3);
    memory->write(memory->context, value_5 + 0x10u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x14u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x18u, 4u, 0u);
    uint32_t value_9 = value_5 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return value_9;
}

uint32_t mhx_0893d810(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08806918u, 0x0893d824u, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, value_5 + 0x6cu, 1u, value_6 & 0xffu);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_6 & 0xffu);
    memory->write(memory->context, value_5 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_3.v0;
}

uint32_t mhx_08877e80(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    memory->write(memory->context, value_3 + 0xe4u, 1u, 0u & 0xffu);
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088792d4u, 0x08877e98u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_7 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_4.v0;
}

uint32_t mhx_0894c2f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880b9ecu, 0x0894c30cu, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, value_5 + 0x6cu, 1u, value_6 & 0xffu);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_6 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_3.v0;
}

uint32_t mhx_0894c4e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880b9ecu, 0x0894c4f4u, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, value_5 + 0x6cu, 1u, value_6 & 0xffu);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_6 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_3.v0;
}

uint32_t mhx_0891d148(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = (memory->read(memory->context, value_3 + (6u), 2u) & 0xffffu);
    const uint32_t arguments_4[4] = { value_6, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08984ed0u, 0x0891d160u, sp, arguments_4, &returned_4);
    memory->write(memory->context, value_3 + 0x1cu, 4u, returned_4.v0);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_4.v0;
}

uint32_t mhx_08960e08(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    memory->write(memory->context, in->base.registers.a0 + 0x11cu, 4u, value_3);
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08961ef8u, 0x08960e20u, sp, arguments_4, &returned_4);
    uint32_t value_7 = value_3 + (388u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return value_7;
}

uint32_t mhx_0897e5f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    memory->write(memory->context, in->base.registers.a0 + 0x11cu, 4u, value_3);
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x0897ff6cu, 0x0897e610u, sp, arguments_4, &returned_4);
    uint32_t value_7 = value_3 + (388u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return value_7;
}

uint32_t mhx_0883d828(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088408b8u, 0x0883d83cu, sp, arguments_3, &returned_3);
    memory->write(memory->context, value_5 + 0x3d4u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_3.v0;
}

uint32_t mhx_0891c6f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 76u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 80u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 84u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a1 | 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    uint32_t value_7 = sp + (16u);
    memory->write(memory->context, sp + 0x10u, 4u, 0u);
    uint32_t value_9 = value_7 + (4u);
    uint32_t value_10 = 0u | 0u;
    memory->write(memory->context, sp + 88u, 4u, in->base.ra);
    uint32_t value_13 = 0u | 0x38u;
    const uint32_t arguments_11[4] = { value_9, value_10, value_13, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0898c634u, 0x0891c72cu, sp, arguments_11, &returned_11);
    uint32_t value_14 = 0x10000000u;
    memory->write(memory->context, sp + 0x10u, 4u, value_14);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    uint32_t value_17 = memory->read(memory->context, value_6 + (0u), 4u);
    uint32_t value_18 = memory->read(memory->context, value_6 + (4u), 4u);
    uint32_t value_19 = memory->read(memory->context, value_6 + (8u), 4u);
    memory->write(memory->context, sp + 0x34u, 4u, value_17);
    uint32_t value_21 = memory->read(memory->context, value_6 + (12u), 4u);
    memory->write(memory->context, sp + 0x38u, 4u, value_18);
    uint32_t value_23 = memory->read(memory->context, value_6 + (16u), 4u);
    memory->write(memory->context, sp + 0x3cu, 4u, value_19);
    uint32_t value_25 = memory->read(memory->context, value_6 + (20u), 4u);
    memory->write(memory->context, sp + 0x40u, 4u, value_21);
    memory->write(memory->context, sp + 0x44u, 4u, value_23);
    memory->write(memory->context, sp + 0x48u, 4u, value_25);
    uint32_t value_29 = memory->read(memory->context, value_5 + (0u), 4u);
    uint32_t value_30 = memory->read(memory->context, value_5 + (4u), 4u);
    uint32_t value_31 = memory->read(memory->context, value_5 + (8u), 4u);
    memory->write(memory->context, sp + 0x18u, 4u, value_29);
    uint32_t value_33 = memory->read(memory->context, value_5 + (12u), 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, value_30);
    uint32_t value_35 = memory->read(memory->context, value_5 + (16u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, value_31);
    uint32_t value_37 = memory->read(memory->context, value_5 + (20u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, value_33);
    uint32_t value_39 = memory->read(memory->context, value_5 + (24u), 4u);
    memory->write(memory->context, sp + 0x28u, 4u, value_35);
    memory->write(memory->context, sp + 0x2cu, 4u, value_37);
    memory->write(memory->context, sp + 0x30u, 4u, value_39);
    uint32_t value_43 = 0u | 0x1u;
    uint32_t value_44 = value_7 | 0u;
    uint32_t value_46 = 0u | 0x3cu;
    const uint32_t arguments_44[4] = { value_43, value_44, value_46, returned_11.a3 };
    mhx_call_registers returned_44;
    environment->call(memory->context, 0x0891b734u, 0x0891c7b0u, sp, arguments_44, &returned_44);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    return returned_44.v0;
}

uint32_t mhx_088d0ebc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x3u;
    uint32_t value_5 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_6 = 0u | 0x80u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_6 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, 0u & 0xffu);
    uint32_t value_10 = 0u - 2u;
    uint32_t value_11 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = value_5 & value_10;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_12 & 0xffffu);
    uint32_t value_14 = value_11 & value_10;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_14 & 0xffffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, value_11, value_12, in->base.registers.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08806b68u, 0x088d0f04u, sp, arguments_16, &returned_16);
    uint32_t value_20 = value_3 | 0u;
    const uint32_t arguments_18[4] = { value_20, returned_16.a1, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08807364u, 0x088d0f0cu, sp, arguments_18, &returned_18);
    uint32_t value_21 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    uint32_t value_22 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_22 & 0xffu);
    uint32_t value_24 = value_21 << 3u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
    uint32_t value_26 = value_21 + value_24;
    uint32_t value_27 = value_21 + value_26;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_27 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_18.v0;
}

uint32_t mhx_0880de78(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = in->base.registers.a2 << 16u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 28u, 4u, in->saved[3]);
    uint32_t value_8 = ((value_4 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_9 = in->base.registers.a1 | 0u;
    uint32_t value_10 = in->base.registers.a3 | 0u;
    memory->write(memory->context, sp + 32u, 4u, in->base.ra);
    uint32_t value_13 = value_3 | 0u;
    const uint32_t arguments_11[4] = { value_13, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880da28u, 0x0880deacu, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_3 | 0u;
    uint32_t value_15 = value_9 | 0u;
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_18 = value_10 | 0u;
    const uint32_t arguments_16[4] = { value_14, value_15, value_16, value_18 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0880c838u, 0x0880dec0u, sp, arguments_16, &returned_16);
    uint32_t value_19 = (memory->read(memory->context, value_9 + (2u), 2u) & 0xffffu);
    uint32_t value_20 = ((value_19 ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    uint32_t value_21 = value_20 & 0xfu;
    uint32_t value_22 = value_19 | value_21;
    memory->write(memory->context, value_9 + 0x2u, 2u, value_22 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089153b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = in->base.registers.a2 << 4u;
    uint32_t value_3 = in->base.registers.a2 + value_2;
    uint32_t value_4 = in->base.registers.a1 << 4u;
    uint32_t value_5 = value_3 << 3u;
    uint32_t value_6 = value_4 + value_4;
    uint32_t value_7 = value_2 + value_5;
    uint32_t value_8 = value_4 + value_6;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    uint32_t value_10 = in->base.registers.a0 + value_8;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_12 = value_9 + (40u);
    uint32_t value_13 = value_10 + (608u);
    uint32_t value_14 = value_10 + (632u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_16 = value_9 + (64u);
    uint32_t value_17 = value_12 | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_20 = 0u | 0x18u;
    const uint32_t arguments_18[4] = { value_13, value_17, value_20, value_12 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x0898c5f4u, 0x08915400u, sp, arguments_18, &returned_18);
    uint32_t value_21 = value_14 | 0u;
    uint32_t value_22 = value_16 | 0u;
    uint32_t value_24 = 0u | 0x14u;
    const uint32_t arguments_22[4] = { value_21, value_22, value_24, returned_18.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0898c5f4u, 0x08915410u, sp, arguments_22, &returned_22);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_22.v0;
}

uint32_t mhx_08986c2c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    memory->write(memory->context, sp + 48u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 52u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 56u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = in->base.registers.a2 | 0u;
    uint32_t value_7 = 0u | 0x0u;
    memory->write(memory->context, sp + 60u, 4u, in->base.ra);
    uint32_t value_10 = in->base.registers.a1 | 0u;
    const uint32_t arguments_8[4] = { value_10, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089864c0u, 0x08986c54u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_6 & 0xffu;
    uint32_t value_12 = returned_8.v0 | 0u;
    uint32_t value_13 = value_5 | 0u;
    uint32_t value_14 = value_7 | 0u;
    uint32_t value_15 = 0u | 0u;
    uint32_t value_16 = 0u | 0u;
    (void)value_16;
    uint32_t value_17 = 0u | 0u;
    (void)value_17;
    uint32_t value_18 = value_12 | 0u;
    (void)value_18;
    uint32_t value_19 = 0u | 0u;
    (void)value_19;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    const uint32_t arguments_19[4] = { value_13, value_14, value_11, value_15 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08986a1cu, 0x08986c80u, sp, arguments_19, &returned_19);
    uint32_t value_22 = value_12 | 0u;
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    return value_22;
}

uint32_t mhx_08986c9c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    memory->write(memory->context, sp + 48u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 52u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 56u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = in->base.registers.a3 | 0u;
    uint32_t value_7 = in->base.registers.a2 | 0u;
    memory->write(memory->context, sp + 60u, 4u, in->base.ra);
    uint32_t value_10 = in->base.registers.a1 | 0u;
    const uint32_t arguments_8[4] = { value_10, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089864c0u, 0x08986cc4u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_7 & 0xffu;
    uint32_t value_12 = returned_8.v0 | 0u;
    uint32_t value_13 = value_5 | 0u;
    uint32_t value_14 = value_6 | 0u;
    uint32_t value_15 = 0u | 0u;
    uint32_t value_16 = 0u | 0u;
    (void)value_16;
    uint32_t value_17 = 0u | 0u;
    (void)value_17;
    uint32_t value_18 = value_12 | 0u;
    (void)value_18;
    uint32_t value_19 = 0u | 0u;
    (void)value_19;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    const uint32_t arguments_19[4] = { value_13, value_14, value_11, value_15 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08986a1cu, 0x08986cf0u, sp, arguments_19, &returned_19);
    uint32_t value_22 = value_12 | 0u;
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    return value_22;
}

uint32_t mhx_08920914(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 0u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 4u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 8u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a3 | 0u;
    uint32_t value_6 = in->base.registers.a2 | 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 12u, 4u, in->saved[3]);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_11 = in->base.registers.a0 | 0u;
    const uint32_t arguments_9[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0891f984u, 0x08920940u, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, value_11 + (308u), 4u);
    memory->write(memory->context, value_7 + 0x0u, 4u, value_12);
    uint32_t value_14 = memory->read(memory->context, value_11 + (312u), 4u);
    memory->write(memory->context, value_6 + 0x0u, 4u, value_14);
    uint32_t value_16 = memory->read(memory->context, value_11 + (316u), 4u);
    memory->write(memory->context, value_5 + 0x0u, 4u, value_16);
    const uint32_t arguments_16[4] = { value_16, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0891f9acu, 0x0892095cu, sp, arguments_16, &returned_16);
    uint32_t value_19 = memory->read(memory->context, value_7 + (0u), 4u);
    uint32_t value_20 = 0u < value_19;
    (void)memory->read(memory->context, sp + 0u, 4u);
    (void)memory->read(memory->context, sp + 4u, 4u);
    (void)memory->read(memory->context, sp + 8u, 4u);
    (void)memory->read(memory->context, sp + 12u, 4u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return value_20;
}

uint32_t mhx_089152f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = in->base.registers.a3 << 4u;
    uint32_t value_3 = in->base.registers.a3 + value_2;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_5 = value_3 << 3u;
    uint32_t value_6 = in->base.registers.a2 | 0u;
    uint32_t value_7 = value_2 + value_5;
    uint32_t value_8 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_10 = value_8 + (40u);
    uint32_t value_11 = value_8 + (64u);
    uint32_t value_12 = in->base.registers.a1 | 0u;
    uint32_t value_13 = value_10 | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_16 = 0u | 0x18u;
    const uint32_t arguments_14[4] = { value_12, value_13, value_16, value_5 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x0898c5f4u, 0x08915334u, sp, arguments_14, &returned_14);
    uint32_t value_17 = value_6 | 0u;
    uint32_t value_18 = value_11 | 0u;
    uint32_t value_20 = 0u | 0x14u;
    const uint32_t arguments_18[4] = { value_17, value_18, value_20, returned_14.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x0898c5f4u, 0x08915344u, sp, arguments_18, &returned_18);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_18.v0;
}

uint32_t mhx_0891c370(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    memory->write(memory->context, sp + 0x12u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x28u, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    uint32_t value_9 = 0u | 0x80u;
    memory->write(memory->context, sp + 0x28u, 4u, in->base.registers.a0);
    memory->write(memory->context, sp + 44u, 4u, in->saved[0]);
    uint32_t value_12 = sp + (16u);
    memory->write(memory->context, sp + 0x10u, 2u, value_9 & 0xffffu);
    memory->write(memory->context, sp + 48u, 4u, in->base.ra);
    uint32_t value_16 = value_12 | 0u;
    const uint32_t arguments_14[4] = { value_16, in->base.registers.a1, value_9, in->base.registers.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x0891c248u, 0x0891c3b0u, sp, arguments_14, &returned_14);
    uint32_t value_17 = 0x10000000u;
    uint32_t value_18 = value_12 | 0u;
    uint32_t value_20 = value_17 + (3u);
    const uint32_t arguments_18[4] = { value_18, value_20, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x0891c62cu, 0x0891c3c0u, sp, arguments_18, &returned_18);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return returned_18.v0;
}

uint32_t mhx_08915424(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = in->base.registers.a1 << 4u;
    uint32_t value_3 = value_2 + value_2;
    uint32_t value_4 = value_2 + value_3;
    uint32_t value_5 = in->base.registers.a0 + value_4;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_7 = value_5 + (608u);
    uint32_t value_8 = value_7 | 0u;
    uint32_t value_9 = 0u | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = 0u | 0x18u;
    const uint32_t arguments_10[4] = { value_8, value_9, value_12, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0898c634u, 0x08915454u, sp, arguments_10, &returned_10);
    uint32_t value_13 = value_7 + (24u);
    uint32_t value_14 = 0u | 0u;
    uint32_t value_16 = 0u | 0x14u;
    const uint32_t arguments_14[4] = { value_13, value_14, value_16, returned_10.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x0898c634u, 0x08915464u, sp, arguments_14, &returned_14);
    uint32_t value_17 = 0u | 0x80u;
    memory->write(memory->context, value_7 + 0x14u, 1u, value_17 & 0xffu);
    memory->write(memory->context, value_7 + 0x15u, 1u, value_17 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_14.v0;
}

uint32_t mhx_089151b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = in->base.registers.a1 << 4u;
    uint32_t value_3 = in->base.registers.a1 + value_2;
    uint32_t value_4 = value_3 << 3u;
    uint32_t value_5 = value_2 + value_4;
    uint32_t value_6 = in->base.registers.a0 + value_5;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_8 = value_6 + (84u);
    memory->write(memory->context, value_8 + 0x40u, 4u, 0u);
    uint32_t value_10 = value_8 | 0u;
    uint32_t value_11 = 0u | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_14 = 0u | 0x20u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_14, in->base.registers.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0898c634u, 0x089151e8u, sp, arguments_12, &returned_12);
    uint32_t value_15 = value_8 + (32u);
    uint32_t value_16 = 0u | 0u;
    uint32_t value_18 = 0u | 0x20u;
    const uint32_t arguments_16[4] = { value_15, value_16, value_18, returned_12.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0898c634u, 0x089151f8u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_16.v0;
}

uint32_t mhx_08915358(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_5 = in->base.registers.a2 | 0u;
    uint32_t value_6 = value_3 | 0u;
    uint32_t value_7 = 0u | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = 0u | 0x18u;
    const uint32_t arguments_8[4] = { value_6, value_7, value_10, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x0898c634u, 0x08915380u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_12 = 0u | 0u;
    uint32_t value_14 = 0u | 0x14u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0898c634u, 0x08915390u, sp, arguments_12, &returned_12);
    uint32_t value_15 = 0u | 0x80u;
    memory->write(memory->context, value_3 + 0x14u, 1u, value_15 & 0xffu);
    memory->write(memory->context, value_3 + 0x15u, 1u, value_15 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08927b70(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    uint32_t value_4 = in->base.registers.a2 << 16u;
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->saved[2]);
    uint32_t value_7 = in->base.registers.a0 | 0u;
    uint32_t value_8 = sp + (16u);
    uint32_t value_9 = ((value_4 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    memory->write(memory->context, sp + 92u, 4u, in->base.ra);
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08926fa4u, 0x08927ba0u, sp, arguments_10, &returned_10);
    uint32_t value_13 = value_7 | 0u;
    uint32_t value_14 = value_8 | 0u;
    uint32_t value_16 = value_3 | 0u;
    const uint32_t arguments_14[4] = { value_13, value_14, value_16, returned_10.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x089266d4u, 0x08927bb0u, sp, arguments_14, &returned_14);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return returned_14.v0;
}

uint32_t mhx_08927bc8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    uint32_t value_4 = in->base.registers.a2 << 16u;
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->saved[2]);
    uint32_t value_7 = in->base.registers.a0 | 0u;
    uint32_t value_8 = sp + (16u);
    uint32_t value_9 = ((value_4 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    memory->write(memory->context, sp + 92u, 4u, in->base.ra);
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0892703cu, 0x08927bf8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = value_7 | 0u;
    uint32_t value_14 = value_8 | 0u;
    uint32_t value_16 = value_3 | 0u;
    const uint32_t arguments_14[4] = { value_13, value_14, value_16, returned_10.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x089266d4u, 0x08927c08u, sp, arguments_14, &returned_14);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return returned_14.v0;
}

uint32_t mhx_08927c20(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    uint32_t value_4 = in->base.registers.a2 << 16u;
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->saved[2]);
    uint32_t value_7 = in->base.registers.a0 | 0u;
    uint32_t value_8 = sp + (16u);
    uint32_t value_9 = ((value_4 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    memory->write(memory->context, sp + 92u, 4u, in->base.ra);
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x089270d4u, 0x08927c50u, sp, arguments_10, &returned_10);
    uint32_t value_13 = value_7 | 0u;
    uint32_t value_14 = value_8 | 0u;
    uint32_t value_16 = value_3 | 0u;
    const uint32_t arguments_14[4] = { value_13, value_14, value_16, returned_10.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x089266d4u, 0x08927c60u, sp, arguments_14, &returned_14);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return returned_14.v0;
}

uint32_t mhx_08927d68(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    uint32_t value_4 = in->base.registers.a2 << 16u;
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->saved[2]);
    uint32_t value_7 = in->base.registers.a0 | 0u;
    uint32_t value_8 = sp + (16u);
    uint32_t value_9 = ((value_4 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    memory->write(memory->context, sp + 92u, 4u, in->base.ra);
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08927328u, 0x08927d98u, sp, arguments_10, &returned_10);
    uint32_t value_13 = value_7 | 0u;
    uint32_t value_14 = value_8 | 0u;
    uint32_t value_16 = value_3 | 0u;
    const uint32_t arguments_14[4] = { value_13, value_14, value_16, returned_10.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08926710u, 0x08927da8u, sp, arguments_14, &returned_14);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return returned_14.v0;
}

uint32_t mhx_08927dc0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    uint32_t value_4 = in->base.registers.a2 << 16u;
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->saved[2]);
    uint32_t value_7 = in->base.registers.a0 | 0u;
    uint32_t value_8 = sp + (16u);
    uint32_t value_9 = ((value_4 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    memory->write(memory->context, sp + 92u, 4u, in->base.ra);
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x089273b0u, 0x08927df0u, sp, arguments_10, &returned_10);
    uint32_t value_13 = value_7 | 0u;
    uint32_t value_14 = value_8 | 0u;
    uint32_t value_16 = value_3 | 0u;
    const uint32_t arguments_14[4] = { value_13, value_14, value_16, returned_10.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08926710u, 0x08927e00u, sp, arguments_14, &returned_14);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return returned_14.v0;
}

uint32_t mhx_08927e18(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    uint32_t value_4 = in->base.registers.a2 << 16u;
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->saved[2]);
    uint32_t value_7 = in->base.registers.a0 | 0u;
    uint32_t value_8 = sp + (16u);
    uint32_t value_9 = ((value_4 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    memory->write(memory->context, sp + 92u, 4u, in->base.ra);
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08927438u, 0x08927e48u, sp, arguments_10, &returned_10);
    uint32_t value_13 = value_7 | 0u;
    uint32_t value_14 = value_8 | 0u;
    uint32_t value_16 = value_3 | 0u;
    const uint32_t arguments_14[4] = { value_13, value_14, value_16, returned_10.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08926710u, 0x08927e58u, sp, arguments_14, &returned_14);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return returned_14.v0;
}

uint32_t mhx_08960aa0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a2 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_6 = in->base.registers.a1 | 0u;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    uint32_t value_8 = 0u | 0u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_11 = value_3 | 0u;
    const uint32_t arguments_9[4] = { in->base.registers.a0, in->base.registers.a1, value_8, value_11 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08960af8u, 0x08960accu, sp, arguments_9, &returned_9);
    uint32_t value_12 = value_7 | 0u;
    uint32_t value_13 = value_6 | 0u;
    uint32_t value_14 = 0u | 0x1u;
    uint32_t value_16 = value_3 | 0u;
    const uint32_t arguments_14[4] = { value_12, value_13, value_14, value_16 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08960af8u, 0x08960ae0u, sp, arguments_14, &returned_14);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_14.v0;
}

uint32_t mhx_08960c00(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a2 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_6 = in->base.registers.a1 | 0u;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    uint32_t value_8 = 0u | 0u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_11 = value_3 | 0u;
    const uint32_t arguments_9[4] = { in->base.registers.a0, in->base.registers.a1, value_8, value_11 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08960c58u, 0x08960c2cu, sp, arguments_9, &returned_9);
    uint32_t value_12 = value_7 | 0u;
    uint32_t value_13 = value_6 | 0u;
    uint32_t value_14 = 0u | 0x1u;
    uint32_t value_16 = value_3 | 0u;
    const uint32_t arguments_14[4] = { value_12, value_13, value_14, value_16 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08960c58u, 0x08960c40u, sp, arguments_14, &returned_14);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_14.v0;
}

uint32_t mhx_08818574(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = in->base.registers.a2 | 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_10 = value_5 + (1640u);
    const uint32_t arguments_8[4] = { value_10, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804354u, 0x0881859cu, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_12 = returned_8.v0 | 0u;
    uint32_t value_13 = value_7 | 0u;
    uint32_t value_15 = value_6 | 0u;
    const uint32_t arguments_13[4] = { value_11, value_12, value_13, value_15 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08817cacu, 0x088185b0u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088185c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = in->base.registers.a2 | 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_10 = value_5 + (1280u);
    const uint32_t arguments_8[4] = { value_10, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804354u, 0x088185f0u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_12 = returned_8.v0 | 0u;
    uint32_t value_13 = value_7 | 0u;
    uint32_t value_15 = value_6 | 0u;
    const uint32_t arguments_13[4] = { value_11, value_12, value_13, value_15 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08817cacu, 0x08818604u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_13.v0;
}

uint32_t mhx_0881861c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = in->base.registers.a2 | 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_10 = value_5 + (560u);
    const uint32_t arguments_8[4] = { value_10, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804354u, 0x08818644u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_12 = returned_8.v0 | 0u;
    uint32_t value_13 = value_7 | 0u;
    uint32_t value_15 = value_6 | 0u;
    const uint32_t arguments_13[4] = { value_11, value_12, value_13, value_15 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08817cacu, 0x08818658u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08818670(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = in->base.registers.a2 | 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_10 = value_5 + (920u);
    const uint32_t arguments_8[4] = { value_10, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804354u, 0x08818698u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_12 = returned_8.v0 | 0u;
    uint32_t value_13 = value_7 | 0u;
    uint32_t value_15 = value_6 | 0u;
    const uint32_t arguments_13[4] = { value_11, value_12, value_13, value_15 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08817cacu, 0x088186acu, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088186c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = in->base.registers.a2 | 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_10 = value_5 + (2000u);
    const uint32_t arguments_8[4] = { value_10, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804354u, 0x088186ecu, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_12 = returned_8.v0 | 0u;
    uint32_t value_13 = value_7 | 0u;
    uint32_t value_15 = value_6 | 0u;
    const uint32_t arguments_13[4] = { value_11, value_12, value_13, value_15 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08817cacu, 0x08818700u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_13.v0;
}

uint32_t mhx_0886a044(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 32u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    uint32_t value_6 = value_5 | 0u;
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    uint32_t value_9 = value_4 | 0u;
    const uint32_t arguments_7[4] = { value_6, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08805928u, 0x0886a068u, sp, arguments_7, &returned_7);
    uint32_t value_10 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_11 = 0u | 0u;
    uint32_t value_13 = value_5 | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, value_10, returned_7.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08952de8u, 0x0886a078u, sp, arguments_11, &returned_11);
    uint32_t value_14 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_14 & 0xffu);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_11.v0;
}

uint32_t mhx_0886d010(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 32u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    uint32_t value_6 = value_5 | 0u;
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    uint32_t value_9 = value_4 | 0u;
    const uint32_t arguments_7[4] = { value_6, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08805928u, 0x0886d034u, sp, arguments_7, &returned_7);
    uint32_t value_10 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_11 = 0u | 0u;
    uint32_t value_13 = value_5 | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, value_10, returned_7.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08952de8u, 0x0886d044u, sp, arguments_11, &returned_11);
    uint32_t value_14 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_14 & 0xffu);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_11.v0;
}

uint32_t mhx_0886ea70(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 32u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    uint32_t value_6 = value_5 | 0u;
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    uint32_t value_9 = value_4 | 0u;
    const uint32_t arguments_7[4] = { value_6, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08805928u, 0x0886ea94u, sp, arguments_7, &returned_7);
    uint32_t value_10 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_11 = 0u | 0u;
    uint32_t value_13 = value_5 | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, value_10, returned_7.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08952de8u, 0x0886eaa4u, sp, arguments_11, &returned_11);
    uint32_t value_14 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_14 & 0xffu);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_11.v0;
}

uint32_t mhx_0887fe38(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 32u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    uint32_t value_6 = value_5 | 0u;
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    uint32_t value_9 = value_4 | 0u;
    const uint32_t arguments_7[4] = { value_6, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08805928u, 0x0887fe5cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_11 = 0u | 0u;
    uint32_t value_13 = value_5 | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, value_10, returned_7.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08952de8u, 0x0887fe6cu, sp, arguments_11, &returned_11);
    uint32_t value_14 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_14 & 0xffu);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_11.v0;
}

uint32_t mhx_08893acc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 32u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    uint32_t value_6 = value_5 | 0u;
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    uint32_t value_9 = value_4 | 0u;
    const uint32_t arguments_7[4] = { value_6, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08805928u, 0x08893af0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_11 = 0u | 0u;
    uint32_t value_13 = value_5 | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, value_10, returned_7.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08952de8u, 0x08893b00u, sp, arguments_11, &returned_11);
    uint32_t value_14 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x24u, 1u, value_14 & 0xffu);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_11.v0;
}

uint32_t mhx_08916588(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_6 = in->base.registers.a1 | 0u;
    uint32_t value_7 = memory->read(memory->context, value_3 + (548u), 4u);
    uint32_t value_8 = in->base.registers.a2 | 0u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_11 = ((memory->read(memory->context, value_3 + (516u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    const uint32_t arguments_9[4] = { value_7, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08920318u, 0x089165b4u, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, value_3 + (548u), 4u);
    uint32_t value_13 = value_6 | 0u;
    uint32_t value_15 = value_8 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_13, value_15, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0891ff44u, 0x089165c4u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08840538(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x088408b8u, 0x08840568u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x00020000u;
    uint32_t value_14 = value_3 | 0u;
    uint32_t value_16 = value_13 + (3u);
    const uint32_t arguments_14[4] = { value_14, value_16, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08804544u, 0x08840578u, sp, arguments_14, &returned_14);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_14.v0;
}
