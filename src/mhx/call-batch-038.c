#include "call_context.h"

uint32_t mhx_089a0a08(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 20088u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08807550u, 0x089a0a3cu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x089a0a50u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a0a64(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 7144u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a0a98u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a0aacu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a0b18(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 19824u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08807550u, 0x089a0b4cu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x089a0b60u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a0b74(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 7072u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a0ba8u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a0bbcu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a0bd0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 7040u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a0c04u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a0c18u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a0c84(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 7008u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a0cb8u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a0cccu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a0ce0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6976u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a0d14u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a0d28u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a0d3c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6944u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a0d70u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a0d84u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a0df0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6912u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a0e24u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a0e38u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a0ea4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6880u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a0ed8u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a0eecu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a0f58(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6848u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a0f8cu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a0fa0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a0fb4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6816u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a0fe8u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a0ffcu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a1068(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6784u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a109cu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a10b0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a111c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6752u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1150u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1164u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a1178(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6720u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a11acu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a11c0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a122c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6688u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1260u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1274u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a12e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6656u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1314u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1328u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a133c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6624u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1370u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1384u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a13f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6592u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1424u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1438u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a14a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6560u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a14d8u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a14ecu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a1500(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6528u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1534u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1548u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a15b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6496u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a15e8u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a15fcu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a1668(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6464u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a169cu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a16b0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a171c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6432u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1750u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1764u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a1778(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6400u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a17acu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a17c0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a182c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6368u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1860u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1874u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a1888(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 19824u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08807550u, 0x089a18bcu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x089a18d0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a18e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 20088u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08807550u, 0x089a1918u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x089a192cu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a1940(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6264u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1974u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1988u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a19f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6232u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1a28u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1a3cu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a1aa8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6200u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1adcu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1af0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a1b04(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6168u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1b38u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1b4cu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a1bb8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6136u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1becu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1c00u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a1c6c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6104u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1ca0u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1cb4u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a1cc8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6072u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1cfcu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1d10u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a1d7c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6040u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1db0u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1dc4u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a1e30(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 6008u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1e64u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1e78u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a1ee4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 5976u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1f18u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1f2cu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a1f98(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 5944u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a1fccu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a1fe0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a204c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 5912u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a2080u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a2094u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a20a8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 5880u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a20dcu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a20f0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a215c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 5848u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a2190u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a21a4u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a2210(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 5816u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a2244u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a2258u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a22c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 5784u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a22f8u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a230cu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a2378(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 5752u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a23acu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a23c0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a242c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 5720u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a2460u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a2474u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a2488(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 5688u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a24bcu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a24d0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a253c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 5656u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a2570u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a2584u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a25f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 5624u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a2624u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a2638u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_089a26a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_9 = value_8 - 5592u;
    memory->write(memory->context, value_3 + 0xb0u, 4u, value_9);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880adbcu, 0x089a26d8u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880ac74u, 0x089a26ecu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}
