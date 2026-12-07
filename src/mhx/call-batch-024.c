#include "call_context.h"

uint32_t mhx_088fcf50(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (16640u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x4u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x99u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088fcf74u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (1928u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    uint32_t value_13 = 0x08a30000u;
    uint32_t value_14 = value_13 + (16656u);
    uint32_t value_15 = value_14 | 0u;
    uint32_t value_16 = 0u | 0x3u;
    uint32_t value_18 = 0u | 0x8bu;
    const uint32_t arguments_16[4] = { value_15, value_16, value_18, returned_7.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08806808u, 0x088fcf98u, sp, arguments_16, &returned_16);
    uint32_t value_19 = 0x089d0000u;
    uint32_t value_20 = value_19 + (1944u);
    memory->write(memory->context, value_14 + 0xcu, 4u, value_20);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_16.v0;
}

uint32_t mhx_08917338(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x08910000u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_7 = value_4 + (24392u);
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0891958cu, 0x08917354u, sp, arguments_5, &returned_5);
    uint32_t value_8 = memory->read(memory->context, value_3 + (1784u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_3 + (1788u), 4u);
    memory->write(memory->context, value_3 + 0x6e0u, 4u, value_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + (1792u), 4u);
    memory->write(memory->context, value_3 + 0x6e4u, 4u, value_9);
    uint32_t value_13 = memory->read(memory->context, value_3 + (1796u), 4u);
    memory->write(memory->context, value_3 + 0x6e8u, 4u, value_11);
    uint32_t value_15 = memory->read(memory->context, value_3 + (1800u), 4u);
    memory->write(memory->context, value_3 + 0x6ecu, 4u, value_13);
    uint32_t value_17 = memory->read(memory->context, value_3 + (1804u), 4u);
    memory->write(memory->context, value_3 + 0x6f0u, 4u, value_15);
    memory->write(memory->context, value_3 + 0x6f4u, 4u, value_17);
    uint32_t value_21 = value_3 + (1760u);
    const uint32_t arguments_19[4] = { value_21, value_17, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x089193dcu, 0x0891738cu, sp, arguments_19, &returned_19);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_19.v0;
}

uint32_t mhx_0881e688(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x08a20000u;
    uint32_t value_5 = 0u | 0x30u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = value_4 + (31256u);
    const uint32_t arguments_6[4] = { value_8, value_5, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08980a1cu, 0x0881e6a8u, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x8u, 4u, returned_6.v0);
    memory->write(memory->context, value_3 + 0x0u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_3 + 0x2u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x1u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_3 + 0x3u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_3 + 0x4u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0xcu, 4u, 0u);
    memory->write(memory->context, value_3 + 0x2eu, 1u, 0u & 0xffu);
    uint32_t value_19 = value_3 | 0u;
    const uint32_t arguments_17[4] = { value_19, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x0881e80cu, 0x0881e6d4u, sp, arguments_17, &returned_17);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_17.v0;
}
