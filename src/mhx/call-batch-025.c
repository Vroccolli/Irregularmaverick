#include "call_context.h"

uint32_t mhx_08913848(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, in->registers.a0 + 0x80u, 4u, 0u);
    memory->write(memory->context, in->registers.a0 + 0x84u, 4u, 0u);
    memory->write(memory->context, in->registers.a1 + 0x14u, 4u, 0u);
    memory->write(memory->context, in->registers.a1 + 0x18u, 4u, 0u);
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, in->registers.a1 + 0x1cu, 4u, 0u);
    memory->write(memory->context, in->registers.a1 + 0x24u, 4u, value_6);
    uint32_t value_9 = 0u | 0u;
    uint32_t value_10 = 0u | 0x200u;
    uint32_t value_11 = 0u | 0x3u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_14 = 0u | 0x1u;
    const uint32_t arguments[4] = { value_9, value_10, value_11, value_14 };
    uint32_t result = environment->call(memory->context, 0x089a5108u, 0x08913880u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08922670(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->registers.a0 + (416u), 4u);
    uint32_t value_3 = 0u | 0x2u;
    memory->write(memory->context, value_2 + 0x4u, 1u, value_3 & 0xffu);
    uint32_t value_5 = memory->read(memory->context, in->registers.a0 + (416u), 4u);
    memory->write(memory->context, value_5 + 0x10u, 4u, in->registers.a1);
    uint32_t value_7 = memory->read(memory->context, in->registers.a0 + (420u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_10 = 0u | 0x1u;
    const uint32_t arguments[4] = { value_7, value_10, value_5, value_3 };
    uint32_t result = environment->call(memory->context, 0x089a51f0u, 0x08922698u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08925b10(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    uint32_t value_3 = memory->read(memory->context, in->registers.a0 + (16u), 4u);
    uint32_t value_4 = value_3 + (1u);
    memory->write(memory->context, in->registers.a0 + 0x10u, 4u, value_4);
    memory->write(memory->context, in->registers.a0 + 0x0u, 4u, 0u);
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, in->registers.a0 + 0x4u, 1u, value_7 & 0xffu);
    const uint32_t arguments[4] = { in->registers.a0, value_7, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089a5118u, 0x08925b34u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_0891285c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->registers.a1 + (4u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = 0u | 0x3u;
    const uint32_t arguments[4] = { value_2, value_5, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089a5218u, 0x08912870u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089226e0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->registers.a0 + (420u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = 0u | 0x1u;
    const uint32_t arguments[4] = { value_2, value_5, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089a51f0u, 0x089226f4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089114ac(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = memory->read(memory->context, in->registers.a0 + (76u), 4u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089a5398u, 0x089114bcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08981828(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089a5340u, 0x08981838u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_089818e4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089a5158u, 0x089818f4u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08981900(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089a5160u, 0x08981910u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08913b30(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, in->base.registers.a0 + 0x8u, 4u, 0u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = in->base.registers.a1 | 0u;
    memory->write(memory->context, in->base.registers.a0 + 0xcu, 4u, 0u);
    uint32_t value_6 = memory->read(memory->context, value_4 + (4u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0u;
    const uint32_t arguments_7[4] = { value_6, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x089a5220u, 0x08913b54u, sp, arguments_7, &returned_7);
    memory->write(memory->context, value_4 + 0x10u, 4u, 0u);
    memory->write(memory->context, value_4 + 0x14u, 4u, 0u);
    memory->write(memory->context, value_4 + 0x18u, 4u, 0u);
    memory->write(memory->context, value_4 + 0x24u, 4u, 0u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08913a58(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 80u;
    memory->write(memory->context, sp + 68u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a2 | 0u;
    uint32_t value_4 = 0u | 0x34u;
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a1 + (4u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_4);
    uint32_t value_7 = sp + (16u);
    memory->write(memory->context, sp + 72u, 4u, in->base.ra);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_10, value_7, value_5, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089a5230u, 0x08913a80u, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, sp + (60u), 4u);
    memory->write(memory->context, value_3 + 0x0u, 4u, value_11);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    return returned_8.v0;
}

uint32_t mhx_0891fa14(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x80000000u;
    uint32_t value_5 = memory->read(memory->context, value_3 + (8u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = value_4 - 1u;
    const uint32_t arguments_6[4] = { value_5, value_8, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x089a55b0u, 0x0891fa34u, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x48u, 4u, value_9);
    memory->write(memory->context, value_3 + 0x4cu, 4u, 0u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_0895d098(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (16u), 4u);
    uint32_t value_5 = 0u | 0u;
    uint32_t value_6 = 0u - 1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0u;
    const uint32_t arguments_7[4] = { value_4, value_5, value_6, value_9 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x089a50e0u, 0x0895d0bcu, sp, arguments_7, &returned_7);
    memory->write(memory->context, value_3 + 0x0u, 4u, returned_7.v0);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0895d0d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = in->base.registers.a1 | 0u;
    uint32_t value_5 = memory->read(memory->context, value_3 + (16u), 4u);
    uint32_t value_6 = 0u | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_4, value_9 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x089a50e0u, 0x0895d0f4u, sp, arguments_7, &returned_7);
    memory->write(memory->context, value_3 + 0x0u, 4u, returned_7.v0);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0891fa50(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (8u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0u;
    const uint32_t arguments_5[4] = { value_4, value_7, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x089a55b0u, 0x0891fa6cu, sp, arguments_5, &returned_5);
    memory->write(memory->context, value_3 + 0x48u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x4cu, 4u, 0u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_5.v0;
}

uint32_t mhx_08913520(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x00090000u;
    uint32_t value_5 = memory->read(memory->context, value_3 + (148u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = value_4 - 32768u;
    const uint32_t arguments_6[4] = { value_5, in->base.registers.a1, value_8, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x089a5648u, 0x08913540u, sp, arguments_6, &returned_6);
    uint32_t value_9 = memory->read(memory->context, value_3 + (148u), 4u);
    uint32_t value_10 = 0u | 0x200u;
    uint32_t value_11 = 0u | 0x3u;
    uint32_t value_13 = 0u | 0x1u;
    const uint32_t arguments_11[4] = { value_9, value_10, value_11, value_13 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x089a5108u, 0x08913554u, sp, arguments_11, &returned_11);
    uint32_t value_14 = memory->read(memory->context, value_3 + (148u), 4u);
    uint32_t value_15 = memory->read(memory->context, value_3 + (152u), 4u);
    memory->write(memory->context, value_3 + 0x98u, 4u, value_14);
    memory->write(memory->context, value_3 + 0x94u, 4u, value_15);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_11.v0;
}

uint32_t mhx_089226a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (416u), 4u);
    uint32_t value_3 = 0u | 0x1u;
    memory->write(memory->context, value_2 + 0x4u, 1u, value_3 & 0xffu);
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (416u), 4u);
    memory->write(memory->context, value_5 + 0x7u, 1u, in->base.registers.a1 & 0xffu);
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a0 + (420u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_10 = 0u | 0x1u;
    const uint32_t arguments_8[4] = { value_7, value_10, value_5, value_3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089a51f0u, 0x089226ccu, sp, arguments_8, &returned_8);
    const uint32_t arguments_10[4] = { returned_8.a0, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x089a51b8u, 0x089226d4u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_10.v0;
}

uint32_t mhx_08916404(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    const uint32_t arguments_2[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x0891918cu, 0x08916414u, sp, arguments_2, &returned_2);
    uint32_t value_6 = 0u | 0x3e8u;
    const uint32_t arguments_4[4] = { value_6, returned_2.a1, returned_2.a2, returned_2.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x089a51d8u, 0x0891641cu, sp, arguments_4, &returned_4);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_4.v0;
}

uint32_t mhx_0891f8e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = in->base.registers.a0 | 0u;
    const uint32_t arguments_5[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x089a52f8u, 0x0891f900u, sp, arguments_5, &returned_5);
    uint32_t value_8 = value_3 | 0u;
    uint32_t value_9 = returned_5.v0 | 0u;
    uint32_t value_11 = 0u | 0u;
    const uint32_t arguments_9[4] = { value_8, value_11, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0891e41cu, 0x0891f910u, sp, arguments_9, &returned_9);
    memory->write(memory->context, value_7 + 0x12u, 1u, returned_9.v0 & 0xffu);
    memory->write(memory->context, value_7 + 0x0u, 4u, 0u);
    uint32_t value_15 = value_9 | 0u;
    const uint32_t arguments_13[4] = { value_15, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x089a5300u, 0x0891f920u, sp, arguments_13, &returned_13);
    uint32_t value_16 = memory->read(memory->context, value_7 + (0u), 4u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_16;
}

uint32_t mhx_089205f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x089a51a8u, 0x08920610u, sp, arguments_4, &returned_4);
    memory->write(memory->context, value_6 + 0xa8u, 4u, 0u);
    memory->write(memory->context, value_6 + 0xacu, 4u, 0u);
    uint32_t value_9 = returned_4.v0 | 0u;
    memory->write(memory->context, value_6 + 0xa4u, 4u, 0u);
    uint32_t value_11 = value_6 + (176u);
    uint32_t value_12 = 0u | 0u;
    uint32_t value_14 = 0u | 0x80u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_4.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0898c634u, 0x08920630u, sp, arguments_12, &returned_12);
    uint32_t value_16 = value_9 | 0u;
    const uint32_t arguments_14[4] = { value_16, returned_12.a1, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x089a51b0u, 0x08920638u, sp, arguments_14, &returned_14);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_14.v0;
}

uint32_t mhx_08920980(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = in->base.registers.a0 | 0u;
    const uint32_t arguments_5[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0891f984u, 0x0892099cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = memory->read(memory->context, value_7 + (8u), 4u);
    uint32_t value_10 = value_3 | 0u;
    const uint32_t arguments_8[4] = { value_8, value_10, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089a5570u, 0x089209a8u, sp, arguments_8, &returned_8);
    uint32_t value_12 = returned_8.v0 | 0u;
    const uint32_t arguments_10[4] = { returned_8.a0, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0891f9acu, 0x089209b0u, sp, arguments_10, &returned_10);
    uint32_t value_13 = (value_12 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_14 = value_13 ^ 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_14;
}

uint32_t mhx_0891cf50(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x089a51a8u, 0x0891cf68u, sp, arguments_4, &returned_4);
    memory->write(memory->context, value_6 + 0x10u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_6 + 0x12u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_6 + 0x20u, 2u, 0u & 0xffffu);
    uint32_t value_10 = 0u | 0x2000u;
    memory->write(memory->context, value_6 + 0x22u, 2u, 0u & 0xffffu);
    uint32_t value_12 = 0u | 0x80ffu;
    memory->write(memory->context, value_6 + 0x14u, 2u, value_10 & 0xffffu);
    uint32_t value_14 = 0u | 0x5fc0u;
    memory->write(memory->context, value_6 + 0x16u, 2u, value_12 & 0xffffu);
    uint32_t value_16 = returned_4.v0 | 0u;
    memory->write(memory->context, value_6 + 0x18u, 2u, value_14 & 0xffffu);
    const uint32_t arguments_16[4] = { value_14, value_12, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0891cd80u, 0x0891cf98u, sp, arguments_16, &returned_16);
    uint32_t value_19 = 0u | 0x10u;
    memory->write(memory->context, value_6 + 0x24u, 4u, returned_16.v0);
    uint32_t value_21 = 0u | 0xcc04u;
    memory->write(memory->context, value_6 + 0x28u, 4u, value_19);
    memory->write(memory->context, value_6 + 0xcu, 4u, value_21);
    memory->write(memory->context, value_6 + 0x0u, 4u, 0u);
    memory->write(memory->context, value_6 + 0x4u, 2u, 0u & 0xffffu);
    uint32_t value_27 = value_16 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_21, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x089a51b0u, 0x0891cfbcu, sp, arguments_25, &returned_25);
    uint32_t value_29 = value_6 | 0u;
    const uint32_t arguments_27[4] = { value_29, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x0891d028u, 0x0891cfc4u, sp, arguments_27, &returned_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_27.v0;
}

uint32_t mhx_0881bcb0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    uint32_t value_2 = in->registers.a0 + (16u);
    uint32_t value_3 = 0x08a30000u;
    uint32_t value_4 = 0x089a0000u;
    uint32_t value_5 = 0x089a0000u;
    uint32_t value_6 = value_3 + (9232u);
    uint32_t value_7 = 0u | 0x34u;
    (void)value_7;
    uint32_t value_8 = 0u | 0u;
    (void)value_8;
    uint32_t value_9 = value_4 + (25120u);
    memory->write(memory->context, sp + 32u, 4u, in->ra);
    uint32_t value_12 = value_5 + (25132u);
    const uint32_t arguments[4] = { value_6, value_9, value_12, value_2 };
    uint32_t result = environment->call(memory->context, 0x08910640u, 0x0881bce0u, sp, arguments);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return result;
}

uint32_t mhx_0891d33c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x089b0000u;
    uint32_t value_3 = in->registers.a0 << 4u;
    uint32_t value_4 = value_2 + (22744u);
    uint32_t value_5 = value_3 + value_4;
    uint32_t value_6 = memory->read(memory->context, value_5 + (12u), 4u);
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_10 = 0u | 0u;
    const uint32_t arguments[4] = { value_6, value_7, value_10, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089a51f8u, 0x0891d364u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891d30c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x089b0000u;
    uint32_t value_3 = in->registers.a0 << 4u;
    uint32_t value_4 = value_2 + (22744u);
    uint32_t value_5 = value_3 + value_4;
    uint32_t value_6 = memory->read(memory->context, value_5 + (12u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_9 = 0u | 0x1u;
    const uint32_t arguments[4] = { value_6, value_9, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089a51f0u, 0x0891d330u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891f938(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x089d0000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (18820u), 4u);
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_7 = 0u | 0u;
    const uint32_t arguments[4] = { value_3, value_4, value_7, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089a51f8u, 0x0891f954u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891f984(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x089d0000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (18824u), 4u);
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_7 = 0u | 0u;
    const uint32_t arguments[4] = { value_3, value_4, value_7, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089a51f8u, 0x0891f9a0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089256a0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089a5120u, 0x089256b0u, sp, arguments);
    uint32_t value_5 = 0x08a30000u;
    uint32_t value_6 = value_5 - 19504u;
    memory->write(memory->context, value_6 + 0x1cu, 4u, result);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_0891d410(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x089d0000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = memory->read(memory->context, value_2 + (10304u), 4u);
    const uint32_t arguments[4] = { value_5, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089a5250u, 0x0891d424u, sp, arguments);
    (void)result;
    uint32_t value_6 = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return value_6;
}

uint32_t mhx_0891f960(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x089d0000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (18820u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments[4] = { value_3, value_6, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089a51f0u, 0x0891f978u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891f9ac(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x089d0000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (18824u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments[4] = { value_3, value_6, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089a51f0u, 0x0891f9c4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891fad0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    uint32_t value_2 = 0x089d0000u;
    uint32_t value_3 = 0u | 0u;
    uint32_t value_4 = 0u | 0x540u;
    memory->write(memory->context, sp + 32u, 4u, in->ra);
    uint32_t value_7 = value_2 + (17476u);
    const uint32_t arguments_1[4] = { value_7, value_3, value_4, in->registers.a3 };
    uint32_t result_1 = environment->call(memory->context, 0x0898c634u, 0x0891faecu, sp, arguments_1);
    (void)result_1;
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = 0u | 0x100u;
    uint32_t value_10 = 0u | 0x1u;
    uint32_t value_11 = 0u | 0x1u;
    uint32_t value_12 = 0u | 0u;
    (void)value_12;
    uint32_t value_14 = value_8 - 30064u;
    const uint32_t arguments_2[4] = { value_14, value_9, value_10, value_11 };
    uint32_t result_2 = environment->call(memory->context, 0x089a51e0u, 0x0891fb08u, sp, arguments_2);
    uint32_t value_15 = 0x089d0000u;
    memory->write(memory->context, value_15 + 0x4984u, 4u, result_2);
    uint32_t value_17 = 0x089b0000u;
    uint32_t value_18 = 0u | 0x100u;
    uint32_t value_19 = 0u | 0x1u;
    uint32_t value_20 = 0u | 0x1u;
    uint32_t value_21 = 0u | 0u;
    (void)value_21;
    uint32_t value_23 = value_17 - 30044u;
    const uint32_t arguments_3[4] = { value_23, value_18, value_19, value_20 };
    uint32_t result_3 = environment->call(memory->context, 0x089a51e0u, 0x0891fb2cu, sp, arguments_3);
    uint32_t value_24 = 0x089d0000u;
    memory->write(memory->context, value_24 + 0x4988u, 4u, result_3);
    uint32_t value_26 = 0x089b0000u;
    memory->write(memory->context, value_26 + 0x5ba0u, 4u, 0u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return result_3;
}

uint32_t mhx_08985fbc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 144u;
    memory->write(memory->context, sp + 128u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 132u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0x089d0000u;
    uint32_t value_6 = memory->read(memory->context, value_5 - 24916u, 4u);
    uint32_t value_7 = sp + (16u);
    memory->write(memory->context, sp + 0x10u, 4u, value_6);
    uint32_t value_9 = 0u | 0x2u;
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_7);
    memory->write(memory->context, sp + 0x14u, 1u, value_9 & 0xffu);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 136u, 4u, in->base.ra);
    uint32_t value_15 = value_4 | 0u;
    const uint32_t arguments_13[4] = { value_15, in->base.registers.a1, value_7, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08985d08u, 0x08985ff8u, sp, arguments_13, &returned_13);
    uint32_t value_16 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_17 = value_4 | 0u;
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_16);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    return value_17;
}

uint32_t mhx_08987438(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 144u;
    memory->write(memory->context, sp + 128u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 132u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0x089d0000u;
    uint32_t value_6 = memory->read(memory->context, value_5 - 24916u, 4u);
    uint32_t value_7 = sp + (16u);
    memory->write(memory->context, sp + 0x10u, 4u, value_6);
    uint32_t value_9 = 0u | 0x2u;
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_7);
    memory->write(memory->context, sp + 0x14u, 1u, value_9 & 0xffu);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 136u, 4u, in->base.ra);
    uint32_t value_15 = value_4 | 0u;
    const uint32_t arguments_13[4] = { value_15, in->base.registers.a1, value_7, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08985d08u, 0x08987474u, sp, arguments_13, &returned_13);
    uint32_t value_16 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_17 = value_4 | 0u;
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_16);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    return value_17;
}

uint32_t mhx_0898771c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 144u;
    memory->write(memory->context, sp + 128u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 132u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0x089d0000u;
    uint32_t value_6 = memory->read(memory->context, value_5 - 24916u, 4u);
    uint32_t value_7 = sp + (16u);
    memory->write(memory->context, sp + 0x10u, 4u, value_6);
    uint32_t value_9 = 0u | 0x2u;
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_7);
    memory->write(memory->context, sp + 0x14u, 1u, value_9 & 0xffu);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 136u, 4u, in->base.ra);
    uint32_t value_15 = value_4 | 0u;
    const uint32_t arguments_13[4] = { value_15, in->base.registers.a1, value_7, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08985d08u, 0x08987758u, sp, arguments_13, &returned_13);
    uint32_t value_16 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_17 = value_4 | 0u;
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_16);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 136u, 4u);
    return value_17;
}

uint32_t mhx_0881bdf0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x08a30000u;
    uint32_t value_5 = 0x089a0000u;
    uint32_t value_6 = 0x089a0000u;
    memory->write(memory->context, value_3 + 0x3u, 1u, 0u & 0xffu);
    uint32_t value_8 = value_3 + (68u);
    (void)value_8;
    uint32_t value_9 = 0u | 0xfu;
    uint32_t value_10 = 0u | 0x24u;
    (void)value_10;
    uint32_t value_11 = 0u | 0x5u;
    (void)value_11;
    uint32_t value_12 = 0u | 0x3u;
    (void)value_12;
    uint32_t value_13 = value_4 + (9232u);
    uint32_t value_14 = value_5 + (25144u);
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    uint32_t value_17 = value_6 + (25156u);
    const uint32_t arguments_15[4] = { value_13, value_9, value_14, value_17 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x08910af8u, 0x0881be34u, sp, arguments_15, &returned_15);
    memory->write(memory->context, value_3 + 0x1u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_15.v0;
}
