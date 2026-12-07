#include "call_context.h"

uint32_t mhx_089a42f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = in->base.registers.a0 == 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0x089d0000u;
    uint32_t value_9 = value_8 - 20120u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x088042fcu, 0x089a4324u, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_7 & 0x1u;
    int take_branch_14 = value_14 == 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_11.v0;
    }
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08804cfcu, 0x089a4338u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a43a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = in->base.registers.a0 == 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0x089d0000u;
    uint32_t value_9 = value_8 - 20120u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x088042fcu, 0x089a43d8u, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_7 & 0x1u;
    int take_branch_14 = value_14 == 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_11.v0;
    }
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08804cfcu, 0x089a43ecu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a4458(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = in->base.registers.a0 == 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0x089d0000u;
    uint32_t value_9 = value_8 - 20120u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x088042fcu, 0x089a448cu, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_7 & 0x1u;
    int take_branch_14 = value_14 == 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_11.v0;
    }
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08804cfcu, 0x089a44a0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a450c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = in->base.registers.a0 == 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0x089d0000u;
    uint32_t value_9 = value_8 - 20120u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x088042fcu, 0x089a4540u, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_7 & 0x1u;
    int take_branch_14 = value_14 == 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_11.v0;
    }
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08804cfcu, 0x089a4554u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a45c0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = in->base.registers.a0 == 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0x089d0000u;
    uint32_t value_9 = value_8 - 20120u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x088042fcu, 0x089a45f4u, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_7 & 0x1u;
    int take_branch_14 = value_14 == 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_11.v0;
    }
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08804cfcu, 0x089a4608u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a4674(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = in->base.registers.a0 == 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0x089d0000u;
    uint32_t value_9 = value_8 - 20120u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x088042fcu, 0x089a46a8u, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_7 & 0x1u;
    int take_branch_14 = value_14 == 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_11.v0;
    }
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08804cfcu, 0x089a46bcu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a4728(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = in->base.registers.a0 == 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0x089d0000u;
    uint32_t value_9 = value_8 - 20120u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x088042fcu, 0x089a475cu, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_7 & 0x1u;
    int take_branch_14 = value_14 == 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_11.v0;
    }
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08804cfcu, 0x089a4770u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a47dc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = in->base.registers.a0 == 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0x089d0000u;
    uint32_t value_9 = value_8 - 20120u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x088042fcu, 0x089a4810u, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_7 & 0x1u;
    int take_branch_14 = value_14 == 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_11.v0;
    }
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08804cfcu, 0x089a4824u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a4890(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = in->base.registers.a0 == 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0x089d0000u;
    uint32_t value_9 = value_8 - 20120u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x088042fcu, 0x089a48c4u, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_7 & 0x1u;
    int take_branch_14 = value_14 == 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_11.v0;
    }
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08804cfcu, 0x089a48d8u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a4944(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = in->base.registers.a0 == 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0x089d0000u;
    uint32_t value_9 = value_8 - 20120u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x088042fcu, 0x089a4978u, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_7 & 0x1u;
    int take_branch_14 = value_14 == 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_11.v0;
    }
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08804cfcu, 0x089a498cu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a49f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = in->base.registers.a0 == 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0x089d0000u;
    uint32_t value_9 = value_8 - 20120u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x088042fcu, 0x089a4a2cu, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_7 & 0x1u;
    int take_branch_14 = value_14 == 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_11.v0;
    }
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08804cfcu, 0x089a4a40u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a4aac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = in->base.registers.a0 == 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0x089d0000u;
    uint32_t value_9 = value_8 - 20120u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x088042fcu, 0x089a4ae0u, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_7 & 0x1u;
    int take_branch_14 = value_14 == 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_11.v0;
    }
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08804cfcu, 0x089a4af4u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a4b60(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = in->base.registers.a0 == 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0x089d0000u;
    uint32_t value_9 = value_8 - 20120u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x088042fcu, 0x089a4b94u, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_7 & 0x1u;
    int take_branch_14 = value_14 == 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_11.v0;
    }
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08804cfcu, 0x089a4ba8u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_08816238(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x089d0000u;
    uint32_t value_3 = 0x08a30000u;
    uint32_t value_4 = value_2 - 1224u;
    uint32_t value_5 = value_3 + (8760u);
    memory->write(memory->context, value_5 + 0x124u, 4u, value_4);
    uint32_t value_7 = 0x089d0000u;
    uint32_t value_8 = value_7 - 19720u;
    memory->write(memory->context, value_5 + 0xdcu, 4u, value_8);
    uint32_t value_10 = value_5 + (228u);
    uint32_t value_11 = 0x08990000u;
    uint32_t value_12 = 0u | 0xeu;
    uint32_t value_13 = 0u | 0x4u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_16 = value_11 + (15540u);
    const uint32_t arguments_14[4] = { value_10, value_12, value_13, value_16 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08985804u, 0x08816278u, sp, arguments_14, &returned_14);
    uint32_t value_17 = 0x089b0000u;
    uint32_t value_19 = value_17 - 22368u;
    const uint32_t arguments_17[4] = { value_19, returned_14.a1, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08985184u, 0x08816284u, sp, arguments_17, &returned_17);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_17.v0;
}

uint32_t mhx_08818fb8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0xb4u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08804c48u, 0x08818fd4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x088046b8u, 0x08818fe8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 19680u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a0094(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a00b0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a00c4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 7904u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a0628(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a0644u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a0658u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 7400u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a06dc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a06f8u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a070cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 7368u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a0790(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a07acu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a07c0u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 7336u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a0844(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a0860u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a0874u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 7304u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a08f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a0914u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a0928u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 7272u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a0ac0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a0adcu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a0af0u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 7144u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a0c2c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a0c48u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a0c5cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 7040u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a0d98(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a0db4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a0dc8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6944u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a0e4c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a0e68u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a0e7cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6912u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a0f00(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a0f1cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a0f30u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6880u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a1010(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a102cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a1040u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6816u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a10c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a10e0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a10f4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6784u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a11d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a11f0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a1204u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6720u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a1288(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a12a4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a12b8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6688u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a1398(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a13b4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a13c8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6624u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a144c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a1468u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a147cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6592u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a155c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a1578u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a158cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6528u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a1610(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a162cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a1640u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6496u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a16c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a16e0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a16f4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6464u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a17d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a17f0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a1804u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6400u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a199c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a19b8u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a19ccu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6264u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a1a50(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a1a6cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a1a80u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6232u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a1b60(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a1b7cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a1b90u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6168u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a1c14(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a1c30u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a1c44u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6136u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a1d24(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a1d40u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a1d54u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6072u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a1dd8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a1df4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a1e08u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6040u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a1e8c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a1ea8u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a1ebcu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 6008u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a1f40(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a1f5cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a1f70u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5976u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a1ff4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a2010u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a2024u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5944u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a2104(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a2120u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a2134u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5880u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a21b8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a21d4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a21e8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5848u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a226c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a2288u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a229cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5816u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a2320(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a233cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a2350u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5784u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a23d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x380u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880abc0u, 0x089a23f0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 | 0u;
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_17 = value_3 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_17;
    }
    uint32_t value_12 = value_8 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880ad38u, 0x089a2404u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5752u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}
