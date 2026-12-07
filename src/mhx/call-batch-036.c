#include "call_context.h"

uint32_t mhx_0899db40(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899db74u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899db88u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899db9c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899dbd0u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899dbe4u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899dbf8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899dc2cu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899dc40u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899dc54(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899dc88u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899dc9cu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899dcb0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899dce4u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899dcf8u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899ddac(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899dde0u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899ddf4u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899de08(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899de3cu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899de50u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899de64(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899de98u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899deacu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899dec0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899def4u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899df08u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899df1c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899df50u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899df64u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899df78(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899dfacu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899dfc0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899dfd4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e008u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899e01cu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e030(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e064u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899e078u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e08c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e0c0u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899e0d4u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e0e8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e11cu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899e130u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e144(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e178u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899e18cu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e240(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e274u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899e288u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e29c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e2d0u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899e2e4u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e2f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e32cu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899e340u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e354(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e388u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899e39cu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e3b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e3e4u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899e3f8u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e40c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e440u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899e454u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e468(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e49cu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899e4b0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e4c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e4f8u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899e50cu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e520(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e554u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899e568u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e57c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e5b0u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899e5c4u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e678(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e6acu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899e6c0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e6d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e708u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899e71cu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e730(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e764u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899e778u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e78c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e7c0u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899e7d4u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e7e8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e81cu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899e830u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e8e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e918u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899e92cu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e940(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e974u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899e988u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e99c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899e9d0u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899e9e4u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899e9f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899ea2cu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899ea40u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899ea54(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899ea88u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899ea9cu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899eab0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899eae4u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899eaf8u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899eb0c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899eb40u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899eb54u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899eb68(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899eb9cu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899ebb0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899ebc4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899ebf8u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899ec0cu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899ec20(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899ec54u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899ec68u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899ec7c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899ecb0u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899ecc4u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899ed78(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899edacu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899edc0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899edd4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899ee08u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899ee1cu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899ee30(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899ee64u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899ee78u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899ee8c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899eec0u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899eed4u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899eee8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899ef1cu, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899ef30u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899ef44(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899ef78u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899ef8cu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899efa0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899efd4u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x0880537cu, 0x0899efe8u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0899effc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08807550u, 0x0899f030u, sp, arguments_11, &returned_11);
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
    environment->call(memory->context, 0x088056ecu, 0x0899f044u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}
