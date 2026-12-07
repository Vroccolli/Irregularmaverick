#include "call_context.h"

uint32_t mhx_08858fd4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15584u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x4cu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08858ff8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (872u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08859300(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15600u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x4du;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08859324u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (888u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0885a644(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15616u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0885a668u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (904u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0885ad3c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15632u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0885ad60u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (920u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0885b7d8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15648u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x2u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0885b7fcu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (936u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0885cb38(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15664u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x3u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0885cb5cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (952u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0885dc3c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15680u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x4u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0885dc60u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (968u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0885fcec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15696u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x5u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0885fd10u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (984u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088611c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15712u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x6u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088611ecu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1000u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0886184c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15728u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x7u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08861870u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1016u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088630b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15744u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x8u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088630d4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1032u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08863ec0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15760u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x9u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08863ee4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1048u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0886521c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15776u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xau;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08865240u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1064u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08866a20(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15792u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xbu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08866a44u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1080u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088676a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15808u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xcu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088676c8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1096u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08868900(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15824u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xdu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08868924u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1112u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0886928c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15840u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xeu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088692b0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1128u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08869b28(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15856u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xfu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08869b4cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1144u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0886aec4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15872u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x10u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0886aee8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1160u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0886c504(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15888u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x11u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0886c528u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1176u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0886cd38(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15904u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x12u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0886cd5cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1192u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0886e548(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15920u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x13u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0886e56cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1208u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0886f344(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15936u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x14u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0886f368u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1224u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08870db0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15952u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x15u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08870dd4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1240u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08871b24(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15968u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x16u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08871b48u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1256u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08872b7c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15984u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x17u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08872ba0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1272u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08873558(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16000u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x18u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0887357cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1288u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08874098(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16016u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x19u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088740bcu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1304u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0887481c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16032u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1au;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08874840u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1320u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08875020(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16048u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1bu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08875044u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1336u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0887544c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16064u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1cu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08875470u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1352u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08875e20(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16080u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1du;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08875e44u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1368u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08877d24(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16096u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1eu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08877d48u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1384u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08879870(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16112u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1fu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08879894u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1400u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0887a9d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16128u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x21u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0887a9f4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1416u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0887bbfc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16144u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x23u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0887bc20u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1432u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0887cc04(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16160u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x24u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0887cc28u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1448u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0887d82c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16176u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x25u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0887d850u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1464u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0887e394(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16192u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x26u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0887e3b8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1480u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0887f234(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16208u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x28u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0887f258u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1496u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08882618(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16224u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x29u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0888263cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1512u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08884384(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16240u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x2au;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088843a8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1528u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08886110(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16256u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x2bu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08886134u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1544u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08886384(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16272u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x70u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088863a8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1560u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0888a5fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16288u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x80u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0888a620u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1576u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0888dcfc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16304u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x81u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0888dd20u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1592u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08892de4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16320u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x82u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08892e08u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1608u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08897328(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16336u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x83u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0889734cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1624u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0889d208(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16352u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x84u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0889d22cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1640u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088a2b08(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16368u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x85u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088a2b2cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1656u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}
