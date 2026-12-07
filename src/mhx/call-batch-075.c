#include "cop1_call.h"

uint32_t mhx_08934124(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880baf4u, 0x08934138u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 21128u;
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
        environment->call(memory->context, target_24, 0x0893418cu, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x0893418cu, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_08934d48(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880b7e0u, 0x08934d5cu, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 20960u;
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
        environment->call(memory->context, target_24, 0x08934db0u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x08934db0u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_08937dec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880b7e0u, 0x08937e00u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 19360u;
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
        environment->call(memory->context, target_24, 0x08937e54u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x08937e54u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_08938dd0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880b7e0u, 0x08938de4u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 19032u;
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
        environment->call(memory->context, target_24, 0x08938e38u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x08938e38u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_08939528(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880b7e0u, 0x0893953cu, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 18976u;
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
        environment->call(memory->context, target_24, 0x08939590u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x08939590u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_0893a8fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880b7e0u, 0x0893a910u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 18812u;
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
        environment->call(memory->context, target_24, 0x0893a964u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x0893a964u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_089461b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880b7e0u, 0x089461c4u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 17000u;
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
        environment->call(memory->context, target_24, 0x08946218u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x08946218u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_089467e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880b7e0u, 0x089467f4u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 16968u;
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
        environment->call(memory->context, target_24, 0x08946848u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x08946848u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_08948458(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880baf4u, 0x0894846cu, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 16752u;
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
        environment->call(memory->context, target_24, 0x089484c0u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x089484c0u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_08948850(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880baf4u, 0x08948864u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 16636u;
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
        environment->call(memory->context, target_24, 0x089488b8u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x089488b8u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_08948f5c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880baf4u, 0x08948f70u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 16564u;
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
        environment->call(memory->context, target_24, 0x08948fc4u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x08948fc4u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_08949c3c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880baf4u, 0x08949c50u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 16496u;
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
        environment->call(memory->context, target_24, 0x08949ca4u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x08949ca4u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_0894a128(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880baf4u, 0x0894a13cu, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 16328u;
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
        environment->call(memory->context, target_24, 0x0894a190u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x0894a190u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_0894a50c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880baf4u, 0x0894a520u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 16296u;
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
        environment->call(memory->context, target_24, 0x0894a574u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x0894a574u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_0894b580(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880baf4u, 0x0894b594u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 16112u;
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
        environment->call(memory->context, target_24, 0x0894b5e8u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x0894b5e8u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_0894bb90(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880baf4u, 0x0894bba4u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 15932u;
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
        environment->call(memory->context, target_24, 0x0894bbf8u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x0894bbf8u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_0894c3b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880baf4u, 0x0894c3c8u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 15896u;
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
        environment->call(memory->context, target_24, 0x0894c41cu, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x0894c41cu, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_0894c59c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880baf4u, 0x0894c5b0u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 15864u;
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
        environment->call(memory->context, target_24, 0x0894c604u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x0894c604u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_0894c748(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880baf4u, 0x0894c75cu, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 15748u;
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
        environment->call(memory->context, target_24, 0x0894c7b0u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x0894c7b0u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_0894cdbc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0880baf4u, 0x0894cdd0u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (36u), 1u) & 0xffu);
    uint32_t value_7 = 0x089c0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 - 15712u;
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
        environment->call(memory->context, target_24, 0x0894ce24u, sp, arguments_24, &returned_24);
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
    environment->call(memory->context, target_24, 0x0894ce24u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_088fd034(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    memory->write(memory->context, value_3 + 0x20u, 4u, 0u);
    if (take_branch_5) {
        memory->write(memory->context, value_3 + 0x84u, 4u, 0u);
        uint32_t value_12 = 0x08a20000u;
        uint32_t value_13 = memory->read(memory->context, value_12 + (31232u), 4u);
        uint32_t value_15 = 0u | 0u;
        const uint32_t arguments_13[4] = { value_13, value_15, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_13;
        environment->call(memory->context, 0x08840588u, 0x088fd070u, sp, arguments_13, &returned_13);
        int take_branch_15 = value_3 == 0u;
        if (take_branch_15) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_13.v0;
        }
        uint32_t value_18 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_19 = 0u | 0x3u;
        uint32_t value_20 = value_18 + (8u);
        uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
        uint32_t target_22 = value_22;
        uint32_t value_24 = value_3 + value_21;
        const uint32_t arguments_22[4] = { value_24, value_19, value_21, value_22 };
        mhx_call_registers returned_22;
        environment->call(memory->context, target_22, 0x088fd094u, sp, arguments_22, &returned_22);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_22.v0;
    }
    uint32_t value_8 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x70u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x84u, 4u, 0u);
    uint32_t value_12 = 0x08a20000u;
    uint32_t value_13 = memory->read(memory->context, value_12 + (31232u), 4u);
    uint32_t value_15 = 0u | 0u;
    const uint32_t arguments_13[4] = { value_13, value_15, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08840588u, 0x088fd070u, sp, arguments_13, &returned_13);
    int take_branch_15 = value_3 == 0u;
    if (take_branch_15) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_13.v0;
    }
    uint32_t value_18 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_19 = 0u | 0x3u;
    uint32_t value_20 = value_18 + (8u);
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t target_22 = value_22;
    uint32_t value_24 = value_3 + value_21;
    const uint32_t arguments_22[4] = { value_24, value_19, value_21, value_22 };
    mhx_call_registers returned_22;
    environment->call(memory->context, target_22, 0x088fd094u, sp, arguments_22, &returned_22);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_22.v0;
}

uint32_t mhx_088f20a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (116u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    uint32_t value_7 = 0u | 0x3u;
    if (take_branch_5) {
        uint32_t value_10 = 0x08a20000u;
        uint32_t value_11 = memory->read(memory->context, value_10 + (31232u), 4u);
        uint32_t value_13 = 0u | 0u;
        const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_11;
        environment->call(memory->context, 0x08840588u, 0x088f20d8u, sp, arguments_11, &returned_11);
        int take_branch_13 = value_3 == 0u;
        memory->write(memory->context, value_3 + 0x20u, 4u, 0u);
        if (take_branch_13) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_11.v0;
        }
        uint32_t value_16 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_17 = 0u | 0x3u;
        uint32_t value_18 = value_16 + (8u);
        uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
        uint32_t target_20 = value_20;
        uint32_t value_22 = value_3 + value_19;
        const uint32_t arguments_20[4] = { value_22, value_17, value_19, value_20 };
        mhx_call_registers returned_20;
        environment->call(memory->context, target_20, 0x088f20fcu, sp, arguments_20, &returned_20);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_20.v0;
    }
    memory->write(memory->context, value_4 + 0x24u, 1u, value_7 & 0xffu);
    memory->write(memory->context, value_3 + 0x74u, 4u, 0u);
    uint32_t value_10 = 0x08a20000u;
    uint32_t value_11 = memory->read(memory->context, value_10 + (31232u), 4u);
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08840588u, 0x088f20d8u, sp, arguments_11, &returned_11);
    int take_branch_13 = value_3 == 0u;
    memory->write(memory->context, value_3 + 0x20u, 4u, 0u);
    if (take_branch_13) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_11.v0;
    }
    uint32_t value_16 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_17 = 0u | 0x3u;
    uint32_t value_18 = value_16 + (8u);
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t target_20 = value_20;
    uint32_t value_22 = value_3 + value_19;
    const uint32_t arguments_20[4] = { value_22, value_17, value_19, value_20 };
    mhx_call_registers returned_20;
    environment->call(memory->context, target_20, 0x088f20fcu, sp, arguments_20, &returned_20);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_20.v0;
}

uint32_t mhx_08845378(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x08a20000u;
    uint32_t value_5 = memory->read(memory->context, value_4 + (31232u), 4u);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (855u), 1u) & 0xffu);
    uint32_t value_7 = value_3 | 0u;
    uint32_t value_8 = value_6 - 1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    memory->write(memory->context, value_5 + 0x357u, 1u, value_8 & 0xffu);
    const uint32_t arguments_9[4] = { value_7, value_5, value_8, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x088453d8u, 0x088453a4u, sp, arguments_9, &returned_9);
    int take_branch_11 = value_3 == 0u;
    if (take_branch_11) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_9.v0;
    }
    uint32_t value_14 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_15 = 0u | 0x3u;
    uint32_t value_16 = value_14 + (8u);
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t target_18 = value_18;
    uint32_t value_20 = value_3 + value_17;
    const uint32_t arguments_18[4] = { value_20, value_15, value_17, value_18 };
    mhx_call_registers returned_18;
    environment->call(memory->context, target_18, 0x088453c8u, sp, arguments_18, &returned_18);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_18.v0;
}

uint32_t mhx_088f5324(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x08a20000u;
    uint32_t value_5 = memory->read(memory->context, value_4 + (31232u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0u;
    const uint32_t arguments_6[4] = { value_5, value_8, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08840588u, 0x088f5344u, sp, arguments_6, &returned_6);
    int take_branch_8 = value_3 == 0u;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_6.v0;
    }
    uint32_t value_11 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_12 = 0u | 0x3u;
    uint32_t value_13 = value_11 + (8u);
    uint32_t value_14 = ((memory->read(memory->context, value_13 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = memory->read(memory->context, value_13 + (4u), 4u);
    uint32_t target_15 = value_15;
    uint32_t value_17 = value_3 + value_14;
    const uint32_t arguments_15[4] = { value_17, value_12, value_14, value_15 };
    mhx_call_registers returned_15;
    environment->call(memory->context, target_15, 0x088f5368u, sp, arguments_15, &returned_15);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_15.v0;
}

uint32_t mhx_08959c88(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x089f0000u;
    uint32_t value_5 = 0u | 0x7u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = value_4 + (10752u);
    const uint32_t arguments_6[4] = { value_8, value_5, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x088184e0u, 0x08959ca8u, sp, arguments_6, &returned_6);
    int take_branch_8 = value_3 == 0u;
    memory->write(memory->context, value_3 + 0x78u, 4u, 0u);
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_6.v0;
    }
    uint32_t value_11 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_12 = 0u | 0x3u;
    uint32_t value_13 = value_11 + (8u);
    uint32_t value_14 = ((memory->read(memory->context, value_13 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = memory->read(memory->context, value_13 + (4u), 4u);
    uint32_t target_15 = value_15;
    uint32_t value_17 = value_3 + value_14;
    const uint32_t arguments_15[4] = { value_17, value_12, value_14, value_15 };
    mhx_call_registers returned_15;
    environment->call(memory->context, target_15, 0x08959cccu, sp, arguments_15, &returned_15);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_15.v0;
}

uint32_t mhx_08987a14(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x089d0000u;
    uint32_t value_3 = memory->read(memory->context, value_2 - 24912u, 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_3 == 0u;
    if (take_branch_4) {
        uint32_t value_10 = 0u | 0x3u;
        const uint32_t arguments_8[4] = { value_10, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_8;
        environment->call(memory->context, 0x089852f8u, 0x08987a3cu, sp, arguments_8, &returned_8);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_8.v0;
    }
    uint32_t target_6 = value_3;
    const uint32_t arguments_6[4] = { value_3, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, target_6, 0x08987a34u, sp, arguments_6, &returned_6);
    uint32_t value_10 = 0u | 0x3u;
    const uint32_t arguments_8[4] = { value_10, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089852f8u, 0x08987a3cu, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08987a58(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 16u;
    uint32_t value_2 = 0x089d0000u;
    uint32_t value_3 = memory->read(memory->context, value_2 - 24908u, 4u);
    memory->write(memory->context, sp + 0u, 4u, in->base.ra);
    int take_branch_4 = value_3 == 0u;
    if (take_branch_4) {
        const uint32_t arguments_8[4] = { value_3, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_8;
        environment->call(memory->context, 0x08987a14u, 0x08987a80u, sp, arguments_8, &returned_8);
        (void)memory->read(memory->context, sp + 0u, 4u);
        return returned_8.v0;
    }
    uint32_t target_6 = value_3;
    const uint32_t arguments_6[4] = { value_3, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, target_6, 0x08987a78u, sp, arguments_6, &returned_6);
    const uint32_t arguments_8[4] = { returned_6.a0, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08987a14u, 0x08987a80u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return returned_8.v0;
}

uint32_t mhx_088c0da0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_6 = value_4 == 0u;
    if (take_branch_6) {
        int take_branch_12 = value_3 == 0u;
        if (take_branch_12) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_15 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_16 = 0u | 0x3u;
        uint32_t value_17 = value_15 + (8u);
        uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
        uint32_t target_19 = value_19;
        uint32_t value_21 = value_3 + value_18;
        const uint32_t arguments_19[4] = { value_21, value_16, value_18, value_19 };
        mhx_call_registers returned_19;
        const mhx_floating_registers floating_in_19 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_19;
        environment->call(memory->context, target_19, 0x088c0df4u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        in->floating.fpr[0] = floating_out_19.fpr[0];
        in->floating.fpr[1] = floating_out_19.fpr[1];
        in->floating.fpr[2] = floating_out_19.fpr[2];
        in->floating.fpr[3] = floating_out_19.fpr[3];
        in->floating.fpr[4] = floating_out_19.fpr[4];
        in->floating.fpr[5] = floating_out_19.fpr[5];
        in->floating.fpr[6] = floating_out_19.fpr[6];
        in->floating.fpr[7] = floating_out_19.fpr[7];
        in->floating.fpr[8] = floating_out_19.fpr[8];
        in->floating.fpr[9] = floating_out_19.fpr[9];
        in->floating.fpr[10] = floating_out_19.fpr[10];
        in->floating.fpr[11] = floating_out_19.fpr[11];
        in->floating.fpr[12] = floating_out_19.fpr[12];
        in->floating.fpr[13] = floating_out_19.fpr[13];
        in->floating.fpr[14] = floating_out_19.fpr[14];
        in->floating.fpr[15] = floating_out_19.fpr[15];
        in->floating.fpr[16] = floating_out_19.fpr[16];
        in->floating.fpr[17] = floating_out_19.fpr[17];
        in->floating.fpr[18] = floating_out_19.fpr[18];
        in->floating.fpr[19] = floating_out_19.fpr[19];
        in->floating.condition = floating_out_19.condition;
        return returned_19.v0;
    }
    uint32_t value_9 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_10 = value_9 == value_10;
    uint32_t value_12 = 0u | 0x1u;
    if (take_branch_10) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_12 & 0xffu);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_12 & 0xffu);
        uint32_t value_26 = value_3 + (240u);
        uint32_t value_28 = value_26 | 0u;
        const uint32_t arguments_26[4] = { value_28, value_9, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_26;
        const mhx_floating_registers floating_in_26 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_26;
        environment->call(memory->context, 0x089267d8u, 0x088c0e10u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = value_3 | 0u;
        uint32_t value_30 = 0u | 0xfeu;
        uint32_t value_32 = value_26 | 0u;
        const uint32_t arguments_30[4] = { value_29, value_30, value_32, returned_26.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
                floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
                floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
                floating_out_26.fpr[12], floating_out_26.fpr[13], floating_out_26.fpr[14], floating_out_26.fpr[15],
                floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_26.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x08807928u, 0x088c0e20u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        uint32_t value_33 = memory->read(memory->context, value_3 + (112u), 4u);
        uint32_t value_34 = 0u;
        uint32_t value_35 = 0x08a20000u;
        uint32_t value_36 = memory->read(memory->context, value_33 + 0x2cu, 4u);
        uint32_t value_37 = value_35 + (30784u);
        memory->write(memory->context, value_3 + 0x2cu, 4u, value_36);
        uint32_t value_39 = memory->read(memory->context, value_37 + 0x44u, 4u);
        uint32_t value_40 = 0x43100000u;
        uint32_t value_41 = value_40;
        uint32_t value_42 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_43 = mhx_bits32(mhx_float32(value_39) + mhx_float32(value_41));
        memory->write(memory->context, value_3 + 0x34u, 4u, value_34);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_42);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_34);
        memory->write(memory->context, value_3 + 0x30u, 4u, value_43);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_43);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        in->floating.fpr[0] = floating_out_30.fpr[0];
        in->floating.fpr[1] = floating_out_30.fpr[1];
        in->floating.fpr[2] = floating_out_30.fpr[2];
        in->floating.fpr[3] = floating_out_30.fpr[3];
        in->floating.fpr[4] = floating_out_30.fpr[4];
        in->floating.fpr[5] = floating_out_30.fpr[5];
        in->floating.fpr[6] = floating_out_30.fpr[6];
        in->floating.fpr[7] = floating_out_30.fpr[7];
        in->floating.fpr[8] = floating_out_30.fpr[8];
        in->floating.fpr[9] = floating_out_30.fpr[9];
        in->floating.fpr[10] = floating_out_30.fpr[10];
        in->floating.fpr[11] = floating_out_30.fpr[11];
        in->floating.fpr[12] = value_43;
        in->floating.fpr[13] = value_34;
        in->floating.fpr[14] = value_41;
        in->floating.fpr[15] = value_42;
        in->floating.fpr[16] = floating_out_30.fpr[16];
        in->floating.fpr[17] = floating_out_30.fpr[17];
        in->floating.fpr[18] = floating_out_30.fpr[18];
        in->floating.fpr[19] = floating_out_30.fpr[19];
        in->floating.condition = floating_out_30.condition;
        return returned_30.v0;
    }
    int take_branch_12 = value_3 == 0u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_15 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_16 = 0u | 0x3u;
    uint32_t value_17 = value_15 + (8u);
    uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
    uint32_t target_19 = value_19;
    uint32_t value_21 = value_3 + value_18;
    const uint32_t arguments_19[4] = { value_21, value_16, value_18, value_19 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_19;
    environment->call(memory->context, target_19, 0x088c0df4u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    in->floating.fpr[0] = floating_out_19.fpr[0];
    in->floating.fpr[1] = floating_out_19.fpr[1];
    in->floating.fpr[2] = floating_out_19.fpr[2];
    in->floating.fpr[3] = floating_out_19.fpr[3];
    in->floating.fpr[4] = floating_out_19.fpr[4];
    in->floating.fpr[5] = floating_out_19.fpr[5];
    in->floating.fpr[6] = floating_out_19.fpr[6];
    in->floating.fpr[7] = floating_out_19.fpr[7];
    in->floating.fpr[8] = floating_out_19.fpr[8];
    in->floating.fpr[9] = floating_out_19.fpr[9];
    in->floating.fpr[10] = floating_out_19.fpr[10];
    in->floating.fpr[11] = floating_out_19.fpr[11];
    in->floating.fpr[12] = floating_out_19.fpr[12];
    in->floating.fpr[13] = floating_out_19.fpr[13];
    in->floating.fpr[14] = floating_out_19.fpr[14];
    in->floating.fpr[15] = floating_out_19.fpr[15];
    in->floating.fpr[16] = floating_out_19.fpr[16];
    in->floating.fpr[17] = floating_out_19.fpr[17];
    in->floating.fpr[18] = floating_out_19.fpr[18];
    in->floating.fpr[19] = floating_out_19.fpr[19];
    in->floating.condition = floating_out_19.condition;
    return returned_19.v0;
}

uint32_t mhx_088c8b04(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.base.ra);
    int take_branch_6 = value_4 == 0u;
    if (take_branch_6) {
        int take_branch_12 = value_3 == 0u;
        if (take_branch_12) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_15 = memory->read(memory->context, value_3 + (176u), 4u);
        uint32_t value_16 = 0u | 0x3u;
        uint32_t value_17 = value_15 + (8u);
        uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
        uint32_t target_19 = value_19;
        uint32_t value_21 = value_3 + value_18;
        const uint32_t arguments_19[4] = { value_21, value_16, value_18, value_19 };
        mhx_call_registers returned_19;
        const mhx_floating_registers floating_in_19 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_19;
        environment->call(memory->context, target_19, 0x088c8b58u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        in->floating.fpr[0] = floating_out_19.fpr[0];
        in->floating.fpr[1] = floating_out_19.fpr[1];
        in->floating.fpr[2] = floating_out_19.fpr[2];
        in->floating.fpr[3] = floating_out_19.fpr[3];
        in->floating.fpr[4] = floating_out_19.fpr[4];
        in->floating.fpr[5] = floating_out_19.fpr[5];
        in->floating.fpr[6] = floating_out_19.fpr[6];
        in->floating.fpr[7] = floating_out_19.fpr[7];
        in->floating.fpr[8] = floating_out_19.fpr[8];
        in->floating.fpr[9] = floating_out_19.fpr[9];
        in->floating.fpr[10] = floating_out_19.fpr[10];
        in->floating.fpr[11] = floating_out_19.fpr[11];
        in->floating.fpr[12] = floating_out_19.fpr[12];
        in->floating.fpr[13] = floating_out_19.fpr[13];
        in->floating.fpr[14] = floating_out_19.fpr[14];
        in->floating.fpr[15] = floating_out_19.fpr[15];
        in->floating.fpr[16] = floating_out_19.fpr[16];
        in->floating.fpr[17] = floating_out_19.fpr[17];
        in->floating.fpr[18] = floating_out_19.fpr[18];
        in->floating.fpr[19] = floating_out_19.fpr[19];
        in->floating.condition = floating_out_19.condition;
        return returned_19.v0;
    }
    uint32_t value_9 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_10 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_10 = value_9 == value_10;
    uint32_t value_12 = 0u | 0x1u;
    if (take_branch_10) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_12 & 0xffu);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_12 & 0xffu);
        uint32_t value_26 = value_3 + (240u);
        uint32_t value_28 = value_26 | 0u;
        const uint32_t arguments_26[4] = { value_28, value_9, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_26;
        const mhx_floating_registers floating_in_26 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_26;
        environment->call(memory->context, 0x089267d8u, 0x088c8b74u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
        uint32_t value_29 = value_3 | 0u;
        uint32_t value_30 = 0u | 0xbu;
        uint32_t value_32 = value_26 | 0u;
        const uint32_t arguments_30[4] = { value_29, value_30, value_32, returned_26.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
                floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
                floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
                floating_out_26.fpr[12], floating_out_26.fpr[13], floating_out_26.fpr[14], floating_out_26.fpr[15],
                floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_26.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x08807928u, 0x088c8b84u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        uint32_t value_33 = memory->read(memory->context, value_3 + (112u), 4u);
        uint32_t value_34 = 0u;
        uint32_t value_35 = 0x08a20000u;
        uint32_t value_36 = memory->read(memory->context, value_33 + 0x2cu, 4u);
        uint32_t value_37 = value_35 + (30784u);
        memory->write(memory->context, value_3 + 0x2cu, 4u, value_36);
        uint32_t value_39 = memory->read(memory->context, value_37 + 0x44u, 4u);
        uint32_t value_40 = 0x43100000u;
        uint32_t value_41 = value_40;
        uint32_t value_42 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_43 = mhx_bits32(mhx_float32(value_39) + mhx_float32(value_41));
        memory->write(memory->context, value_3 + 0x34u, 4u, value_34);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_42);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_34);
        memory->write(memory->context, value_3 + 0x30u, 4u, value_43);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_43);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        in->floating.fpr[0] = floating_out_30.fpr[0];
        in->floating.fpr[1] = floating_out_30.fpr[1];
        in->floating.fpr[2] = floating_out_30.fpr[2];
        in->floating.fpr[3] = floating_out_30.fpr[3];
        in->floating.fpr[4] = floating_out_30.fpr[4];
        in->floating.fpr[5] = floating_out_30.fpr[5];
        in->floating.fpr[6] = floating_out_30.fpr[6];
        in->floating.fpr[7] = floating_out_30.fpr[7];
        in->floating.fpr[8] = floating_out_30.fpr[8];
        in->floating.fpr[9] = floating_out_30.fpr[9];
        in->floating.fpr[10] = floating_out_30.fpr[10];
        in->floating.fpr[11] = floating_out_30.fpr[11];
        in->floating.fpr[12] = value_43;
        in->floating.fpr[13] = value_34;
        in->floating.fpr[14] = value_41;
        in->floating.fpr[15] = value_42;
        in->floating.fpr[16] = floating_out_30.fpr[16];
        in->floating.fpr[17] = floating_out_30.fpr[17];
        in->floating.fpr[18] = floating_out_30.fpr[18];
        in->floating.fpr[19] = floating_out_30.fpr[19];
        in->floating.condition = floating_out_30.condition;
        return returned_30.v0;
    }
    int take_branch_12 = value_3 == 0u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_15 = memory->read(memory->context, value_3 + (176u), 4u);
    uint32_t value_16 = 0u | 0x3u;
    uint32_t value_17 = value_15 + (8u);
    uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
    uint32_t target_19 = value_19;
    uint32_t value_21 = value_3 + value_18;
    const uint32_t arguments_19[4] = { value_21, value_16, value_18, value_19 };
    mhx_call_registers returned_19;
    const mhx_floating_registers floating_in_19 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_19;
    environment->call(memory->context, target_19, 0x088c8b58u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    in->floating.fpr[0] = floating_out_19.fpr[0];
    in->floating.fpr[1] = floating_out_19.fpr[1];
    in->floating.fpr[2] = floating_out_19.fpr[2];
    in->floating.fpr[3] = floating_out_19.fpr[3];
    in->floating.fpr[4] = floating_out_19.fpr[4];
    in->floating.fpr[5] = floating_out_19.fpr[5];
    in->floating.fpr[6] = floating_out_19.fpr[6];
    in->floating.fpr[7] = floating_out_19.fpr[7];
    in->floating.fpr[8] = floating_out_19.fpr[8];
    in->floating.fpr[9] = floating_out_19.fpr[9];
    in->floating.fpr[10] = floating_out_19.fpr[10];
    in->floating.fpr[11] = floating_out_19.fpr[11];
    in->floating.fpr[12] = floating_out_19.fpr[12];
    in->floating.fpr[13] = floating_out_19.fpr[13];
    in->floating.fpr[14] = floating_out_19.fpr[14];
    in->floating.fpr[15] = floating_out_19.fpr[15];
    in->floating.fpr[16] = floating_out_19.fpr[16];
    in->floating.fpr[17] = floating_out_19.fpr[17];
    in->floating.fpr[18] = floating_out_19.fpr[18];
    in->floating.fpr[19] = floating_out_19.fpr[19];
    in->floating.condition = floating_out_19.condition;
    return returned_19.v0;
}

uint32_t mhx_0893f44c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + 0x78u, 4u);
    uint32_t value_5 = 0xc3b40000u;
    uint32_t value_6 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_7 = value_5;
    uint32_t value_8 = 0x089c0000u;
    uint32_t value_9 = mhx_float32(value_4) <= mhx_float32(value_7);
    uint32_t value_10 = value_6 << 3u;
    uint32_t value_11 = value_8 - 17736u;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_9 == 0u;
    uint32_t value_14 = value_10 + value_11;
    if (take_branch_12) {
        uint32_t value_17 = 0x089f0000u;
        uint32_t value_18 = memory->read(memory->context, value_17 + 0xfffff680u, 4u);
        uint32_t value_19 = 0x41000000u;
        uint32_t value_20 = value_19;
        uint32_t value_21 = mhx_bits32(mhx_float32(value_18) * mhx_float32(value_20));
        uint32_t value_22 = mhx_bits32(mhx_float32(value_4) - mhx_float32(value_21));
        memory->write(memory->context, value_3 + 0x78u, 4u, value_22);
        uint32_t value_24 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = ((memory->read(memory->context, value_14 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = value_3 + value_24;
        int take_branch_26 = value_25 == 0u;
        uint32_t value_28 = memory->read(memory->context, value_14 + (4u), 4u);
        if (take_branch_26) {
            uint32_t value_37 = value_28 | 0u;
            uint32_t target_37 = value_37;
            uint32_t value_39 = value_26 | 0u;
            const uint32_t arguments_37[4] = { value_39, value_37, value_26, in->base.base.registers.a3 };
            mhx_call_registers returned_37;
            const mhx_floating_registers floating_in_37 = {
                {
                    in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                    in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                    in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                    value_22, value_21, value_20, in->floating.fpr[15],
                    in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                value_9,
            };
            mhx_floating_return floating_out_37;
            environment->call(memory->context, target_37, 0x0893f4e8u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
            uint32_t value_41 = value_3 | 0u;
            const uint32_t arguments_39[4] = { value_41, returned_37.a1, returned_37.a2, returned_37.a3 };
            mhx_call_registers returned_39;
            const mhx_floating_registers floating_in_39 = {
                {
                    floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
                    floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
                    floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
                    floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
                    floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_37.condition,
            };
            mhx_floating_return floating_out_39;
            environment->call(memory->context, 0x088044dcu, 0x0893f4f0u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
            uint32_t value_42 = value_3 | 0u;
            uint32_t value_44 = floating_out_39.fpr[0];
            const uint32_t arguments_42[4] = { value_42, returned_39.a1, returned_39.a2, returned_39.a3 };
            mhx_call_registers returned_42;
            const mhx_floating_registers floating_in_42 = {
                {
                    floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
                    floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
                    floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
                    value_44, floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
                    floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_39.condition,
            };
            mhx_floating_return floating_out_42;
            environment->call(memory->context, 0x088041e8u, 0x0893f4fcu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
            int take_branch_44 = returned_42.v0 == 0u;
            uint32_t value_46 = 0u | 0x3u;
            if (take_branch_44) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                in->floating.fpr[0] = floating_out_42.fpr[0];
                in->floating.fpr[1] = floating_out_42.fpr[1];
                in->floating.fpr[2] = floating_out_42.fpr[2];
                in->floating.fpr[3] = floating_out_42.fpr[3];
                in->floating.fpr[4] = floating_out_42.fpr[4];
                in->floating.fpr[5] = floating_out_42.fpr[5];
                in->floating.fpr[6] = floating_out_42.fpr[6];
                in->floating.fpr[7] = floating_out_42.fpr[7];
                in->floating.fpr[8] = floating_out_42.fpr[8];
                in->floating.fpr[9] = floating_out_42.fpr[9];
                in->floating.fpr[10] = floating_out_42.fpr[10];
                in->floating.fpr[11] = floating_out_42.fpr[11];
                in->floating.fpr[12] = floating_out_42.fpr[12];
                in->floating.fpr[13] = floating_out_42.fpr[13];
                in->floating.fpr[14] = floating_out_42.fpr[14];
                in->floating.fpr[15] = floating_out_42.fpr[15];
                in->floating.fpr[16] = floating_out_42.fpr[16];
                in->floating.fpr[17] = floating_out_42.fpr[17];
                in->floating.fpr[18] = floating_out_42.fpr[18];
                in->floating.fpr[19] = floating_out_42.fpr[19];
                in->floating.condition = floating_out_42.condition;
                return returned_42.v0;
            }
            memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_42.fpr[0];
            in->floating.fpr[1] = floating_out_42.fpr[1];
            in->floating.fpr[2] = floating_out_42.fpr[2];
            in->floating.fpr[3] = floating_out_42.fpr[3];
            in->floating.fpr[4] = floating_out_42.fpr[4];
            in->floating.fpr[5] = floating_out_42.fpr[5];
            in->floating.fpr[6] = floating_out_42.fpr[6];
            in->floating.fpr[7] = floating_out_42.fpr[7];
            in->floating.fpr[8] = floating_out_42.fpr[8];
            in->floating.fpr[9] = floating_out_42.fpr[9];
            in->floating.fpr[10] = floating_out_42.fpr[10];
            in->floating.fpr[11] = floating_out_42.fpr[11];
            in->floating.fpr[12] = floating_out_42.fpr[12];
            in->floating.fpr[13] = floating_out_42.fpr[13];
            in->floating.fpr[14] = floating_out_42.fpr[14];
            in->floating.fpr[15] = floating_out_42.fpr[15];
            in->floating.fpr[16] = floating_out_42.fpr[16];
            in->floating.fpr[17] = floating_out_42.fpr[17];
            in->floating.fpr[18] = floating_out_42.fpr[18];
            in->floating.fpr[19] = floating_out_42.fpr[19];
            in->floating.condition = floating_out_42.condition;
            return returned_42.v0;
        }
        uint32_t value_29 = value_26 + value_28;
        uint32_t value_30 = memory->read(memory->context, value_29 + (0u), 4u);
        uint32_t value_31 = value_25 << 3u;
        uint32_t value_32 = value_30 + value_31;
        uint32_t value_33 = ((memory->read(memory->context, value_32 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_34 = memory->read(memory->context, value_32 + (4u), 4u);
        uint32_t value_36 = value_26 + value_33;
        uint32_t value_37 = value_34 | 0u;
        uint32_t target_37 = value_37;
        uint32_t value_39 = value_36 | 0u;
        const uint32_t arguments_37[4] = { value_39, value_37, value_36, in->base.base.registers.a3 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_22, value_21, value_20, in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_9,
        };
        mhx_floating_return floating_out_37;
        environment->call(memory->context, target_37, 0x0893f4e8u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        uint32_t value_41 = value_3 | 0u;
        const uint32_t arguments_39[4] = { value_41, returned_37.a1, returned_37.a2, returned_37.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
            {
                floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
                floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
                floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
                floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
                floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_37.condition,
        };
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x088044dcu, 0x0893f4f0u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = value_3 | 0u;
        uint32_t value_44 = floating_out_39.fpr[0];
        const uint32_t arguments_42[4] = { value_42, returned_39.a1, returned_39.a2, returned_39.a3 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
            {
                floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
                floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
                floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
                value_44, floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
                floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_39.condition,
        };
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x088041e8u, 0x0893f4fcu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        int take_branch_44 = returned_42.v0 == 0u;
        uint32_t value_46 = 0u | 0x3u;
        if (take_branch_44) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_42.fpr[0];
            in->floating.fpr[1] = floating_out_42.fpr[1];
            in->floating.fpr[2] = floating_out_42.fpr[2];
            in->floating.fpr[3] = floating_out_42.fpr[3];
            in->floating.fpr[4] = floating_out_42.fpr[4];
            in->floating.fpr[5] = floating_out_42.fpr[5];
            in->floating.fpr[6] = floating_out_42.fpr[6];
            in->floating.fpr[7] = floating_out_42.fpr[7];
            in->floating.fpr[8] = floating_out_42.fpr[8];
            in->floating.fpr[9] = floating_out_42.fpr[9];
            in->floating.fpr[10] = floating_out_42.fpr[10];
            in->floating.fpr[11] = floating_out_42.fpr[11];
            in->floating.fpr[12] = floating_out_42.fpr[12];
            in->floating.fpr[13] = floating_out_42.fpr[13];
            in->floating.fpr[14] = floating_out_42.fpr[14];
            in->floating.fpr[15] = floating_out_42.fpr[15];
            in->floating.fpr[16] = floating_out_42.fpr[16];
            in->floating.fpr[17] = floating_out_42.fpr[17];
            in->floating.fpr[18] = floating_out_42.fpr[18];
            in->floating.fpr[19] = floating_out_42.fpr[19];
            in->floating.condition = floating_out_42.condition;
            return returned_42.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_42.fpr[0];
        in->floating.fpr[1] = floating_out_42.fpr[1];
        in->floating.fpr[2] = floating_out_42.fpr[2];
        in->floating.fpr[3] = floating_out_42.fpr[3];
        in->floating.fpr[4] = floating_out_42.fpr[4];
        in->floating.fpr[5] = floating_out_42.fpr[5];
        in->floating.fpr[6] = floating_out_42.fpr[6];
        in->floating.fpr[7] = floating_out_42.fpr[7];
        in->floating.fpr[8] = floating_out_42.fpr[8];
        in->floating.fpr[9] = floating_out_42.fpr[9];
        in->floating.fpr[10] = floating_out_42.fpr[10];
        in->floating.fpr[11] = floating_out_42.fpr[11];
        in->floating.fpr[12] = floating_out_42.fpr[12];
        in->floating.fpr[13] = floating_out_42.fpr[13];
        in->floating.fpr[14] = floating_out_42.fpr[14];
        in->floating.fpr[15] = floating_out_42.fpr[15];
        in->floating.fpr[16] = floating_out_42.fpr[16];
        in->floating.fpr[17] = floating_out_42.fpr[17];
        in->floating.fpr[18] = floating_out_42.fpr[18];
        in->floating.fpr[19] = floating_out_42.fpr[19];
        in->floating.condition = floating_out_42.condition;
        return returned_42.v0;
    }
    uint32_t value_16 = 0u;
    memory->write(memory->context, value_3 + 0x78u, 4u, value_16);
    uint32_t value_24 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = ((memory->read(memory->context, value_14 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = value_3 + value_24;
    int take_branch_26 = value_25 == 0u;
    uint32_t value_28 = memory->read(memory->context, value_14 + (4u), 4u);
    if (take_branch_26) {
        uint32_t value_37 = value_28 | 0u;
        uint32_t target_37 = value_37;
        uint32_t value_39 = value_26 | 0u;
        const uint32_t arguments_37[4] = { value_39, value_37, value_26, in->base.base.registers.a3 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_16, value_7, in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            value_9,
        };
        mhx_floating_return floating_out_37;
        environment->call(memory->context, target_37, 0x0893f4e8u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        uint32_t value_41 = value_3 | 0u;
        const uint32_t arguments_39[4] = { value_41, returned_37.a1, returned_37.a2, returned_37.a3 };
        mhx_call_registers returned_39;
        const mhx_floating_registers floating_in_39 = {
            {
                floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
                floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
                floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
                floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
                floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_37.condition,
        };
        mhx_floating_return floating_out_39;
        environment->call(memory->context, 0x088044dcu, 0x0893f4f0u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
        uint32_t value_42 = value_3 | 0u;
        uint32_t value_44 = floating_out_39.fpr[0];
        const uint32_t arguments_42[4] = { value_42, returned_39.a1, returned_39.a2, returned_39.a3 };
        mhx_call_registers returned_42;
        const mhx_floating_registers floating_in_42 = {
            {
                floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
                floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
                floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
                value_44, floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
                floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_39.condition,
        };
        mhx_floating_return floating_out_42;
        environment->call(memory->context, 0x088041e8u, 0x0893f4fcu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
        int take_branch_44 = returned_42.v0 == 0u;
        uint32_t value_46 = 0u | 0x3u;
        if (take_branch_44) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_42.fpr[0];
            in->floating.fpr[1] = floating_out_42.fpr[1];
            in->floating.fpr[2] = floating_out_42.fpr[2];
            in->floating.fpr[3] = floating_out_42.fpr[3];
            in->floating.fpr[4] = floating_out_42.fpr[4];
            in->floating.fpr[5] = floating_out_42.fpr[5];
            in->floating.fpr[6] = floating_out_42.fpr[6];
            in->floating.fpr[7] = floating_out_42.fpr[7];
            in->floating.fpr[8] = floating_out_42.fpr[8];
            in->floating.fpr[9] = floating_out_42.fpr[9];
            in->floating.fpr[10] = floating_out_42.fpr[10];
            in->floating.fpr[11] = floating_out_42.fpr[11];
            in->floating.fpr[12] = floating_out_42.fpr[12];
            in->floating.fpr[13] = floating_out_42.fpr[13];
            in->floating.fpr[14] = floating_out_42.fpr[14];
            in->floating.fpr[15] = floating_out_42.fpr[15];
            in->floating.fpr[16] = floating_out_42.fpr[16];
            in->floating.fpr[17] = floating_out_42.fpr[17];
            in->floating.fpr[18] = floating_out_42.fpr[18];
            in->floating.fpr[19] = floating_out_42.fpr[19];
            in->floating.condition = floating_out_42.condition;
            return returned_42.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_42.fpr[0];
        in->floating.fpr[1] = floating_out_42.fpr[1];
        in->floating.fpr[2] = floating_out_42.fpr[2];
        in->floating.fpr[3] = floating_out_42.fpr[3];
        in->floating.fpr[4] = floating_out_42.fpr[4];
        in->floating.fpr[5] = floating_out_42.fpr[5];
        in->floating.fpr[6] = floating_out_42.fpr[6];
        in->floating.fpr[7] = floating_out_42.fpr[7];
        in->floating.fpr[8] = floating_out_42.fpr[8];
        in->floating.fpr[9] = floating_out_42.fpr[9];
        in->floating.fpr[10] = floating_out_42.fpr[10];
        in->floating.fpr[11] = floating_out_42.fpr[11];
        in->floating.fpr[12] = floating_out_42.fpr[12];
        in->floating.fpr[13] = floating_out_42.fpr[13];
        in->floating.fpr[14] = floating_out_42.fpr[14];
        in->floating.fpr[15] = floating_out_42.fpr[15];
        in->floating.fpr[16] = floating_out_42.fpr[16];
        in->floating.fpr[17] = floating_out_42.fpr[17];
        in->floating.fpr[18] = floating_out_42.fpr[18];
        in->floating.fpr[19] = floating_out_42.fpr[19];
        in->floating.condition = floating_out_42.condition;
        return returned_42.v0;
    }
    uint32_t value_29 = value_26 + value_28;
    uint32_t value_30 = memory->read(memory->context, value_29 + (0u), 4u);
    uint32_t value_31 = value_25 << 3u;
    uint32_t value_32 = value_30 + value_31;
    uint32_t value_33 = ((memory->read(memory->context, value_32 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_34 = memory->read(memory->context, value_32 + (4u), 4u);
    uint32_t value_36 = value_26 + value_33;
    uint32_t value_37 = value_34 | 0u;
    uint32_t target_37 = value_37;
    uint32_t value_39 = value_36 | 0u;
    const uint32_t arguments_37[4] = { value_39, value_37, value_36, in->base.base.registers.a3 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_16, value_7, in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        value_9,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, target_37, 0x0893f4e8u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    uint32_t value_41 = value_3 | 0u;
    const uint32_t arguments_39[4] = { value_41, returned_37.a1, returned_37.a2, returned_37.a3 };
    mhx_call_registers returned_39;
    const mhx_floating_registers floating_in_39 = {
        {
            floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
            floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
            floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
            floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
            floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_37.condition,
    };
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x088044dcu, 0x0893f4f0u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    uint32_t value_42 = value_3 | 0u;
    uint32_t value_44 = floating_out_39.fpr[0];
    const uint32_t arguments_42[4] = { value_42, returned_39.a1, returned_39.a2, returned_39.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
        {
            floating_out_39.fpr[0], floating_out_39.fpr[1], floating_out_39.fpr[2], floating_out_39.fpr[3],
            floating_out_39.fpr[4], floating_out_39.fpr[5], floating_out_39.fpr[6], floating_out_39.fpr[7],
            floating_out_39.fpr[8], floating_out_39.fpr[9], floating_out_39.fpr[10], floating_out_39.fpr[11],
            value_44, floating_out_39.fpr[13], floating_out_39.fpr[14], floating_out_39.fpr[15],
            floating_out_39.fpr[16], floating_out_39.fpr[17], floating_out_39.fpr[18], floating_out_39.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_39.condition,
    };
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x088041e8u, 0x0893f4fcu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    int take_branch_44 = returned_42.v0 == 0u;
    uint32_t value_46 = 0u | 0x3u;
    if (take_branch_44) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_42.fpr[0];
        in->floating.fpr[1] = floating_out_42.fpr[1];
        in->floating.fpr[2] = floating_out_42.fpr[2];
        in->floating.fpr[3] = floating_out_42.fpr[3];
        in->floating.fpr[4] = floating_out_42.fpr[4];
        in->floating.fpr[5] = floating_out_42.fpr[5];
        in->floating.fpr[6] = floating_out_42.fpr[6];
        in->floating.fpr[7] = floating_out_42.fpr[7];
        in->floating.fpr[8] = floating_out_42.fpr[8];
        in->floating.fpr[9] = floating_out_42.fpr[9];
        in->floating.fpr[10] = floating_out_42.fpr[10];
        in->floating.fpr[11] = floating_out_42.fpr[11];
        in->floating.fpr[12] = floating_out_42.fpr[12];
        in->floating.fpr[13] = floating_out_42.fpr[13];
        in->floating.fpr[14] = floating_out_42.fpr[14];
        in->floating.fpr[15] = floating_out_42.fpr[15];
        in->floating.fpr[16] = floating_out_42.fpr[16];
        in->floating.fpr[17] = floating_out_42.fpr[17];
        in->floating.fpr[18] = floating_out_42.fpr[18];
        in->floating.fpr[19] = floating_out_42.fpr[19];
        in->floating.condition = floating_out_42.condition;
        return returned_42.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_46 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_42.fpr[0];
    in->floating.fpr[1] = floating_out_42.fpr[1];
    in->floating.fpr[2] = floating_out_42.fpr[2];
    in->floating.fpr[3] = floating_out_42.fpr[3];
    in->floating.fpr[4] = floating_out_42.fpr[4];
    in->floating.fpr[5] = floating_out_42.fpr[5];
    in->floating.fpr[6] = floating_out_42.fpr[6];
    in->floating.fpr[7] = floating_out_42.fpr[7];
    in->floating.fpr[8] = floating_out_42.fpr[8];
    in->floating.fpr[9] = floating_out_42.fpr[9];
    in->floating.fpr[10] = floating_out_42.fpr[10];
    in->floating.fpr[11] = floating_out_42.fpr[11];
    in->floating.fpr[12] = floating_out_42.fpr[12];
    in->floating.fpr[13] = floating_out_42.fpr[13];
    in->floating.fpr[14] = floating_out_42.fpr[14];
    in->floating.fpr[15] = floating_out_42.fpr[15];
    in->floating.fpr[16] = floating_out_42.fpr[16];
    in->floating.fpr[17] = floating_out_42.fpr[17];
    in->floating.fpr[18] = floating_out_42.fpr[18];
    in->floating.fpr[19] = floating_out_42.fpr[19];
    in->floating.condition = floating_out_42.condition;
    return returned_42.v0;
}

uint32_t mhx_08865154(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (4888u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x088651b8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_27 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_26);
        uint32_t value_29 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_27);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_29);
        uint32_t value_33 = value_3 | 0u;
        const uint32_t arguments_31[4] = { value_33, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                value_29, value_27, floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x088073ccu, 0x088651d8u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_34 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
        int take_branch_34 = value_34 == 0u;
        uint32_t value_36 = 0x42200000u;
        if (take_branch_34) {
            uint32_t value_41 = value_3 | 0u;
            uint32_t value_43 = value_36;
            const uint32_t arguments_41[4] = { value_41, value_36, returned_31.a2, returned_31.a3 };
            mhx_call_registers returned_41;
            const mhx_floating_registers floating_in_41 = {
                {
                    floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
                    floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
                    floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
                    value_43, floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
                    floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_31.condition,
            };
            mhx_floating_return floating_out_41;
            environment->call(memory->context, 0x088041e8u, 0x08865200u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
            int take_branch_43 = returned_41.v0 == 0u;
            uint32_t value_45 = 0u | 0x3u;
            if (take_branch_43) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                in->floating.fpr[0] = floating_out_41.fpr[0];
                in->floating.fpr[1] = floating_out_41.fpr[1];
                in->floating.fpr[2] = floating_out_41.fpr[2];
                in->floating.fpr[3] = floating_out_41.fpr[3];
                in->floating.fpr[4] = floating_out_41.fpr[4];
                in->floating.fpr[5] = floating_out_41.fpr[5];
                in->floating.fpr[6] = floating_out_41.fpr[6];
                in->floating.fpr[7] = floating_out_41.fpr[7];
                in->floating.fpr[8] = floating_out_41.fpr[8];
                in->floating.fpr[9] = floating_out_41.fpr[9];
                in->floating.fpr[10] = floating_out_41.fpr[10];
                in->floating.fpr[11] = floating_out_41.fpr[11];
                in->floating.fpr[12] = floating_out_41.fpr[12];
                in->floating.fpr[13] = floating_out_41.fpr[13];
                in->floating.fpr[14] = floating_out_41.fpr[14];
                in->floating.fpr[15] = floating_out_41.fpr[15];
                in->floating.fpr[16] = floating_out_41.fpr[16];
                in->floating.fpr[17] = floating_out_41.fpr[17];
                in->floating.fpr[18] = floating_out_41.fpr[18];
                in->floating.fpr[19] = floating_out_41.fpr[19];
                in->floating.condition = floating_out_41.condition;
                return returned_41.v0;
            }
            memory->write(memory->context, value_3 + 0x24u, 1u, value_45 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_41.fpr[0];
            in->floating.fpr[1] = floating_out_41.fpr[1];
            in->floating.fpr[2] = floating_out_41.fpr[2];
            in->floating.fpr[3] = floating_out_41.fpr[3];
            in->floating.fpr[4] = floating_out_41.fpr[4];
            in->floating.fpr[5] = floating_out_41.fpr[5];
            in->floating.fpr[6] = floating_out_41.fpr[6];
            in->floating.fpr[7] = floating_out_41.fpr[7];
            in->floating.fpr[8] = floating_out_41.fpr[8];
            in->floating.fpr[9] = floating_out_41.fpr[9];
            in->floating.fpr[10] = floating_out_41.fpr[10];
            in->floating.fpr[11] = floating_out_41.fpr[11];
            in->floating.fpr[12] = floating_out_41.fpr[12];
            in->floating.fpr[13] = floating_out_41.fpr[13];
            in->floating.fpr[14] = floating_out_41.fpr[14];
            in->floating.fpr[15] = floating_out_41.fpr[15];
            in->floating.fpr[16] = floating_out_41.fpr[16];
            in->floating.fpr[17] = floating_out_41.fpr[17];
            in->floating.fpr[18] = floating_out_41.fpr[18];
            in->floating.fpr[19] = floating_out_41.fpr[19];
            in->floating.condition = floating_out_41.condition;
            return returned_41.v0;
        }
        uint32_t value_37 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_37 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_41 = value_3 | 0u;
        uint32_t value_43 = value_36;
        const uint32_t arguments_41[4] = { value_41, value_36, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_41;
        const mhx_floating_registers floating_in_41 = {
            {
                floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
                floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
                floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
                value_43, floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
                floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_31.condition,
        };
        mhx_floating_return floating_out_41;
        environment->call(memory->context, 0x088041e8u, 0x08865200u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
        int take_branch_43 = returned_41.v0 == 0u;
        uint32_t value_45 = 0u | 0x3u;
        if (take_branch_43) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_41.fpr[0];
            in->floating.fpr[1] = floating_out_41.fpr[1];
            in->floating.fpr[2] = floating_out_41.fpr[2];
            in->floating.fpr[3] = floating_out_41.fpr[3];
            in->floating.fpr[4] = floating_out_41.fpr[4];
            in->floating.fpr[5] = floating_out_41.fpr[5];
            in->floating.fpr[6] = floating_out_41.fpr[6];
            in->floating.fpr[7] = floating_out_41.fpr[7];
            in->floating.fpr[8] = floating_out_41.fpr[8];
            in->floating.fpr[9] = floating_out_41.fpr[9];
            in->floating.fpr[10] = floating_out_41.fpr[10];
            in->floating.fpr[11] = floating_out_41.fpr[11];
            in->floating.fpr[12] = floating_out_41.fpr[12];
            in->floating.fpr[13] = floating_out_41.fpr[13];
            in->floating.fpr[14] = floating_out_41.fpr[14];
            in->floating.fpr[15] = floating_out_41.fpr[15];
            in->floating.fpr[16] = floating_out_41.fpr[16];
            in->floating.fpr[17] = floating_out_41.fpr[17];
            in->floating.fpr[18] = floating_out_41.fpr[18];
            in->floating.fpr[19] = floating_out_41.fpr[19];
            in->floating.condition = floating_out_41.condition;
            return returned_41.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_45 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_41.fpr[0];
        in->floating.fpr[1] = floating_out_41.fpr[1];
        in->floating.fpr[2] = floating_out_41.fpr[2];
        in->floating.fpr[3] = floating_out_41.fpr[3];
        in->floating.fpr[4] = floating_out_41.fpr[4];
        in->floating.fpr[5] = floating_out_41.fpr[5];
        in->floating.fpr[6] = floating_out_41.fpr[6];
        in->floating.fpr[7] = floating_out_41.fpr[7];
        in->floating.fpr[8] = floating_out_41.fpr[8];
        in->floating.fpr[9] = floating_out_41.fpr[9];
        in->floating.fpr[10] = floating_out_41.fpr[10];
        in->floating.fpr[11] = floating_out_41.fpr[11];
        in->floating.fpr[12] = floating_out_41.fpr[12];
        in->floating.fpr[13] = floating_out_41.fpr[13];
        in->floating.fpr[14] = floating_out_41.fpr[14];
        in->floating.fpr[15] = floating_out_41.fpr[15];
        in->floating.fpr[16] = floating_out_41.fpr[16];
        in->floating.fpr[17] = floating_out_41.fpr[17];
        in->floating.fpr[18] = floating_out_41.fpr[18];
        in->floating.fpr[19] = floating_out_41.fpr[19];
        in->floating.condition = floating_out_41.condition;
        return returned_41.v0;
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
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x088651b8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_27 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_26);
    uint32_t value_29 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_27);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_29);
    uint32_t value_33 = value_3 | 0u;
    const uint32_t arguments_31[4] = { value_33, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_29, value_27, floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x088073ccu, 0x088651d8u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
    int take_branch_34 = value_34 == 0u;
    uint32_t value_36 = 0x42200000u;
    if (take_branch_34) {
        uint32_t value_41 = value_3 | 0u;
        uint32_t value_43 = value_36;
        const uint32_t arguments_41[4] = { value_41, value_36, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_41;
        const mhx_floating_registers floating_in_41 = {
            {
                floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
                floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
                floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
                value_43, floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
                floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_31.condition,
        };
        mhx_floating_return floating_out_41;
        environment->call(memory->context, 0x088041e8u, 0x08865200u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
        int take_branch_43 = returned_41.v0 == 0u;
        uint32_t value_45 = 0u | 0x3u;
        if (take_branch_43) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_41.fpr[0];
            in->floating.fpr[1] = floating_out_41.fpr[1];
            in->floating.fpr[2] = floating_out_41.fpr[2];
            in->floating.fpr[3] = floating_out_41.fpr[3];
            in->floating.fpr[4] = floating_out_41.fpr[4];
            in->floating.fpr[5] = floating_out_41.fpr[5];
            in->floating.fpr[6] = floating_out_41.fpr[6];
            in->floating.fpr[7] = floating_out_41.fpr[7];
            in->floating.fpr[8] = floating_out_41.fpr[8];
            in->floating.fpr[9] = floating_out_41.fpr[9];
            in->floating.fpr[10] = floating_out_41.fpr[10];
            in->floating.fpr[11] = floating_out_41.fpr[11];
            in->floating.fpr[12] = floating_out_41.fpr[12];
            in->floating.fpr[13] = floating_out_41.fpr[13];
            in->floating.fpr[14] = floating_out_41.fpr[14];
            in->floating.fpr[15] = floating_out_41.fpr[15];
            in->floating.fpr[16] = floating_out_41.fpr[16];
            in->floating.fpr[17] = floating_out_41.fpr[17];
            in->floating.fpr[18] = floating_out_41.fpr[18];
            in->floating.fpr[19] = floating_out_41.fpr[19];
            in->floating.condition = floating_out_41.condition;
            return returned_41.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_45 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_41.fpr[0];
        in->floating.fpr[1] = floating_out_41.fpr[1];
        in->floating.fpr[2] = floating_out_41.fpr[2];
        in->floating.fpr[3] = floating_out_41.fpr[3];
        in->floating.fpr[4] = floating_out_41.fpr[4];
        in->floating.fpr[5] = floating_out_41.fpr[5];
        in->floating.fpr[6] = floating_out_41.fpr[6];
        in->floating.fpr[7] = floating_out_41.fpr[7];
        in->floating.fpr[8] = floating_out_41.fpr[8];
        in->floating.fpr[9] = floating_out_41.fpr[9];
        in->floating.fpr[10] = floating_out_41.fpr[10];
        in->floating.fpr[11] = floating_out_41.fpr[11];
        in->floating.fpr[12] = floating_out_41.fpr[12];
        in->floating.fpr[13] = floating_out_41.fpr[13];
        in->floating.fpr[14] = floating_out_41.fpr[14];
        in->floating.fpr[15] = floating_out_41.fpr[15];
        in->floating.fpr[16] = floating_out_41.fpr[16];
        in->floating.fpr[17] = floating_out_41.fpr[17];
        in->floating.fpr[18] = floating_out_41.fpr[18];
        in->floating.fpr[19] = floating_out_41.fpr[19];
        in->floating.condition = floating_out_41.condition;
        return returned_41.v0;
    }
    uint32_t value_37 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_37 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_41 = value_3 | 0u;
    uint32_t value_43 = value_36;
    const uint32_t arguments_41[4] = { value_41, value_36, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_41;
    const mhx_floating_registers floating_in_41 = {
        {
            floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
            floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
            floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
            value_43, floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
            floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x088041e8u, 0x08865200u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    int take_branch_43 = returned_41.v0 == 0u;
    uint32_t value_45 = 0u | 0x3u;
    if (take_branch_43) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_41.fpr[0];
        in->floating.fpr[1] = floating_out_41.fpr[1];
        in->floating.fpr[2] = floating_out_41.fpr[2];
        in->floating.fpr[3] = floating_out_41.fpr[3];
        in->floating.fpr[4] = floating_out_41.fpr[4];
        in->floating.fpr[5] = floating_out_41.fpr[5];
        in->floating.fpr[6] = floating_out_41.fpr[6];
        in->floating.fpr[7] = floating_out_41.fpr[7];
        in->floating.fpr[8] = floating_out_41.fpr[8];
        in->floating.fpr[9] = floating_out_41.fpr[9];
        in->floating.fpr[10] = floating_out_41.fpr[10];
        in->floating.fpr[11] = floating_out_41.fpr[11];
        in->floating.fpr[12] = floating_out_41.fpr[12];
        in->floating.fpr[13] = floating_out_41.fpr[13];
        in->floating.fpr[14] = floating_out_41.fpr[14];
        in->floating.fpr[15] = floating_out_41.fpr[15];
        in->floating.fpr[16] = floating_out_41.fpr[16];
        in->floating.fpr[17] = floating_out_41.fpr[17];
        in->floating.fpr[18] = floating_out_41.fpr[18];
        in->floating.fpr[19] = floating_out_41.fpr[19];
        in->floating.condition = floating_out_41.condition;
        return returned_41.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_45 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_41.fpr[0];
    in->floating.fpr[1] = floating_out_41.fpr[1];
    in->floating.fpr[2] = floating_out_41.fpr[2];
    in->floating.fpr[3] = floating_out_41.fpr[3];
    in->floating.fpr[4] = floating_out_41.fpr[4];
    in->floating.fpr[5] = floating_out_41.fpr[5];
    in->floating.fpr[6] = floating_out_41.fpr[6];
    in->floating.fpr[7] = floating_out_41.fpr[7];
    in->floating.fpr[8] = floating_out_41.fpr[8];
    in->floating.fpr[9] = floating_out_41.fpr[9];
    in->floating.fpr[10] = floating_out_41.fpr[10];
    in->floating.fpr[11] = floating_out_41.fpr[11];
    in->floating.fpr[12] = floating_out_41.fpr[12];
    in->floating.fpr[13] = floating_out_41.fpr[13];
    in->floating.fpr[14] = floating_out_41.fpr[14];
    in->floating.fpr[15] = floating_out_41.fpr[15];
    in->floating.fpr[16] = floating_out_41.fpr[16];
    in->floating.fpr[17] = floating_out_41.fpr[17];
    in->floating.fpr[18] = floating_out_41.fpr[18];
    in->floating.fpr[19] = floating_out_41.fpr[19];
    in->floating.condition = floating_out_41.condition;
    return returned_41.v0;
}

uint32_t mhx_08867b20(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_5 = value_4 << 16u;
    uint32_t value_6 = value_3 + (332u);
    uint32_t value_7 = ((value_5 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_8 = value_3 + (44u);
    uint32_t value_9 = value_3 | 0u;
    uint32_t value_10 = 0u - 3u;
    (void)value_10;
    uint32_t value_11 = 0u | 0x1u;
    (void)value_11;
    uint32_t value_12 = 0u - 2u;
    (void)value_12;
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    uint32_t value_15 = 0u | 0x2u;
    (void)value_15;
    const uint32_t arguments_13[4] = { value_9, value_6, value_7, value_8 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0880d178u, 0x08867b5cu, sp, arguments_13, &returned_13);
    uint32_t value_16 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_17 = 0x089b0000u;
    uint32_t value_18 = value_16 << 3u;
    uint32_t value_19 = value_17 + (5208u);
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = ((memory->read(memory->context, value_20 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_23 = value_3 + value_21;
    int take_branch_23 = value_22 == 0u;
    uint32_t value_25 = memory->read(memory->context, value_20 + (4u), 4u);
    if (take_branch_23) {
        uint32_t value_34 = value_25 | 0u;
        uint32_t target_34 = value_34;
        uint32_t value_36 = value_23 | 0u;
        const uint32_t arguments_34[4] = { value_36, value_34, value_23, returned_13.a3 };
        mhx_call_registers returned_34;
        environment->call(memory->context, target_34, 0x08867bb0u, sp, arguments_34, &returned_34);
        uint32_t value_38 = value_3 | 0u;
        const uint32_t arguments_36[4] = { value_38, returned_34.a1, returned_34.a2, returned_34.a3 };
        mhx_call_registers returned_36;
        environment->call(memory->context, 0x08807100u, 0x08867bb8u, sp, arguments_36, &returned_36);
        uint32_t value_39 = (memory->read(memory->context, value_3 + (334u), 2u) & 0xffffu);
        int take_branch_39 = value_39 == 0u;
        uint32_t value_41 = 0u | 0x2u;
        if (take_branch_39) {
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            return returned_36.v0;
        }
        memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_41 & 0xffu);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_36.v0;
    }
    uint32_t value_26 = value_23 + value_25;
    uint32_t value_27 = memory->read(memory->context, value_26 + (0u), 4u);
    uint32_t value_28 = value_22 << 3u;
    uint32_t value_29 = value_27 + value_28;
    uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
    uint32_t value_33 = value_23 + value_30;
    uint32_t value_34 = value_31 | 0u;
    uint32_t target_34 = value_34;
    uint32_t value_36 = value_33 | 0u;
    const uint32_t arguments_34[4] = { value_36, value_34, value_33, returned_13.a3 };
    mhx_call_registers returned_34;
    environment->call(memory->context, target_34, 0x08867bb0u, sp, arguments_34, &returned_34);
    uint32_t value_38 = value_3 | 0u;
    const uint32_t arguments_36[4] = { value_38, returned_34.a1, returned_34.a2, returned_34.a3 };
    mhx_call_registers returned_36;
    environment->call(memory->context, 0x08807100u, 0x08867bb8u, sp, arguments_36, &returned_36);
    uint32_t value_39 = (memory->read(memory->context, value_3 + (334u), 2u) & 0xffffu);
    int take_branch_39 = value_39 == 0u;
    uint32_t value_41 = 0u | 0x2u;
    if (take_branch_39) {
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_36.v0;
    }
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_41 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_36.v0;
}

uint32_t mhx_088b2cd0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0u | 0xffu;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_4 << 3u;
    uint32_t value_9 = value_7 + (11872u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_3 + value_11;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_14 = value_12 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_13 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_13, in->base.base.registers.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, target_25, 0x088b2d3cu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_29 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_28);
        uint32_t value_31 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_29);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_31);
        uint32_t value_35 = value_3 | 0u;
        const uint32_t arguments_33[4] = { value_35, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_33;
        const mhx_floating_registers floating_in_33 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_31, value_29, floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_33;
        environment->call(memory->context, 0x088073ccu, 0x088b2d5cu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
        uint32_t value_36 = 0x42480000u;
        uint32_t value_37 = value_3 | 0u;
        uint32_t value_39 = value_36;
        const uint32_t arguments_37[4] = { value_37, value_36, returned_33.a2, returned_33.a3 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
            {
                floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
                floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
                floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
                value_39, floating_out_33.fpr[13], floating_out_33.fpr[14], floating_out_33.fpr[15],
                floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_33.condition,
        };
        mhx_floating_return floating_out_37;
        environment->call(memory->context, 0x088041e8u, 0x088b2d6cu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        int take_branch_39 = returned_37.v0 == 0u;
        uint32_t value_41 = 0u | 0x3u;
        if (take_branch_39) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_37.fpr[0];
            in->floating.fpr[1] = floating_out_37.fpr[1];
            in->floating.fpr[2] = floating_out_37.fpr[2];
            in->floating.fpr[3] = floating_out_37.fpr[3];
            in->floating.fpr[4] = floating_out_37.fpr[4];
            in->floating.fpr[5] = floating_out_37.fpr[5];
            in->floating.fpr[6] = floating_out_37.fpr[6];
            in->floating.fpr[7] = floating_out_37.fpr[7];
            in->floating.fpr[8] = floating_out_37.fpr[8];
            in->floating.fpr[9] = floating_out_37.fpr[9];
            in->floating.fpr[10] = floating_out_37.fpr[10];
            in->floating.fpr[11] = floating_out_37.fpr[11];
            in->floating.fpr[12] = floating_out_37.fpr[12];
            in->floating.fpr[13] = floating_out_37.fpr[13];
            in->floating.fpr[14] = floating_out_37.fpr[14];
            in->floating.fpr[15] = floating_out_37.fpr[15];
            in->floating.fpr[16] = floating_out_37.fpr[16];
            in->floating.fpr[17] = floating_out_37.fpr[17];
            in->floating.fpr[18] = floating_out_37.fpr[18];
            in->floating.fpr[19] = floating_out_37.fpr[19];
            in->floating.condition = floating_out_37.condition;
            return returned_37.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_41 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_37.fpr[0];
        in->floating.fpr[1] = floating_out_37.fpr[1];
        in->floating.fpr[2] = floating_out_37.fpr[2];
        in->floating.fpr[3] = floating_out_37.fpr[3];
        in->floating.fpr[4] = floating_out_37.fpr[4];
        in->floating.fpr[5] = floating_out_37.fpr[5];
        in->floating.fpr[6] = floating_out_37.fpr[6];
        in->floating.fpr[7] = floating_out_37.fpr[7];
        in->floating.fpr[8] = floating_out_37.fpr[8];
        in->floating.fpr[9] = floating_out_37.fpr[9];
        in->floating.fpr[10] = floating_out_37.fpr[10];
        in->floating.fpr[11] = floating_out_37.fpr[11];
        in->floating.fpr[12] = floating_out_37.fpr[12];
        in->floating.fpr[13] = floating_out_37.fpr[13];
        in->floating.fpr[14] = floating_out_37.fpr[14];
        in->floating.fpr[15] = floating_out_37.fpr[15];
        in->floating.fpr[16] = floating_out_37.fpr[16];
        in->floating.fpr[17] = floating_out_37.fpr[17];
        in->floating.fpr[18] = floating_out_37.fpr[18];
        in->floating.fpr[19] = floating_out_37.fpr[19];
        in->floating.condition = floating_out_37.condition;
        return returned_37.v0;
    }
    uint32_t value_17 = value_13 + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (0u), 4u);
    uint32_t value_19 = value_12 << 3u;
    uint32_t value_20 = value_18 + value_19;
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t value_24 = value_13 + value_21;
    uint32_t value_25 = value_22 | 0u;
    uint32_t target_25 = value_25;
    uint32_t value_27 = value_24 | 0u;
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, in->base.base.registers.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, target_25, 0x088b2d3cu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_29 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_28);
    uint32_t value_31 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_29);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_31);
    uint32_t value_35 = value_3 | 0u;
    const uint32_t arguments_33[4] = { value_35, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_31, value_29, floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x088073ccu, 0x088b2d5cu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_36 = 0x42480000u;
    uint32_t value_37 = value_3 | 0u;
    uint32_t value_39 = value_36;
    const uint32_t arguments_37[4] = { value_37, value_36, returned_33.a2, returned_33.a3 };
    mhx_call_registers returned_37;
    const mhx_floating_registers floating_in_37 = {
        {
            floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
            floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
            floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
            value_39, floating_out_33.fpr[13], floating_out_33.fpr[14], floating_out_33.fpr[15],
            floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_33.condition,
    };
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x088041e8u, 0x088b2d6cu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    int take_branch_39 = returned_37.v0 == 0u;
    uint32_t value_41 = 0u | 0x3u;
    if (take_branch_39) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_37.fpr[0];
        in->floating.fpr[1] = floating_out_37.fpr[1];
        in->floating.fpr[2] = floating_out_37.fpr[2];
        in->floating.fpr[3] = floating_out_37.fpr[3];
        in->floating.fpr[4] = floating_out_37.fpr[4];
        in->floating.fpr[5] = floating_out_37.fpr[5];
        in->floating.fpr[6] = floating_out_37.fpr[6];
        in->floating.fpr[7] = floating_out_37.fpr[7];
        in->floating.fpr[8] = floating_out_37.fpr[8];
        in->floating.fpr[9] = floating_out_37.fpr[9];
        in->floating.fpr[10] = floating_out_37.fpr[10];
        in->floating.fpr[11] = floating_out_37.fpr[11];
        in->floating.fpr[12] = floating_out_37.fpr[12];
        in->floating.fpr[13] = floating_out_37.fpr[13];
        in->floating.fpr[14] = floating_out_37.fpr[14];
        in->floating.fpr[15] = floating_out_37.fpr[15];
        in->floating.fpr[16] = floating_out_37.fpr[16];
        in->floating.fpr[17] = floating_out_37.fpr[17];
        in->floating.fpr[18] = floating_out_37.fpr[18];
        in->floating.fpr[19] = floating_out_37.fpr[19];
        in->floating.condition = floating_out_37.condition;
        return returned_37.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_41 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_37.fpr[0];
    in->floating.fpr[1] = floating_out_37.fpr[1];
    in->floating.fpr[2] = floating_out_37.fpr[2];
    in->floating.fpr[3] = floating_out_37.fpr[3];
    in->floating.fpr[4] = floating_out_37.fpr[4];
    in->floating.fpr[5] = floating_out_37.fpr[5];
    in->floating.fpr[6] = floating_out_37.fpr[6];
    in->floating.fpr[7] = floating_out_37.fpr[7];
    in->floating.fpr[8] = floating_out_37.fpr[8];
    in->floating.fpr[9] = floating_out_37.fpr[9];
    in->floating.fpr[10] = floating_out_37.fpr[10];
    in->floating.fpr[11] = floating_out_37.fpr[11];
    in->floating.fpr[12] = floating_out_37.fpr[12];
    in->floating.fpr[13] = floating_out_37.fpr[13];
    in->floating.fpr[14] = floating_out_37.fpr[14];
    in->floating.fpr[15] = floating_out_37.fpr[15];
    in->floating.fpr[16] = floating_out_37.fpr[16];
    in->floating.fpr[17] = floating_out_37.fpr[17];
    in->floating.fpr[18] = floating_out_37.fpr[18];
    in->floating.fpr[19] = floating_out_37.fpr[19];
    in->floating.condition = floating_out_37.condition;
    return returned_37.v0;
}

uint32_t mhx_08861b8c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (4584u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x08861bf0u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x08861bf8u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
        int take_branch_28 = value_28 == 0u;
        uint32_t value_30 = 0x42700000u;
        if (take_branch_28) {
            uint32_t value_35 = value_3 | 0u;
            uint32_t value_37 = value_30;
            const uint32_t arguments_35[4] = { value_35, value_30, returned_25.a2, returned_25.a3 };
            mhx_call_registers returned_35;
            const mhx_floating_registers floating_in_35 = {
                {
                    floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                    floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                    floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                    value_37, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                    floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_25.condition,
            };
            mhx_floating_return floating_out_35;
            environment->call(memory->context, 0x088041e8u, 0x08861c20u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
            int take_branch_37 = returned_35.v0 == 0u;
            uint32_t value_39 = 0u | 0x3u;
            if (take_branch_37) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                in->floating.fpr[0] = floating_out_35.fpr[0];
                in->floating.fpr[1] = floating_out_35.fpr[1];
                in->floating.fpr[2] = floating_out_35.fpr[2];
                in->floating.fpr[3] = floating_out_35.fpr[3];
                in->floating.fpr[4] = floating_out_35.fpr[4];
                in->floating.fpr[5] = floating_out_35.fpr[5];
                in->floating.fpr[6] = floating_out_35.fpr[6];
                in->floating.fpr[7] = floating_out_35.fpr[7];
                in->floating.fpr[8] = floating_out_35.fpr[8];
                in->floating.fpr[9] = floating_out_35.fpr[9];
                in->floating.fpr[10] = floating_out_35.fpr[10];
                in->floating.fpr[11] = floating_out_35.fpr[11];
                in->floating.fpr[12] = floating_out_35.fpr[12];
                in->floating.fpr[13] = floating_out_35.fpr[13];
                in->floating.fpr[14] = floating_out_35.fpr[14];
                in->floating.fpr[15] = floating_out_35.fpr[15];
                in->floating.fpr[16] = floating_out_35.fpr[16];
                in->floating.fpr[17] = floating_out_35.fpr[17];
                in->floating.fpr[18] = floating_out_35.fpr[18];
                in->floating.fpr[19] = floating_out_35.fpr[19];
                in->floating.condition = floating_out_35.condition;
                return returned_35.v0;
            }
            memory->write(memory->context, value_3 + 0x24u, 1u, value_39 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_35.fpr[0];
            in->floating.fpr[1] = floating_out_35.fpr[1];
            in->floating.fpr[2] = floating_out_35.fpr[2];
            in->floating.fpr[3] = floating_out_35.fpr[3];
            in->floating.fpr[4] = floating_out_35.fpr[4];
            in->floating.fpr[5] = floating_out_35.fpr[5];
            in->floating.fpr[6] = floating_out_35.fpr[6];
            in->floating.fpr[7] = floating_out_35.fpr[7];
            in->floating.fpr[8] = floating_out_35.fpr[8];
            in->floating.fpr[9] = floating_out_35.fpr[9];
            in->floating.fpr[10] = floating_out_35.fpr[10];
            in->floating.fpr[11] = floating_out_35.fpr[11];
            in->floating.fpr[12] = floating_out_35.fpr[12];
            in->floating.fpr[13] = floating_out_35.fpr[13];
            in->floating.fpr[14] = floating_out_35.fpr[14];
            in->floating.fpr[15] = floating_out_35.fpr[15];
            in->floating.fpr[16] = floating_out_35.fpr[16];
            in->floating.fpr[17] = floating_out_35.fpr[17];
            in->floating.fpr[18] = floating_out_35.fpr[18];
            in->floating.fpr[19] = floating_out_35.fpr[19];
            in->floating.condition = floating_out_35.condition;
            return returned_35.v0;
        }
        uint32_t value_31 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_35 = value_3 | 0u;
        uint32_t value_37 = value_30;
        const uint32_t arguments_35[4] = { value_35, value_30, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_37, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x088041e8u, 0x08861c20u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        int take_branch_37 = returned_35.v0 == 0u;
        uint32_t value_39 = 0u | 0x3u;
        if (take_branch_37) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_35.fpr[0];
            in->floating.fpr[1] = floating_out_35.fpr[1];
            in->floating.fpr[2] = floating_out_35.fpr[2];
            in->floating.fpr[3] = floating_out_35.fpr[3];
            in->floating.fpr[4] = floating_out_35.fpr[4];
            in->floating.fpr[5] = floating_out_35.fpr[5];
            in->floating.fpr[6] = floating_out_35.fpr[6];
            in->floating.fpr[7] = floating_out_35.fpr[7];
            in->floating.fpr[8] = floating_out_35.fpr[8];
            in->floating.fpr[9] = floating_out_35.fpr[9];
            in->floating.fpr[10] = floating_out_35.fpr[10];
            in->floating.fpr[11] = floating_out_35.fpr[11];
            in->floating.fpr[12] = floating_out_35.fpr[12];
            in->floating.fpr[13] = floating_out_35.fpr[13];
            in->floating.fpr[14] = floating_out_35.fpr[14];
            in->floating.fpr[15] = floating_out_35.fpr[15];
            in->floating.fpr[16] = floating_out_35.fpr[16];
            in->floating.fpr[17] = floating_out_35.fpr[17];
            in->floating.fpr[18] = floating_out_35.fpr[18];
            in->floating.fpr[19] = floating_out_35.fpr[19];
            in->floating.condition = floating_out_35.condition;
            return returned_35.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_39 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_35.fpr[0];
        in->floating.fpr[1] = floating_out_35.fpr[1];
        in->floating.fpr[2] = floating_out_35.fpr[2];
        in->floating.fpr[3] = floating_out_35.fpr[3];
        in->floating.fpr[4] = floating_out_35.fpr[4];
        in->floating.fpr[5] = floating_out_35.fpr[5];
        in->floating.fpr[6] = floating_out_35.fpr[6];
        in->floating.fpr[7] = floating_out_35.fpr[7];
        in->floating.fpr[8] = floating_out_35.fpr[8];
        in->floating.fpr[9] = floating_out_35.fpr[9];
        in->floating.fpr[10] = floating_out_35.fpr[10];
        in->floating.fpr[11] = floating_out_35.fpr[11];
        in->floating.fpr[12] = floating_out_35.fpr[12];
        in->floating.fpr[13] = floating_out_35.fpr[13];
        in->floating.fpr[14] = floating_out_35.fpr[14];
        in->floating.fpr[15] = floating_out_35.fpr[15];
        in->floating.fpr[16] = floating_out_35.fpr[16];
        in->floating.fpr[17] = floating_out_35.fpr[17];
        in->floating.fpr[18] = floating_out_35.fpr[18];
        in->floating.fpr[19] = floating_out_35.fpr[19];
        in->floating.condition = floating_out_35.condition;
        return returned_35.v0;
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
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x08861bf0u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x08861bf8u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
    int take_branch_28 = value_28 == 0u;
    uint32_t value_30 = 0x42700000u;
    if (take_branch_28) {
        uint32_t value_35 = value_3 | 0u;
        uint32_t value_37 = value_30;
        const uint32_t arguments_35[4] = { value_35, value_30, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_37, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x088041e8u, 0x08861c20u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        int take_branch_37 = returned_35.v0 == 0u;
        uint32_t value_39 = 0u | 0x3u;
        if (take_branch_37) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_35.fpr[0];
            in->floating.fpr[1] = floating_out_35.fpr[1];
            in->floating.fpr[2] = floating_out_35.fpr[2];
            in->floating.fpr[3] = floating_out_35.fpr[3];
            in->floating.fpr[4] = floating_out_35.fpr[4];
            in->floating.fpr[5] = floating_out_35.fpr[5];
            in->floating.fpr[6] = floating_out_35.fpr[6];
            in->floating.fpr[7] = floating_out_35.fpr[7];
            in->floating.fpr[8] = floating_out_35.fpr[8];
            in->floating.fpr[9] = floating_out_35.fpr[9];
            in->floating.fpr[10] = floating_out_35.fpr[10];
            in->floating.fpr[11] = floating_out_35.fpr[11];
            in->floating.fpr[12] = floating_out_35.fpr[12];
            in->floating.fpr[13] = floating_out_35.fpr[13];
            in->floating.fpr[14] = floating_out_35.fpr[14];
            in->floating.fpr[15] = floating_out_35.fpr[15];
            in->floating.fpr[16] = floating_out_35.fpr[16];
            in->floating.fpr[17] = floating_out_35.fpr[17];
            in->floating.fpr[18] = floating_out_35.fpr[18];
            in->floating.fpr[19] = floating_out_35.fpr[19];
            in->floating.condition = floating_out_35.condition;
            return returned_35.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_39 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_35.fpr[0];
        in->floating.fpr[1] = floating_out_35.fpr[1];
        in->floating.fpr[2] = floating_out_35.fpr[2];
        in->floating.fpr[3] = floating_out_35.fpr[3];
        in->floating.fpr[4] = floating_out_35.fpr[4];
        in->floating.fpr[5] = floating_out_35.fpr[5];
        in->floating.fpr[6] = floating_out_35.fpr[6];
        in->floating.fpr[7] = floating_out_35.fpr[7];
        in->floating.fpr[8] = floating_out_35.fpr[8];
        in->floating.fpr[9] = floating_out_35.fpr[9];
        in->floating.fpr[10] = floating_out_35.fpr[10];
        in->floating.fpr[11] = floating_out_35.fpr[11];
        in->floating.fpr[12] = floating_out_35.fpr[12];
        in->floating.fpr[13] = floating_out_35.fpr[13];
        in->floating.fpr[14] = floating_out_35.fpr[14];
        in->floating.fpr[15] = floating_out_35.fpr[15];
        in->floating.fpr[16] = floating_out_35.fpr[16];
        in->floating.fpr[17] = floating_out_35.fpr[17];
        in->floating.fpr[18] = floating_out_35.fpr[18];
        in->floating.fpr[19] = floating_out_35.fpr[19];
        in->floating.condition = floating_out_35.condition;
        return returned_35.v0;
    }
    uint32_t value_31 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_35 = value_3 | 0u;
    uint32_t value_37 = value_30;
    const uint32_t arguments_35[4] = { value_35, value_30, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_37, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x088041e8u, 0x08861c20u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    int take_branch_37 = returned_35.v0 == 0u;
    uint32_t value_39 = 0u | 0x3u;
    if (take_branch_37) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_35.fpr[0];
        in->floating.fpr[1] = floating_out_35.fpr[1];
        in->floating.fpr[2] = floating_out_35.fpr[2];
        in->floating.fpr[3] = floating_out_35.fpr[3];
        in->floating.fpr[4] = floating_out_35.fpr[4];
        in->floating.fpr[5] = floating_out_35.fpr[5];
        in->floating.fpr[6] = floating_out_35.fpr[6];
        in->floating.fpr[7] = floating_out_35.fpr[7];
        in->floating.fpr[8] = floating_out_35.fpr[8];
        in->floating.fpr[9] = floating_out_35.fpr[9];
        in->floating.fpr[10] = floating_out_35.fpr[10];
        in->floating.fpr[11] = floating_out_35.fpr[11];
        in->floating.fpr[12] = floating_out_35.fpr[12];
        in->floating.fpr[13] = floating_out_35.fpr[13];
        in->floating.fpr[14] = floating_out_35.fpr[14];
        in->floating.fpr[15] = floating_out_35.fpr[15];
        in->floating.fpr[16] = floating_out_35.fpr[16];
        in->floating.fpr[17] = floating_out_35.fpr[17];
        in->floating.fpr[18] = floating_out_35.fpr[18];
        in->floating.fpr[19] = floating_out_35.fpr[19];
        in->floating.condition = floating_out_35.condition;
        return returned_35.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_39 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_35.fpr[0];
    in->floating.fpr[1] = floating_out_35.fpr[1];
    in->floating.fpr[2] = floating_out_35.fpr[2];
    in->floating.fpr[3] = floating_out_35.fpr[3];
    in->floating.fpr[4] = floating_out_35.fpr[4];
    in->floating.fpr[5] = floating_out_35.fpr[5];
    in->floating.fpr[6] = floating_out_35.fpr[6];
    in->floating.fpr[7] = floating_out_35.fpr[7];
    in->floating.fpr[8] = floating_out_35.fpr[8];
    in->floating.fpr[9] = floating_out_35.fpr[9];
    in->floating.fpr[10] = floating_out_35.fpr[10];
    in->floating.fpr[11] = floating_out_35.fpr[11];
    in->floating.fpr[12] = floating_out_35.fpr[12];
    in->floating.fpr[13] = floating_out_35.fpr[13];
    in->floating.fpr[14] = floating_out_35.fpr[14];
    in->floating.fpr[15] = floating_out_35.fpr[15];
    in->floating.fpr[16] = floating_out_35.fpr[16];
    in->floating.fpr[17] = floating_out_35.fpr[17];
    in->floating.fpr[18] = floating_out_35.fpr[18];
    in->floating.fpr[19] = floating_out_35.fpr[19];
    in->floating.condition = floating_out_35.condition;
    return returned_35.v0;
}

uint32_t mhx_0886cf60(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (5792u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0886cfc4u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x0886cfccu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
        int take_branch_28 = value_28 == 0u;
        uint32_t value_30 = 0x41a00000u;
        if (take_branch_28) {
            uint32_t value_35 = value_3 | 0u;
            uint32_t value_37 = value_30;
            const uint32_t arguments_35[4] = { value_35, value_30, returned_25.a2, returned_25.a3 };
            mhx_call_registers returned_35;
            const mhx_floating_registers floating_in_35 = {
                {
                    floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                    floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                    floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                    value_37, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                    floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_25.condition,
            };
            mhx_floating_return floating_out_35;
            environment->call(memory->context, 0x088041e8u, 0x0886cff4u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
            int take_branch_37 = returned_35.v0 == 0u;
            uint32_t value_39 = 0u | 0x3u;
            if (take_branch_37) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                in->floating.fpr[0] = floating_out_35.fpr[0];
                in->floating.fpr[1] = floating_out_35.fpr[1];
                in->floating.fpr[2] = floating_out_35.fpr[2];
                in->floating.fpr[3] = floating_out_35.fpr[3];
                in->floating.fpr[4] = floating_out_35.fpr[4];
                in->floating.fpr[5] = floating_out_35.fpr[5];
                in->floating.fpr[6] = floating_out_35.fpr[6];
                in->floating.fpr[7] = floating_out_35.fpr[7];
                in->floating.fpr[8] = floating_out_35.fpr[8];
                in->floating.fpr[9] = floating_out_35.fpr[9];
                in->floating.fpr[10] = floating_out_35.fpr[10];
                in->floating.fpr[11] = floating_out_35.fpr[11];
                in->floating.fpr[12] = floating_out_35.fpr[12];
                in->floating.fpr[13] = floating_out_35.fpr[13];
                in->floating.fpr[14] = floating_out_35.fpr[14];
                in->floating.fpr[15] = floating_out_35.fpr[15];
                in->floating.fpr[16] = floating_out_35.fpr[16];
                in->floating.fpr[17] = floating_out_35.fpr[17];
                in->floating.fpr[18] = floating_out_35.fpr[18];
                in->floating.fpr[19] = floating_out_35.fpr[19];
                in->floating.condition = floating_out_35.condition;
                return returned_35.v0;
            }
            memory->write(memory->context, value_3 + 0x24u, 1u, value_39 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_35.fpr[0];
            in->floating.fpr[1] = floating_out_35.fpr[1];
            in->floating.fpr[2] = floating_out_35.fpr[2];
            in->floating.fpr[3] = floating_out_35.fpr[3];
            in->floating.fpr[4] = floating_out_35.fpr[4];
            in->floating.fpr[5] = floating_out_35.fpr[5];
            in->floating.fpr[6] = floating_out_35.fpr[6];
            in->floating.fpr[7] = floating_out_35.fpr[7];
            in->floating.fpr[8] = floating_out_35.fpr[8];
            in->floating.fpr[9] = floating_out_35.fpr[9];
            in->floating.fpr[10] = floating_out_35.fpr[10];
            in->floating.fpr[11] = floating_out_35.fpr[11];
            in->floating.fpr[12] = floating_out_35.fpr[12];
            in->floating.fpr[13] = floating_out_35.fpr[13];
            in->floating.fpr[14] = floating_out_35.fpr[14];
            in->floating.fpr[15] = floating_out_35.fpr[15];
            in->floating.fpr[16] = floating_out_35.fpr[16];
            in->floating.fpr[17] = floating_out_35.fpr[17];
            in->floating.fpr[18] = floating_out_35.fpr[18];
            in->floating.fpr[19] = floating_out_35.fpr[19];
            in->floating.condition = floating_out_35.condition;
            return returned_35.v0;
        }
        uint32_t value_31 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_35 = value_3 | 0u;
        uint32_t value_37 = value_30;
        const uint32_t arguments_35[4] = { value_35, value_30, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_37, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x088041e8u, 0x0886cff4u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        int take_branch_37 = returned_35.v0 == 0u;
        uint32_t value_39 = 0u | 0x3u;
        if (take_branch_37) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_35.fpr[0];
            in->floating.fpr[1] = floating_out_35.fpr[1];
            in->floating.fpr[2] = floating_out_35.fpr[2];
            in->floating.fpr[3] = floating_out_35.fpr[3];
            in->floating.fpr[4] = floating_out_35.fpr[4];
            in->floating.fpr[5] = floating_out_35.fpr[5];
            in->floating.fpr[6] = floating_out_35.fpr[6];
            in->floating.fpr[7] = floating_out_35.fpr[7];
            in->floating.fpr[8] = floating_out_35.fpr[8];
            in->floating.fpr[9] = floating_out_35.fpr[9];
            in->floating.fpr[10] = floating_out_35.fpr[10];
            in->floating.fpr[11] = floating_out_35.fpr[11];
            in->floating.fpr[12] = floating_out_35.fpr[12];
            in->floating.fpr[13] = floating_out_35.fpr[13];
            in->floating.fpr[14] = floating_out_35.fpr[14];
            in->floating.fpr[15] = floating_out_35.fpr[15];
            in->floating.fpr[16] = floating_out_35.fpr[16];
            in->floating.fpr[17] = floating_out_35.fpr[17];
            in->floating.fpr[18] = floating_out_35.fpr[18];
            in->floating.fpr[19] = floating_out_35.fpr[19];
            in->floating.condition = floating_out_35.condition;
            return returned_35.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_39 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_35.fpr[0];
        in->floating.fpr[1] = floating_out_35.fpr[1];
        in->floating.fpr[2] = floating_out_35.fpr[2];
        in->floating.fpr[3] = floating_out_35.fpr[3];
        in->floating.fpr[4] = floating_out_35.fpr[4];
        in->floating.fpr[5] = floating_out_35.fpr[5];
        in->floating.fpr[6] = floating_out_35.fpr[6];
        in->floating.fpr[7] = floating_out_35.fpr[7];
        in->floating.fpr[8] = floating_out_35.fpr[8];
        in->floating.fpr[9] = floating_out_35.fpr[9];
        in->floating.fpr[10] = floating_out_35.fpr[10];
        in->floating.fpr[11] = floating_out_35.fpr[11];
        in->floating.fpr[12] = floating_out_35.fpr[12];
        in->floating.fpr[13] = floating_out_35.fpr[13];
        in->floating.fpr[14] = floating_out_35.fpr[14];
        in->floating.fpr[15] = floating_out_35.fpr[15];
        in->floating.fpr[16] = floating_out_35.fpr[16];
        in->floating.fpr[17] = floating_out_35.fpr[17];
        in->floating.fpr[18] = floating_out_35.fpr[18];
        in->floating.fpr[19] = floating_out_35.fpr[19];
        in->floating.condition = floating_out_35.condition;
        return returned_35.v0;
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
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0886cfc4u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x0886cfccu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
    int take_branch_28 = value_28 == 0u;
    uint32_t value_30 = 0x41a00000u;
    if (take_branch_28) {
        uint32_t value_35 = value_3 | 0u;
        uint32_t value_37 = value_30;
        const uint32_t arguments_35[4] = { value_35, value_30, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_37, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x088041e8u, 0x0886cff4u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        int take_branch_37 = returned_35.v0 == 0u;
        uint32_t value_39 = 0u | 0x3u;
        if (take_branch_37) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_35.fpr[0];
            in->floating.fpr[1] = floating_out_35.fpr[1];
            in->floating.fpr[2] = floating_out_35.fpr[2];
            in->floating.fpr[3] = floating_out_35.fpr[3];
            in->floating.fpr[4] = floating_out_35.fpr[4];
            in->floating.fpr[5] = floating_out_35.fpr[5];
            in->floating.fpr[6] = floating_out_35.fpr[6];
            in->floating.fpr[7] = floating_out_35.fpr[7];
            in->floating.fpr[8] = floating_out_35.fpr[8];
            in->floating.fpr[9] = floating_out_35.fpr[9];
            in->floating.fpr[10] = floating_out_35.fpr[10];
            in->floating.fpr[11] = floating_out_35.fpr[11];
            in->floating.fpr[12] = floating_out_35.fpr[12];
            in->floating.fpr[13] = floating_out_35.fpr[13];
            in->floating.fpr[14] = floating_out_35.fpr[14];
            in->floating.fpr[15] = floating_out_35.fpr[15];
            in->floating.fpr[16] = floating_out_35.fpr[16];
            in->floating.fpr[17] = floating_out_35.fpr[17];
            in->floating.fpr[18] = floating_out_35.fpr[18];
            in->floating.fpr[19] = floating_out_35.fpr[19];
            in->floating.condition = floating_out_35.condition;
            return returned_35.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_39 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_35.fpr[0];
        in->floating.fpr[1] = floating_out_35.fpr[1];
        in->floating.fpr[2] = floating_out_35.fpr[2];
        in->floating.fpr[3] = floating_out_35.fpr[3];
        in->floating.fpr[4] = floating_out_35.fpr[4];
        in->floating.fpr[5] = floating_out_35.fpr[5];
        in->floating.fpr[6] = floating_out_35.fpr[6];
        in->floating.fpr[7] = floating_out_35.fpr[7];
        in->floating.fpr[8] = floating_out_35.fpr[8];
        in->floating.fpr[9] = floating_out_35.fpr[9];
        in->floating.fpr[10] = floating_out_35.fpr[10];
        in->floating.fpr[11] = floating_out_35.fpr[11];
        in->floating.fpr[12] = floating_out_35.fpr[12];
        in->floating.fpr[13] = floating_out_35.fpr[13];
        in->floating.fpr[14] = floating_out_35.fpr[14];
        in->floating.fpr[15] = floating_out_35.fpr[15];
        in->floating.fpr[16] = floating_out_35.fpr[16];
        in->floating.fpr[17] = floating_out_35.fpr[17];
        in->floating.fpr[18] = floating_out_35.fpr[18];
        in->floating.fpr[19] = floating_out_35.fpr[19];
        in->floating.condition = floating_out_35.condition;
        return returned_35.v0;
    }
    uint32_t value_31 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_35 = value_3 | 0u;
    uint32_t value_37 = value_30;
    const uint32_t arguments_35[4] = { value_35, value_30, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_37, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x088041e8u, 0x0886cff4u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    int take_branch_37 = returned_35.v0 == 0u;
    uint32_t value_39 = 0u | 0x3u;
    if (take_branch_37) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_35.fpr[0];
        in->floating.fpr[1] = floating_out_35.fpr[1];
        in->floating.fpr[2] = floating_out_35.fpr[2];
        in->floating.fpr[3] = floating_out_35.fpr[3];
        in->floating.fpr[4] = floating_out_35.fpr[4];
        in->floating.fpr[5] = floating_out_35.fpr[5];
        in->floating.fpr[6] = floating_out_35.fpr[6];
        in->floating.fpr[7] = floating_out_35.fpr[7];
        in->floating.fpr[8] = floating_out_35.fpr[8];
        in->floating.fpr[9] = floating_out_35.fpr[9];
        in->floating.fpr[10] = floating_out_35.fpr[10];
        in->floating.fpr[11] = floating_out_35.fpr[11];
        in->floating.fpr[12] = floating_out_35.fpr[12];
        in->floating.fpr[13] = floating_out_35.fpr[13];
        in->floating.fpr[14] = floating_out_35.fpr[14];
        in->floating.fpr[15] = floating_out_35.fpr[15];
        in->floating.fpr[16] = floating_out_35.fpr[16];
        in->floating.fpr[17] = floating_out_35.fpr[17];
        in->floating.fpr[18] = floating_out_35.fpr[18];
        in->floating.fpr[19] = floating_out_35.fpr[19];
        in->floating.condition = floating_out_35.condition;
        return returned_35.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_39 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_35.fpr[0];
    in->floating.fpr[1] = floating_out_35.fpr[1];
    in->floating.fpr[2] = floating_out_35.fpr[2];
    in->floating.fpr[3] = floating_out_35.fpr[3];
    in->floating.fpr[4] = floating_out_35.fpr[4];
    in->floating.fpr[5] = floating_out_35.fpr[5];
    in->floating.fpr[6] = floating_out_35.fpr[6];
    in->floating.fpr[7] = floating_out_35.fpr[7];
    in->floating.fpr[8] = floating_out_35.fpr[8];
    in->floating.fpr[9] = floating_out_35.fpr[9];
    in->floating.fpr[10] = floating_out_35.fpr[10];
    in->floating.fpr[11] = floating_out_35.fpr[11];
    in->floating.fpr[12] = floating_out_35.fpr[12];
    in->floating.fpr[13] = floating_out_35.fpr[13];
    in->floating.fpr[14] = floating_out_35.fpr[14];
    in->floating.fpr[15] = floating_out_35.fpr[15];
    in->floating.fpr[16] = floating_out_35.fpr[16];
    in->floating.fpr[17] = floating_out_35.fpr[17];
    in->floating.fpr[18] = floating_out_35.fpr[18];
    in->floating.fpr[19] = floating_out_35.fpr[19];
    in->floating.condition = floating_out_35.condition;
    return returned_35.v0;
}

uint32_t mhx_0890134c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (20920u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x089013b0u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = memory->read(memory->context, value_3 + 0x2cu, 4u);
        uint32_t value_27 = memory->read(memory->context, value_3 + 0x30u, 4u);
        memory->write(memory->context, value_3 + 0x120u, 4u, value_26);
        uint32_t value_29 = memory->read(memory->context, value_3 + 0x34u, 4u);
        memory->write(memory->context, value_3 + 0x124u, 4u, value_27);
        memory->write(memory->context, value_3 + 0x128u, 4u, value_29);
        uint32_t value_33 = value_3 | 0u;
        const uint32_t arguments_31[4] = { value_33, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                value_29, value_27, floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x088073ccu, 0x089013d0u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_34 = 0x42480000u;
        uint32_t value_35 = value_3 | 0u;
        uint32_t value_37 = value_34;
        const uint32_t arguments_35[4] = { value_35, value_34, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_35;
        const mhx_floating_registers floating_in_35 = {
            {
                floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
                floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
                floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
                value_37, floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
                floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_31.condition,
        };
        mhx_floating_return floating_out_35;
        environment->call(memory->context, 0x088041e8u, 0x089013e0u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
        int take_branch_37 = returned_35.v0 == 0u;
        uint32_t value_39 = 0u | 0x3u;
        if (take_branch_37) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_35.fpr[0];
            in->floating.fpr[1] = floating_out_35.fpr[1];
            in->floating.fpr[2] = floating_out_35.fpr[2];
            in->floating.fpr[3] = floating_out_35.fpr[3];
            in->floating.fpr[4] = floating_out_35.fpr[4];
            in->floating.fpr[5] = floating_out_35.fpr[5];
            in->floating.fpr[6] = floating_out_35.fpr[6];
            in->floating.fpr[7] = floating_out_35.fpr[7];
            in->floating.fpr[8] = floating_out_35.fpr[8];
            in->floating.fpr[9] = floating_out_35.fpr[9];
            in->floating.fpr[10] = floating_out_35.fpr[10];
            in->floating.fpr[11] = floating_out_35.fpr[11];
            in->floating.fpr[12] = floating_out_35.fpr[12];
            in->floating.fpr[13] = floating_out_35.fpr[13];
            in->floating.fpr[14] = floating_out_35.fpr[14];
            in->floating.fpr[15] = floating_out_35.fpr[15];
            in->floating.fpr[16] = floating_out_35.fpr[16];
            in->floating.fpr[17] = floating_out_35.fpr[17];
            in->floating.fpr[18] = floating_out_35.fpr[18];
            in->floating.fpr[19] = floating_out_35.fpr[19];
            in->floating.condition = floating_out_35.condition;
            return returned_35.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_39 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_35.fpr[0];
        in->floating.fpr[1] = floating_out_35.fpr[1];
        in->floating.fpr[2] = floating_out_35.fpr[2];
        in->floating.fpr[3] = floating_out_35.fpr[3];
        in->floating.fpr[4] = floating_out_35.fpr[4];
        in->floating.fpr[5] = floating_out_35.fpr[5];
        in->floating.fpr[6] = floating_out_35.fpr[6];
        in->floating.fpr[7] = floating_out_35.fpr[7];
        in->floating.fpr[8] = floating_out_35.fpr[8];
        in->floating.fpr[9] = floating_out_35.fpr[9];
        in->floating.fpr[10] = floating_out_35.fpr[10];
        in->floating.fpr[11] = floating_out_35.fpr[11];
        in->floating.fpr[12] = floating_out_35.fpr[12];
        in->floating.fpr[13] = floating_out_35.fpr[13];
        in->floating.fpr[14] = floating_out_35.fpr[14];
        in->floating.fpr[15] = floating_out_35.fpr[15];
        in->floating.fpr[16] = floating_out_35.fpr[16];
        in->floating.fpr[17] = floating_out_35.fpr[17];
        in->floating.fpr[18] = floating_out_35.fpr[18];
        in->floating.fpr[19] = floating_out_35.fpr[19];
        in->floating.condition = floating_out_35.condition;
        return returned_35.v0;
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
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x089013b0u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_27 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_26);
    uint32_t value_29 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_27);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_29);
    uint32_t value_33 = value_3 | 0u;
    const uint32_t arguments_31[4] = { value_33, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            value_29, value_27, floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x088073ccu, 0x089013d0u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = 0x42480000u;
    uint32_t value_35 = value_3 | 0u;
    uint32_t value_37 = value_34;
    const uint32_t arguments_35[4] = { value_35, value_34, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
        {
            floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
            floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
            floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
            value_37, floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
            floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x088041e8u, 0x089013e0u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    int take_branch_37 = returned_35.v0 == 0u;
    uint32_t value_39 = 0u | 0x3u;
    if (take_branch_37) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_35.fpr[0];
        in->floating.fpr[1] = floating_out_35.fpr[1];
        in->floating.fpr[2] = floating_out_35.fpr[2];
        in->floating.fpr[3] = floating_out_35.fpr[3];
        in->floating.fpr[4] = floating_out_35.fpr[4];
        in->floating.fpr[5] = floating_out_35.fpr[5];
        in->floating.fpr[6] = floating_out_35.fpr[6];
        in->floating.fpr[7] = floating_out_35.fpr[7];
        in->floating.fpr[8] = floating_out_35.fpr[8];
        in->floating.fpr[9] = floating_out_35.fpr[9];
        in->floating.fpr[10] = floating_out_35.fpr[10];
        in->floating.fpr[11] = floating_out_35.fpr[11];
        in->floating.fpr[12] = floating_out_35.fpr[12];
        in->floating.fpr[13] = floating_out_35.fpr[13];
        in->floating.fpr[14] = floating_out_35.fpr[14];
        in->floating.fpr[15] = floating_out_35.fpr[15];
        in->floating.fpr[16] = floating_out_35.fpr[16];
        in->floating.fpr[17] = floating_out_35.fpr[17];
        in->floating.fpr[18] = floating_out_35.fpr[18];
        in->floating.fpr[19] = floating_out_35.fpr[19];
        in->floating.condition = floating_out_35.condition;
        return returned_35.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_39 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_35.fpr[0];
    in->floating.fpr[1] = floating_out_35.fpr[1];
    in->floating.fpr[2] = floating_out_35.fpr[2];
    in->floating.fpr[3] = floating_out_35.fpr[3];
    in->floating.fpr[4] = floating_out_35.fpr[4];
    in->floating.fpr[5] = floating_out_35.fpr[5];
    in->floating.fpr[6] = floating_out_35.fpr[6];
    in->floating.fpr[7] = floating_out_35.fpr[7];
    in->floating.fpr[8] = floating_out_35.fpr[8];
    in->floating.fpr[9] = floating_out_35.fpr[9];
    in->floating.fpr[10] = floating_out_35.fpr[10];
    in->floating.fpr[11] = floating_out_35.fpr[11];
    in->floating.fpr[12] = floating_out_35.fpr[12];
    in->floating.fpr[13] = floating_out_35.fpr[13];
    in->floating.fpr[14] = floating_out_35.fpr[14];
    in->floating.fpr[15] = floating_out_35.fpr[15];
    in->floating.fpr[16] = floating_out_35.fpr[16];
    in->floating.fpr[17] = floating_out_35.fpr[17];
    in->floating.fpr[18] = floating_out_35.fpr[18];
    in->floating.fpr[19] = floating_out_35.fpr[19];
    in->floating.condition = floating_out_35.condition;
    return returned_35.v0;
}

uint32_t mhx_0886e9c8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (5960u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0886ea2cu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_26 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
        int take_branch_26 = value_26 == 0u;
        uint32_t value_28 = 0u | 0x2u;
        if (take_branch_26) {
            uint32_t value_32 = value_3 | 0u;
            const uint32_t arguments_30[4] = { value_32, returned_23.a1, returned_23.a2, returned_23.a3 };
            mhx_call_registers returned_30;
            const mhx_floating_registers floating_in_30 = {
                {
                    floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                    floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                    floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                    floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                    floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_23.condition,
            };
            mhx_floating_return floating_out_30;
            environment->call(memory->context, 0x088044dcu, 0x0886ea48u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
            uint32_t value_33 = value_3 | 0u;
            uint32_t value_35 = floating_out_30.fpr[0];
            const uint32_t arguments_33[4] = { value_33, returned_30.a1, returned_30.a2, returned_30.a3 };
            mhx_call_registers returned_33;
            const mhx_floating_registers floating_in_33 = {
                {
                    floating_out_30.fpr[0], floating_out_30.fpr[1], floating_out_30.fpr[2], floating_out_30.fpr[3],
                    floating_out_30.fpr[4], floating_out_30.fpr[5], floating_out_30.fpr[6], floating_out_30.fpr[7],
                    floating_out_30.fpr[8], floating_out_30.fpr[9], floating_out_30.fpr[10], floating_out_30.fpr[11],
                    value_35, floating_out_30.fpr[13], floating_out_30.fpr[14], floating_out_30.fpr[15],
                    floating_out_30.fpr[16], floating_out_30.fpr[17], floating_out_30.fpr[18], floating_out_30.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                floating_out_30.condition,
            };
            mhx_floating_return floating_out_33;
            environment->call(memory->context, 0x088041e8u, 0x0886ea54u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
            int take_branch_35 = returned_33.v0 == 0u;
            uint32_t value_37 = 0u | 0x3u;
            if (take_branch_35) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                in->floating.fpr[0] = floating_out_33.fpr[0];
                in->floating.fpr[1] = floating_out_33.fpr[1];
                in->floating.fpr[2] = floating_out_33.fpr[2];
                in->floating.fpr[3] = floating_out_33.fpr[3];
                in->floating.fpr[4] = floating_out_33.fpr[4];
                in->floating.fpr[5] = floating_out_33.fpr[5];
                in->floating.fpr[6] = floating_out_33.fpr[6];
                in->floating.fpr[7] = floating_out_33.fpr[7];
                in->floating.fpr[8] = floating_out_33.fpr[8];
                in->floating.fpr[9] = floating_out_33.fpr[9];
                in->floating.fpr[10] = floating_out_33.fpr[10];
                in->floating.fpr[11] = floating_out_33.fpr[11];
                in->floating.fpr[12] = floating_out_33.fpr[12];
                in->floating.fpr[13] = floating_out_33.fpr[13];
                in->floating.fpr[14] = floating_out_33.fpr[14];
                in->floating.fpr[15] = floating_out_33.fpr[15];
                in->floating.fpr[16] = floating_out_33.fpr[16];
                in->floating.fpr[17] = floating_out_33.fpr[17];
                in->floating.fpr[18] = floating_out_33.fpr[18];
                in->floating.fpr[19] = floating_out_33.fpr[19];
                in->floating.condition = floating_out_33.condition;
                return returned_33.v0;
            }
            memory->write(memory->context, value_3 + 0x24u, 1u, value_37 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_33.fpr[0];
            in->floating.fpr[1] = floating_out_33.fpr[1];
            in->floating.fpr[2] = floating_out_33.fpr[2];
            in->floating.fpr[3] = floating_out_33.fpr[3];
            in->floating.fpr[4] = floating_out_33.fpr[4];
            in->floating.fpr[5] = floating_out_33.fpr[5];
            in->floating.fpr[6] = floating_out_33.fpr[6];
            in->floating.fpr[7] = floating_out_33.fpr[7];
            in->floating.fpr[8] = floating_out_33.fpr[8];
            in->floating.fpr[9] = floating_out_33.fpr[9];
            in->floating.fpr[10] = floating_out_33.fpr[10];
            in->floating.fpr[11] = floating_out_33.fpr[11];
            in->floating.fpr[12] = floating_out_33.fpr[12];
            in->floating.fpr[13] = floating_out_33.fpr[13];
            in->floating.fpr[14] = floating_out_33.fpr[14];
            in->floating.fpr[15] = floating_out_33.fpr[15];
            in->floating.fpr[16] = floating_out_33.fpr[16];
            in->floating.fpr[17] = floating_out_33.fpr[17];
            in->floating.fpr[18] = floating_out_33.fpr[18];
            in->floating.fpr[19] = floating_out_33.fpr[19];
            in->floating.condition = floating_out_33.condition;
            return returned_33.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_28 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        uint32_t value_32 = value_3 | 0u;
        const uint32_t arguments_30[4] = { value_32, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x088044dcu, 0x0886ea48u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        uint32_t value_33 = value_3 | 0u;
        uint32_t value_35 = floating_out_30.fpr[0];
        const uint32_t arguments_33[4] = { value_33, returned_30.a1, returned_30.a2, returned_30.a3 };
        mhx_call_registers returned_33;
        const mhx_floating_registers floating_in_33 = {
            {
                floating_out_30.fpr[0], floating_out_30.fpr[1], floating_out_30.fpr[2], floating_out_30.fpr[3],
                floating_out_30.fpr[4], floating_out_30.fpr[5], floating_out_30.fpr[6], floating_out_30.fpr[7],
                floating_out_30.fpr[8], floating_out_30.fpr[9], floating_out_30.fpr[10], floating_out_30.fpr[11],
                value_35, floating_out_30.fpr[13], floating_out_30.fpr[14], floating_out_30.fpr[15],
                floating_out_30.fpr[16], floating_out_30.fpr[17], floating_out_30.fpr[18], floating_out_30.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_30.condition,
        };
        mhx_floating_return floating_out_33;
        environment->call(memory->context, 0x088041e8u, 0x0886ea54u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
        int take_branch_35 = returned_33.v0 == 0u;
        uint32_t value_37 = 0u | 0x3u;
        if (take_branch_35) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_33.fpr[0];
            in->floating.fpr[1] = floating_out_33.fpr[1];
            in->floating.fpr[2] = floating_out_33.fpr[2];
            in->floating.fpr[3] = floating_out_33.fpr[3];
            in->floating.fpr[4] = floating_out_33.fpr[4];
            in->floating.fpr[5] = floating_out_33.fpr[5];
            in->floating.fpr[6] = floating_out_33.fpr[6];
            in->floating.fpr[7] = floating_out_33.fpr[7];
            in->floating.fpr[8] = floating_out_33.fpr[8];
            in->floating.fpr[9] = floating_out_33.fpr[9];
            in->floating.fpr[10] = floating_out_33.fpr[10];
            in->floating.fpr[11] = floating_out_33.fpr[11];
            in->floating.fpr[12] = floating_out_33.fpr[12];
            in->floating.fpr[13] = floating_out_33.fpr[13];
            in->floating.fpr[14] = floating_out_33.fpr[14];
            in->floating.fpr[15] = floating_out_33.fpr[15];
            in->floating.fpr[16] = floating_out_33.fpr[16];
            in->floating.fpr[17] = floating_out_33.fpr[17];
            in->floating.fpr[18] = floating_out_33.fpr[18];
            in->floating.fpr[19] = floating_out_33.fpr[19];
            in->floating.condition = floating_out_33.condition;
            return returned_33.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_37 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_33.fpr[0];
        in->floating.fpr[1] = floating_out_33.fpr[1];
        in->floating.fpr[2] = floating_out_33.fpr[2];
        in->floating.fpr[3] = floating_out_33.fpr[3];
        in->floating.fpr[4] = floating_out_33.fpr[4];
        in->floating.fpr[5] = floating_out_33.fpr[5];
        in->floating.fpr[6] = floating_out_33.fpr[6];
        in->floating.fpr[7] = floating_out_33.fpr[7];
        in->floating.fpr[8] = floating_out_33.fpr[8];
        in->floating.fpr[9] = floating_out_33.fpr[9];
        in->floating.fpr[10] = floating_out_33.fpr[10];
        in->floating.fpr[11] = floating_out_33.fpr[11];
        in->floating.fpr[12] = floating_out_33.fpr[12];
        in->floating.fpr[13] = floating_out_33.fpr[13];
        in->floating.fpr[14] = floating_out_33.fpr[14];
        in->floating.fpr[15] = floating_out_33.fpr[15];
        in->floating.fpr[16] = floating_out_33.fpr[16];
        in->floating.fpr[17] = floating_out_33.fpr[17];
        in->floating.fpr[18] = floating_out_33.fpr[18];
        in->floating.fpr[19] = floating_out_33.fpr[19];
        in->floating.condition = floating_out_33.condition;
        return returned_33.v0;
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
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0886ea2cu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_26 = (memory->read(memory->context, value_3 + (799u), 1u) & 0xffu);
    int take_branch_26 = value_26 == 0u;
    uint32_t value_28 = 0u | 0x2u;
    if (take_branch_26) {
        uint32_t value_32 = value_3 | 0u;
        const uint32_t arguments_30[4] = { value_32, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x088044dcu, 0x0886ea48u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        uint32_t value_33 = value_3 | 0u;
        uint32_t value_35 = floating_out_30.fpr[0];
        const uint32_t arguments_33[4] = { value_33, returned_30.a1, returned_30.a2, returned_30.a3 };
        mhx_call_registers returned_33;
        const mhx_floating_registers floating_in_33 = {
            {
                floating_out_30.fpr[0], floating_out_30.fpr[1], floating_out_30.fpr[2], floating_out_30.fpr[3],
                floating_out_30.fpr[4], floating_out_30.fpr[5], floating_out_30.fpr[6], floating_out_30.fpr[7],
                floating_out_30.fpr[8], floating_out_30.fpr[9], floating_out_30.fpr[10], floating_out_30.fpr[11],
                value_35, floating_out_30.fpr[13], floating_out_30.fpr[14], floating_out_30.fpr[15],
                floating_out_30.fpr[16], floating_out_30.fpr[17], floating_out_30.fpr[18], floating_out_30.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_30.condition,
        };
        mhx_floating_return floating_out_33;
        environment->call(memory->context, 0x088041e8u, 0x0886ea54u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
        int take_branch_35 = returned_33.v0 == 0u;
        uint32_t value_37 = 0u | 0x3u;
        if (take_branch_35) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_33.fpr[0];
            in->floating.fpr[1] = floating_out_33.fpr[1];
            in->floating.fpr[2] = floating_out_33.fpr[2];
            in->floating.fpr[3] = floating_out_33.fpr[3];
            in->floating.fpr[4] = floating_out_33.fpr[4];
            in->floating.fpr[5] = floating_out_33.fpr[5];
            in->floating.fpr[6] = floating_out_33.fpr[6];
            in->floating.fpr[7] = floating_out_33.fpr[7];
            in->floating.fpr[8] = floating_out_33.fpr[8];
            in->floating.fpr[9] = floating_out_33.fpr[9];
            in->floating.fpr[10] = floating_out_33.fpr[10];
            in->floating.fpr[11] = floating_out_33.fpr[11];
            in->floating.fpr[12] = floating_out_33.fpr[12];
            in->floating.fpr[13] = floating_out_33.fpr[13];
            in->floating.fpr[14] = floating_out_33.fpr[14];
            in->floating.fpr[15] = floating_out_33.fpr[15];
            in->floating.fpr[16] = floating_out_33.fpr[16];
            in->floating.fpr[17] = floating_out_33.fpr[17];
            in->floating.fpr[18] = floating_out_33.fpr[18];
            in->floating.fpr[19] = floating_out_33.fpr[19];
            in->floating.condition = floating_out_33.condition;
            return returned_33.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_37 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_33.fpr[0];
        in->floating.fpr[1] = floating_out_33.fpr[1];
        in->floating.fpr[2] = floating_out_33.fpr[2];
        in->floating.fpr[3] = floating_out_33.fpr[3];
        in->floating.fpr[4] = floating_out_33.fpr[4];
        in->floating.fpr[5] = floating_out_33.fpr[5];
        in->floating.fpr[6] = floating_out_33.fpr[6];
        in->floating.fpr[7] = floating_out_33.fpr[7];
        in->floating.fpr[8] = floating_out_33.fpr[8];
        in->floating.fpr[9] = floating_out_33.fpr[9];
        in->floating.fpr[10] = floating_out_33.fpr[10];
        in->floating.fpr[11] = floating_out_33.fpr[11];
        in->floating.fpr[12] = floating_out_33.fpr[12];
        in->floating.fpr[13] = floating_out_33.fpr[13];
        in->floating.fpr[14] = floating_out_33.fpr[14];
        in->floating.fpr[15] = floating_out_33.fpr[15];
        in->floating.fpr[16] = floating_out_33.fpr[16];
        in->floating.fpr[17] = floating_out_33.fpr[17];
        in->floating.fpr[18] = floating_out_33.fpr[18];
        in->floating.fpr[19] = floating_out_33.fpr[19];
        in->floating.condition = floating_out_33.condition;
        return returned_33.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_28 & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_32 = value_3 | 0u;
    const uint32_t arguments_30[4] = { value_32, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088044dcu, 0x0886ea48u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    uint32_t value_33 = value_3 | 0u;
    uint32_t value_35 = floating_out_30.fpr[0];
    const uint32_t arguments_33[4] = { value_33, returned_30.a1, returned_30.a2, returned_30.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            floating_out_30.fpr[0], floating_out_30.fpr[1], floating_out_30.fpr[2], floating_out_30.fpr[3],
            floating_out_30.fpr[4], floating_out_30.fpr[5], floating_out_30.fpr[6], floating_out_30.fpr[7],
            floating_out_30.fpr[8], floating_out_30.fpr[9], floating_out_30.fpr[10], floating_out_30.fpr[11],
            value_35, floating_out_30.fpr[13], floating_out_30.fpr[14], floating_out_30.fpr[15],
            floating_out_30.fpr[16], floating_out_30.fpr[17], floating_out_30.fpr[18], floating_out_30.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_30.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x088041e8u, 0x0886ea54u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    int take_branch_35 = returned_33.v0 == 0u;
    uint32_t value_37 = 0u | 0x3u;
    if (take_branch_35) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_33.fpr[0];
        in->floating.fpr[1] = floating_out_33.fpr[1];
        in->floating.fpr[2] = floating_out_33.fpr[2];
        in->floating.fpr[3] = floating_out_33.fpr[3];
        in->floating.fpr[4] = floating_out_33.fpr[4];
        in->floating.fpr[5] = floating_out_33.fpr[5];
        in->floating.fpr[6] = floating_out_33.fpr[6];
        in->floating.fpr[7] = floating_out_33.fpr[7];
        in->floating.fpr[8] = floating_out_33.fpr[8];
        in->floating.fpr[9] = floating_out_33.fpr[9];
        in->floating.fpr[10] = floating_out_33.fpr[10];
        in->floating.fpr[11] = floating_out_33.fpr[11];
        in->floating.fpr[12] = floating_out_33.fpr[12];
        in->floating.fpr[13] = floating_out_33.fpr[13];
        in->floating.fpr[14] = floating_out_33.fpr[14];
        in->floating.fpr[15] = floating_out_33.fpr[15];
        in->floating.fpr[16] = floating_out_33.fpr[16];
        in->floating.fpr[17] = floating_out_33.fpr[17];
        in->floating.fpr[18] = floating_out_33.fpr[18];
        in->floating.fpr[19] = floating_out_33.fpr[19];
        in->floating.condition = floating_out_33.condition;
        return returned_33.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_37 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_33.fpr[0];
    in->floating.fpr[1] = floating_out_33.fpr[1];
    in->floating.fpr[2] = floating_out_33.fpr[2];
    in->floating.fpr[3] = floating_out_33.fpr[3];
    in->floating.fpr[4] = floating_out_33.fpr[4];
    in->floating.fpr[5] = floating_out_33.fpr[5];
    in->floating.fpr[6] = floating_out_33.fpr[6];
    in->floating.fpr[7] = floating_out_33.fpr[7];
    in->floating.fpr[8] = floating_out_33.fpr[8];
    in->floating.fpr[9] = floating_out_33.fpr[9];
    in->floating.fpr[10] = floating_out_33.fpr[10];
    in->floating.fpr[11] = floating_out_33.fpr[11];
    in->floating.fpr[12] = floating_out_33.fpr[12];
    in->floating.fpr[13] = floating_out_33.fpr[13];
    in->floating.fpr[14] = floating_out_33.fpr[14];
    in->floating.fpr[15] = floating_out_33.fpr[15];
    in->floating.fpr[16] = floating_out_33.fpr[16];
    in->floating.fpr[17] = floating_out_33.fpr[17];
    in->floating.fpr[18] = floating_out_33.fpr[18];
    in->floating.fpr[19] = floating_out_33.fpr[19];
    in->floating.condition = floating_out_33.condition;
    return returned_33.v0;
}

uint32_t mhx_0883d850(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    int take_branch_6 = value_2 != 0u;
    uint32_t value_8 = in->base.registers.a0 | 0u;
    if (take_branch_6) {
        uint32_t value_30 = (memory->read(memory->context, value_8 + (219u), 1u) & 0xffu);
        int take_branch_30 = value_30 == 0u;
        uint32_t value_32 = 0u | 0x17u;
        if (take_branch_30) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            return in->base.registers.v0;
        }
        memory->write(memory->context, value_8 + 0x25u, 1u, value_32 & 0xffu);
        memory->write(memory->context, value_8 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = 0u | 0x1u;
    uint32_t value_10 = 0u | 0x4000u;
    memory->write(memory->context, value_8 + 0x26u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_8 + 0x66u, 2u, value_10 & 0xffffu);
    uint32_t value_13 = value_8 | 0u;
    uint32_t value_15 = 0u | 0x17u;
    const uint32_t arguments_13[4] = { value_13, value_15, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0883fa20u, 0x0883d88cu, sp, arguments_13, &returned_13);
    uint32_t value_16 = memory->read(memory->context, value_8 + (176u), 4u);
    uint32_t value_17 = 0x08a20000u;
    uint32_t value_18 = value_16 + (56u);
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = value_8 + value_19;
    uint32_t value_21 = value_17 + (30784u);
    uint32_t value_23 = value_21 + (56u);
    const uint32_t arguments_21[4] = { value_23, value_17, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x08922efcu, 0x0883d8acu, sp, arguments_21, &returned_21);
    uint32_t value_24 = returned_21.v0 & 0x1u;
    uint32_t value_25 = value_24 + (33u);
    uint32_t value_26 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t value_27 = value_25 & 0xffu;
    uint32_t target_27 = value_26;
    uint32_t value_29 = value_20 | 0u;
    const uint32_t arguments_27[4] = { value_29, value_27, value_26, returned_21.a3 };
    mhx_call_registers returned_27;
    environment->call(memory->context, target_27, 0x0883d8c4u, sp, arguments_27, &returned_27);
    uint32_t value_30 = (memory->read(memory->context, value_8 + (219u), 1u) & 0xffu);
    int take_branch_30 = value_30 == 0u;
    uint32_t value_32 = 0u | 0x17u;
    if (take_branch_30) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_27.v0;
    }
    memory->write(memory->context, value_8 + 0x25u, 1u, value_32 & 0xffu);
    memory->write(memory->context, value_8 + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_27.v0;
}

uint32_t mhx_0895356c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089d0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 31440u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x089535d0u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088044dcu, 0x089535d8u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = 0x40400000u;
        uint32_t value_29 = value_28;
        uint32_t value_30 = value_3 | 0u;
        uint32_t value_32 = mhx_bits32(mhx_float32(floating_out_25.fpr[0]) + mhx_float32(value_29));
        const uint32_t arguments_30[4] = { value_30, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_30;
        const mhx_floating_registers floating_in_30 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_32, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_30;
        environment->call(memory->context, 0x088041e8u, 0x089535ecu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
        int take_branch_32 = returned_30.v0 == 0u;
        uint32_t value_34 = 0u | 0x3u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_30.fpr[0];
            in->floating.fpr[1] = floating_out_30.fpr[1];
            in->floating.fpr[2] = floating_out_30.fpr[2];
            in->floating.fpr[3] = floating_out_30.fpr[3];
            in->floating.fpr[4] = floating_out_30.fpr[4];
            in->floating.fpr[5] = floating_out_30.fpr[5];
            in->floating.fpr[6] = floating_out_30.fpr[6];
            in->floating.fpr[7] = floating_out_30.fpr[7];
            in->floating.fpr[8] = floating_out_30.fpr[8];
            in->floating.fpr[9] = floating_out_30.fpr[9];
            in->floating.fpr[10] = floating_out_30.fpr[10];
            in->floating.fpr[11] = floating_out_30.fpr[11];
            in->floating.fpr[12] = floating_out_30.fpr[12];
            in->floating.fpr[13] = floating_out_30.fpr[13];
            in->floating.fpr[14] = floating_out_30.fpr[14];
            in->floating.fpr[15] = floating_out_30.fpr[15];
            in->floating.fpr[16] = floating_out_30.fpr[16];
            in->floating.fpr[17] = floating_out_30.fpr[17];
            in->floating.fpr[18] = floating_out_30.fpr[18];
            in->floating.fpr[19] = floating_out_30.fpr[19];
            in->floating.condition = floating_out_30.condition;
            return returned_30.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_30.fpr[0];
        in->floating.fpr[1] = floating_out_30.fpr[1];
        in->floating.fpr[2] = floating_out_30.fpr[2];
        in->floating.fpr[3] = floating_out_30.fpr[3];
        in->floating.fpr[4] = floating_out_30.fpr[4];
        in->floating.fpr[5] = floating_out_30.fpr[5];
        in->floating.fpr[6] = floating_out_30.fpr[6];
        in->floating.fpr[7] = floating_out_30.fpr[7];
        in->floating.fpr[8] = floating_out_30.fpr[8];
        in->floating.fpr[9] = floating_out_30.fpr[9];
        in->floating.fpr[10] = floating_out_30.fpr[10];
        in->floating.fpr[11] = floating_out_30.fpr[11];
        in->floating.fpr[12] = floating_out_30.fpr[12];
        in->floating.fpr[13] = floating_out_30.fpr[13];
        in->floating.fpr[14] = floating_out_30.fpr[14];
        in->floating.fpr[15] = floating_out_30.fpr[15];
        in->floating.fpr[16] = floating_out_30.fpr[16];
        in->floating.fpr[17] = floating_out_30.fpr[17];
        in->floating.fpr[18] = floating_out_30.fpr[18];
        in->floating.fpr[19] = floating_out_30.fpr[19];
        in->floating.condition = floating_out_30.condition;
        return returned_30.v0;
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
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x089535d0u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088044dcu, 0x089535d8u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = 0x40400000u;
    uint32_t value_29 = value_28;
    uint32_t value_30 = value_3 | 0u;
    uint32_t value_32 = mhx_bits32(mhx_float32(floating_out_25.fpr[0]) + mhx_float32(value_29));
    const uint32_t arguments_30[4] = { value_30, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_30;
    const mhx_floating_registers floating_in_30 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_32, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088041e8u, 0x089535ecu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    int take_branch_32 = returned_30.v0 == 0u;
    uint32_t value_34 = 0u | 0x3u;
    if (take_branch_32) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_30.fpr[0];
        in->floating.fpr[1] = floating_out_30.fpr[1];
        in->floating.fpr[2] = floating_out_30.fpr[2];
        in->floating.fpr[3] = floating_out_30.fpr[3];
        in->floating.fpr[4] = floating_out_30.fpr[4];
        in->floating.fpr[5] = floating_out_30.fpr[5];
        in->floating.fpr[6] = floating_out_30.fpr[6];
        in->floating.fpr[7] = floating_out_30.fpr[7];
        in->floating.fpr[8] = floating_out_30.fpr[8];
        in->floating.fpr[9] = floating_out_30.fpr[9];
        in->floating.fpr[10] = floating_out_30.fpr[10];
        in->floating.fpr[11] = floating_out_30.fpr[11];
        in->floating.fpr[12] = floating_out_30.fpr[12];
        in->floating.fpr[13] = floating_out_30.fpr[13];
        in->floating.fpr[14] = floating_out_30.fpr[14];
        in->floating.fpr[15] = floating_out_30.fpr[15];
        in->floating.fpr[16] = floating_out_30.fpr[16];
        in->floating.fpr[17] = floating_out_30.fpr[17];
        in->floating.fpr[18] = floating_out_30.fpr[18];
        in->floating.fpr[19] = floating_out_30.fpr[19];
        in->floating.condition = floating_out_30.condition;
        return returned_30.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_34 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_30.fpr[0];
    in->floating.fpr[1] = floating_out_30.fpr[1];
    in->floating.fpr[2] = floating_out_30.fpr[2];
    in->floating.fpr[3] = floating_out_30.fpr[3];
    in->floating.fpr[4] = floating_out_30.fpr[4];
    in->floating.fpr[5] = floating_out_30.fpr[5];
    in->floating.fpr[6] = floating_out_30.fpr[6];
    in->floating.fpr[7] = floating_out_30.fpr[7];
    in->floating.fpr[8] = floating_out_30.fpr[8];
    in->floating.fpr[9] = floating_out_30.fpr[9];
    in->floating.fpr[10] = floating_out_30.fpr[10];
    in->floating.fpr[11] = floating_out_30.fpr[11];
    in->floating.fpr[12] = floating_out_30.fpr[12];
    in->floating.fpr[13] = floating_out_30.fpr[13];
    in->floating.fpr[14] = floating_out_30.fpr[14];
    in->floating.fpr[15] = floating_out_30.fpr[15];
    in->floating.fpr[16] = floating_out_30.fpr[16];
    in->floating.fpr[17] = floating_out_30.fpr[17];
    in->floating.fpr[18] = floating_out_30.fpr[18];
    in->floating.fpr[19] = floating_out_30.fpr[19];
    in->floating.condition = floating_out_30.condition;
    return returned_30.v0;
}

uint32_t mhx_08863f00(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (4784u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x08863f64u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x08807100u, 0x08863f6cu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = 0x42200000u;
        uint32_t value_29 = value_3 | 0u;
        uint32_t value_31 = value_28;
        const uint32_t arguments_29[4] = { value_29, value_28, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_29;
        const mhx_floating_registers floating_in_29 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_31, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_29;
        environment->call(memory->context, 0x088041e8u, 0x08863f7cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
        int take_branch_31 = returned_29.v0 == 0u;
        uint32_t value_33 = 0u | 0x3u;
        if (take_branch_31) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_29.fpr[0];
            in->floating.fpr[1] = floating_out_29.fpr[1];
            in->floating.fpr[2] = floating_out_29.fpr[2];
            in->floating.fpr[3] = floating_out_29.fpr[3];
            in->floating.fpr[4] = floating_out_29.fpr[4];
            in->floating.fpr[5] = floating_out_29.fpr[5];
            in->floating.fpr[6] = floating_out_29.fpr[6];
            in->floating.fpr[7] = floating_out_29.fpr[7];
            in->floating.fpr[8] = floating_out_29.fpr[8];
            in->floating.fpr[9] = floating_out_29.fpr[9];
            in->floating.fpr[10] = floating_out_29.fpr[10];
            in->floating.fpr[11] = floating_out_29.fpr[11];
            in->floating.fpr[12] = floating_out_29.fpr[12];
            in->floating.fpr[13] = floating_out_29.fpr[13];
            in->floating.fpr[14] = floating_out_29.fpr[14];
            in->floating.fpr[15] = floating_out_29.fpr[15];
            in->floating.fpr[16] = floating_out_29.fpr[16];
            in->floating.fpr[17] = floating_out_29.fpr[17];
            in->floating.fpr[18] = floating_out_29.fpr[18];
            in->floating.fpr[19] = floating_out_29.fpr[19];
            in->floating.condition = floating_out_29.condition;
            return returned_29.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_33 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_29.fpr[0];
        in->floating.fpr[1] = floating_out_29.fpr[1];
        in->floating.fpr[2] = floating_out_29.fpr[2];
        in->floating.fpr[3] = floating_out_29.fpr[3];
        in->floating.fpr[4] = floating_out_29.fpr[4];
        in->floating.fpr[5] = floating_out_29.fpr[5];
        in->floating.fpr[6] = floating_out_29.fpr[6];
        in->floating.fpr[7] = floating_out_29.fpr[7];
        in->floating.fpr[8] = floating_out_29.fpr[8];
        in->floating.fpr[9] = floating_out_29.fpr[9];
        in->floating.fpr[10] = floating_out_29.fpr[10];
        in->floating.fpr[11] = floating_out_29.fpr[11];
        in->floating.fpr[12] = floating_out_29.fpr[12];
        in->floating.fpr[13] = floating_out_29.fpr[13];
        in->floating.fpr[14] = floating_out_29.fpr[14];
        in->floating.fpr[15] = floating_out_29.fpr[15];
        in->floating.fpr[16] = floating_out_29.fpr[16];
        in->floating.fpr[17] = floating_out_29.fpr[17];
        in->floating.fpr[18] = floating_out_29.fpr[18];
        in->floating.fpr[19] = floating_out_29.fpr[19];
        in->floating.condition = floating_out_29.condition;
        return returned_29.v0;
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
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x08863f64u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x08807100u, 0x08863f6cu, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = 0x42200000u;
    uint32_t value_29 = value_3 | 0u;
    uint32_t value_31 = value_28;
    const uint32_t arguments_29[4] = { value_29, value_28, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_31, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x088041e8u, 0x08863f7cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    int take_branch_31 = returned_29.v0 == 0u;
    uint32_t value_33 = 0u | 0x3u;
    if (take_branch_31) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_29.fpr[0];
        in->floating.fpr[1] = floating_out_29.fpr[1];
        in->floating.fpr[2] = floating_out_29.fpr[2];
        in->floating.fpr[3] = floating_out_29.fpr[3];
        in->floating.fpr[4] = floating_out_29.fpr[4];
        in->floating.fpr[5] = floating_out_29.fpr[5];
        in->floating.fpr[6] = floating_out_29.fpr[6];
        in->floating.fpr[7] = floating_out_29.fpr[7];
        in->floating.fpr[8] = floating_out_29.fpr[8];
        in->floating.fpr[9] = floating_out_29.fpr[9];
        in->floating.fpr[10] = floating_out_29.fpr[10];
        in->floating.fpr[11] = floating_out_29.fpr[11];
        in->floating.fpr[12] = floating_out_29.fpr[12];
        in->floating.fpr[13] = floating_out_29.fpr[13];
        in->floating.fpr[14] = floating_out_29.fpr[14];
        in->floating.fpr[15] = floating_out_29.fpr[15];
        in->floating.fpr[16] = floating_out_29.fpr[16];
        in->floating.fpr[17] = floating_out_29.fpr[17];
        in->floating.fpr[18] = floating_out_29.fpr[18];
        in->floating.fpr[19] = floating_out_29.fpr[19];
        in->floating.condition = floating_out_29.condition;
        return returned_29.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_33 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_29.fpr[0];
    in->floating.fpr[1] = floating_out_29.fpr[1];
    in->floating.fpr[2] = floating_out_29.fpr[2];
    in->floating.fpr[3] = floating_out_29.fpr[3];
    in->floating.fpr[4] = floating_out_29.fpr[4];
    in->floating.fpr[5] = floating_out_29.fpr[5];
    in->floating.fpr[6] = floating_out_29.fpr[6];
    in->floating.fpr[7] = floating_out_29.fpr[7];
    in->floating.fpr[8] = floating_out_29.fpr[8];
    in->floating.fpr[9] = floating_out_29.fpr[9];
    in->floating.fpr[10] = floating_out_29.fpr[10];
    in->floating.fpr[11] = floating_out_29.fpr[11];
    in->floating.fpr[12] = floating_out_29.fpr[12];
    in->floating.fpr[13] = floating_out_29.fpr[13];
    in->floating.fpr[14] = floating_out_29.fpr[14];
    in->floating.fpr[15] = floating_out_29.fpr[15];
    in->floating.fpr[16] = floating_out_29.fpr[16];
    in->floating.fpr[17] = floating_out_29.fpr[17];
    in->floating.fpr[18] = floating_out_29.fpr[18];
    in->floating.fpr[19] = floating_out_29.fpr[19];
    in->floating.condition = floating_out_29.condition;
    return returned_29.v0;
}

uint32_t mhx_0885945c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (2616u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x088594c0u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088044dcu, 0x088594c8u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = value_3 | 0u;
        uint32_t value_30 = floating_out_25.fpr[0];
        const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x088041e8u, 0x088594d4u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        int take_branch_30 = returned_28.v0 == 0u;
        uint32_t value_32 = 0u | 0x3u;
        if (take_branch_30) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_28.fpr[0];
            in->floating.fpr[1] = floating_out_28.fpr[1];
            in->floating.fpr[2] = floating_out_28.fpr[2];
            in->floating.fpr[3] = floating_out_28.fpr[3];
            in->floating.fpr[4] = floating_out_28.fpr[4];
            in->floating.fpr[5] = floating_out_28.fpr[5];
            in->floating.fpr[6] = floating_out_28.fpr[6];
            in->floating.fpr[7] = floating_out_28.fpr[7];
            in->floating.fpr[8] = floating_out_28.fpr[8];
            in->floating.fpr[9] = floating_out_28.fpr[9];
            in->floating.fpr[10] = floating_out_28.fpr[10];
            in->floating.fpr[11] = floating_out_28.fpr[11];
            in->floating.fpr[12] = floating_out_28.fpr[12];
            in->floating.fpr[13] = floating_out_28.fpr[13];
            in->floating.fpr[14] = floating_out_28.fpr[14];
            in->floating.fpr[15] = floating_out_28.fpr[15];
            in->floating.fpr[16] = floating_out_28.fpr[16];
            in->floating.fpr[17] = floating_out_28.fpr[17];
            in->floating.fpr[18] = floating_out_28.fpr[18];
            in->floating.fpr[19] = floating_out_28.fpr[19];
            in->floating.condition = floating_out_28.condition;
            return returned_28.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_28.fpr[0];
        in->floating.fpr[1] = floating_out_28.fpr[1];
        in->floating.fpr[2] = floating_out_28.fpr[2];
        in->floating.fpr[3] = floating_out_28.fpr[3];
        in->floating.fpr[4] = floating_out_28.fpr[4];
        in->floating.fpr[5] = floating_out_28.fpr[5];
        in->floating.fpr[6] = floating_out_28.fpr[6];
        in->floating.fpr[7] = floating_out_28.fpr[7];
        in->floating.fpr[8] = floating_out_28.fpr[8];
        in->floating.fpr[9] = floating_out_28.fpr[9];
        in->floating.fpr[10] = floating_out_28.fpr[10];
        in->floating.fpr[11] = floating_out_28.fpr[11];
        in->floating.fpr[12] = floating_out_28.fpr[12];
        in->floating.fpr[13] = floating_out_28.fpr[13];
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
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
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x088594c0u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088044dcu, 0x088594c8u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_30 = floating_out_25.fpr[0];
    const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x088041e8u, 0x088594d4u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    int take_branch_30 = returned_28.v0 == 0u;
    uint32_t value_32 = 0u | 0x3u;
    if (take_branch_30) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_28.fpr[0];
        in->floating.fpr[1] = floating_out_28.fpr[1];
        in->floating.fpr[2] = floating_out_28.fpr[2];
        in->floating.fpr[3] = floating_out_28.fpr[3];
        in->floating.fpr[4] = floating_out_28.fpr[4];
        in->floating.fpr[5] = floating_out_28.fpr[5];
        in->floating.fpr[6] = floating_out_28.fpr[6];
        in->floating.fpr[7] = floating_out_28.fpr[7];
        in->floating.fpr[8] = floating_out_28.fpr[8];
        in->floating.fpr[9] = floating_out_28.fpr[9];
        in->floating.fpr[10] = floating_out_28.fpr[10];
        in->floating.fpr[11] = floating_out_28.fpr[11];
        in->floating.fpr[12] = floating_out_28.fpr[12];
        in->floating.fpr[13] = floating_out_28.fpr[13];
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_28.fpr[0];
    in->floating.fpr[1] = floating_out_28.fpr[1];
    in->floating.fpr[2] = floating_out_28.fpr[2];
    in->floating.fpr[3] = floating_out_28.fpr[3];
    in->floating.fpr[4] = floating_out_28.fpr[4];
    in->floating.fpr[5] = floating_out_28.fpr[5];
    in->floating.fpr[6] = floating_out_28.fpr[6];
    in->floating.fpr[7] = floating_out_28.fpr[7];
    in->floating.fpr[8] = floating_out_28.fpr[8];
    in->floating.fpr[9] = floating_out_28.fpr[9];
    in->floating.fpr[10] = floating_out_28.fpr[10];
    in->floating.fpr[11] = floating_out_28.fpr[11];
    in->floating.fpr[12] = floating_out_28.fpr[12];
    in->floating.fpr[13] = floating_out_28.fpr[13];
    in->floating.fpr[14] = floating_out_28.fpr[14];
    in->floating.fpr[15] = floating_out_28.fpr[15];
    in->floating.fpr[16] = floating_out_28.fpr[16];
    in->floating.fpr[17] = floating_out_28.fpr[17];
    in->floating.fpr[18] = floating_out_28.fpr[18];
    in->floating.fpr[19] = floating_out_28.fpr[19];
    in->floating.condition = floating_out_28.condition;
    return returned_28.v0;
}

uint32_t mhx_0886f544(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (140u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_11 = memory->read(memory->context, value_6 + (124u), 4u);
        int take_branch_11 = value_11 == 0u;
        if (take_branch_11) {
            int take_branch_24 = value_6 == 0u;
            if (take_branch_24) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_27 = memory->read(memory->context, value_6 + (176u), 4u);
            uint32_t value_28 = 0u | 0x3u;
            uint32_t value_29 = value_27 + (8u);
            uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
            uint32_t target_31 = value_31;
            uint32_t value_33 = value_6 + value_30;
            const uint32_t arguments_31[4] = { value_33, value_28, value_30, value_31 };
            mhx_call_registers returned_31;
            environment->call(memory->context, target_31, 0x0886f5c8u, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_31.v0;
        }
        uint32_t value_14 = memory->read(memory->context, value_11 + (120u), 4u);
        uint32_t value_15 = memory->read(memory->context, value_6 + (8u), 4u);
        int take_branch_15 = value_14 != value_15;
        if (take_branch_15) {
            int take_branch_24 = value_6 == 0u;
            if (take_branch_24) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_27 = memory->read(memory->context, value_6 + (176u), 4u);
            uint32_t value_28 = 0u | 0x3u;
            uint32_t value_29 = value_27 + (8u);
            uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
            uint32_t target_31 = value_31;
            uint32_t value_33 = value_6 + value_30;
            const uint32_t arguments_31[4] = { value_33, value_28, value_30, value_31 };
            mhx_call_registers returned_31;
            environment->call(memory->context, target_31, 0x0886f5c8u, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_31.v0;
        }
        uint32_t value_18 = memory->read(memory->context, value_11 + (176u), 4u);
        uint32_t value_19 = 0u | 0x3u;
        uint32_t value_20 = value_18 + (8u);
        uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
        uint32_t target_22 = value_22;
        uint32_t value_24 = value_11 + value_21;
        const uint32_t arguments_22[4] = { value_24, value_19, value_22, value_21 };
        mhx_call_registers returned_22;
        environment->call(memory->context, target_22, 0x0886f5a4u, sp, arguments_22, &returned_22);
        int take_branch_24 = value_6 == 0u;
        if (take_branch_24) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_22.v0;
        }
        uint32_t value_27 = memory->read(memory->context, value_6 + (176u), 4u);
        uint32_t value_28 = 0u | 0x3u;
        uint32_t value_29 = value_27 + (8u);
        uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
        uint32_t target_31 = value_31;
        uint32_t value_33 = value_6 + value_30;
        const uint32_t arguments_31[4] = { value_33, value_28, value_30, value_31 };
        mhx_call_registers returned_31;
        environment->call(memory->context, target_31, 0x0886f5c8u, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_31.v0;
    }
    uint32_t value_7 = 0x08a20000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (31232u), 4u);
    const uint32_t arguments_7[4] = { value_9, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08840248u, 0x0886f568u, sp, arguments_7, &returned_7);
    memory->write(memory->context, value_6 + 0x8cu, 4u, 0u);
    uint32_t value_11 = memory->read(memory->context, value_6 + (124u), 4u);
    int take_branch_11 = value_11 == 0u;
    if (take_branch_11) {
        int take_branch_24 = value_6 == 0u;
        if (take_branch_24) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_7.v0;
        }
        uint32_t value_27 = memory->read(memory->context, value_6 + (176u), 4u);
        uint32_t value_28 = 0u | 0x3u;
        uint32_t value_29 = value_27 + (8u);
        uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
        uint32_t target_31 = value_31;
        uint32_t value_33 = value_6 + value_30;
        const uint32_t arguments_31[4] = { value_33, value_28, value_30, value_31 };
        mhx_call_registers returned_31;
        environment->call(memory->context, target_31, 0x0886f5c8u, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_31.v0;
    }
    uint32_t value_14 = memory->read(memory->context, value_11 + (120u), 4u);
    uint32_t value_15 = memory->read(memory->context, value_6 + (8u), 4u);
    int take_branch_15 = value_14 != value_15;
    if (take_branch_15) {
        int take_branch_24 = value_6 == 0u;
        if (take_branch_24) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_7.v0;
        }
        uint32_t value_27 = memory->read(memory->context, value_6 + (176u), 4u);
        uint32_t value_28 = 0u | 0x3u;
        uint32_t value_29 = value_27 + (8u);
        uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
        uint32_t target_31 = value_31;
        uint32_t value_33 = value_6 + value_30;
        const uint32_t arguments_31[4] = { value_33, value_28, value_30, value_31 };
        mhx_call_registers returned_31;
        environment->call(memory->context, target_31, 0x0886f5c8u, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_31.v0;
    }
    uint32_t value_18 = memory->read(memory->context, value_11 + (176u), 4u);
    uint32_t value_19 = 0u | 0x3u;
    uint32_t value_20 = value_18 + (8u);
    uint32_t value_21 = ((memory->read(memory->context, value_20 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_22 = memory->read(memory->context, value_20 + (4u), 4u);
    uint32_t target_22 = value_22;
    uint32_t value_24 = value_11 + value_21;
    const uint32_t arguments_22[4] = { value_24, value_19, value_22, value_21 };
    mhx_call_registers returned_22;
    environment->call(memory->context, target_22, 0x0886f5a4u, sp, arguments_22, &returned_22);
    int take_branch_24 = value_6 == 0u;
    if (take_branch_24) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_22.v0;
    }
    uint32_t value_27 = memory->read(memory->context, value_6 + (176u), 4u);
    uint32_t value_28 = 0u | 0x3u;
    uint32_t value_29 = value_27 + (8u);
    uint32_t value_30 = ((memory->read(memory->context, value_29 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_31 = memory->read(memory->context, value_29 + (4u), 4u);
    uint32_t target_31 = value_31;
    uint32_t value_33 = value_6 + value_30;
    const uint32_t arguments_31[4] = { value_33, value_28, value_30, value_31 };
    mhx_call_registers returned_31;
    environment->call(memory->context, target_31, 0x0886f5c8u, sp, arguments_31, &returned_31);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_31.v0;
}

uint32_t mhx_0887e9f4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (7440u);
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0887ea58u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088044dcu, 0x0887ea60u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = value_3 | 0u;
        uint32_t value_30 = floating_out_25.fpr[0];
        const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x088041e8u, 0x0887ea6cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        int take_branch_30 = returned_28.v0 == 0u;
        uint32_t value_32 = 0u | 0x3u;
        if (take_branch_30) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_28.fpr[0];
            in->floating.fpr[1] = floating_out_28.fpr[1];
            in->floating.fpr[2] = floating_out_28.fpr[2];
            in->floating.fpr[3] = floating_out_28.fpr[3];
            in->floating.fpr[4] = floating_out_28.fpr[4];
            in->floating.fpr[5] = floating_out_28.fpr[5];
            in->floating.fpr[6] = floating_out_28.fpr[6];
            in->floating.fpr[7] = floating_out_28.fpr[7];
            in->floating.fpr[8] = floating_out_28.fpr[8];
            in->floating.fpr[9] = floating_out_28.fpr[9];
            in->floating.fpr[10] = floating_out_28.fpr[10];
            in->floating.fpr[11] = floating_out_28.fpr[11];
            in->floating.fpr[12] = floating_out_28.fpr[12];
            in->floating.fpr[13] = floating_out_28.fpr[13];
            in->floating.fpr[14] = floating_out_28.fpr[14];
            in->floating.fpr[15] = floating_out_28.fpr[15];
            in->floating.fpr[16] = floating_out_28.fpr[16];
            in->floating.fpr[17] = floating_out_28.fpr[17];
            in->floating.fpr[18] = floating_out_28.fpr[18];
            in->floating.fpr[19] = floating_out_28.fpr[19];
            in->floating.condition = floating_out_28.condition;
            return returned_28.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_28.fpr[0];
        in->floating.fpr[1] = floating_out_28.fpr[1];
        in->floating.fpr[2] = floating_out_28.fpr[2];
        in->floating.fpr[3] = floating_out_28.fpr[3];
        in->floating.fpr[4] = floating_out_28.fpr[4];
        in->floating.fpr[5] = floating_out_28.fpr[5];
        in->floating.fpr[6] = floating_out_28.fpr[6];
        in->floating.fpr[7] = floating_out_28.fpr[7];
        in->floating.fpr[8] = floating_out_28.fpr[8];
        in->floating.fpr[9] = floating_out_28.fpr[9];
        in->floating.fpr[10] = floating_out_28.fpr[10];
        in->floating.fpr[11] = floating_out_28.fpr[11];
        in->floating.fpr[12] = floating_out_28.fpr[12];
        in->floating.fpr[13] = floating_out_28.fpr[13];
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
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
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0887ea58u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088044dcu, 0x0887ea60u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_30 = floating_out_25.fpr[0];
    const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x088041e8u, 0x0887ea6cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    int take_branch_30 = returned_28.v0 == 0u;
    uint32_t value_32 = 0u | 0x3u;
    if (take_branch_30) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_28.fpr[0];
        in->floating.fpr[1] = floating_out_28.fpr[1];
        in->floating.fpr[2] = floating_out_28.fpr[2];
        in->floating.fpr[3] = floating_out_28.fpr[3];
        in->floating.fpr[4] = floating_out_28.fpr[4];
        in->floating.fpr[5] = floating_out_28.fpr[5];
        in->floating.fpr[6] = floating_out_28.fpr[6];
        in->floating.fpr[7] = floating_out_28.fpr[7];
        in->floating.fpr[8] = floating_out_28.fpr[8];
        in->floating.fpr[9] = floating_out_28.fpr[9];
        in->floating.fpr[10] = floating_out_28.fpr[10];
        in->floating.fpr[11] = floating_out_28.fpr[11];
        in->floating.fpr[12] = floating_out_28.fpr[12];
        in->floating.fpr[13] = floating_out_28.fpr[13];
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_28.fpr[0];
    in->floating.fpr[1] = floating_out_28.fpr[1];
    in->floating.fpr[2] = floating_out_28.fpr[2];
    in->floating.fpr[3] = floating_out_28.fpr[3];
    in->floating.fpr[4] = floating_out_28.fpr[4];
    in->floating.fpr[5] = floating_out_28.fpr[5];
    in->floating.fpr[6] = floating_out_28.fpr[6];
    in->floating.fpr[7] = floating_out_28.fpr[7];
    in->floating.fpr[8] = floating_out_28.fpr[8];
    in->floating.fpr[9] = floating_out_28.fpr[9];
    in->floating.fpr[10] = floating_out_28.fpr[10];
    in->floating.fpr[11] = floating_out_28.fpr[11];
    in->floating.fpr[12] = floating_out_28.fpr[12];
    in->floating.fpr[13] = floating_out_28.fpr[13];
    in->floating.fpr[14] = floating_out_28.fpr[14];
    in->floating.fpr[15] = floating_out_28.fpr[15];
    in->floating.fpr[16] = floating_out_28.fpr[16];
    in->floating.fpr[17] = floating_out_28.fpr[17];
    in->floating.fpr[18] = floating_out_28.fpr[18];
    in->floating.fpr[19] = floating_out_28.fpr[19];
    in->floating.condition = floating_out_28.condition;
    return returned_28.v0;
}

uint32_t mhx_0888a63c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0888d770u, 0x0888a650u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (37u), 1u) & 0xffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_6 << 3u;
    uint32_t value_9 = value_7 + (8524u);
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
        environment->call(memory->context, target_24, 0x0888a6a4u, sp, arguments_24, &returned_24);
        uint32_t value_27 = (memory->read(memory->context, value_5 + (113u), 1u) & 0xffu);
        int take_branch_27 = value_27 != 0u;
        if (take_branch_27) {
            uint32_t value_33 = value_5 | 0u;
            const uint32_t arguments_31[4] = { value_33, returned_24.a1, returned_24.a2, returned_24.a3 };
            mhx_call_registers returned_31;
            environment->call(memory->context, 0x0888b068u, 0x0888a6c0u, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_31.v0;
        }
        uint32_t value_30 = (memory->read(memory->context, value_5 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_5 + 0x62u, 2u, value_30 & 0xffffu);
        uint32_t value_33 = value_5 | 0u;
        const uint32_t arguments_31[4] = { value_33, returned_24.a1, returned_24.a2, returned_24.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x0888b068u, 0x0888a6c0u, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_31.v0;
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
    environment->call(memory->context, target_24, 0x0888a6a4u, sp, arguments_24, &returned_24);
    uint32_t value_27 = (memory->read(memory->context, value_5 + (113u), 1u) & 0xffu);
    int take_branch_27 = value_27 != 0u;
    if (take_branch_27) {
        uint32_t value_33 = value_5 | 0u;
        const uint32_t arguments_31[4] = { value_33, returned_24.a1, returned_24.a2, returned_24.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x0888b068u, 0x0888a6c0u, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_31.v0;
    }
    uint32_t value_30 = (memory->read(memory->context, value_5 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_5 + 0x62u, 2u, value_30 & 0xffffu);
    uint32_t value_33 = value_5 | 0u;
    const uint32_t arguments_31[4] = { value_33, returned_24.a1, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x0888b068u, 0x0888a6c0u, sp, arguments_31, &returned_31);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_31.v0;
}

uint32_t mhx_0892b5ac(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 23188u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0892b610u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088044dcu, 0x0892b618u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = value_3 | 0u;
        uint32_t value_30 = floating_out_25.fpr[0];
        const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x088041e8u, 0x0892b624u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        int take_branch_30 = returned_28.v0 == 0u;
        uint32_t value_32 = 0u | 0x3u;
        if (take_branch_30) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_28.fpr[0];
            in->floating.fpr[1] = floating_out_28.fpr[1];
            in->floating.fpr[2] = floating_out_28.fpr[2];
            in->floating.fpr[3] = floating_out_28.fpr[3];
            in->floating.fpr[4] = floating_out_28.fpr[4];
            in->floating.fpr[5] = floating_out_28.fpr[5];
            in->floating.fpr[6] = floating_out_28.fpr[6];
            in->floating.fpr[7] = floating_out_28.fpr[7];
            in->floating.fpr[8] = floating_out_28.fpr[8];
            in->floating.fpr[9] = floating_out_28.fpr[9];
            in->floating.fpr[10] = floating_out_28.fpr[10];
            in->floating.fpr[11] = floating_out_28.fpr[11];
            in->floating.fpr[12] = floating_out_28.fpr[12];
            in->floating.fpr[13] = floating_out_28.fpr[13];
            in->floating.fpr[14] = floating_out_28.fpr[14];
            in->floating.fpr[15] = floating_out_28.fpr[15];
            in->floating.fpr[16] = floating_out_28.fpr[16];
            in->floating.fpr[17] = floating_out_28.fpr[17];
            in->floating.fpr[18] = floating_out_28.fpr[18];
            in->floating.fpr[19] = floating_out_28.fpr[19];
            in->floating.condition = floating_out_28.condition;
            return returned_28.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_28.fpr[0];
        in->floating.fpr[1] = floating_out_28.fpr[1];
        in->floating.fpr[2] = floating_out_28.fpr[2];
        in->floating.fpr[3] = floating_out_28.fpr[3];
        in->floating.fpr[4] = floating_out_28.fpr[4];
        in->floating.fpr[5] = floating_out_28.fpr[5];
        in->floating.fpr[6] = floating_out_28.fpr[6];
        in->floating.fpr[7] = floating_out_28.fpr[7];
        in->floating.fpr[8] = floating_out_28.fpr[8];
        in->floating.fpr[9] = floating_out_28.fpr[9];
        in->floating.fpr[10] = floating_out_28.fpr[10];
        in->floating.fpr[11] = floating_out_28.fpr[11];
        in->floating.fpr[12] = floating_out_28.fpr[12];
        in->floating.fpr[13] = floating_out_28.fpr[13];
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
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
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0892b610u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088044dcu, 0x0892b618u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_30 = floating_out_25.fpr[0];
    const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x088041e8u, 0x0892b624u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    int take_branch_30 = returned_28.v0 == 0u;
    uint32_t value_32 = 0u | 0x3u;
    if (take_branch_30) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_28.fpr[0];
        in->floating.fpr[1] = floating_out_28.fpr[1];
        in->floating.fpr[2] = floating_out_28.fpr[2];
        in->floating.fpr[3] = floating_out_28.fpr[3];
        in->floating.fpr[4] = floating_out_28.fpr[4];
        in->floating.fpr[5] = floating_out_28.fpr[5];
        in->floating.fpr[6] = floating_out_28.fpr[6];
        in->floating.fpr[7] = floating_out_28.fpr[7];
        in->floating.fpr[8] = floating_out_28.fpr[8];
        in->floating.fpr[9] = floating_out_28.fpr[9];
        in->floating.fpr[10] = floating_out_28.fpr[10];
        in->floating.fpr[11] = floating_out_28.fpr[11];
        in->floating.fpr[12] = floating_out_28.fpr[12];
        in->floating.fpr[13] = floating_out_28.fpr[13];
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_28.fpr[0];
    in->floating.fpr[1] = floating_out_28.fpr[1];
    in->floating.fpr[2] = floating_out_28.fpr[2];
    in->floating.fpr[3] = floating_out_28.fpr[3];
    in->floating.fpr[4] = floating_out_28.fpr[4];
    in->floating.fpr[5] = floating_out_28.fpr[5];
    in->floating.fpr[6] = floating_out_28.fpr[6];
    in->floating.fpr[7] = floating_out_28.fpr[7];
    in->floating.fpr[8] = floating_out_28.fpr[8];
    in->floating.fpr[9] = floating_out_28.fpr[9];
    in->floating.fpr[10] = floating_out_28.fpr[10];
    in->floating.fpr[11] = floating_out_28.fpr[11];
    in->floating.fpr[12] = floating_out_28.fpr[12];
    in->floating.fpr[13] = floating_out_28.fpr[13];
    in->floating.fpr[14] = floating_out_28.fpr[14];
    in->floating.fpr[15] = floating_out_28.fpr[15];
    in->floating.fpr[16] = floating_out_28.fpr[16];
    in->floating.fpr[17] = floating_out_28.fpr[17];
    in->floating.fpr[18] = floating_out_28.fpr[18];
    in->floating.fpr[19] = floating_out_28.fpr[19];
    in->floating.condition = floating_out_28.condition;
    return returned_28.v0;
}

uint32_t mhx_08930434(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 22296u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x08930498u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088044dcu, 0x089304a0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = value_3 | 0u;
        uint32_t value_30 = floating_out_25.fpr[0];
        const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x088041e8u, 0x089304acu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        int take_branch_30 = returned_28.v0 == 0u;
        uint32_t value_32 = 0u | 0x3u;
        if (take_branch_30) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_28.fpr[0];
            in->floating.fpr[1] = floating_out_28.fpr[1];
            in->floating.fpr[2] = floating_out_28.fpr[2];
            in->floating.fpr[3] = floating_out_28.fpr[3];
            in->floating.fpr[4] = floating_out_28.fpr[4];
            in->floating.fpr[5] = floating_out_28.fpr[5];
            in->floating.fpr[6] = floating_out_28.fpr[6];
            in->floating.fpr[7] = floating_out_28.fpr[7];
            in->floating.fpr[8] = floating_out_28.fpr[8];
            in->floating.fpr[9] = floating_out_28.fpr[9];
            in->floating.fpr[10] = floating_out_28.fpr[10];
            in->floating.fpr[11] = floating_out_28.fpr[11];
            in->floating.fpr[12] = floating_out_28.fpr[12];
            in->floating.fpr[13] = floating_out_28.fpr[13];
            in->floating.fpr[14] = floating_out_28.fpr[14];
            in->floating.fpr[15] = floating_out_28.fpr[15];
            in->floating.fpr[16] = floating_out_28.fpr[16];
            in->floating.fpr[17] = floating_out_28.fpr[17];
            in->floating.fpr[18] = floating_out_28.fpr[18];
            in->floating.fpr[19] = floating_out_28.fpr[19];
            in->floating.condition = floating_out_28.condition;
            return returned_28.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_28.fpr[0];
        in->floating.fpr[1] = floating_out_28.fpr[1];
        in->floating.fpr[2] = floating_out_28.fpr[2];
        in->floating.fpr[3] = floating_out_28.fpr[3];
        in->floating.fpr[4] = floating_out_28.fpr[4];
        in->floating.fpr[5] = floating_out_28.fpr[5];
        in->floating.fpr[6] = floating_out_28.fpr[6];
        in->floating.fpr[7] = floating_out_28.fpr[7];
        in->floating.fpr[8] = floating_out_28.fpr[8];
        in->floating.fpr[9] = floating_out_28.fpr[9];
        in->floating.fpr[10] = floating_out_28.fpr[10];
        in->floating.fpr[11] = floating_out_28.fpr[11];
        in->floating.fpr[12] = floating_out_28.fpr[12];
        in->floating.fpr[13] = floating_out_28.fpr[13];
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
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
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x08930498u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088044dcu, 0x089304a0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_30 = floating_out_25.fpr[0];
    const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x088041e8u, 0x089304acu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    int take_branch_30 = returned_28.v0 == 0u;
    uint32_t value_32 = 0u | 0x3u;
    if (take_branch_30) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_28.fpr[0];
        in->floating.fpr[1] = floating_out_28.fpr[1];
        in->floating.fpr[2] = floating_out_28.fpr[2];
        in->floating.fpr[3] = floating_out_28.fpr[3];
        in->floating.fpr[4] = floating_out_28.fpr[4];
        in->floating.fpr[5] = floating_out_28.fpr[5];
        in->floating.fpr[6] = floating_out_28.fpr[6];
        in->floating.fpr[7] = floating_out_28.fpr[7];
        in->floating.fpr[8] = floating_out_28.fpr[8];
        in->floating.fpr[9] = floating_out_28.fpr[9];
        in->floating.fpr[10] = floating_out_28.fpr[10];
        in->floating.fpr[11] = floating_out_28.fpr[11];
        in->floating.fpr[12] = floating_out_28.fpr[12];
        in->floating.fpr[13] = floating_out_28.fpr[13];
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_28.fpr[0];
    in->floating.fpr[1] = floating_out_28.fpr[1];
    in->floating.fpr[2] = floating_out_28.fpr[2];
    in->floating.fpr[3] = floating_out_28.fpr[3];
    in->floating.fpr[4] = floating_out_28.fpr[4];
    in->floating.fpr[5] = floating_out_28.fpr[5];
    in->floating.fpr[6] = floating_out_28.fpr[6];
    in->floating.fpr[7] = floating_out_28.fpr[7];
    in->floating.fpr[8] = floating_out_28.fpr[8];
    in->floating.fpr[9] = floating_out_28.fpr[9];
    in->floating.fpr[10] = floating_out_28.fpr[10];
    in->floating.fpr[11] = floating_out_28.fpr[11];
    in->floating.fpr[12] = floating_out_28.fpr[12];
    in->floating.fpr[13] = floating_out_28.fpr[13];
    in->floating.fpr[14] = floating_out_28.fpr[14];
    in->floating.fpr[15] = floating_out_28.fpr[15];
    in->floating.fpr[16] = floating_out_28.fpr[16];
    in->floating.fpr[17] = floating_out_28.fpr[17];
    in->floating.fpr[18] = floating_out_28.fpr[18];
    in->floating.fpr[19] = floating_out_28.fpr[19];
    in->floating.condition = floating_out_28.condition;
    return returned_28.v0;
}

uint32_t mhx_08939408(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 18984u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0893946cu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088044dcu, 0x08939474u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = value_3 | 0u;
        uint32_t value_30 = floating_out_25.fpr[0];
        const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x088041e8u, 0x08939480u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        int take_branch_30 = returned_28.v0 == 0u;
        uint32_t value_32 = 0u | 0x3u;
        if (take_branch_30) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_28.fpr[0];
            in->floating.fpr[1] = floating_out_28.fpr[1];
            in->floating.fpr[2] = floating_out_28.fpr[2];
            in->floating.fpr[3] = floating_out_28.fpr[3];
            in->floating.fpr[4] = floating_out_28.fpr[4];
            in->floating.fpr[5] = floating_out_28.fpr[5];
            in->floating.fpr[6] = floating_out_28.fpr[6];
            in->floating.fpr[7] = floating_out_28.fpr[7];
            in->floating.fpr[8] = floating_out_28.fpr[8];
            in->floating.fpr[9] = floating_out_28.fpr[9];
            in->floating.fpr[10] = floating_out_28.fpr[10];
            in->floating.fpr[11] = floating_out_28.fpr[11];
            in->floating.fpr[12] = floating_out_28.fpr[12];
            in->floating.fpr[13] = floating_out_28.fpr[13];
            in->floating.fpr[14] = floating_out_28.fpr[14];
            in->floating.fpr[15] = floating_out_28.fpr[15];
            in->floating.fpr[16] = floating_out_28.fpr[16];
            in->floating.fpr[17] = floating_out_28.fpr[17];
            in->floating.fpr[18] = floating_out_28.fpr[18];
            in->floating.fpr[19] = floating_out_28.fpr[19];
            in->floating.condition = floating_out_28.condition;
            return returned_28.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_28.fpr[0];
        in->floating.fpr[1] = floating_out_28.fpr[1];
        in->floating.fpr[2] = floating_out_28.fpr[2];
        in->floating.fpr[3] = floating_out_28.fpr[3];
        in->floating.fpr[4] = floating_out_28.fpr[4];
        in->floating.fpr[5] = floating_out_28.fpr[5];
        in->floating.fpr[6] = floating_out_28.fpr[6];
        in->floating.fpr[7] = floating_out_28.fpr[7];
        in->floating.fpr[8] = floating_out_28.fpr[8];
        in->floating.fpr[9] = floating_out_28.fpr[9];
        in->floating.fpr[10] = floating_out_28.fpr[10];
        in->floating.fpr[11] = floating_out_28.fpr[11];
        in->floating.fpr[12] = floating_out_28.fpr[12];
        in->floating.fpr[13] = floating_out_28.fpr[13];
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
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
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0893946cu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088044dcu, 0x08939474u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_30 = floating_out_25.fpr[0];
    const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x088041e8u, 0x08939480u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    int take_branch_30 = returned_28.v0 == 0u;
    uint32_t value_32 = 0u | 0x3u;
    if (take_branch_30) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_28.fpr[0];
        in->floating.fpr[1] = floating_out_28.fpr[1];
        in->floating.fpr[2] = floating_out_28.fpr[2];
        in->floating.fpr[3] = floating_out_28.fpr[3];
        in->floating.fpr[4] = floating_out_28.fpr[4];
        in->floating.fpr[5] = floating_out_28.fpr[5];
        in->floating.fpr[6] = floating_out_28.fpr[6];
        in->floating.fpr[7] = floating_out_28.fpr[7];
        in->floating.fpr[8] = floating_out_28.fpr[8];
        in->floating.fpr[9] = floating_out_28.fpr[9];
        in->floating.fpr[10] = floating_out_28.fpr[10];
        in->floating.fpr[11] = floating_out_28.fpr[11];
        in->floating.fpr[12] = floating_out_28.fpr[12];
        in->floating.fpr[13] = floating_out_28.fpr[13];
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_28.fpr[0];
    in->floating.fpr[1] = floating_out_28.fpr[1];
    in->floating.fpr[2] = floating_out_28.fpr[2];
    in->floating.fpr[3] = floating_out_28.fpr[3];
    in->floating.fpr[4] = floating_out_28.fpr[4];
    in->floating.fpr[5] = floating_out_28.fpr[5];
    in->floating.fpr[6] = floating_out_28.fpr[6];
    in->floating.fpr[7] = floating_out_28.fpr[7];
    in->floating.fpr[8] = floating_out_28.fpr[8];
    in->floating.fpr[9] = floating_out_28.fpr[9];
    in->floating.fpr[10] = floating_out_28.fpr[10];
    in->floating.fpr[11] = floating_out_28.fpr[11];
    in->floating.fpr[12] = floating_out_28.fpr[12];
    in->floating.fpr[13] = floating_out_28.fpr[13];
    in->floating.fpr[14] = floating_out_28.fpr[14];
    in->floating.fpr[15] = floating_out_28.fpr[15];
    in->floating.fpr[16] = floating_out_28.fpr[16];
    in->floating.fpr[17] = floating_out_28.fpr[17];
    in->floating.fpr[18] = floating_out_28.fpr[18];
    in->floating.fpr[19] = floating_out_28.fpr[19];
    in->floating.condition = floating_out_28.condition;
    return returned_28.v0;
}

uint32_t mhx_0893d844(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 18072u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0893d8a8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088044dcu, 0x0893d8b0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = value_3 | 0u;
        uint32_t value_30 = floating_out_25.fpr[0];
        const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x088041e8u, 0x0893d8bcu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        int take_branch_30 = returned_28.v0 == 0u;
        uint32_t value_32 = 0u | 0x3u;
        if (take_branch_30) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_28.fpr[0];
            in->floating.fpr[1] = floating_out_28.fpr[1];
            in->floating.fpr[2] = floating_out_28.fpr[2];
            in->floating.fpr[3] = floating_out_28.fpr[3];
            in->floating.fpr[4] = floating_out_28.fpr[4];
            in->floating.fpr[5] = floating_out_28.fpr[5];
            in->floating.fpr[6] = floating_out_28.fpr[6];
            in->floating.fpr[7] = floating_out_28.fpr[7];
            in->floating.fpr[8] = floating_out_28.fpr[8];
            in->floating.fpr[9] = floating_out_28.fpr[9];
            in->floating.fpr[10] = floating_out_28.fpr[10];
            in->floating.fpr[11] = floating_out_28.fpr[11];
            in->floating.fpr[12] = floating_out_28.fpr[12];
            in->floating.fpr[13] = floating_out_28.fpr[13];
            in->floating.fpr[14] = floating_out_28.fpr[14];
            in->floating.fpr[15] = floating_out_28.fpr[15];
            in->floating.fpr[16] = floating_out_28.fpr[16];
            in->floating.fpr[17] = floating_out_28.fpr[17];
            in->floating.fpr[18] = floating_out_28.fpr[18];
            in->floating.fpr[19] = floating_out_28.fpr[19];
            in->floating.condition = floating_out_28.condition;
            return returned_28.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_28.fpr[0];
        in->floating.fpr[1] = floating_out_28.fpr[1];
        in->floating.fpr[2] = floating_out_28.fpr[2];
        in->floating.fpr[3] = floating_out_28.fpr[3];
        in->floating.fpr[4] = floating_out_28.fpr[4];
        in->floating.fpr[5] = floating_out_28.fpr[5];
        in->floating.fpr[6] = floating_out_28.fpr[6];
        in->floating.fpr[7] = floating_out_28.fpr[7];
        in->floating.fpr[8] = floating_out_28.fpr[8];
        in->floating.fpr[9] = floating_out_28.fpr[9];
        in->floating.fpr[10] = floating_out_28.fpr[10];
        in->floating.fpr[11] = floating_out_28.fpr[11];
        in->floating.fpr[12] = floating_out_28.fpr[12];
        in->floating.fpr[13] = floating_out_28.fpr[13];
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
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
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0893d8a8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088044dcu, 0x0893d8b0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_30 = floating_out_25.fpr[0];
    const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x088041e8u, 0x0893d8bcu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    int take_branch_30 = returned_28.v0 == 0u;
    uint32_t value_32 = 0u | 0x3u;
    if (take_branch_30) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_28.fpr[0];
        in->floating.fpr[1] = floating_out_28.fpr[1];
        in->floating.fpr[2] = floating_out_28.fpr[2];
        in->floating.fpr[3] = floating_out_28.fpr[3];
        in->floating.fpr[4] = floating_out_28.fpr[4];
        in->floating.fpr[5] = floating_out_28.fpr[5];
        in->floating.fpr[6] = floating_out_28.fpr[6];
        in->floating.fpr[7] = floating_out_28.fpr[7];
        in->floating.fpr[8] = floating_out_28.fpr[8];
        in->floating.fpr[9] = floating_out_28.fpr[9];
        in->floating.fpr[10] = floating_out_28.fpr[10];
        in->floating.fpr[11] = floating_out_28.fpr[11];
        in->floating.fpr[12] = floating_out_28.fpr[12];
        in->floating.fpr[13] = floating_out_28.fpr[13];
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_28.fpr[0];
    in->floating.fpr[1] = floating_out_28.fpr[1];
    in->floating.fpr[2] = floating_out_28.fpr[2];
    in->floating.fpr[3] = floating_out_28.fpr[3];
    in->floating.fpr[4] = floating_out_28.fpr[4];
    in->floating.fpr[5] = floating_out_28.fpr[5];
    in->floating.fpr[6] = floating_out_28.fpr[6];
    in->floating.fpr[7] = floating_out_28.fpr[7];
    in->floating.fpr[8] = floating_out_28.fpr[8];
    in->floating.fpr[9] = floating_out_28.fpr[9];
    in->floating.fpr[10] = floating_out_28.fpr[10];
    in->floating.fpr[11] = floating_out_28.fpr[11];
    in->floating.fpr[12] = floating_out_28.fpr[12];
    in->floating.fpr[13] = floating_out_28.fpr[13];
    in->floating.fpr[14] = floating_out_28.fpr[14];
    in->floating.fpr[15] = floating_out_28.fpr[15];
    in->floating.fpr[16] = floating_out_28.fpr[16];
    in->floating.fpr[17] = floating_out_28.fpr[17];
    in->floating.fpr[18] = floating_out_28.fpr[18];
    in->floating.fpr[19] = floating_out_28.fpr[19];
    in->floating.condition = floating_out_28.condition;
    return returned_28.v0;
}

uint32_t mhx_0893d9d4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 18032u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0893da38u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088044dcu, 0x0893da40u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = value_3 | 0u;
        uint32_t value_30 = floating_out_25.fpr[0];
        const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x088041e8u, 0x0893da4cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        int take_branch_30 = returned_28.v0 == 0u;
        uint32_t value_32 = 0u | 0x3u;
        if (take_branch_30) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_28.fpr[0];
            in->floating.fpr[1] = floating_out_28.fpr[1];
            in->floating.fpr[2] = floating_out_28.fpr[2];
            in->floating.fpr[3] = floating_out_28.fpr[3];
            in->floating.fpr[4] = floating_out_28.fpr[4];
            in->floating.fpr[5] = floating_out_28.fpr[5];
            in->floating.fpr[6] = floating_out_28.fpr[6];
            in->floating.fpr[7] = floating_out_28.fpr[7];
            in->floating.fpr[8] = floating_out_28.fpr[8];
            in->floating.fpr[9] = floating_out_28.fpr[9];
            in->floating.fpr[10] = floating_out_28.fpr[10];
            in->floating.fpr[11] = floating_out_28.fpr[11];
            in->floating.fpr[12] = floating_out_28.fpr[12];
            in->floating.fpr[13] = floating_out_28.fpr[13];
            in->floating.fpr[14] = floating_out_28.fpr[14];
            in->floating.fpr[15] = floating_out_28.fpr[15];
            in->floating.fpr[16] = floating_out_28.fpr[16];
            in->floating.fpr[17] = floating_out_28.fpr[17];
            in->floating.fpr[18] = floating_out_28.fpr[18];
            in->floating.fpr[19] = floating_out_28.fpr[19];
            in->floating.condition = floating_out_28.condition;
            return returned_28.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_28.fpr[0];
        in->floating.fpr[1] = floating_out_28.fpr[1];
        in->floating.fpr[2] = floating_out_28.fpr[2];
        in->floating.fpr[3] = floating_out_28.fpr[3];
        in->floating.fpr[4] = floating_out_28.fpr[4];
        in->floating.fpr[5] = floating_out_28.fpr[5];
        in->floating.fpr[6] = floating_out_28.fpr[6];
        in->floating.fpr[7] = floating_out_28.fpr[7];
        in->floating.fpr[8] = floating_out_28.fpr[8];
        in->floating.fpr[9] = floating_out_28.fpr[9];
        in->floating.fpr[10] = floating_out_28.fpr[10];
        in->floating.fpr[11] = floating_out_28.fpr[11];
        in->floating.fpr[12] = floating_out_28.fpr[12];
        in->floating.fpr[13] = floating_out_28.fpr[13];
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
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
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0893da38u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088044dcu, 0x0893da40u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_30 = floating_out_25.fpr[0];
    const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x088041e8u, 0x0893da4cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    int take_branch_30 = returned_28.v0 == 0u;
    uint32_t value_32 = 0u | 0x3u;
    if (take_branch_30) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_28.fpr[0];
        in->floating.fpr[1] = floating_out_28.fpr[1];
        in->floating.fpr[2] = floating_out_28.fpr[2];
        in->floating.fpr[3] = floating_out_28.fpr[3];
        in->floating.fpr[4] = floating_out_28.fpr[4];
        in->floating.fpr[5] = floating_out_28.fpr[5];
        in->floating.fpr[6] = floating_out_28.fpr[6];
        in->floating.fpr[7] = floating_out_28.fpr[7];
        in->floating.fpr[8] = floating_out_28.fpr[8];
        in->floating.fpr[9] = floating_out_28.fpr[9];
        in->floating.fpr[10] = floating_out_28.fpr[10];
        in->floating.fpr[11] = floating_out_28.fpr[11];
        in->floating.fpr[12] = floating_out_28.fpr[12];
        in->floating.fpr[13] = floating_out_28.fpr[13];
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_28.fpr[0];
    in->floating.fpr[1] = floating_out_28.fpr[1];
    in->floating.fpr[2] = floating_out_28.fpr[2];
    in->floating.fpr[3] = floating_out_28.fpr[3];
    in->floating.fpr[4] = floating_out_28.fpr[4];
    in->floating.fpr[5] = floating_out_28.fpr[5];
    in->floating.fpr[6] = floating_out_28.fpr[6];
    in->floating.fpr[7] = floating_out_28.fpr[7];
    in->floating.fpr[8] = floating_out_28.fpr[8];
    in->floating.fpr[9] = floating_out_28.fpr[9];
    in->floating.fpr[10] = floating_out_28.fpr[10];
    in->floating.fpr[11] = floating_out_28.fpr[11];
    in->floating.fpr[12] = floating_out_28.fpr[12];
    in->floating.fpr[13] = floating_out_28.fpr[13];
    in->floating.fpr[14] = floating_out_28.fpr[14];
    in->floating.fpr[15] = floating_out_28.fpr[15];
    in->floating.fpr[16] = floating_out_28.fpr[16];
    in->floating.fpr[17] = floating_out_28.fpr[17];
    in->floating.fpr[18] = floating_out_28.fpr[18];
    in->floating.fpr[19] = floating_out_28.fpr[19];
    in->floating.condition = floating_out_28.condition;
    return returned_28.v0;
}

uint32_t mhx_0893e7c4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 17888u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_3 + value_9;
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, in->base.base.registers.a3 };
        mhx_call_registers returned_23;
        const mhx_floating_registers floating_in_23 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_23;
        environment->call(memory->context, target_23, 0x0893e828u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        const mhx_floating_registers floating_in_25 = {
            {
                floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
                floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
                floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
                floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
                floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_23.condition,
        };
        mhx_floating_return floating_out_25;
        environment->call(memory->context, 0x088044dcu, 0x0893e830u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
        uint32_t value_28 = value_3 | 0u;
        uint32_t value_30 = floating_out_25.fpr[0];
        const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_28;
        const mhx_floating_registers floating_in_28 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_28;
        environment->call(memory->context, 0x088041e8u, 0x0893e83cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
        int take_branch_30 = returned_28.v0 == 0u;
        uint32_t value_32 = 0u | 0x3u;
        if (take_branch_30) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_28.fpr[0];
            in->floating.fpr[1] = floating_out_28.fpr[1];
            in->floating.fpr[2] = floating_out_28.fpr[2];
            in->floating.fpr[3] = floating_out_28.fpr[3];
            in->floating.fpr[4] = floating_out_28.fpr[4];
            in->floating.fpr[5] = floating_out_28.fpr[5];
            in->floating.fpr[6] = floating_out_28.fpr[6];
            in->floating.fpr[7] = floating_out_28.fpr[7];
            in->floating.fpr[8] = floating_out_28.fpr[8];
            in->floating.fpr[9] = floating_out_28.fpr[9];
            in->floating.fpr[10] = floating_out_28.fpr[10];
            in->floating.fpr[11] = floating_out_28.fpr[11];
            in->floating.fpr[12] = floating_out_28.fpr[12];
            in->floating.fpr[13] = floating_out_28.fpr[13];
            in->floating.fpr[14] = floating_out_28.fpr[14];
            in->floating.fpr[15] = floating_out_28.fpr[15];
            in->floating.fpr[16] = floating_out_28.fpr[16];
            in->floating.fpr[17] = floating_out_28.fpr[17];
            in->floating.fpr[18] = floating_out_28.fpr[18];
            in->floating.fpr[19] = floating_out_28.fpr[19];
            in->floating.condition = floating_out_28.condition;
            return returned_28.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_28.fpr[0];
        in->floating.fpr[1] = floating_out_28.fpr[1];
        in->floating.fpr[2] = floating_out_28.fpr[2];
        in->floating.fpr[3] = floating_out_28.fpr[3];
        in->floating.fpr[4] = floating_out_28.fpr[4];
        in->floating.fpr[5] = floating_out_28.fpr[5];
        in->floating.fpr[6] = floating_out_28.fpr[6];
        in->floating.fpr[7] = floating_out_28.fpr[7];
        in->floating.fpr[8] = floating_out_28.fpr[8];
        in->floating.fpr[9] = floating_out_28.fpr[9];
        in->floating.fpr[10] = floating_out_28.fpr[10];
        in->floating.fpr[11] = floating_out_28.fpr[11];
        in->floating.fpr[12] = floating_out_28.fpr[12];
        in->floating.fpr[13] = floating_out_28.fpr[13];
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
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
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, in->base.base.registers.a3 };
    mhx_call_registers returned_23;
    const mhx_floating_registers floating_in_23 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_23;
    environment->call(memory->context, target_23, 0x0893e828u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            floating_out_23.fpr[0], floating_out_23.fpr[1], floating_out_23.fpr[2], floating_out_23.fpr[3],
            floating_out_23.fpr[4], floating_out_23.fpr[5], floating_out_23.fpr[6], floating_out_23.fpr[7],
            floating_out_23.fpr[8], floating_out_23.fpr[9], floating_out_23.fpr[10], floating_out_23.fpr[11],
            floating_out_23.fpr[12], floating_out_23.fpr[13], floating_out_23.fpr[14], floating_out_23.fpr[15],
            floating_out_23.fpr[16], floating_out_23.fpr[17], floating_out_23.fpr[18], floating_out_23.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_23.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088044dcu, 0x0893e830u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_30 = floating_out_25.fpr[0];
    const uint32_t arguments_28[4] = { value_28, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_30, floating_out_25.fpr[13], floating_out_25.fpr[14], floating_out_25.fpr[15],
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x088041e8u, 0x0893e83cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    int take_branch_30 = returned_28.v0 == 0u;
    uint32_t value_32 = 0u | 0x3u;
    if (take_branch_30) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_28.fpr[0];
        in->floating.fpr[1] = floating_out_28.fpr[1];
        in->floating.fpr[2] = floating_out_28.fpr[2];
        in->floating.fpr[3] = floating_out_28.fpr[3];
        in->floating.fpr[4] = floating_out_28.fpr[4];
        in->floating.fpr[5] = floating_out_28.fpr[5];
        in->floating.fpr[6] = floating_out_28.fpr[6];
        in->floating.fpr[7] = floating_out_28.fpr[7];
        in->floating.fpr[8] = floating_out_28.fpr[8];
        in->floating.fpr[9] = floating_out_28.fpr[9];
        in->floating.fpr[10] = floating_out_28.fpr[10];
        in->floating.fpr[11] = floating_out_28.fpr[11];
        in->floating.fpr[12] = floating_out_28.fpr[12];
        in->floating.fpr[13] = floating_out_28.fpr[13];
        in->floating.fpr[14] = floating_out_28.fpr[14];
        in->floating.fpr[15] = floating_out_28.fpr[15];
        in->floating.fpr[16] = floating_out_28.fpr[16];
        in->floating.fpr[17] = floating_out_28.fpr[17];
        in->floating.fpr[18] = floating_out_28.fpr[18];
        in->floating.fpr[19] = floating_out_28.fpr[19];
        in->floating.condition = floating_out_28.condition;
        return returned_28.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_32 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_28.fpr[0];
    in->floating.fpr[1] = floating_out_28.fpr[1];
    in->floating.fpr[2] = floating_out_28.fpr[2];
    in->floating.fpr[3] = floating_out_28.fpr[3];
    in->floating.fpr[4] = floating_out_28.fpr[4];
    in->floating.fpr[5] = floating_out_28.fpr[5];
    in->floating.fpr[6] = floating_out_28.fpr[6];
    in->floating.fpr[7] = floating_out_28.fpr[7];
    in->floating.fpr[8] = floating_out_28.fpr[8];
    in->floating.fpr[9] = floating_out_28.fpr[9];
    in->floating.fpr[10] = floating_out_28.fpr[10];
    in->floating.fpr[11] = floating_out_28.fpr[11];
    in->floating.fpr[12] = floating_out_28.fpr[12];
    in->floating.fpr[13] = floating_out_28.fpr[13];
    in->floating.fpr[14] = floating_out_28.fpr[14];
    in->floating.fpr[15] = floating_out_28.fpr[15];
    in->floating.fpr[16] = floating_out_28.fpr[16];
    in->floating.fpr[17] = floating_out_28.fpr[17];
    in->floating.fpr[18] = floating_out_28.fpr[18];
    in->floating.fpr[19] = floating_out_28.fpr[19];
    in->floating.condition = floating_out_28.condition;
    return returned_28.v0;
}
