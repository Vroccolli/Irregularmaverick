#include "call_context.h"

uint32_t mhx_08854858(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804544u, 0x08854888u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x00010000u;
    uint32_t value_14 = value_3 | 0u;
    uint32_t value_16 = value_13 + (21u);
    const uint32_t arguments_14[4] = { value_14, value_16, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08804544u, 0x08854898u, sp, arguments_14, &returned_14);
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_14.a1, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0885477cu, 0x088548a0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_16.v0;
}

uint32_t mhx_08854e20(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804544u, 0x08854e50u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x00010000u;
    uint32_t value_14 = value_3 | 0u;
    uint32_t value_16 = value_13 + (21u);
    const uint32_t arguments_14[4] = { value_14, value_16, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08804544u, 0x08854e60u, sp, arguments_14, &returned_14);
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_14.a1, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08854c60u, 0x08854e68u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_16.v0;
}

uint32_t mhx_088ba048(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088b9fb0u, 0x088ba060u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0x08000000u;
    uint32_t value_8 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_9 = 0u | 0xau;
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_8, value_9, value_11, returned_4.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08963e5cu, 0x088ba074u, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_13 = 0u | 0xbu;
    uint32_t value_15 = value_7 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_13, value_15, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08963ea4u, 0x088ba084u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088ba098(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088b9fb0u, 0x088ba0b0u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0x08000000u;
    uint32_t value_8 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_9 = 0u | 0xau;
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_8, value_9, value_11, returned_4.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08963ea4u, 0x088ba0c4u, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_13 = 0u | 0xbu;
    uint32_t value_15 = value_7 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_13, value_15, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08963e5cu, 0x088ba0d4u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088ba0e8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088b9ffcu, 0x088ba100u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0x08000000u;
    uint32_t value_8 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_9 = 0u | 0xdu;
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_8, value_9, value_11, returned_4.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08963e5cu, 0x088ba114u, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_13 = 0u | 0xeu;
    uint32_t value_15 = value_7 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_13, value_15, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08963ea4u, 0x088ba124u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088ba138(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088b9ffcu, 0x088ba150u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0x08000000u;
    uint32_t value_8 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_9 = 0u | 0xdu;
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_8, value_9, value_11, returned_4.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08963ea4u, 0x088ba164u, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_13 = 0u | 0xeu;
    uint32_t value_15 = value_7 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_13, value_15, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08963e5cu, 0x088ba174u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088c02bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088c0224u, 0x088c02d4u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0x08000000u;
    uint32_t value_8 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_9 = 0u | 0x3u;
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_8, value_9, value_11, returned_4.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08963e5cu, 0x088c02e8u, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_13 = 0u | 0x4u;
    uint32_t value_15 = value_7 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_13, value_15, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08963ea4u, 0x088c02f8u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088c030c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088c0224u, 0x088c0324u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0x08000000u;
    uint32_t value_8 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_9 = 0u | 0x3u;
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_8, value_9, value_11, returned_4.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08963ea4u, 0x088c0338u, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_13 = 0u | 0x4u;
    uint32_t value_15 = value_7 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_13, value_15, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08963e5cu, 0x088c0348u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088c035c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088c0270u, 0x088c0374u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0x08000000u;
    uint32_t value_8 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_9 = 0u | 0x1u;
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_8, value_9, value_11, returned_4.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08963e5cu, 0x088c0388u, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_13 = 0u | 0x2u;
    uint32_t value_15 = value_7 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_13, value_15, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08963ea4u, 0x088c0398u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088c03ac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088c0270u, 0x088c03c4u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0x08000000u;
    uint32_t value_8 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_9 = 0u | 0x1u;
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_8, value_9, value_11, returned_4.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08963ea4u, 0x088c03d8u, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_13 = 0u | 0x2u;
    uint32_t value_15 = value_7 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_13, value_15, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08963e5cu, 0x088c03e8u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088c7e60(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088c7dc8u, 0x088c7e78u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0x08000000u;
    uint32_t value_8 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_9 = 0u | 0x15u;
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_8, value_9, value_11, returned_4.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08963e5cu, 0x088c7e8cu, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_13 = 0u | 0x16u;
    uint32_t value_15 = value_7 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_13, value_15, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08963ea4u, 0x088c7e9cu, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088c7eb0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088c7dc8u, 0x088c7ec8u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0x08000000u;
    uint32_t value_8 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_9 = 0u | 0x15u;
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_8, value_9, value_11, returned_4.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08963ea4u, 0x088c7edcu, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_13 = 0u | 0x16u;
    uint32_t value_15 = value_7 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_13, value_15, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08963e5cu, 0x088c7eecu, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088c7f00(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088c7e14u, 0x088c7f18u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0x08000000u;
    uint32_t value_8 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_9 = 0u | 0x18u;
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_8, value_9, value_11, returned_4.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08963e5cu, 0x088c7f2cu, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_13 = 0u | 0x19u;
    uint32_t value_15 = value_7 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_13, value_15, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08963ea4u, 0x088c7f3cu, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088c7f50(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088c7e14u, 0x088c7f68u, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0x08000000u;
    uint32_t value_8 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_9 = 0u | 0x18u;
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_8, value_9, value_11, returned_4.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08963ea4u, 0x088c7f7cu, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_13 = 0u | 0x19u;
    uint32_t value_15 = value_7 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_13, value_15, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08963e5cu, 0x088c7f8cu, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08915a80(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08915ac8u, 0x08915a9cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = value_7 | 0u;
    uint32_t value_10 = value_3 | 0u;
    const uint32_t arguments_8[4] = { value_8, value_10, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08915c3cu, 0x08915aa8u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_7 | 0u;
    uint32_t value_13 = value_3 | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08915cc4u, 0x08915ab4u, sp, arguments_11, &returned_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_11.v0;
}

uint32_t mhx_0884d0b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0884d1d4u, 0x0884d0c8u, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0x00010000u;
    uint32_t value_7 = value_5 | 0u;
    uint32_t value_9 = value_6 + (20u);
    const uint32_t arguments_7[4] = { value_7, value_9, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08804544u, 0x0884d0d8u, sp, arguments_7, &returned_7);
    uint32_t value_11 = value_5 | 0u;
    const uint32_t arguments_9[4] = { value_11, returned_7.a1, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0884d4a8u, 0x0884d0e0u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0884d0f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0884d1d4u, 0x0884d104u, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0x00010000u;
    uint32_t value_7 = value_5 | 0u;
    uint32_t value_9 = value_6 + (21u);
    const uint32_t arguments_7[4] = { value_7, value_9, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08804544u, 0x0884d114u, sp, arguments_7, &returned_7);
    uint32_t value_11 = value_5 | 0u;
    const uint32_t arguments_9[4] = { value_11, returned_7.a1, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0884d4a8u, 0x0884d11cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0884d12c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0884d1d4u, 0x0884d140u, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0x00010000u;
    uint32_t value_7 = value_5 | 0u;
    uint32_t value_9 = value_6 + (20u);
    const uint32_t arguments_7[4] = { value_7, value_9, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08804544u, 0x0884d150u, sp, arguments_7, &returned_7);
    uint32_t value_11 = value_5 | 0u;
    const uint32_t arguments_9[4] = { value_11, returned_7.a1, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0884d4a8u, 0x0884d158u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08804060(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08804000u, 0x08804074u, sp, arguments_3, &returned_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08804020u, 0x0880407cu, sp, arguments_5, &returned_5);
    uint32_t value_9 = value_5 | 0u;
    const uint32_t arguments_7[4] = { value_9, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08804040u, 0x08804084u, sp, arguments_7, &returned_7);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088041b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08804094u, 0x088041c8u, sp, arguments_3, &returned_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x088040d8u, 0x088041d0u, sp, arguments_5, &returned_5);
    uint32_t value_9 = value_5 | 0u;
    const uint32_t arguments_7[4] = { value_9, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08804170u, 0x088041d8u, sp, arguments_7, &returned_7);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0891fc50(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0891f984u, 0x0891fc64u, sp, arguments_3, &returned_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0891fc84u, 0x0891fc6cu, sp, arguments_5, &returned_5);
    const uint32_t arguments_7[4] = { returned_5.a0, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0891f9acu, 0x0891fc74u, sp, arguments_7, &returned_7);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_089200f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0891f984u, 0x0892010cu, sp, arguments_3, &returned_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0892012cu, 0x08920114u, sp, arguments_5, &returned_5);
    const uint32_t arguments_7[4] = { returned_5.a0, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0891f9acu, 0x0892011cu, sp, arguments_7, &returned_7);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08917470(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_4 = 0u | 0x1u;
    const uint32_t arguments_2[4] = { value_4, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x089193c0u, 0x08917480u, sp, arguments_2, &returned_2);
    uint32_t value_6 = 0u | 0x2u;
    const uint32_t arguments_4[4] = { value_6, returned_2.a1, returned_2.a2, returned_2.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x089193c0u, 0x08917488u, sp, arguments_4, &returned_4);
    uint32_t value_8 = 0u | 0x3u;
    const uint32_t arguments_6[4] = { value_8, returned_4.a1, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x089193c0u, 0x08917490u, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_6.v0;
}

uint32_t mhx_0891fcd8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->base.ra);
    const uint32_t arguments_2[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x0891f984u, 0x0891fce8u, sp, arguments_2, &returned_2);
    const uint32_t arguments_4[4] = { returned_2.a0, returned_2.a1, returned_2.a2, returned_2.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x0891fd04u, 0x0891fcf0u, sp, arguments_4, &returned_4);
    const uint32_t arguments_6[4] = { returned_4.a0, returned_4.a1, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0891f9acu, 0x0891fcf8u, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return returned_6.v0;
}

uint32_t mhx_0881ea0c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x24u;
    uint32_t value_5 = 0u | 0x1cau;
    uint32_t value_6 = 0u | 0x2u;
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0u;
    (void)value_9;
    const uint32_t arguments_7[4] = { in->base.registers.a0, value_4, value_5, value_6 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0881e92cu, 0x0881ea30u, sp, arguments_7, &returned_7);
    uint32_t value_10 = value_3 | 0u;
    uint32_t value_11 = 0u | 0x25u;
    uint32_t value_12 = 0u | 0x1ceu;
    uint32_t value_13 = 0u | 0x12u;
    uint32_t value_15 = 0u | 0u;
    (void)value_15;
    const uint32_t arguments_13[4] = { value_10, value_11, value_12, value_13 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0881e92cu, 0x0881ea48u, sp, arguments_13, &returned_13);
    uint32_t value_16 = (memory->read(memory->context, value_3 + (42u), 2u) & 0xffffu);
    uint32_t value_17 = ((value_16 ^ 0x80000000u) >> 1u) - (0x80000000u >> 1u);
    uint32_t value_18 = value_17 >> 31u;
    uint32_t value_19 = value_16 + value_18;
    uint32_t value_20 = ((value_19 ^ 0x80000000u) >> 1u) - (0x80000000u >> 1u);
    uint32_t value_21 = value_16 + value_20;
    uint32_t value_22 = value_21 & 0xffffu;
    uint32_t value_23 = 0u | 0x70u;
    uint32_t value_24 = value_23 - value_22;
    uint32_t value_25 = 0u | 0x45u;
    uint32_t value_26 = value_25 - value_22;
    uint32_t value_27 = value_26 << 16u;
    uint32_t value_28 = value_22 << 16u;
    uint32_t value_29 = 0u | 0xe8u;
    uint32_t value_30 = value_24 & 0xffffu;
    (void)value_30;
    uint32_t value_31 = 0u | 0x1d2u;
    uint32_t value_32 = ((value_27 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_33 = 0u | 0x8u;
    (void)value_33;
    uint32_t value_34 = ((value_28 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    (void)value_34;
    uint32_t value_35 = value_3 | 0u;
    uint32_t value_37 = 0u | 0x2u;
    (void)value_37;
    const uint32_t arguments_35[4] = { value_35, value_31, value_32, value_29 };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x0881faacu, 0x0881eaa0u, sp, arguments_35, &returned_35);
    uint32_t value_38 = (memory->read(memory->context, value_3 + (44u), 2u) & 0xffffu);
    uint32_t value_39 = value_3 | 0u;
    uint32_t value_40 = 0u | 0x1ceu;
    uint32_t value_41 = 0u | 0x2u;
    uint32_t value_43 = 0u | 0u;
    (void)value_43;
    const uint32_t arguments_41[4] = { value_39, value_38, value_40, value_41 };
    mhx_call_registers returned_41;
    environment->call(memory->context, 0x0881e92cu, 0x0881eab8u, sp, arguments_41, &returned_41);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_41.v0;
}

uint32_t mhx_08963340(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    uint32_t value_4 = memory->read(memory->context, in->base.registers.a1 + (0u), 4u);
    uint32_t value_5 = memory->read(memory->context, value_3 + (0u), 4u);
    uint32_t value_6 = (memory->read(memory->context, value_4 + (0u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_9 = in->base.registers.a2 | 0u;
    uint32_t value_10 = value_6 << 2u;
    uint32_t value_11 = memory->read(memory->context, value_5 + (16u), 4u);
    uint32_t value_12 = value_9 | 0u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_15 = value_10 | 0u;
    const uint32_t arguments_13[4] = { value_12, value_11, value_15, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0898c5f4u, 0x0896337cu, sp, arguments_13, &returned_13);
    uint32_t value_16 = memory->read(memory->context, value_3 + (0u), 4u);
    memory->write(memory->context, value_16 + 0x10u, 4u, value_9);
    uint32_t value_19 = value_9 + value_10;
    const uint32_t arguments_17[4] = { value_19, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x089a4f00u, 0x0896338cu, sp, arguments_17, &returned_17);
    uint32_t value_20 = value_3 + (4u);
    uint32_t value_21 = memory->read(memory->context, value_20 + (0u), 4u);
    uint32_t value_22 = returned_17.v0 | 0u;
    uint32_t value_23 = memory->read(memory->context, value_21 + (16u), 4u);
    uint32_t value_24 = value_22 | 0u;
    uint32_t value_26 = value_10 | 0u;
    const uint32_t arguments_24[4] = { value_24, value_23, value_26, returned_17.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x0898c5f4u, 0x089633a8u, sp, arguments_24, &returned_24);
    uint32_t value_27 = memory->read(memory->context, value_20 + (0u), 4u);
    uint32_t value_28 = value_22 + value_10;
    memory->write(memory->context, value_27 + 0x10u, 4u, value_22);
    const uint32_t arguments_28[4] = { value_28, value_27, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x089a4f00u, 0x089633b8u, sp, arguments_28, &returned_28);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_28.v0;
}

uint32_t mhx_08963cfc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (0u), 4u);
    uint32_t value_5 = (memory->read(memory->context, value_4 + (0u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_7 = value_5 << 2u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_9 = in->base.registers.a2 | 0u;
    uint32_t value_10 = memory->read(memory->context, value_4 + (12u), 4u);
    uint32_t value_11 = value_9 | 0u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_14 = value_7 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_10, value_14, in->base.registers.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0898c5f4u, 0x08963d34u, sp, arguments_12, &returned_12);
    uint32_t value_15 = memory->read(memory->context, value_3 + (0u), 4u);
    memory->write(memory->context, value_15 + 0xcu, 4u, value_9);
    uint32_t value_18 = value_9 + value_7;
    const uint32_t arguments_16[4] = { value_18, returned_12.a1, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x089a4f00u, 0x08963d44u, sp, arguments_16, &returned_16);
    uint32_t value_19 = value_3 + (4u);
    uint32_t value_20 = memory->read(memory->context, value_19 + (0u), 4u);
    uint32_t value_21 = returned_16.v0 | 0u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (12u), 4u);
    uint32_t value_23 = value_21 | 0u;
    uint32_t value_25 = value_7 | 0u;
    const uint32_t arguments_23[4] = { value_23, value_22, value_25, returned_16.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x0898c5f4u, 0x08963d60u, sp, arguments_23, &returned_23);
    uint32_t value_26 = memory->read(memory->context, value_19 + (0u), 4u);
    uint32_t value_27 = value_21 + value_7;
    memory->write(memory->context, value_26 + 0xcu, 4u, value_21);
    const uint32_t arguments_27[4] = { value_27, value_26, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x089a4f00u, 0x08963d70u, sp, arguments_27, &returned_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_27.v0;
}

uint32_t mhx_08992930(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 144u;
    uint32_t value_2 = in->base.registers.a1 + 0u;
    uint32_t value_3 = in->base.registers.a0 + 0u;
    memory->write(memory->context, sp + 128u, 4u, in->saved[0]);
    uint32_t value_5 = sp + (96u);
    uint32_t value_6 = sp + (32u);
    memory->write(memory->context, sp + 132u, 4u, in->base.ra);
    memory->write(memory->context, sp + 0x60u, 4u, value_3);
    memory->write(memory->context, sp + 0x64u, 4u, value_2);
    memory->write(memory->context, sp + 0x70u, 4u, in->base.registers.a2);
    memory->write(memory->context, sp + 0x74u, 4u, in->base.registers.a3);
    uint32_t value_13 = sp + 0u;
    const uint32_t arguments_11[4] = { value_5, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x089935d8u, 0x08992964u, sp, arguments_11, &returned_11);
    uint32_t value_14 = sp + (112u);
    uint32_t value_16 = value_6 + 0u;
    const uint32_t arguments_14[4] = { value_14, value_16, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x089935d8u, 0x08992970u, sp, arguments_14, &returned_14);
    uint32_t value_17 = memory->read(memory->context, sp + (36u), 4u);
    uint32_t value_18 = value_6 + 0u;
    uint32_t value_19 = sp + (64u);
    uint32_t value_20 = sp + 0u;
    uint32_t value_21 = value_17 ^ 0x1u;
    memory->write(memory->context, sp + 0x24u, 4u, value_21);
    const uint32_t arguments_21[4] = { value_20, value_18, value_19, returned_14.a3 };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x08992580u, 0x0899298cu, sp, arguments_21, &returned_21);
    uint32_t value_25 = returned_21.v0 + 0u;
    const uint32_t arguments_23[4] = { value_25, returned_21.a1, returned_21.a2, returned_21.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08993338u, 0x08992994u, sp, arguments_23, &returned_23);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 128u, 4u);
    return returned_23.v0;
}

uint32_t mhx_088b9ed8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08963ea4u, 0x088b9f00u, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_12 = 0u | 0x9u;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08963e5cu, 0x088b9f10u, sp, arguments_12, &returned_12);
    uint32_t value_15 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_16 = 0u | 0xau;
    uint32_t value_18 = value_5 | 0u;
    const uint32_t arguments_16[4] = { value_15, value_16, value_18, returned_12.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08963e5cu, 0x088b9f20u, sp, arguments_16, &returned_16);
    uint32_t value_19 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_20 = 0u | 0xbu;
    uint32_t value_22 = value_5 | 0u;
    const uint32_t arguments_20[4] = { value_19, value_20, value_22, returned_16.a3 };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08963e5cu, 0x088b9f30u, sp, arguments_20, &returned_20);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_20.v0;
}

uint32_t mhx_088b9f44(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08963ea4u, 0x088b9f6cu, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_12 = 0u | 0xcu;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08963e5cu, 0x088b9f7cu, sp, arguments_12, &returned_12);
    uint32_t value_15 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_16 = 0u | 0xdu;
    uint32_t value_18 = value_5 | 0u;
    const uint32_t arguments_16[4] = { value_15, value_16, value_18, returned_12.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08963e5cu, 0x088b9f8cu, sp, arguments_16, &returned_16);
    uint32_t value_19 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_20 = 0u | 0xeu;
    uint32_t value_22 = value_5 | 0u;
    const uint32_t arguments_20[4] = { value_19, value_20, value_22, returned_16.a3 };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08963e5cu, 0x088b9f9cu, sp, arguments_20, &returned_20);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_20.v0;
}

uint32_t mhx_088c014c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_5 = 0x08000000u;
    uint32_t value_6 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_7 = 0u | 0x3u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_6, value_7, value_10, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08963e5cu, 0x088c0174u, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_12 = 0u | 0x4u;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08963e5cu, 0x088c0184u, sp, arguments_12, &returned_12);
    uint32_t value_15 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_16 = 0u | 0x6u;
    uint32_t value_18 = value_5 | 0u;
    const uint32_t arguments_16[4] = { value_15, value_16, value_18, returned_12.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08963e5cu, 0x088c0194u, sp, arguments_16, &returned_16);
    uint32_t value_19 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_20 = 0u | 0x7u;
    uint32_t value_22 = value_5 | 0u;
    const uint32_t arguments_20[4] = { value_19, value_20, value_22, returned_16.a3 };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08963ea4u, 0x088c01a4u, sp, arguments_20, &returned_20);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_20.v0;
}

uint32_t mhx_088c01b8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_5 = 0x08000000u;
    uint32_t value_6 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_6, value_7, value_10, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08963e5cu, 0x088c01e0u, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_12 = 0u | 0x2u;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08963e5cu, 0x088c01f0u, sp, arguments_12, &returned_12);
    uint32_t value_15 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_16 = 0u | 0x5u;
    uint32_t value_18 = value_5 | 0u;
    const uint32_t arguments_16[4] = { value_15, value_16, value_18, returned_12.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08963e5cu, 0x088c0200u, sp, arguments_16, &returned_16);
    uint32_t value_19 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_20 = 0u | 0x8u;
    uint32_t value_22 = value_5 | 0u;
    const uint32_t arguments_20[4] = { value_19, value_20, value_22, returned_16.a3 };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08963ea4u, 0x088c0210u, sp, arguments_20, &returned_20);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_20.v0;
}

uint32_t mhx_088c7cf0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08963ea4u, 0x088c7d18u, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_12 = 0u | 0x14u;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08963e5cu, 0x088c7d28u, sp, arguments_12, &returned_12);
    uint32_t value_15 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_16 = 0u | 0x15u;
    uint32_t value_18 = value_5 | 0u;
    const uint32_t arguments_16[4] = { value_15, value_16, value_18, returned_12.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08963e5cu, 0x088c7d38u, sp, arguments_16, &returned_16);
    uint32_t value_19 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_20 = 0u | 0x16u;
    uint32_t value_22 = value_5 | 0u;
    const uint32_t arguments_20[4] = { value_19, value_20, value_22, returned_16.a3 };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08963e5cu, 0x088c7d48u, sp, arguments_20, &returned_20);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_20.v0;
}

uint32_t mhx_088c7d5c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08963ea4u, 0x088c7d84u, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_12 = 0u | 0x17u;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08963e5cu, 0x088c7d94u, sp, arguments_12, &returned_12);
    uint32_t value_15 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_16 = 0u | 0x18u;
    uint32_t value_18 = value_5 | 0u;
    const uint32_t arguments_16[4] = { value_15, value_16, value_18, returned_12.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08963e5cu, 0x088c7da4u, sp, arguments_16, &returned_16);
    uint32_t value_19 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_20 = 0u | 0x19u;
    uint32_t value_22 = value_5 | 0u;
    const uint32_t arguments_20[4] = { value_19, value_20, value_22, returned_16.a3 };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08963e5cu, 0x088c7db4u, sp, arguments_20, &returned_20);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_20.v0;
}

uint32_t mhx_089928c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 144u;
    uint32_t value_2 = in->base.registers.a1 + 0u;
    uint32_t value_3 = in->base.registers.a0 + 0u;
    memory->write(memory->context, sp + 128u, 4u, in->saved[0]);
    uint32_t value_5 = sp + (96u);
    uint32_t value_6 = sp + (32u);
    memory->write(memory->context, sp + 132u, 4u, in->base.ra);
    memory->write(memory->context, sp + 0x70u, 4u, in->base.registers.a2);
    memory->write(memory->context, sp + 0x74u, 4u, in->base.registers.a3);
    memory->write(memory->context, sp + 0x60u, 4u, value_3);
    memory->write(memory->context, sp + 0x64u, 4u, value_2);
    uint32_t value_13 = sp + 0u;
    const uint32_t arguments_11[4] = { value_5, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x089935d8u, 0x089928fcu, sp, arguments_11, &returned_11);
    uint32_t value_14 = sp + (112u);
    uint32_t value_16 = value_6 + 0u;
    const uint32_t arguments_14[4] = { value_14, value_16, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x089935d8u, 0x08992908u, sp, arguments_14, &returned_14);
    uint32_t value_17 = value_6 + 0u;
    uint32_t value_18 = sp + (64u);
    uint32_t value_20 = sp + 0u;
    const uint32_t arguments_18[4] = { value_20, value_17, value_18, returned_14.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08992580u, 0x08992918u, sp, arguments_18, &returned_18);
    uint32_t value_22 = returned_18.v0 + 0u;
    const uint32_t arguments_20[4] = { value_22, returned_18.a1, returned_18.a2, returned_18.a3 };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08993338u, 0x08992920u, sp, arguments_20, &returned_20);
    (void)memory->read(memory->context, sp + 132u, 4u);
    (void)memory->read(memory->context, sp + 128u, 4u);
    return returned_20.v0;
}

uint32_t mhx_0893eae4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08806918u, 0x0893eaf8u, sp, arguments_3, &returned_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08806dd4u, 0x0893eb00u, sp, arguments_5, &returned_5);
    uint32_t value_8 = value_5 | 0u;
    uint32_t value_9 = 0u | 0u;
    uint32_t value_10 = 0u | 0u;
    uint32_t value_12 = 0u | 0x10u;
    const uint32_t arguments_10[4] = { value_8, value_9, value_10, value_12 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880701cu, 0x0893eb14u, sp, arguments_10, &returned_10);
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08807100u, 0x0893eb1cu, sp, arguments_12, &returned_12);
    uint32_t value_15 = 0u | 0x1u;
    memory->write(memory->context, value_5 + 0x6cu, 1u, value_15 & 0xffu);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_15 & 0xffu);
    memory->write(memory->context, value_5 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0891fb48(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->base.ra);
    const uint32_t arguments_2[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x0891f984u, 0x0891fb58u, sp, arguments_2, &returned_2);
    const uint32_t arguments_4[4] = { returned_2.a0, returned_2.a1, returned_2.a2, returned_2.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x0891fb7cu, 0x0891fb60u, sp, arguments_4, &returned_4);
    const uint32_t arguments_6[4] = { returned_4.a0, returned_4.a1, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0891cc58u, 0x0891fb68u, sp, arguments_6, &returned_6);
    const uint32_t arguments_8[4] = { returned_6.a0, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x0891f9acu, 0x0891fb70u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08834c60(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 64u;
    uint32_t value_2 = (memory->read(memory->context, in->registers.a0 + (19u), 1u) & 0xffu);
    uint32_t value_3 = in->registers.a1 & 0xffu;
    uint32_t value_4 = value_3 << 3u;
    uint32_t value_5 = value_2 + value_2;
    uint32_t value_6 = value_5 + value_4;
    uint32_t value_7 = in->registers.a2 << 16u;
    uint32_t value_8 = value_6 & 0xffu;
    uint32_t value_9 = 0x089b0000u;
    uint32_t value_10 = value_8 + value_8;
    uint32_t value_11 = value_9 - 7728u;
    uint32_t value_12 = value_10 + value_11;
    uint32_t value_13 = (memory->read(memory->context, value_12 + (2u), 2u) & 0xffffu);
    uint32_t value_14 = in->registers.a3 << 16u;
    uint32_t value_15 = value_2 + (11u);
    uint32_t value_16 = (memory->read(memory->context, value_12 + (0u), 2u) & 0xffffu);
    uint32_t value_17 = ((value_7 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    (void)value_17;
    uint32_t value_18 = ((value_14 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    (void)value_18;
    uint32_t value_19 = value_15 & 0xffu;
    (void)value_19;
    uint32_t value_20 = 0u | 0x30u;
    uint32_t value_21 = 0u | 0x10u;
    (void)value_21;
    memory->write(memory->context, sp + 48u, 4u, in->ra);
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    const uint32_t arguments[4] = { in->registers.a0, value_16, value_13, value_20 };
    uint32_t result = environment->call(memory->context, 0x08835ab0u, 0x08834cc0u, sp, arguments);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return result;
}

uint32_t mhx_0898c38c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 112u;
    uint32_t value_2 = 0u | 0x208u;
    memory->write(memory->context, sp + 0x10u, 4u, in->registers.a0);
    memory->write(memory->context, sp + 0x1cu, 2u, value_2 & 0xffffu);
    memory->write(memory->context, sp + 0x20u, 4u, in->registers.a0);
    uint32_t value_6 = 0x80000000u;
    uint32_t value_7 = value_6 - 1u;
    uint32_t value_8 = 0x089d0000u;
    memory->write(memory->context, sp + 0x18u, 4u, value_7);
    uint32_t value_10 = memory->read(memory->context, value_8 - 22540u, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, value_7);
    memory->write(memory->context, sp + 0x64u, 4u, value_10);
    memory->write(memory->context, sp + 104u, 4u, in->ra);
    uint32_t value_15 = sp + (16u);
    const uint32_t arguments[4] = { value_15, in->registers.a1, in->registers.a2, value_10 };
    uint32_t result = environment->call(memory->context, 0x0898d1e0u, 0x0898c3c8u, sp, arguments);
    uint32_t value_16 = memory->read(memory->context, sp + (16u), 4u);
    memory->write(memory->context, value_16 + 0x0u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 104u, 4u);
    return result;
}

uint32_t mhx_08821fb4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, in->registers.a0 + 0x0u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->registers.a0 + 0x1u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->registers.a0 + 0x2u, 1u, 0u & 0xffu);
    uint32_t value_5 = 0x08a20000u;
    memory->write(memory->context, in->registers.a0 + 0x3u, 1u, 0u & 0xffu);
    uint32_t value_7 = value_5 + (30784u);
    uint32_t value_8 = memory->read(memory->context, value_7 + (24u), 4u);
    uint32_t value_9 = 0u - 129u;
    uint32_t value_10 = value_8 & value_9;
    uint32_t value_11 = 0x08a20000u;
    memory->write(memory->context, value_7 + 0x18u, 4u, value_10);
    uint32_t value_13 = value_11 + (29456u);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_16 = 0u | 0x1u;
    const uint32_t arguments[4] = { value_13, value_16, value_8, value_11 };
    uint32_t result = environment->call(memory->context, 0x08922f74u, 0x08821ff4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08808d58(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    uint32_t value_2 = (memory->read(memory->context, in->registers.a0 + (72u), 1u) & 0xffu);
    uint32_t value_3 = value_2 + value_2;
    uint32_t value_4 = (memory->read(memory->context, in->registers.a0 + (28u), 2u) & 0xffffu);
    uint32_t value_5 = in->registers.a0 + value_3;
    uint32_t value_6 = ((memory->read(memory->context, value_5 + (74u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_7 = ((memory->read(memory->context, value_5 + (90u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = value_6 - 4u;
    uint32_t value_9 = value_7 + (4u);
    uint32_t value_10 = 0x089b0000u;
    uint32_t value_11 = (memory->read(memory->context, in->registers.a0 + (30u), 2u) & 0xffffu);
    (void)value_11;
    uint32_t value_12 = 0u | 0x9u;
    (void)value_12;
    memory->write(memory->context, sp + 32u, 4u, in->ra);
    uint32_t value_15 = value_10 - 23213u;
    (void)value_15;
    const uint32_t arguments[4] = { in->registers.a0, value_8, value_9, value_4 };
    uint32_t result = environment->call(memory->context, 0x0880a580u, 0x08808d94u, sp, arguments);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return result;
}

uint32_t mhx_0888aee0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, in->registers.a0 + 0x72u, 1u, in->registers.a1 & 0xffu);
    uint32_t value_3 = (memory->read(memory->context, in->registers.a0 + (114u), 1u) & 0xffu);
    uint32_t value_4 = value_3 + value_3;
    uint32_t value_5 = value_3 + value_4;
    uint32_t value_6 = 0x089b0000u;
    uint32_t value_7 = value_6 + (8512u);
    memory->write(memory->context, in->registers.a0 + 0x73u, 1u, 0u & 0xffu);
    uint32_t value_9 = value_5 + value_7;
    uint32_t value_10 = (memory->read(memory->context, value_9 + (0u), 1u) & 0xffu);
    uint32_t value_11 = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_14 = 0u | 0x10u;
    const uint32_t arguments[4] = { in->registers.a0, value_10, value_11, value_14 };
    uint32_t result = environment->call(memory->context, 0x0880701cu, 0x0888af18u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0892c2e4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    uint32_t value_2 = (memory->read(memory->context, in->registers.a0 + (106u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 23096u;
    uint32_t value_6 = memory->read(memory->context, in->registers.a0 + (196u), 4u);
    uint32_t value_7 = value_4 + value_5;
    uint32_t value_8 = memory->read(memory->context, value_7 - 4u, 4u);
    uint32_t value_9 = 0u | 0x40u;
    uint32_t value_10 = 0u | 0u;
    memory->write(memory->context, sp + 32u, 4u, in->ra);
    uint32_t value_13 = 0u | 0u;
    (void)value_13;
    const uint32_t arguments[4] = { value_6, value_8, value_9, value_10 };
    uint32_t result = environment->call(memory->context, 0x08960554u, 0x0892c318u, sp, arguments);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return result;
}

uint32_t mhx_0892c324(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    uint32_t value_2 = (memory->read(memory->context, in->registers.a0 + (106u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 23096u;
    uint32_t value_6 = memory->read(memory->context, in->registers.a0 + (196u), 4u);
    uint32_t value_7 = value_4 + value_5;
    uint32_t value_8 = memory->read(memory->context, value_7 - 4u, 4u);
    uint32_t value_9 = 0u | 0u;
    uint32_t value_10 = 0u | 0u;
    memory->write(memory->context, sp + 32u, 4u, in->ra);
    uint32_t value_13 = 0u | 0u;
    (void)value_13;
    const uint32_t arguments[4] = { value_6, value_8, value_9, value_10 };
    uint32_t result = environment->call(memory->context, 0x08960554u, 0x0892c358u, sp, arguments);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return result;
}

uint32_t mhx_0892c364(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    uint32_t value_2 = (memory->read(memory->context, in->registers.a0 + (106u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 23096u;
    uint32_t value_6 = memory->read(memory->context, in->registers.a0 + (196u), 4u);
    uint32_t value_7 = value_4 + value_5;
    uint32_t value_8 = memory->read(memory->context, value_7 - 8u, 4u);
    uint32_t value_9 = 0u | 0u;
    uint32_t value_10 = 0u | 0u;
    memory->write(memory->context, sp + 32u, 4u, in->ra);
    uint32_t value_13 = 0u | 0u;
    (void)value_13;
    const uint32_t arguments[4] = { value_6, value_8, value_9, value_10 };
    uint32_t result = environment->call(memory->context, 0x08960554u, 0x0892c398u, sp, arguments);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return result;
}

uint32_t mhx_0892c3a4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    uint32_t value_2 = (memory->read(memory->context, in->registers.a0 + (106u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 23096u;
    uint32_t value_6 = memory->read(memory->context, in->registers.a0 + (196u), 4u);
    uint32_t value_7 = value_4 + value_5;
    uint32_t value_8 = memory->read(memory->context, value_7 - 8u, 4u);
    uint32_t value_9 = 0u | 0x40u;
    uint32_t value_10 = 0u | 0u;
    memory->write(memory->context, sp + 32u, 4u, in->ra);
    uint32_t value_13 = 0u | 0u;
    (void)value_13;
    const uint32_t arguments[4] = { value_6, value_8, value_9, value_10 };
    uint32_t result = environment->call(memory->context, 0x08960554u, 0x0892c3d8u, sp, arguments);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return result;
}

uint32_t mhx_088863c4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x089f0000u;
    uint32_t value_3 = 0u | 0x80u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_7 = value_2 + (10752u);
    const uint32_t arguments[4] = { value_7, value_3, value_4, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08818574u, 0x088863e0u, sp, arguments);
    uint32_t value_8 = result & 0xffu;
    uint32_t value_9 = 0u < value_8;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return value_9;
}

uint32_t mhx_0895ce54(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    uint32_t value_3 = value_2 - 19504u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (6u), 1u) & 0xffu);
    uint32_t value_5 = value_4 << 2u;
    uint32_t value_6 = in->registers.a0 + value_5;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_9 = memory->read(memory->context, value_6 + (4u), 4u);
    const uint32_t arguments[4] = { in->registers.a0, value_9, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0895ce84u, 0x0895ce78u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08911884(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->registers.a0 + (76u), 4u);
    uint32_t value_3 = in->registers.a1 | 0u;
    uint32_t value_4 = 0x089b0000u;
    uint32_t value_5 = value_2 + (76u);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = value_4 - 31616u;
    const uint32_t arguments[4] = { value_5, value_8, value_3, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0898c314u, 0x089118a4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08911970(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->registers.a0 + (76u), 4u);
    uint32_t value_3 = in->registers.a1 | 0u;
    uint32_t value_4 = 0x089b0000u;
    uint32_t value_5 = value_2 + (100u);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = value_4 - 31616u;
    const uint32_t arguments[4] = { value_5, value_8, value_3, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0898c314u, 0x08911990u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}
