#include "call_context.h"

uint32_t mhx_08995380(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x0899539cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x089953b0u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18880u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08995448(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08995464u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08995478u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18848u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08995510(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x0899552cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08995540u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18816u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_089955d8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x089955f4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08995608u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18784u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_089956a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x089956bcu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x089956d0u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18752u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08995768(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08995784u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08995798u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18720u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08995830(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x0899584cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08995860u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18688u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_089958f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08995914u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08995928u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18656u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_089959c0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x089959dcu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x089959f0u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18624u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08995a88(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08995aa4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08995ab8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18592u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08995b50(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08995b6cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08995b80u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18560u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08995c18(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08995c34u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08995c48u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18528u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08995ce0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08995cfcu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08995d10u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18496u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08995da8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08995dc4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08995dd8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18464u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08995e70(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08995e8cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08995ea0u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18432u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08995f38(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08995f54u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08995f68u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18400u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08996000(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x0899601cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08996030u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18368u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_089960c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x089960e4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x089960f8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18336u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08996190(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x089961acu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x089961c0u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18304u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_089962b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x089962d0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x089962e4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18240u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_0899637c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08996398u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x089963acu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18208u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08996444(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08996460u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08996474u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18176u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_0899650c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08996528u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899653cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18144u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_089965d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x089965f0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08996604u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18112u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_0899669c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x089966b8u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x089966ccu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18080u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08996784(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x089967a0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x089967b4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18048u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_0899684c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08996868u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899687cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 18016u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08996914(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08996930u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08996944u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17984u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_089969dc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x089969f8u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08996a0cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17952u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08996aa4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08996ac0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08996ad4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17920u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08996bc8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08996be4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08996bf8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08996c90(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08996cacu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08996cc0u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17824u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08996db4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08996dd0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08996de4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17760u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08996ed8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08996ef4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08996f08u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17696u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08996ffc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08997018u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899702cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17632u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_089970c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x089970e0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x089970f4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17600u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_0899718c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x089971a8u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x089971bcu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17568u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08997254(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08997270u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08997284u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17536u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_0899731c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08997338u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899734cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17504u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_089973e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08997400u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08997414u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17472u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_089974ac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x089974c8u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x089974dcu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17440u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08997574(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08997590u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x089975a4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17408u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_0899763c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08997658u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899766cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17376u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08997704(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08997720u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08997734u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17344u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_089977cc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x089977e8u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x089977fcu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17312u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08997894(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x089978b0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x089978c4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17280u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_0899795c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08997978u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x0899798cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17248u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08997a24(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08997a40u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08997a54u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17216u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08997aec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08997b08u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08997b1cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17184u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}

uint32_t mhx_08997bb4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x340u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880bde8u, 0x08997bd0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_22 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880cd58u, 0x08997be4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0x330u, 4u, 0u);
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, value_8 + 0x32cu, 4u, 0u);
    uint32_t value_19 = value_17 - 17152u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_19);
    uint32_t value_21 = value_8 | 0u;
    uint32_t value_22 = value_21 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_22;
}
