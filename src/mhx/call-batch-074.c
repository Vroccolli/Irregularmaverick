#include "call_context.h"

uint32_t mhx_08882838(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x08882850u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (7712u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088828a4u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088828a4u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08882d3c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x08882d54u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (7792u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08882da8u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x08882da8u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08884654(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0888466cu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (7968u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088846c0u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088846c0u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08893a50(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (9408u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, target_23, 0x08893ab4u, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x08807100u, 0x08893abcu, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.registers.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, target_23, 0x08893ab4u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08807100u, 0x08893abcu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08893d64(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (9448u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, target_23, 0x08893dc8u, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x08807100u, 0x08893dd0u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.registers.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, target_23, 0x08893dc8u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08807100u, 0x08893dd0u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088974c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (9796u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, target_23, 0x08897528u, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x0889c3bcu, 0x08897530u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.registers.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, target_23, 0x08897528u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x0889c3bcu, 0x08897530u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08897540(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (9844u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, target_23, 0x088975a4u, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x0889c3bcu, 0x088975acu, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.registers.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, target_23, 0x088975a4u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x0889c3bcu, 0x088975acu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088975bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (9908u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, target_23, 0x08897620u, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x0889c3bcu, 0x08897628u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.registers.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, target_23, 0x08897620u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x0889c3bcu, 0x08897628u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088ae714(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088ae72cu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (11248u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088ae780u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088ae780u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088ae790(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (11280u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, target_23, 0x088ae7f4u, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x08807100u, 0x088ae7fcu, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.registers.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, target_23, 0x088ae7f4u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08807100u, 0x088ae7fcu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088b23a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088b23bcu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (11592u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088b2410u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088b2410u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088b2420(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (11624u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, target_23, 0x088b2484u, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x08807100u, 0x088b248cu, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.registers.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, target_23, 0x088b2484u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08807100u, 0x088b248cu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088b2654(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (11680u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, target_23, 0x088b26b8u, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x08807100u, 0x088b26c0u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.registers.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, target_23, 0x088b26b8u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08807100u, 0x088b26c0u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088b2ed8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (11912u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, target_23, 0x088b2f3cu, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x088073ccu, 0x088b2f44u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.registers.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, target_23, 0x088b2f3cu, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x088073ccu, 0x088b2f44u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088cd8ec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088cd904u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (14632u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088cd958u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088cd958u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088ce0c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088ce0e0u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (14800u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088ce134u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088ce134u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088d7340(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088d7358u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (16296u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088d73acu, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088d73acu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088dfa90(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088dfaa8u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (17016u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088dfafcu, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088dfafcu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088dfe04(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088dfe1cu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (17408u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088dfe70u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088dfe70u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088dffdc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088dfff4u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (17752u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088e0048u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088e0048u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088e02a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088e02bcu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (18096u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088e0310u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088e0310u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088e3990(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088e39a8u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (18196u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088e39fcu, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088e39fcu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088e3c10(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088e3c28u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (18236u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088e3c7cu, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088e3c7cu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088e3fc8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088e3fe0u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (18268u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088e4034u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088e4034u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088e41e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088e41f8u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (18308u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088e424cu, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088e424cu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088f2360(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088f2378u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (19768u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088f23ccu, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088f23ccu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088f5a80(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088f5a98u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (20208u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088f5aecu, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088f5aecu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088f6620(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088f6638u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (20312u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088f668cu, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088f668cu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088f6b8c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088f6ba4u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (20440u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088f6bf8u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088f6bf8u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088fd3b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088fd3ccu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (20640u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088fd420u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088fd420u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_089010dc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x089010f4u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (20848u);
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08901148u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x08901148u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0891c8c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a2 | 0u;
    uint32_t value_4 = (memory->read(memory->context, in->base.registers.a0 + (4u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_6 = in->base.registers.a1 | 0u;
    uint32_t value_7 = value_4 & 0x2u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_8 = value_7 == 0u;
    uint32_t value_10 = 0x089d0000u;
    if (take_branch_8) {
        uint32_t value_16 = value_4 | 0x8u;
        memory->write(memory->context, value_6 + 0x0u, 2u, value_16 & 0xffffu);
        uint32_t value_18 = memory->read(memory->context, value_10 + (8832u), 4u);
        int take_branch_18 = value_18 == 0u;
        uint32_t value_20 = value_3 & 0xffffu;
        if (take_branch_18) {
            uint32_t value_26 = value_6 | 0u;
            const uint32_t arguments_24[4] = { value_26, value_20, value_18, value_7 };
            mhx_call_registers returned_24;
            environment->call(memory->context, 0x0891bda0u, 0x0891c930u, sp, arguments_24, &returned_24);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_24.v0;
        }
        uint32_t value_21 = in->base.registers.a0 | 0u;
        uint32_t target_21 = value_18;
        uint32_t value_23 = value_6 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_18, value_7 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x0891c924u, sp, arguments_21, &returned_21);
        uint32_t value_24 = value_3 & 0xffffu;
        uint32_t value_26 = value_6 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, returned_21.a2, returned_21.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, 0x0891bda0u, 0x0891c930u, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_24.v0;
    }
    uint32_t value_11 = 0u - 9u;
    uint32_t value_12 = value_4 & value_11;
    memory->write(memory->context, value_6 + 0x0u, 2u, value_12 & 0xffffu);
    uint32_t value_15 = memory->read(memory->context, value_10 + (8832u), 4u);
    int take_branch_18 = value_15 == 0u;
    uint32_t value_20 = value_3 & 0xffffu;
    if (take_branch_18) {
        uint32_t value_26 = value_6 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_20, value_15, value_11 };
        mhx_call_registers returned_24;
        environment->call(memory->context, 0x0891bda0u, 0x0891c930u, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_24.v0;
    }
    uint32_t value_21 = in->base.registers.a0 | 0u;
    uint32_t target_21 = value_15;
    uint32_t value_23 = value_6 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_15, value_11 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x0891c924u, sp, arguments_21, &returned_21);
    uint32_t value_24 = value_3 & 0xffffu;
    uint32_t value_26 = value_6 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_24, returned_21.a2, returned_21.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x0891bda0u, 0x0891c930u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_24.v0;
}

uint32_t mhx_0892c158(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 23032u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, target_23, 0x0892c1bcu, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x08807100u, 0x0892c1c4u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.registers.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, target_23, 0x0892c1bcu, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08807100u, 0x0892c1c4u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0892e884(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0892e89cu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089c0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 - 22508u;
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x0892e8f0u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x0892e8f0u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0892f234(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 22440u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, target_23, 0x0892f298u, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x0880b4b4u, 0x0892f2a0u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.registers.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, target_23, 0x0892f298u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x0880b4b4u, 0x0892f2a0u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0892f44c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 22392u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, target_23, 0x0892f4b0u, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x0880b4b4u, 0x0892f4b8u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.registers.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, target_23, 0x0892f4b0u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x0880b4b4u, 0x0892f4b8u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08930c70(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x0880ab4cu, 0x08930c88u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089c0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 - 21876u;
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x08930cdcu, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x08930cdcu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08932180(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x0880ab4cu, 0x08932198u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089c0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 - 21524u;
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x089321ecu, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x089321ecu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0893c108(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x0880ab4cu, 0x0893c120u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089c0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 - 18280u;
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x0893c174u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x0893c174u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0893d230(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 18176u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, target_23, 0x0893d294u, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x0880b4b4u, 0x0893d29cu, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_15 = value_11 + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (0u), 4u);
    uint32_t value_17 = value_10 << 3u;
    uint32_t value_18 = value_16 + value_17;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_22 = value_11 + value_19;
    uint32_t value_23 = value_20 | 0u;
    uint32_t target_23 = value_23;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.registers.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, target_23, 0x0893d294u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x0880b4b4u, 0x0893d29cu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0893db38(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x0880ab4cu, 0x0893db50u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089c0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 - 18024u;
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = ((memory->read(memory->context, value_11 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = value_3 + value_12;
    int take_branch_14 = value_13 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_11 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_14 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_14, returned_4.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x0893dba4u, sp, arguments_25, &returned_25);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_25.v0;
    }
    uint32_t value_17 = value_14 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_13 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_14 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, returned_4.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x0893dba4u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0887ab10(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08807100u, 0x0887ab24u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (37u), 1u) & 0xffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 + (6984u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_5 + value_11;
    int take_branch_13 = value_12 == 0u;
    uint32_t value_15 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_13) {
        uint32_t value_24 = value_15 | 0u;
        uint32_t target_24 = value_24;
        uint32_t value_26 = value_13 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, value_13, returned_3.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, target_24, 0x0887ab78u, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_18 = value_12 << 3u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t value_23 = value_13 + value_20;
    uint32_t value_24 = value_21 | 0u;
    uint32_t target_24 = value_24;
    uint32_t value_26 = value_23 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_3.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, target_24, 0x0887ab78u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_088863f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08889b98u, 0x08886408u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (37u), 1u) & 0xffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 + (8136u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_5 + value_11;
    int take_branch_13 = value_12 == 0u;
    uint32_t value_15 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_13) {
        uint32_t value_24 = value_15 | 0u;
        uint32_t target_24 = value_24;
        uint32_t value_26 = value_13 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, value_13, returned_3.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, target_24, 0x0888645cu, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_18 = value_12 << 3u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t value_23 = value_13 + value_20;
    uint32_t value_24 = value_21 | 0u;
    uint32_t target_24 = value_24;
    uint32_t value_26 = value_23 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_3.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, target_24, 0x0888645cu, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_088cda84(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08807100u, 0x088cda98u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (38u), 1u) & 0xffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 + (14712u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_5 + value_11;
    int take_branch_13 = value_12 == 0u;
    uint32_t value_15 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_13) {
        uint32_t value_24 = value_15 | 0u;
        uint32_t target_24 = value_24;
        uint32_t value_26 = value_13 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, value_13, returned_3.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, target_24, 0x088cdaecu, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_18 = value_12 << 3u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t value_23 = value_13 + value_20;
    uint32_t value_24 = value_21 | 0u;
    uint32_t target_24 = value_24;
    uint32_t value_26 = value_23 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_3.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, target_24, 0x088cdaecu, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_088e3ad4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08807100u, 0x088e3ae8u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (37u), 1u) & 0xffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 + (18228u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_5 + value_11;
    int take_branch_13 = value_12 == 0u;
    uint32_t value_15 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_13) {
        uint32_t value_24 = value_15 | 0u;
        uint32_t target_24 = value_24;
        uint32_t value_26 = value_13 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, value_13, returned_3.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, target_24, 0x088e3b3cu, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_18 = value_12 << 3u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t value_23 = value_13 + value_20;
    uint32_t value_24 = value_21 | 0u;
    uint32_t target_24 = value_24;
    uint32_t value_26 = value_23 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_3.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, target_24, 0x088e3b3cu, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_088e4044(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08807100u, 0x088e4058u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (37u), 1u) & 0xffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 + (18300u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_5 + value_11;
    int take_branch_13 = value_12 == 0u;
    uint32_t value_15 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_13) {
        uint32_t value_24 = value_15 | 0u;
        uint32_t target_24 = value_24;
        uint32_t value_26 = value_13 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, value_13, returned_3.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, target_24, 0x088e40acu, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_18 = value_12 << 3u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t value_23 = value_13 + value_20;
    uint32_t value_24 = value_21 | 0u;
    uint32_t target_24 = value_24;
    uint32_t value_26 = value_23 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_3.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, target_24, 0x088e40acu, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_088f6964(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880baf4u, 0x088f6978u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 + (20376u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_5 + value_11;
    int take_branch_13 = value_12 == 0u;
    uint32_t value_15 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_13) {
        uint32_t value_24 = value_15 | 0u;
        uint32_t target_24 = value_24;
        uint32_t value_26 = value_13 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, value_13, returned_3.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, target_24, 0x088f69ccu, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_18 = value_12 << 3u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t value_23 = value_13 + value_20;
    uint32_t value_24 = value_21 | 0u;
    uint32_t target_24 = value_24;
    uint32_t value_26 = value_23 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_3.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, target_24, 0x088f69ccu, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_089306ec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880b7e0u, 0x08930700u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 22016u;
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_5 + value_11;
    int take_branch_13 = value_12 == 0u;
    uint32_t value_15 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_13) {
        uint32_t value_24 = value_15 | 0u;
        uint32_t target_24 = value_24;
        uint32_t value_26 = value_13 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, value_13, returned_3.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, target_24, 0x08930754u, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_18 = value_12 << 3u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t value_23 = value_13 + value_20;
    uint32_t value_24 = value_21 | 0u;
    uint32_t target_24 = value_24;
    uint32_t value_26 = value_23 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_3.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, target_24, 0x08930754u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_089318d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880b7e0u, 0x089318e4u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 21784u;
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_5 + value_11;
    int take_branch_13 = value_12 == 0u;
    uint32_t value_15 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_13) {
        uint32_t value_24 = value_15 | 0u;
        uint32_t target_24 = value_24;
        uint32_t value_26 = value_13 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, value_13, returned_3.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, target_24, 0x08931938u, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_18 = value_12 << 3u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t value_23 = value_13 + value_20;
    uint32_t value_24 = value_21 | 0u;
    uint32_t target_24 = value_24;
    uint32_t value_26 = value_23 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_3.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, target_24, 0x08931938u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_08932b08(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880b7e0u, 0x08932b1cu, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 21456u;
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_5 + value_11;
    int take_branch_13 = value_12 == 0u;
    uint32_t value_15 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_13) {
        uint32_t value_24 = value_15 | 0u;
        uint32_t target_24 = value_24;
        uint32_t value_26 = value_13 | 0u;
        const uint32_t arguments_24[4] = { value_26, value_24, value_13, returned_3.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, target_24, 0x08932b70u, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    uint32_t value_16 = value_13 + value_15;
    uint32_t value_17 = memory->read(memory->context, value_16 + (0u), 4u);
    uint32_t value_18 = value_12 << 3u;
    uint32_t value_19 = value_17 + value_18;
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t value_23 = value_13 + value_20;
    uint32_t value_24 = value_21 | 0u;
    uint32_t target_24 = value_24;
    uint32_t value_26 = value_23 | 0u;
    const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_3.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, target_24, 0x08932b70u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}
