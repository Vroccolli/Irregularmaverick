#include "call_context.h"

uint32_t mhx_08847f84(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14784u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x12u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08847fa8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (72u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088482cc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14800u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x13u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088482f0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (88u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08848798(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14816u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x14u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088487bcu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (104u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08848c0c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14832u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x15u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08848c30u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (120u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08848f10(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14848u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1eu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08848f34u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (136u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08849638(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14864u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1fu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884965cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (152u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08849938(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14880u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x20u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884995cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (168u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08849e74(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14896u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x21u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08849e98u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (184u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0884a594(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14912u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x22u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884a5b8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (200u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0884a920(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14928u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x23u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884a944u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (216u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0884acac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14944u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x24u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884acd0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (232u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0884b0f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14960u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x25u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884b11cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (248u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0884b4d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14976u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x26u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884b4f4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (264u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0884b8d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14992u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x27u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884b8f4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (280u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0884bf14(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15008u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x28u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884bf38u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (296u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0884c568(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15024u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x29u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884c58cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (312u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0884cb1c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15040u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x2au;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884cb40u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (328u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0884d074(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15056u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x2bu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884d098u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (344u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0884db1c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15072u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x2cu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884db40u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (360u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0884e654(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15088u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x2du;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884e678u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (376u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0884ee2c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15104u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x2eu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884ee50u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (392u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0884f5dc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15120u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x2fu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884f600u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (408u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0884fd4c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15136u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x30u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884fd70u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (424u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08850908(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15152u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x31u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0885092cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (440u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08850f64(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15168u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x32u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08850f88u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (456u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088516b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15184u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x33u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088516d8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (472u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08851c88(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15200u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x34u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08851cacu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (488u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08851f88(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15216u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x35u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08851facu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (504u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08852288(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15232u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x36u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088522acu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (520u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08852828(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15248u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x37u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0885284cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (536u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08852b68(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15264u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x38u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08852b8cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (552u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088531a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15280u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x39u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088531c4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (568u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0885366c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15296u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x3au;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08853690u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (584u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08853a50(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15312u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x3bu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08853a74u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (600u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08853ddc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15328u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x3cu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08853e00u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (616u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08854244(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15344u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x3du;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08854268u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (632u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0885473c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15360u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x3eu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08854760u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (648u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08854c20(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15376u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x3fu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08854c44u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (664u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08855194(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15392u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x40u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088551b8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (680u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0885570c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15408u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x41u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08855730u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (696u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08855a34(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15424u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x42u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08855a58u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (712u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08855ecc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15440u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x43u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08855ef0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (728u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088564ec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15456u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x44u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08856510u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (744u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08856d50(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15472u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x45u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08856d74u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (760u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088575c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15488u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x46u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088575ecu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (776u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08857b54(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15504u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x47u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08857b78u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (792u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08857f3c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15520u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x48u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08857f60u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (808u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0885836c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15536u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x49u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08858390u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (824u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08858860(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15552u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x4au;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08858884u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (840u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08858bd8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (15568u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x4bu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08858bfcu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (856u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}
