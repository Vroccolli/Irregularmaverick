#include "call_context.h"

uint32_t mhx_0893e740(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (21984u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x22u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893e764u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2520u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893eaa4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22000u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x23u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893eac8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2536u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893ec8c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22016u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x24u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893ecb0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2552u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893f218(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22032u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x25u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893f23cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2568u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893f40c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22048u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x26u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893f430u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2584u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0893fbd8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22064u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x28u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0893fbfcu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2600u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08942b84(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22080u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x40u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08942ba8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2616u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08945190(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22096u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x41u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x089451b4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2632u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_089465f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22112u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x50u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08946618u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2648u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08946a0c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22128u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x51u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08946a30u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2664u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08947b9c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22144u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x60u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08947bc0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2680u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_089482f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22160u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x80u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08948318u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2696u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08948528(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22176u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x81u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0894854cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2712u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08948ee4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22192u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x82u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08948f08u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2728u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0894998c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22208u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x83u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x089499b0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2744u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0894a880(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22240u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x85u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0894a8a4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2776u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0894b234(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22256u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x86u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0894b258u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2792u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0894b650(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22272u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x87u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0894b674u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2808u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0894c2b8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22288u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x88u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0894c2dcu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2824u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0894c4a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22304u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x89u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0894c4c4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2840u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0894c6c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22320u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x8au;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0894c6e8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2856u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0894cc94(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22336u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x8cu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0894ccb8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2872u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0894cf18(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22352u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x8du;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0894cf3cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2888u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0895311c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22368u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08953140u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2904u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0895352c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22384u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08953550u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2920u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08953db0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22400u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x2u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08953dd4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2936u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08954054(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22416u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x3u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08954078u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2952u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08954290(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22432u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x4u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x089542b4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2968u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08954484(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22448u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x5u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x089544a8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (2984u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08954658(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22464u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x7u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0895467cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (3000u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08955410(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22480u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x8u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08955434u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (3016u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08956898(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22496u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x9u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x089568bcu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (3032u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08956f30(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22512u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xau;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08956f54u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (3048u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08957708(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22528u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xbu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0895772cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (3064u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08957ca8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22544u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xcu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08957cccu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (3080u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08957f44(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22560u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xdu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08957f68u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (3096u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_089585a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22576u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xeu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x089585c4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (3112u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08958da4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22592u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xfu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08958dc8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (3128u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08958fc4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22608u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x10u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08958fe8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (3144u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08959298(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22624u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x11u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x089592bcu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (3160u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_089598a8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22640u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x12u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x089598ccu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (3176u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08959b3c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22656u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x13u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08959b60u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (3192u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0895a08c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22672u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x14u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0895a0b0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (3208u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0895a694(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22688u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x15u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0895a6b8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (3224u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0895a9bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (22704u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x16u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0895a9e0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (3240u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0899459c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880cd58u, 0x089945b0u, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0x089d0000u;
    uint32_t value_7 = value_6 - 19856u;
    memory->write(memory->context, value_5 + 0xb0u, 4u, value_7);
    memory->write(memory->context, value_5 + 0x330u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x32cu, 4u, 0u);
    uint32_t value_11 = value_5 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return value_11;
}

uint32_t mhx_0881961c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088074acu, 0x08819630u, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0x089d0000u;
    uint32_t value_7 = value_6 - 19616u;
    memory->write(memory->context, value_5 + 0xb0u, 4u, value_7);
    uint32_t value_9 = value_5 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return value_9;
}

uint32_t mhx_089944c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088046b8u, 0x089944d8u, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0x089d0000u;
    uint32_t value_7 = value_6 - 20120u;
    memory->write(memory->context, value_5 + 0xb0u, 4u, value_7);
    uint32_t value_9 = value_5 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return value_9;
}

uint32_t mhx_089944f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088074acu, 0x0899450cu, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0x089d0000u;
    uint32_t value_7 = value_6 - 20088u;
    memory->write(memory->context, value_5 + 0xb0u, 4u, value_7);
    uint32_t value_9 = value_5 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return value_9;
}

uint32_t mhx_08820dc8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = (memory->read(memory->context, in->base.registers.a0 + (17u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_5 = 0x089f0000u;
    uint32_t value_6 = in->base.registers.a1 | 0u;
    uint32_t value_7 = value_3 | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_5 + (8928u);
    const uint32_t arguments_8[4] = { value_10, in->base.registers.a1, value_7, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08916284u, 0x08820df0u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_6 << 2u;
    uint32_t value_12 = value_3 + value_3;
    uint32_t value_13 = value_11 + value_12;
    uint32_t value_14 = 0x089b0000u;
    uint32_t value_15 = value_14 - 19032u;
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = value_6 << 3u;
    uint32_t value_18 = value_3 << 2u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = 0x089b0000u;
    uint32_t value_21 = value_20 - 19144u;
    uint32_t value_22 = (memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu);
    uint32_t value_23 = value_19 + value_21;
    uint32_t value_24 = memory->read(memory->context, value_23 + (0u), 4u);
    uint32_t value_25 = value_22 | 0u;
    uint32_t value_26 = 0x08a20000u;
    uint32_t value_27 = 0u | 0u;
    uint32_t value_29 = value_26 + (29456u);
    const uint32_t arguments_27[4] = { value_29, value_25, value_27, value_24 };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x08923024u, 0x08820e3cu, sp, arguments_27, &returned_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_27.v0;
}
