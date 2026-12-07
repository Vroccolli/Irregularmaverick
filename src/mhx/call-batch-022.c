#include "call_context.h"

uint32_t mhx_088a913c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16384u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x86u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088a9160u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1672u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088ae12c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16400u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x87u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088ae150u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1688u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088b21ac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16416u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x88u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088b21d0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1704u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088b91bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16432u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x89u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088b91e0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1720u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088be160(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16448u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x8au;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088be184u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1736u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088c6560(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16464u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x8bu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088c6584u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1752u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088cd838(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16480u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x8cu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088cd85cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1768u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088d03c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16496u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x90u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088d03e8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1784u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088d72c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16512u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x91u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088d72ecu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1800u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088dc16c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16528u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x92u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088dc190u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1816u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088df8fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16544u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x93u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088df920u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1832u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088e35d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16560u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x94u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088e35f8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1848u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088e6648(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16576u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x95u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088e666cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1864u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088ea694(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16592u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x96u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088ea6b8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1880u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088f1fd8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16608u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x97u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088f1ffcu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1896u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08900ccc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16672u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x9au;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08900cf0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1960u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0890375c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16688u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x9bu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08903780u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1976u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0892b2a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21456u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0892b2c8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1992u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0892b440(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21472u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0892b464u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2008u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0892b73c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21488u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x2u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0892b760u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2024u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0892bc40(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21504u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x3u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0892bc64u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2040u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0892e490(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21520u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x4u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0892e4b4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2056u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0892f130(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21536u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x5u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0892f154u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2072u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08930390(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21552u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x6u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x089303b4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2088u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893057c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21568u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x7u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x089305a0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2104u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08930ba0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21584u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x8u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08930bc4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2120u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_089316dc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21600u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x9u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08931700u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2136u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08931e84(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21616u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xau;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08931ea8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2152u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08932864(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21632u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xbu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08932888u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2168u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893319c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21648u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xcu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x089331c0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2184u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893391c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21664u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xdu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08933940u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2200u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08933d40(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21680u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xeu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08933d64u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2216u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08934908(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21696u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xfu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893492cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2232u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08934c64(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21712u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x10u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08934c88u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2248u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08935ccc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21728u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x11u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08935cf0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2264u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08936438(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21744u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x12u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893645cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2280u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08937b70(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21760u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x13u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08937b94u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2296u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08938404(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21776u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x14u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08938428u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2312u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08938cc8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21792u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x15u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08938cecu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2328u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_089393c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21808u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x16u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x089393ecu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2344u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893a128(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21824u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x17u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893a14cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2360u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893a39c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21840u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x18u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893a3c0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2376u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893a610(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21856u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x19u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893a634u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2392u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893b6a8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21872u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1au;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893b6ccu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2408u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893c04c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21888u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1bu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893c070u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2424u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893ce70(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21904u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1cu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893ce94u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2440u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893d0e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21920u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1du;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893d108u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2456u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893d55c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21936u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1eu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893d580u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2472u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893d7d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21952u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1fu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893d7f4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2488u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893d994(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21968u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x20u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893d9b8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2504u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}
