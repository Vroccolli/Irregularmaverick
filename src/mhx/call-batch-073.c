#include "call_context.h"

uint32_t mhx_088599d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088599ecu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (2656u);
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
        environment->call(memory->context, target_25, 0x08859a40u, sp, arguments_25, &returned_25);
        uint32_t value_28 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_3 + 0x62u, 2u, value_28 & 0xffffu);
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
    environment->call(memory->context, target_25, 0x08859a40u, sp, arguments_25, &returned_25);
    uint32_t value_28 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_28 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088b2a88(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0u | 0xffu;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_4 << 3u;
    uint32_t value_9 = value_7 + (11776u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_3 + value_11;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_14 = value_12 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_13 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_13, in->base.registers.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088b2af4u, sp, arguments_25, &returned_25);
        uint32_t value_29 = value_3 | 0u;
        const uint32_t arguments_27[4] = { value_29, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_27;
        environment->call(memory->context, 0x088073ccu, 0x088b2afcu, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_27.v0;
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
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, in->base.registers.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088b2af4u, sp, arguments_25, &returned_25);
    uint32_t value_29 = value_3 | 0u;
    const uint32_t arguments_27[4] = { value_29, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x088073ccu, 0x088b2afcu, sp, arguments_27, &returned_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_27.v0;
}

uint32_t mhx_088b2bac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0u | 0xffu;
    memory->write(memory->context, value_3 + 0x314u, 2u, value_5 & 0xffffu);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = value_4 << 3u;
    uint32_t value_9 = value_7 + (11824u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = ((memory->read(memory->context, value_10 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_3 + value_11;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_14 = value_12 == 0u;
    uint32_t value_16 = memory->read(memory->context, value_10 + (4u), 4u);
    if (take_branch_14) {
        uint32_t value_25 = value_16 | 0u;
        uint32_t target_25 = value_25;
        uint32_t value_27 = value_13 | 0u;
        const uint32_t arguments_25[4] = { value_27, value_25, value_13, in->base.registers.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, target_25, 0x088b2c18u, sp, arguments_25, &returned_25);
        uint32_t value_29 = value_3 | 0u;
        const uint32_t arguments_27[4] = { value_29, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_27;
        environment->call(memory->context, 0x088073ccu, 0x088b2c20u, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_27.v0;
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
    const uint32_t arguments_25[4] = { value_27, value_25, value_24, in->base.registers.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, target_25, 0x088b2c18u, sp, arguments_25, &returned_25);
    uint32_t value_29 = value_3 | 0u;
    const uint32_t arguments_27[4] = { value_29, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x088073ccu, 0x088b2c20u, sp, arguments_27, &returned_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_27.v0;
}

uint32_t mhx_08823a00(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    memory->write(memory->context, sp + 56u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x089b0000u;
    uint32_t value_5 = sp + (16u);
    uint32_t value_6 = 0u | 0x28u;
    memory->write(memory->context, sp + 60u, 4u, in->base.ra);
    uint32_t value_9 = value_4 - 16128u;
    const uint32_t arguments_7[4] = { value_5, value_9, value_6, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0898c5f4u, 0x08823a24u, sp, arguments_7, &returned_7);
    uint32_t value_10 = (memory->read(memory->context, value_3 + (29u), 1u) & 0xffu);
    uint32_t value_11 = value_10 << 3u;
    uint32_t value_12 = sp + value_11;
    uint32_t value_13 = ((memory->read(memory->context, value_12 + (16u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = ((memory->read(memory->context, value_12 + (18u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = value_3 + value_13;
    int take_branch_15 = value_14 == 0u;
    uint32_t value_17 = memory->read(memory->context, value_12 + (20u), 4u);
    if (take_branch_15) {
        uint32_t value_26 = value_17 | 0u;
        uint32_t target_26 = value_26;
        uint32_t value_28 = value_15 | 0u;
        const uint32_t arguments_26[4] = { value_28, value_26, value_15, returned_7.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, target_26, 0x08823a70u, sp, arguments_26, &returned_26);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        return returned_26.v0;
    }
    uint32_t value_18 = value_15 + value_17;
    uint32_t value_19 = memory->read(memory->context, value_18 + (0u), 4u);
    uint32_t value_20 = value_14 << 3u;
    uint32_t value_21 = value_19 + value_20;
    uint32_t value_22 = ((memory->read(memory->context, value_21 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_23 = memory->read(memory->context, value_21 + (4u), 4u);
    uint32_t value_25 = value_15 + value_22;
    uint32_t value_26 = value_23 | 0u;
    uint32_t target_26 = value_26;
    uint32_t value_28 = value_25 | 0u;
    const uint32_t arguments_26[4] = { value_28, value_26, value_25, returned_7.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, target_26, 0x08823a70u, sp, arguments_26, &returned_26);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    return returned_26.v0;
}

uint32_t mhx_088dc53c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (16792u);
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
        environment->call(memory->context, target_23, 0x088dc5a0u, sp, arguments_23, &returned_23);
        uint32_t value_26 = value_3 | 0u;
        uint32_t value_28 = 0u | 0x1u;
        const uint32_t arguments_26[4] = { value_26, value_28, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x08805838u, 0x088dc5acu, sp, arguments_26, &returned_26);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_26.v0;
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
    environment->call(memory->context, target_23, 0x088dc5a0u, sp, arguments_23, &returned_23);
    uint32_t value_26 = value_3 | 0u;
    uint32_t value_28 = 0u | 0x1u;
    const uint32_t arguments_26[4] = { value_26, value_28, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x08805838u, 0x088dc5acu, sp, arguments_26, &returned_26);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_26.v0;
}

uint32_t mhx_088195a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 22252u;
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
        environment->call(memory->context, target_23, 0x08819604u, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x08819340u, 0x0881960cu, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_23, 0x08819604u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08819340u, 0x0881960cu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0884356c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 840u;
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
        environment->call(memory->context, target_23, 0x088435d0u, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x088073ccu, 0x088435d8u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_23, 0x088435d0u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x088073ccu, 0x088435d8u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0884637c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 368u;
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
        environment->call(memory->context, target_23, 0x088463e0u, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x088073ccu, 0x088463e8u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_23, 0x088463e0u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x088073ccu, 0x088463e8u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0885acc0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0885acd8u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (2752u);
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
        environment->call(memory->context, target_25, 0x0885ad2cu, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x0885ad2cu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0885b2fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0885b314u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (2816u);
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
        environment->call(memory->context, target_25, 0x0885b368u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x0885b368u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0885bf9c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0885bfb4u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (3832u);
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
        environment->call(memory->context, target_25, 0x0885c008u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x0885c008u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0885d1a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0885d1b8u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (3984u);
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
        environment->call(memory->context, target_25, 0x0885d20cu, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x0885d20cu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0885e574(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0885e58cu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (4160u);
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
        environment->call(memory->context, target_25, 0x0885e5e0u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x0885e5e0u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0885e7b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0885e7c8u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (4192u);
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
        environment->call(memory->context, target_25, 0x0885e81cu, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x0885e81cu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088601c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088601e0u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (4336u);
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
        environment->call(memory->context, target_25, 0x08860234u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x08860234u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088615bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088615d4u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (4488u);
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
        environment->call(memory->context, target_25, 0x08861628u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x08861628u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08861b10(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x08861b28u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (4552u);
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
        environment->call(memory->context, target_25, 0x08861b7cu, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x08861b7cu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08861dbc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x08861dd4u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (4592u);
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
        environment->call(memory->context, target_25, 0x08861e28u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x08861e28u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08861e38(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (4624u);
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
        environment->call(memory->context, target_23, 0x08861e9cu, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x08807100u, 0x08861ea4u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_23, 0x08861e9cu, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08807100u, 0x08861ea4u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08863644(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0886365cu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (4704u);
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
        environment->call(memory->context, target_25, 0x088636b0u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x088636b0u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0886437c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x08864394u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (4824u);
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
        environment->call(memory->context, target_25, 0x088643e8u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x088643e8u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08865708(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x08865720u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (4944u);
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
        environment->call(memory->context, target_25, 0x08865774u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x08865774u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08866ce4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x08866cfcu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (5080u);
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
        environment->call(memory->context, target_25, 0x08866d50u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x08866d50u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08867aa4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x08867abcu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (5176u);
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
        environment->call(memory->context, target_25, 0x08867b10u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x08867b10u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08867de4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x08867dfcu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (5232u);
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
        environment->call(memory->context, target_25, 0x08867e50u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x08867e50u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08868ab0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x08868ac8u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (5288u);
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
        environment->call(memory->context, target_25, 0x08868b1cu, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x08868b1cu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088696b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088696ccu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (5352u);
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
        environment->call(memory->context, target_25, 0x08869720u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x08869720u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0886b530(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0886b548u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (5504u);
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
        environment->call(memory->context, target_25, 0x0886b59cu, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x0886b59cu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0886c7ec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0886c804u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (5672u);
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
        environment->call(memory->context, target_25, 0x0886c858u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x0886c858u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0886cee4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0886cefcu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (5760u);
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
        environment->call(memory->context, target_25, 0x0886cf50u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x0886cf50u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0886e838(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0886e850u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (5928u);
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
        environment->call(memory->context, target_25, 0x0886e8a4u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x0886e8a4u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0886f5d8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0886f5f0u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (6016u);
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
        environment->call(memory->context, target_25, 0x0886f644u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x0886f644u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0886f700(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (6048u);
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
        environment->call(memory->context, target_23, 0x0886f764u, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x08807100u, 0x0886f76cu, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_23, 0x0886f764u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08807100u, 0x0886f76cu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08871204(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0887121cu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (6160u);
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
        environment->call(memory->context, target_25, 0x08871270u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x08871270u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08871d50(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x08871d68u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (6224u);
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
        environment->call(memory->context, target_25, 0x08871dbcu, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x08871dbcu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08872df4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x08872e0cu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (6264u);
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
        environment->call(memory->context, target_25, 0x08872e60u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x08872e60u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0887307c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x08873094u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (6296u);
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
        environment->call(memory->context, target_25, 0x088730e8u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x088730e8u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08873784(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0887379cu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (6344u);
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
        environment->call(memory->context, target_25, 0x088737f0u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x088737f0u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_088745e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088745fcu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (6400u);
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
        environment->call(memory->context, target_25, 0x08874650u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x08874650u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08874ac4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x08874adcu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (6456u);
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
        environment->call(memory->context, target_25, 0x08874b30u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x08874b30u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08875060(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (6488u);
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
        environment->call(memory->context, target_23, 0x088750c4u, sp, arguments_23, &returned_23);
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x08807100u, 0x088750ccu, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_23, 0x088750c4u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_3 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08807100u, 0x088750ccu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08875294(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088752acu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (6504u);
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
        environment->call(memory->context, target_25, 0x08875300u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x08875300u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08875784(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0887579cu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (6552u);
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
        environment->call(memory->context, target_25, 0x088757f0u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x088757f0u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08876488(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x088764a0u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (6632u);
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
        environment->call(memory->context, target_25, 0x088764f4u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x088764f4u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08877f94(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x08877facu, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (6728u);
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
        environment->call(memory->context, target_25, 0x08878000u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x08878000u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_08878280(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x08878298u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (6760u);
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
        environment->call(memory->context, target_25, 0x088782ecu, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x088782ecu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0887ac88(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0887aca0u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (7016u);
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
        environment->call(memory->context, target_25, 0x0887acf4u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x0887acf4u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0887b7e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0887b7f8u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (7072u);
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
        environment->call(memory->context, target_25, 0x0887b84cu, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x0887b84cu, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0887c278(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0887c290u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (7152u);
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
        environment->call(memory->context, target_25, 0x0887c2e4u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x0887c2e4u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0887dce8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = 0u | 0x1u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08805838u, 0x0887dd00u, sp, arguments_4, &returned_4);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = value_7 << 3u;
    uint32_t value_10 = value_8 + (7376u);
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
        environment->call(memory->context, target_25, 0x0887dd54u, sp, arguments_25, &returned_25);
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
    environment->call(memory->context, target_25, 0x0887dd54u, sp, arguments_25, &returned_25);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}
