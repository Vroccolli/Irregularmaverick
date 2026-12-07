#include "call_context.h"

uint32_t mhx_089a24e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a2500u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a2514u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5688u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a2598(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a25b4u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a25c8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5656u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a264c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a2668u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a267cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5624u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a2700(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a271cu, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a2730u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5592u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a27b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a27d0u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a27e4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5560u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a2868(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a2884u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a2898u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5528u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a2978(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a2994u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a29a8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5464u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a2a88(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a2aa4u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a2ab8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5400u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a2b3c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a2b58u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a2b6cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5368u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a2bf0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a2c0cu, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a2c20u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5336u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a2ca4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a2cc0u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a2cd4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5304u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a2d58(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a2d74u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a2d88u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5272u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a2e0c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a2e28u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a2e3cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5240u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a2ec0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a2edcu, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a2ef0u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5208u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a2f74(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a2f90u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a2fa4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5176u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a3028(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a3044u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a3058u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5144u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a3138(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a3154u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a3168u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5080u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a3248(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a3264u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a3278u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 5016u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a32fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a3318u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a332cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 4984u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a340c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a3428u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a343cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 4920u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a34c0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a34dcu, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a34f0u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 4888u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a3574(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a3590u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a35a4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 4856u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a3628(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x0880abc0u, 0x089a3644u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x0880ad38u, 0x089a3658u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 4824u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a3cf8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a3d14u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a3d28u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 4248u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a3dac(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a3dc8u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a3ddcu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 4216u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a3e60(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a3e7cu, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a3e90u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 4184u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a3f14(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a3f30u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a3f44u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 4152u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a3fc8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a3fe4u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a3ff8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 4120u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a407c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a4098u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a40acu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 4088u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a4130(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a414cu, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a4160u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 4056u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a41e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a4200u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a4214u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 4024u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a4298(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a42b4u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a42c8u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 3992u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a434c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a4368u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a437cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 3960u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a4400(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a441cu, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a4430u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 3928u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a44b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a44d0u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a44e4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 3896u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a4568(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a4584u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a4598u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 3864u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a461c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a4638u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a464cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 3832u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a46d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a46ecu, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a4700u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 3800u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a4784(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a47a0u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a47b4u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 3768u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a4838(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a4854u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a4868u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 3736u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a48ec(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a4908u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a491cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 3704u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a49a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a49bcu, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a49d0u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 3672u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a4a54(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a4a70u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a4a84u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 3640u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a4b08(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a4b24u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a4b38u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 3608u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_089a4bbc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804c48u, 0x089a4bd8u, sp, arguments_5, &returned_5);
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
    environment->call(memory->context, 0x088046b8u, 0x089a4becu, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 3576u;
    memory->write(memory->context, value_8 + 0xb0u, 4u, value_14);
    uint32_t value_16 = value_8 | 0u;
    uint32_t value_17 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_17;
}

uint32_t mhx_0891a758(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x089a52f8u, 0x0891a76cu, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0x089b0000u;
    uint32_t value_7 = memory->read(memory->context, value_6 + (22708u), 4u);
    uint32_t value_8 = returned_3.v0 | 0u;
    uint32_t value_9 = value_7 + (1u);
    int take_branch_9 = value_7 != 0u;
    memory->write(memory->context, value_6 + 0x58b4u, 4u, value_9);
    if (take_branch_9) {
        uint32_t value_16 = value_8 | 0u;
        const uint32_t arguments_14[4] = { value_16, value_8, value_9, returned_3.a3 };
        mhx_call_registers returned_14;
        environment->call(memory->context, 0x089a5300u, 0x0891a798u, sp, arguments_14, &returned_14);
        uint32_t value_17 = value_7 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return value_17;
    }
    uint32_t value_12 = memory->read(memory->context, value_6 + (22708u), 4u);
    uint32_t value_13 = value_12 + (1u);
    memory->write(memory->context, value_6 + 0x58b4u, 4u, value_13);
    uint32_t value_16 = value_8 | 0u;
    const uint32_t arguments_14[4] = { value_16, value_8, value_13, returned_3.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x089a5300u, 0x0891a798u, sp, arguments_14, &returned_14);
    uint32_t value_17 = value_12 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return value_17;
}

uint32_t mhx_0891a708(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (22704u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 != 0u;
    if (take_branch_5) {
        uint32_t value_16 = 0u | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return value_16;
    }
    const uint32_t arguments_7[4] = { value_4, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x089a52f8u, 0x0891a72cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089b0000u;
    memory->write(memory->context, value_10 + 0x58b4u, 4u, 0u);
    uint32_t value_13 = returned_7.v0 | 0u;
    const uint32_t arguments_11[4] = { value_13, returned_7.a1, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x089a5300u, 0x0891a73cu, sp, arguments_11, &returned_11);
    uint32_t value_14 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x58b0u, 4u, value_14);
    uint32_t value_16 = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return value_16;
}

uint32_t mhx_0881877c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = 0x08a20000u;
    uint32_t value_4 = value_3 + (31256u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x2u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x50u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x089808bcu, 0x088187a0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = returned_7.v0 | 0u;
    int take_branch_10 = value_10 == 0u;
    uint32_t value_12 = value_10 | 0u;
    if (take_branch_10) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_7.v0;
    }
    uint32_t value_13 = value_4 | 0u;
    uint32_t value_15 = 0u | 0x1u;
    const uint32_t arguments_13[4] = { value_13, value_12, value_15, returned_7.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08980800u, 0x088187b8u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08922f30(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x08a20000u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_7 = value_4 + (30752u);
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x089249e0u, 0x08922f4cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = 0x08a30000u;
    uint32_t value_10 = value_8 + (17264u);
    const uint32_t arguments_8[4] = { value_10, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089251f8u, 0x08922f58u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_3 + 0x508u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x500u, 4u, value_3);
    memory->write(memory->context, value_3 + 0x504u, 4u, value_3);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_8.v0;
}

uint32_t mhx_0891b638(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    uint32_t value_2 = 0x089b0000u;
    uint32_t value_3 = 0u | 0x100u;
    uint32_t value_4 = 0u | 0x1u;
    uint32_t value_5 = 0u | 0x1u;
    uint32_t value_6 = 0u | 0u;
    (void)value_6;
    memory->write(memory->context, sp + 32u, 4u, in->base.ra);
    uint32_t value_9 = value_2 - 30320u;
    const uint32_t arguments_7[4] = { value_9, value_3, value_4, value_5 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x089a51e0u, 0x0891b65cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    memory->write(memory->context, value_10 + 0x220cu, 4u, returned_7.v0);
    const uint32_t arguments_10[4] = { value_10, returned_7.a1, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0891b678u, 0x0891b668u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0u | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    return value_13;
}
