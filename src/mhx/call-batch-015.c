#include "call_context.h"

uint32_t mhx_0888b400(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x0888b424u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0u | 0u;
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_13 = 0u | 0x4000u;
    const uint32_t arguments_11[4] = { value_10, value_11, value_13, returned_7.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08952de8u, 0x0888b434u, sp, arguments_11, &returned_11);
    uint32_t value_14 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_14 & 0xffu);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_11.v0;
}

uint32_t mhx_0888b608(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08805928u, 0x0888b62cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0u | 0u;
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_13 = 0u | 0x4000u;
    const uint32_t arguments_11[4] = { value_10, value_11, value_13, returned_7.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08952de8u, 0x0888b63cu, sp, arguments_11, &returned_11);
    uint32_t value_14 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_14 & 0xffu);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_11.v0;
}

uint32_t mhx_088a938c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = 0x00030000u;
    uint32_t value_4 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_7 = value_3 + (94u);
    const uint32_t arguments_5[4] = { in->base.registers.a0, value_7, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08804544u, 0x088a93a8u, sp, arguments_5, &returned_5);
    uint32_t value_8 = value_4 | 0u;
    uint32_t value_9 = 0u | 0x8u;
    uint32_t value_10 = 0u | 0x1u;
    uint32_t value_12 = 0u | 0x10u;
    const uint32_t arguments_10[4] = { value_8, value_9, value_10, value_12 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880701cu, 0x088a93bcu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0u | 0x2u;
    memory->write(memory->context, value_4 + 0x25u, 1u, value_13 & 0xffu);
    memory->write(memory->context, value_4 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_4 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_088eaf88(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0x97u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_7 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_7 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, value_5, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08806b68u, 0x088eafb8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_13 & 0xffu);
    uint32_t value_16 = value_3 | 0u;
    const uint32_t arguments_14[4] = { value_16, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x088ef96cu, 0x088eafc8u, sp, arguments_14, &returned_14);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_14.v0;
}

uint32_t mhx_08927c78(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = sp + (16u);
    uint32_t value_7 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 92u, 4u, in->base.ra);
    uint32_t value_10 = value_6 | 0u;
    const uint32_t arguments_8[4] = { value_10, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x0892716cu, 0x08927ca0u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_12 = value_6 | 0u;
    uint32_t value_14 = value_7 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x089266d4u, 0x08927cb0u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08927cc8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = sp + (16u);
    uint32_t value_7 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 92u, 4u, in->base.ra);
    uint32_t value_10 = value_6 | 0u;
    const uint32_t arguments_8[4] = { value_10, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08927200u, 0x08927cf0u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_12 = value_6 | 0u;
    uint32_t value_14 = value_7 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x089266d4u, 0x08927d00u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08927d18(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = sp + (16u);
    uint32_t value_7 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 92u, 4u, in->base.ra);
    uint32_t value_10 = value_6 | 0u;
    const uint32_t arguments_8[4] = { value_10, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08927294u, 0x08927d40u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_12 = value_6 | 0u;
    uint32_t value_14 = value_7 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x089266d4u, 0x08927d50u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08927e70(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = sp + (16u);
    uint32_t value_7 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 92u, 4u, in->base.ra);
    uint32_t value_10 = value_6 | 0u;
    const uint32_t arguments_8[4] = { value_10, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08927a08u, 0x08927e98u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_12 = value_6 | 0u;
    uint32_t value_14 = value_7 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08926710u, 0x08927ea8u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08927ec0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = sp + (16u);
    uint32_t value_7 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 92u, 4u, in->base.ra);
    uint32_t value_10 = value_6 | 0u;
    const uint32_t arguments_8[4] = { value_10, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08927a80u, 0x08927ee8u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_12 = value_6 | 0u;
    uint32_t value_14 = value_7 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08926710u, 0x08927ef8u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08927f10(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = sp + (16u);
    uint32_t value_7 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 92u, 4u, in->base.ra);
    uint32_t value_10 = value_6 | 0u;
    const uint32_t arguments_8[4] = { value_10, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08927af8u, 0x08927f38u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_12 = value_6 | 0u;
    uint32_t value_14 = value_7 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08926710u, 0x08927f48u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0895ce04(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = in->base.registers.a3 << 3u;
    memory->write(memory->context, value_3 + 0x4u, 4u, in->base.registers.a1);
    uint32_t value_6 = in->base.registers.a1 + value_4;
    memory->write(memory->context, value_3 + 0x8u, 4u, value_6);
    uint32_t value_8 = in->base.registers.a3 - 1u;
    memory->write(memory->context, value_3 + 0xcu, 4u, in->base.registers.a2);
    memory->write(memory->context, value_3 + 0x14u, 4u, value_8);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_13 = value_3 | 0u;
    const uint32_t arguments_11[4] = { value_13, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0895ce84u, 0x0895ce38u, sp, arguments_11, &returned_11);
    uint32_t value_14 = memory->read(memory->context, value_3 + (8u), 4u);
    uint32_t value_16 = value_3 | 0u;
    const uint32_t arguments_14[4] = { value_16, value_14, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x0895ce84u, 0x0895ce44u, sp, arguments_14, &returned_14);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_14.v0;
}

uint32_t mhx_08849a80(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x08849aa8u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08849c04u, 0x08849ab8u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08849acc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x08849af4u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08849c04u, 0x08849b04u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08849b18(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x08849b40u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08849c04u, 0x08849b50u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884b910(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    uint32_t value_7 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_11 = value_7 + (20u);
    const uint32_t arguments_9[4] = { in->base.registers.a0, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08804544u, 0x0884b93cu, sp, arguments_9, &returned_9);
    memory->write(memory->context, value_4 + 0x25u, 1u, value_5 & 0xffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884bc90u, 0x0884b948u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884b95c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    uint32_t value_7 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_11 = value_7 + (21u);
    const uint32_t arguments_9[4] = { in->base.registers.a0, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08804544u, 0x0884b988u, sp, arguments_9, &returned_9);
    memory->write(memory->context, value_4 + 0x25u, 1u, value_5 & 0xffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884bc90u, 0x0884b994u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884b9a8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    uint32_t value_7 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_11 = value_7 + (20u);
    const uint32_t arguments_9[4] = { in->base.registers.a0, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08804544u, 0x0884b9d4u, sp, arguments_9, &returned_9);
    memory->write(memory->context, value_4 + 0x25u, 1u, value_5 & 0xffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884bc90u, 0x0884b9e0u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884bf54(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    uint32_t value_7 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_11 = value_7 + (20u);
    const uint32_t arguments_9[4] = { in->base.registers.a0, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08804544u, 0x0884bf80u, sp, arguments_9, &returned_9);
    memory->write(memory->context, value_4 + 0x25u, 1u, value_5 & 0xffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884c2e4u, 0x0884bf8cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884bfa0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    uint32_t value_7 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_11 = value_7 + (21u);
    const uint32_t arguments_9[4] = { in->base.registers.a0, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08804544u, 0x0884bfccu, sp, arguments_9, &returned_9);
    memory->write(memory->context, value_4 + 0x25u, 1u, value_5 & 0xffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884c2e4u, 0x0884bfd8u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884bfec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    uint32_t value_7 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_11 = value_7 + (20u);
    const uint32_t arguments_9[4] = { in->base.registers.a0, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08804544u, 0x0884c018u, sp, arguments_9, &returned_9);
    memory->write(memory->context, value_4 + 0x25u, 1u, value_5 & 0xffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884c2e4u, 0x0884c024u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884e274(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x0884e29cu, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884e188u, 0x0884e2acu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884e2c0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (21u);
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x0884e2e8u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884e188u, 0x0884e2f8u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884e30c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x0884e334u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884e188u, 0x0884e344u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884e7a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x0884e7ccu, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884e928u, 0x0884e7dcu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884e7f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x0884e818u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884e928u, 0x0884e828u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884e83c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x0884e864u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884e928u, 0x0884e874u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884f458(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x0884f480u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884f3c4u, 0x0884f490u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884f4a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (21u);
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x0884f4ccu, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884f3c4u, 0x0884f4dcu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884f4f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x0884f518u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884f3c4u, 0x0884f528u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884fbc8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x0884fbf0u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884fadcu, 0x0884fc00u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884fc14(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (21u);
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x0884fc3cu, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884fadcu, 0x0884fc4cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884fc60(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x0884fc88u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_4 + 0x31du, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_4 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_14 = value_4 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0884fadcu, 0x0884fc98u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088a3624(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_5 = 0x08000000u;
    uint32_t value_6 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_7 = 0u | 0x6u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_6, value_7, value_10, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08963e5cu, 0x088a364cu, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_12 = 0u | 0x8u;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08963ea4u, 0x088a365cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088a3670(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_5 = 0x08000000u;
    uint32_t value_6 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_7 = 0u | 0x6u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_6, value_7, value_10, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08963ea4u, 0x088a3698u, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_12 = 0u | 0x8u;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08963e5cu, 0x088a36a8u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088b9fb0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_5 = 0x08000000u;
    uint32_t value_6 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_7 = 0u | 0x7u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_6, value_7, value_10, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08963e5cu, 0x088b9fd8u, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_12 = 0u | 0x9u;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08963ea4u, 0x088b9fe8u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088b9ffc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_5 = 0x08000000u;
    uint32_t value_6 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_7 = 0u | 0x8u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_6, value_7, value_10, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08963e5cu, 0x088ba024u, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_12 = 0u | 0xcu;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08963ea4u, 0x088ba034u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088c0224(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_5 = 0x08000000u;
    uint32_t value_6 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_7 = 0u | 0x6u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_6, value_7, value_10, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08963ea4u, 0x088c024cu, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_12 = 0u | 0x7u;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08963e5cu, 0x088c025cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088c0270(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_5 = 0x08000000u;
    uint32_t value_6 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_7 = 0u | 0x5u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_6, value_7, value_10, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08963ea4u, 0x088c0298u, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_12 = 0u | 0x8u;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08963e5cu, 0x088c02a8u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088c7dc8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_5 = 0x08000000u;
    uint32_t value_6 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_7 = 0u | 0x12u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_6, value_7, value_10, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08963e5cu, 0x088c7df0u, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_12 = 0u | 0x14u;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08963ea4u, 0x088c7e00u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088c7e14(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_5 = 0x08000000u;
    uint32_t value_6 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_7 = 0u | 0x13u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_6, value_7, value_10, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08963e5cu, 0x088c7e3cu, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_12 = 0u | 0x17u;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08963ea4u, 0x088c7e4cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08911cf8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a2 | 0u;
    uint32_t value_5 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_9 = in->base.registers.a1 | 0u;
    const uint32_t arguments_7[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08911840u, 0x08911d1cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = value_5 | 0u;
    uint32_t value_11 = value_9 | 0u;
    uint32_t value_13 = value_4 | 0u;
    const uint32_t arguments_11[4] = { value_10, value_11, value_13, returned_7.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x089118b0u, 0x08911d2cu, sp, arguments_11, &returned_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_11.v0;
}

uint32_t mhx_08915d64(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    uint32_t value_4 = value_3 + (40u);
    uint32_t value_5 = 0u | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0x18u;
    const uint32_t arguments_6[4] = { value_4, value_5, value_8, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0898c634u, 0x08915d84u, sp, arguments_6, &returned_6);
    uint32_t value_9 = value_3 + (64u);
    uint32_t value_10 = 0u | 0u;
    uint32_t value_12 = 0u | 0x14u;
    const uint32_t arguments_10[4] = { value_9, value_10, value_12, returned_6.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0898c634u, 0x08915d94u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0u | 0x80u;
    memory->write(memory->context, value_3 + 0x3cu, 1u, value_13 & 0xffu);
    memory->write(memory->context, value_3 + 0x3du, 1u, value_13 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_0893fedc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x3u;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0x10u;
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_4, value_5, value_8 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0880701cu, 0x0893fefcu, sp, arguments_6, &returned_6);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_11 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x77u, 1u, 0u & 0xffu);
    uint32_t value_15 = 0u | 0u;
    const uint32_t arguments_13[4] = { value_11, value_15, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08960420u, 0x0893ff18u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_13.v0;
}

uint32_t mhx_0895d124(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 28u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[0]);
    uint32_t value_5 = in->base.registers.a2 | 0u;
    uint32_t value_6 = sp + (16u);
    memory->write(memory->context, sp + 32u, 4u, in->base.ra);
    uint32_t value_9 = sp + (20u);
    const uint32_t arguments_7[4] = { in->base.registers.a0, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0895d108u, 0x0895d148u, sp, arguments_7, &returned_7);
    uint32_t value_10 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_11 = memory->read(memory->context, sp + (20u), 4u);
    uint32_t value_12 = value_3 | 0u;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_12, value_10, value_11, value_14 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0895cf00u, 0x0895d15cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088444f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804544u, 0x08844524u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08844450u, 0x0884452cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0884453c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804544u, 0x0884456cu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08844450u, 0x08844574u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08844584(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804544u, 0x088445b4u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08844450u, 0x088445bcu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088452d8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804544u, 0x08845308u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08845460u, 0x08845310u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088470d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804544u, 0x08847100u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08847478u, 0x08847108u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08847118(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804544u, 0x08847148u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08847478u, 0x08847150u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}
