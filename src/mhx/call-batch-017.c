#include "call_context.h"

uint32_t mhx_088583f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804544u, 0x08858424u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0885869cu, 0x0885842cu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0885843c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804544u, 0x0885846cu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0885869cu, 0x08858474u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08858a60(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804544u, 0x08858a90u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088589bcu, 0x08858a98u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08858aa8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804544u, 0x08858ad8u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088589bcu, 0x08858ae0u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08858af0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804544u, 0x08858b20u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088589bcu, 0x08858b28u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08858e5c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804544u, 0x08858e8cu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08858d58u, 0x08858e94u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08858ea4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804544u, 0x08858ed4u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08858d58u, 0x08858edcu, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08858eec(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804544u, 0x08858f1cu, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_3 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08858d58u, 0x08858f24u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08936918(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = value_3 + (44u);
    uint32_t value_5 = 0u | 0x11cu;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0u;
    const uint32_t arguments_6[4] = { value_5, value_4, value_8, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0894d068u, 0x08936938u, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0x00010000u;
    uint32_t value_10 = value_3 | 0u;
    uint32_t value_12 = value_9 + (125u);
    const uint32_t arguments_10[4] = { value_10, value_12, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08936948u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_13 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_088083c0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = in->base.registers.a2 | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_8 = in->base.registers.a1 & 0xffffu;
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_8, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08807ed4u, 0x088083e0u, sp, arguments_6, &returned_6);
    uint32_t value_9 = value_4 | 0u;
    uint32_t value_10 = returned_6.v0 | 0u;
    uint32_t value_12 = value_5 | 0u;
    const uint32_t arguments_10[4] = { value_9, value_10, value_12, returned_6.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08808404u, 0x088083f0u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_10.v0;
}

uint32_t mhx_088be418(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088c004cu, 0x088be42cu, sp, arguments_3, &returned_3);
    memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_7 = value_5 | 0u;
    uint32_t value_9 = 0u | 0x1eu;
    const uint32_t arguments_7[4] = { value_7, value_9, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x088bfbc4u, 0x088be43cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0u | 0x2u;
    memory->write(memory->context, value_5 + 0x25u, 1u, value_10 & 0xffu);
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088bf4f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x7u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088bfbc4u, 0x088bf508u, sp, arguments_4, &returned_4);
    uint32_t value_8 = value_3 | 0u;
    const uint32_t arguments_6[4] = { value_8, returned_4.a1, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x088bffa0u, 0x088bf510u, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0x13u;
    memory->write(memory->context, value_3 + 0x31cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_089268dc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    memory->write(memory->context, sp + 88u, 4u, in->base.ra);
    uint32_t value_8 = value_5 | 0u;
    const uint32_t arguments_6[4] = { value_8, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08926888u, 0x089268fcu, sp, arguments_6, &returned_6);
    uint32_t value_9 = value_4 | 0u;
    uint32_t value_10 = value_4 | 0u;
    uint32_t value_12 = value_5 | 0u;
    const uint32_t arguments_10[4] = { value_9, value_10, value_12, returned_6.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08926710u, 0x0892690cu, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    return returned_10.v0;
}

uint32_t mhx_08960dc4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a1);
    uint32_t value_5 = sp + (16u);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0x10u;
    const uint32_t arguments_6[4] = { value_5, value_8, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x089a4cecu, 0x08960de4u, sp, arguments_6, &returned_6);
    uint32_t value_9 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_10 = value_3 | 0u;
    uint32_t value_12 = 0u | 0u;
    const uint32_t arguments_10[4] = { value_10, value_9, value_12, returned_6.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08960e08u, 0x08960df4u, sp, arguments_10, &returned_10);
    memory->write(memory->context, sp + 0x10u, 4u, returned_10.v0);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_10.v0;
}

uint32_t mhx_0897e254(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a1 | 0u;
    uint32_t value_5 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0u;
    const uint32_t arguments_6[4] = { in->base.registers.a0, in->base.registers.a1, value_8, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0897e298u, 0x0897e274u, sp, arguments_6, &returned_6);
    uint32_t value_9 = value_5 | 0u;
    uint32_t value_10 = value_4 | 0u;
    uint32_t value_12 = 0u | 0x1u;
    const uint32_t arguments_10[4] = { value_9, value_10, value_12, returned_6.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0897e298u, 0x0897e284u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_10.v0;
}

uint32_t mhx_0897e5b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a1);
    uint32_t value_5 = sp + (16u);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0x10u;
    const uint32_t arguments_6[4] = { value_5, value_8, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x089a4cecu, 0x0897e5d4u, sp, arguments_6, &returned_6);
    uint32_t value_9 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_10 = value_3 | 0u;
    uint32_t value_12 = 0u | 0u;
    const uint32_t arguments_10[4] = { value_10, value_9, value_12, returned_6.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0897e5f8u, 0x0897e5e4u, sp, arguments_10, &returned_10);
    memory->write(memory->context, sp + 0x10u, 4u, returned_10.v0);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_10.v0;
}

uint32_t mhx_0899314c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    uint32_t value_2 = in->base.registers.a0 + 0u;
    uint32_t value_3 = in->base.registers.a1 + 0u;
    uint32_t value_4 = sp + (32u);
    memory->write(memory->context, sp + 48u, 4u, in->base.ra);
    memory->write(memory->context, sp + 0x20u, 4u, value_2);
    memory->write(memory->context, sp + 0x24u, 4u, value_3);
    uint32_t value_9 = sp + 0u;
    const uint32_t arguments_7[4] = { value_4, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x089935d8u, 0x08993170u, sp, arguments_7, &returned_7);
    uint32_t value_10 = sp + 0u;
    uint32_t value_11 = memory->read(memory->context, sp + (4u), 4u);
    uint32_t value_12 = value_11 < 0x00000001u;
    memory->write(memory->context, sp + 0x4u, 4u, value_12);
    const uint32_t arguments_12[4] = { value_10, returned_7.a1, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08993338u, 0x08993184u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088426c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0x00010000u;
    uint32_t value_7 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { value_7, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x088426f0u, sp, arguments_8, &returned_8);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08842668u, 0x088426f8u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_08842a00(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0x00010000u;
    uint32_t value_7 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { value_7, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x08842a28u, sp, arguments_8, &returned_8);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x088429a0u, 0x08842a30u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_08842c64(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0x00010000u;
    uint32_t value_7 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { value_7, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x08842c8cu, sp, arguments_8, &returned_8);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08842bb4u, 0x08842c94u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_088431b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0x00010000u;
    uint32_t value_7 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { value_7, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x088431dcu, sp, arguments_8, &returned_8);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08843138u, 0x088431e4u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_088446bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0x00010000u;
    uint32_t value_7 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { value_7, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x088446e4u, sp, arguments_8, &returned_8);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x088449a8u, 0x088446ecu, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_088446fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0x00010000u;
    uint32_t value_7 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (21u);
    const uint32_t arguments_8[4] = { value_7, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x08844724u, sp, arguments_8, &returned_8);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x088449a8u, 0x0884472cu, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_0884473c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0x00010000u;
    uint32_t value_7 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { value_7, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x08844764u, sp, arguments_8, &returned_8);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x088449a8u, 0x0884476cu, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_08847a58(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0x00010000u;
    uint32_t value_7 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { value_7, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x08847a80u, sp, arguments_8, &returned_8);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08847bc8u, 0x08847a88u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_08847a98(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0x00010000u;
    uint32_t value_7 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (21u);
    const uint32_t arguments_8[4] = { value_7, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x08847ac0u, sp, arguments_8, &returned_8);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08847bc8u, 0x08847ac8u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_08847ad8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0x00010000u;
    uint32_t value_7 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { value_7, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x08847b00u, sp, arguments_8, &returned_8);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08847bc8u, 0x08847b08u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_088551d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0x00010000u;
    uint32_t value_7 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { value_7, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x088551fcu, sp, arguments_8, &returned_8);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x088554b0u, 0x08855204u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_08855214(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0x00010000u;
    uint32_t value_7 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (21u);
    const uint32_t arguments_8[4] = { value_7, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x0885523cu, sp, arguments_8, &returned_8);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x088554b0u, 0x08855244u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_08855254(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0x00010000u;
    uint32_t value_7 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { value_7, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x0885527cu, sp, arguments_8, &returned_8);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x088554b0u, 0x08855284u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_088591b8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    uint32_t value_6 = 0x00010000u;
    uint32_t value_7 = value_3 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_10 = value_6 + (20u);
    const uint32_t arguments_8[4] = { value_7, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x088591e0u, sp, arguments_8, &returned_8);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0885913cu, 0x088591e8u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_08886d40(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = value_3 + (44u);
    const uint32_t arguments_4[4] = { value_6, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x0894f5d0u, 0x08886d58u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0x00030000u;
    uint32_t value_8 = value_3 | 0u;
    uint32_t value_10 = value_7 + (8u);
    const uint32_t arguments_8[4] = { value_8, value_10, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x08886d68u, sp, arguments_8, &returned_8);
    uint32_t value_11 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_11 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08909034(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 36u, 4u, in->saved[1]);
    uint32_t value_4 = sp + (16u);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 40u, 4u, in->base.ra);
    uint32_t value_8 = value_4 | 0u;
    const uint32_t arguments_6[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, value_8 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08908dbcu, 0x08909054u, sp, arguments_6, &returned_6);
    uint32_t value_9 = value_4 | 0u;
    uint32_t value_11 = value_5 | 0u;
    const uint32_t arguments_9[4] = { value_9, value_11, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0892630cu, 0x08909060u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0895d178(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0xc00u;
    const uint32_t arguments_5[4] = { in->base.registers.a0, value_4, value_7, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0898c634u, 0x0895d194u, sp, arguments_5, &returned_5);
    memory->write(memory->context, value_3 + 0xc00u, 4u, 0u);
    memory->write(memory->context, value_3 + 0xc88u, 4u, 0u);
    memory->write(memory->context, value_3 + 0xc84u, 4u, 0u);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0895d5f0u, 0x0895d1a8u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_088181e8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = value_3 + (920u);
    const uint32_t arguments_4[4] = { value_6, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08804354u, 0x08818200u, sp, arguments_4, &returned_4);
    uint32_t value_7 = value_3 | 0u;
    uint32_t value_9 = returned_4.v0 | 0u;
    const uint32_t arguments_7[4] = { value_7, value_9, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08817540u, 0x0881820cu, sp, arguments_7, &returned_7);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0881821c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = value_3 + (920u);
    const uint32_t arguments_4[4] = { value_6, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08804354u, 0x08818234u, sp, arguments_4, &returned_4);
    uint32_t value_7 = value_3 | 0u;
    uint32_t value_9 = returned_4.v0 | 0u;
    const uint32_t arguments_7[4] = { value_7, value_9, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08817690u, 0x08818240u, sp, arguments_7, &returned_7);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08818250(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = value_3 + (920u);
    const uint32_t arguments_4[4] = { value_6, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08804354u, 0x08818268u, sp, arguments_4, &returned_4);
    uint32_t value_7 = value_3 | 0u;
    uint32_t value_9 = returned_4.v0 | 0u;
    const uint32_t arguments_7[4] = { value_7, value_9, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08817754u, 0x08818274u, sp, arguments_7, &returned_7);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08980588(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_4 = in->base.registers.a1 & 0xffu;
    const uint32_t arguments_2[4] = { in->base.registers.a0, value_4, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x089806b0u, 0x08980598u, sp, arguments_2, &returned_2);
    uint32_t value_5 = returned_2.v0 + (4u);
    memory->write(memory->context, returned_2.v0 + 0x14u, 4u, 0u);
    memory->write(memory->context, returned_2.v0 + 0x18u, 4u, value_5);
    uint32_t value_9 = returned_2.v0 + (28u);
    const uint32_t arguments_7[4] = { value_9, returned_2.a1, returned_2.a2, returned_2.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08922c90u, 0x089805acu, sp, arguments_7, &returned_7);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08807d4c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08807d78u, 0x08807d60u, sp, arguments_3, &returned_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08807dd8u, 0x08807d68u, sp, arguments_5, &returned_5);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_5.v0;
}

uint32_t mhx_08816290(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880479cu, 0x088162a4u, sp, arguments_3, &returned_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x088162bcu, 0x088162acu, sp, arguments_5, &returned_5);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_5.v0;
}

uint32_t mhx_0885dfbc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08807100u, 0x0885dfd0u, sp, arguments_3, &returned_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0885e440u, 0x0885dfd8u, sp, arguments_5, &returned_5);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_5.v0;
}

uint32_t mhx_08919168(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_4 = 0u | 0u;
    const uint32_t arguments_2[4] = { value_4, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x089196d4u, 0x08919178u, sp, arguments_2, &returned_2);
    uint32_t value_6 = 0u | 0u;
    const uint32_t arguments_4[4] = { value_6, returned_2.a1, returned_2.a2, returned_2.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08919bfcu, 0x08919180u, sp, arguments_4, &returned_4);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_4.v0;
}

uint32_t mhx_089852f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    const uint32_t arguments_2[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x0898528cu, 0x08985308u, sp, arguments_2, &returned_2);
    const uint32_t arguments_4[4] = { returned_2.a0, returned_2.a1, returned_2.a2, returned_2.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x0898c444u, 0x08985310u, sp, arguments_4, &returned_4);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_4.v0;
}

uint32_t mhx_08986c08(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->base.ra);
    const uint32_t arguments_2[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x08986a08u, 0x08986c18u, sp, arguments_2, &returned_2);
    const uint32_t arguments_4[4] = { returned_2.a0, returned_2.a1, returned_2.a2, returned_2.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08986b78u, 0x08986c20u, sp, arguments_4, &returned_4);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return returned_4.v0;
}

uint32_t mhx_0886f654(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = value_4 | 0x4u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u | 0x15u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_6 & 0xffffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_8 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_12 = 0u | 0x1u;
    uint32_t value_13 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x6au, 1u, value_12 & 0xffu);
    uint32_t value_15 = 0u - 2u;
    uint32_t value_16 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = value_13 & value_15;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_17 & 0xffffu);
    uint32_t value_19 = value_16 & value_15;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_19 & 0xffffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_12 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_15, value_16, in->base.registers.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08806918u, 0x0886f6c0u, sp, arguments_25, &returned_25);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_12 & 0xffu);
    uint32_t value_30 = value_3 | 0u;
    const uint32_t arguments_28[4] = { value_30, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x08806dd4u, 0x0886f6ccu, sp, arguments_28, &returned_28);
    uint32_t value_31 = value_3 | 0u;
    uint32_t value_32 = 0u | 0u;
    uint32_t value_33 = 0u | 0x1u;
    uint32_t value_35 = 0u | 0x10u;
    const uint32_t arguments_33[4] = { value_31, value_32, value_33, value_35 };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x0880701cu, 0x0886f6e0u, sp, arguments_33, &returned_33);
    uint32_t value_36 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_12 & 0xffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_36 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_33.v0;
}

uint32_t mhx_0888acc4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, sp + 36u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 40u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0u;
    const uint32_t arguments_6[4] = { value_4, value_8, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08963d88u, 0x0888ace4u, sp, arguments_6, &returned_6);
    uint32_t value_9 = returned_6.v0 | 0u;
    uint32_t value_10 = value_3 | 0u;
    uint32_t value_11 = 0u | 0xbcu;
    uint32_t value_12 = value_9 | 0u;
    uint32_t value_14 = 0u | 0u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_12, value_14 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08951e9cu, 0x0888acfcu, sp, arguments_12, &returned_12);
    memory->write(memory->context, value_3 + 0x98u, 4u, returned_12.v0);
    uint32_t value_16 = value_9 | 0u;
    uint32_t value_17 = value_3 | 0u;
    uint32_t value_18 = 0u | 0x30u;
    uint32_t value_19 = 0u | 0x4000u;
    uint32_t value_21 = 0u | 0u;
    (void)value_21;
    const uint32_t arguments_19[4] = { value_16, value_17, value_18, value_19 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x0894eac0u, 0x0888ad18u, sp, arguments_19, &returned_19);
    memory->write(memory->context, value_3 + 0x9cu, 4u, returned_19.v0);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return returned_19.v0;
}

uint32_t mhx_0891ff44(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a2 | 0u;
    uint32_t value_5 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_9 = in->base.registers.a0 | 0u;
    const uint32_t arguments_7[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0891f984u, 0x0891ff68u, sp, arguments_7, &returned_7);
    uint32_t value_10 = value_9 | 0u;
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_13 = value_4 | 0u;
    const uint32_t arguments_11[4] = { value_10, value_11, value_13, returned_7.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0891ffb0u, 0x0891ff78u, sp, arguments_11, &returned_11);
    uint32_t value_14 = 0u | 0x1u;
    memory->write(memory->context, value_9 + 0x2cu, 4u, value_14);
    memory->write(memory->context, value_9 + 0xcu, 4u, 0u);
    memory->write(memory->context, value_9 + 0x10u, 4u, 0u);
    uint32_t value_18 = returned_11.v0 | 0u;
    memory->write(memory->context, value_9 + 0x14u, 4u, 0u);
    const uint32_t arguments_18[4] = { value_14, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x0891f9acu, 0x0891ff94u, sp, arguments_18, &returned_18);
    uint32_t value_21 = value_18 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return value_21;
}

uint32_t mhx_0891fbe8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a3 | 0u;
    uint32_t value_6 = in->base.registers.a2 | 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 28u, 4u, in->saved[3]);
    memory->write(memory->context, sp + 32u, 4u, in->base.ra);
    uint32_t value_11 = in->base.registers.a0 | 0u;
    const uint32_t arguments_9[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0891f984u, 0x0891fc14u, sp, arguments_9, &returned_9);
    uint32_t value_12 = value_11 | 0u;
    uint32_t value_13 = value_7 | 0u;
    uint32_t value_14 = value_6 | 0u;
    uint32_t value_16 = value_5 | 0u;
    const uint32_t arguments_14[4] = { value_12, value_13, value_14, value_16 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08920bf4u, 0x0891fc28u, sp, arguments_14, &returned_14);
    uint32_t value_18 = returned_14.v0 | 0u;
    const uint32_t arguments_16[4] = { returned_14.a0, returned_14.a1, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0891f9acu, 0x0891fc30u, sp, arguments_16, &returned_16);
    uint32_t value_19 = value_18 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return value_19;
}

uint32_t mhx_089208b8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x0891f984u, 0x089208d0u, sp, arguments_4, &returned_4);
    uint32_t value_7 = memory->read(memory->context, value_6 + (320u), 4u);
    uint32_t value_8 = memory->read(memory->context, value_6 + (324u), 4u);
    uint32_t value_10 = value_6 | 0u;
    const uint32_t arguments_8[4] = { value_10, value_7, value_8, returned_4.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x0891ffb0u, 0x089208e0u, sp, arguments_8, &returned_8);
    uint32_t value_11 = 0u | 0x3u;
    memory->write(memory->context, value_6 + 0x2cu, 4u, value_11);
    memory->write(memory->context, value_6 + 0xcu, 4u, 0u);
    memory->write(memory->context, value_6 + 0x10u, 4u, 0u);
    uint32_t value_15 = returned_8.v0 | 0u;
    memory->write(memory->context, value_6 + 0x14u, 4u, 0u);
    const uint32_t arguments_15[4] = { value_11, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0891f9acu, 0x089208fcu, sp, arguments_15, &returned_15);
    uint32_t value_18 = value_15 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_18;
}

uint32_t mhx_08992f40(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 112u;
    uint32_t value_2 = in->base.registers.a1 + 0u;
    uint32_t value_3 = in->base.registers.a0 + 0u;
    memory->write(memory->context, sp + 96u, 4u, in->saved[0]);
    uint32_t value_5 = sp + (64u);
    uint32_t value_6 = sp + (32u);
    memory->write(memory->context, sp + 100u, 4u, in->base.ra);
    memory->write(memory->context, sp + 0x40u, 4u, value_3);
    memory->write(memory->context, sp + 0x44u, 4u, value_2);
    memory->write(memory->context, sp + 0x50u, 4u, in->base.registers.a2);
    memory->write(memory->context, sp + 0x54u, 4u, in->base.registers.a3);
    uint32_t value_13 = sp + 0u;
    const uint32_t arguments_11[4] = { value_5, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x089935d8u, 0x08992f74u, sp, arguments_11, &returned_11);
    uint32_t value_14 = sp + (80u);
    uint32_t value_16 = value_6 + 0u;
    const uint32_t arguments_14[4] = { value_14, value_16, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x089935d8u, 0x08992f80u, sp, arguments_14, &returned_14);
    uint32_t value_17 = value_6 + 0u;
    uint32_t value_19 = sp + 0u;
    const uint32_t arguments_17[4] = { value_19, value_17, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x089936f4u, 0x08992f8cu, sp, arguments_17, &returned_17);
    (void)memory->read(memory->context, sp + 100u, 4u);
    (void)memory->read(memory->context, sp + 96u, 4u);
    return returned_17.v0;
}
