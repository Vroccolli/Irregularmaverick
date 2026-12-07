#include "cop1_call.h"

uint32_t mhx_088d0e30(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (168u), 4u);
    uint32_t value_3 = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = value_3 + (15124u);
    if (take_branch_4) {
        uint32_t value_11 = 0u | 0x3u;
        memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, 0u & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
        uint32_t value_14 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_15 = value_14 << 3u;
        uint32_t value_16 = value_15 + value_6;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = in->base.registers.a0 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t value_30 = value_21 | 0u;
            uint32_t target_30 = value_30;
            uint32_t value_32 = value_19 | 0u;
            const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
            mhx_call_registers returned_30;
            environment->call(memory->context, target_30, 0x088d0eb0u, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_30.v0;
        }
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t value_30 = value_27 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_29 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088d0eb0u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a0 + (172u), 4u);
    uint32_t value_8 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_8 = value_7 == value_8;
    if (take_branch_8) {
        uint32_t value_10 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_15 = value_10 << 3u;
        uint32_t value_16 = value_15 + value_6;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = in->base.registers.a0 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t value_30 = value_21 | 0u;
            uint32_t target_30 = value_30;
            uint32_t value_32 = value_19 | 0u;
            const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
            mhx_call_registers returned_30;
            environment->call(memory->context, target_30, 0x088d0eb0u, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_30.v0;
        }
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t value_30 = value_27 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_29 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088d0eb0u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_11 = 0u | 0x3u;
    memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
    uint32_t value_14 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_15 = value_14 << 3u;
    uint32_t value_16 = value_15 + value_6;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = in->base.registers.a0 + value_17;
    int take_branch_19 = value_18 == 0u;
    uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
    if (take_branch_19) {
        uint32_t value_30 = value_21 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_19 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088d0eb0u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_22 = value_19 + value_21;
    uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
    uint32_t value_24 = value_18 << 3u;
    uint32_t value_25 = value_23 + value_24;
    uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
    uint32_t value_29 = value_19 + value_26;
    uint32_t value_30 = value_27 | 0u;
    uint32_t target_30 = value_30;
    uint32_t value_32 = value_29 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
    mhx_call_registers returned_30;
    environment->call(memory->context, target_30, 0x088d0eb0u, sp, arguments_30, &returned_30);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_30.v0;
}

uint32_t mhx_088d0f80(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (168u), 4u);
    uint32_t value_3 = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = value_3 + (15156u);
    if (take_branch_4) {
        uint32_t value_11 = 0u | 0x3u;
        memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, 0u & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
        uint32_t value_14 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_15 = value_14 << 3u;
        uint32_t value_16 = value_15 + value_6;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = in->base.registers.a0 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t value_30 = value_21 | 0u;
            uint32_t target_30 = value_30;
            uint32_t value_32 = value_19 | 0u;
            const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
            mhx_call_registers returned_30;
            environment->call(memory->context, target_30, 0x088d1000u, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_30.v0;
        }
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t value_30 = value_27 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_29 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088d1000u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a0 + (172u), 4u);
    uint32_t value_8 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_8 = value_7 == value_8;
    if (take_branch_8) {
        uint32_t value_10 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_15 = value_10 << 3u;
        uint32_t value_16 = value_15 + value_6;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = in->base.registers.a0 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t value_30 = value_21 | 0u;
            uint32_t target_30 = value_30;
            uint32_t value_32 = value_19 | 0u;
            const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
            mhx_call_registers returned_30;
            environment->call(memory->context, target_30, 0x088d1000u, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_30.v0;
        }
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t value_30 = value_27 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_29 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088d1000u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_11 = 0u | 0x3u;
    memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
    uint32_t value_14 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_15 = value_14 << 3u;
    uint32_t value_16 = value_15 + value_6;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = in->base.registers.a0 + value_17;
    int take_branch_19 = value_18 == 0u;
    uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
    if (take_branch_19) {
        uint32_t value_30 = value_21 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_19 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088d1000u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_22 = value_19 + value_21;
    uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
    uint32_t value_24 = value_18 << 3u;
    uint32_t value_25 = value_23 + value_24;
    uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
    uint32_t value_29 = value_19 + value_26;
    uint32_t value_30 = value_27 | 0u;
    uint32_t target_30 = value_30;
    uint32_t value_32 = value_29 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
    mhx_call_registers returned_30;
    environment->call(memory->context, target_30, 0x088d1000u, sp, arguments_30, &returned_30);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_30.v0;
}

uint32_t mhx_088d1390(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (168u), 4u);
    uint32_t value_3 = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = value_3 + (15260u);
    if (take_branch_4) {
        uint32_t value_11 = 0u | 0x3u;
        memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, 0u & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
        uint32_t value_14 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_15 = value_14 << 3u;
        uint32_t value_16 = value_15 + value_6;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = in->base.registers.a0 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t value_30 = value_21 | 0u;
            uint32_t target_30 = value_30;
            uint32_t value_32 = value_19 | 0u;
            const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
            mhx_call_registers returned_30;
            environment->call(memory->context, target_30, 0x088d1410u, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_30.v0;
        }
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t value_30 = value_27 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_29 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088d1410u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a0 + (172u), 4u);
    uint32_t value_8 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_8 = value_7 == value_8;
    if (take_branch_8) {
        uint32_t value_10 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_15 = value_10 << 3u;
        uint32_t value_16 = value_15 + value_6;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = in->base.registers.a0 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t value_30 = value_21 | 0u;
            uint32_t target_30 = value_30;
            uint32_t value_32 = value_19 | 0u;
            const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
            mhx_call_registers returned_30;
            environment->call(memory->context, target_30, 0x088d1410u, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_30.v0;
        }
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t value_30 = value_27 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_29 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088d1410u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_11 = 0u | 0x3u;
    memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
    uint32_t value_14 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_15 = value_14 << 3u;
    uint32_t value_16 = value_15 + value_6;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = in->base.registers.a0 + value_17;
    int take_branch_19 = value_18 == 0u;
    uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
    if (take_branch_19) {
        uint32_t value_30 = value_21 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_19 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088d1410u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_22 = value_19 + value_21;
    uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
    uint32_t value_24 = value_18 << 3u;
    uint32_t value_25 = value_23 + value_24;
    uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
    uint32_t value_29 = value_19 + value_26;
    uint32_t value_30 = value_27 | 0u;
    uint32_t target_30 = value_30;
    uint32_t value_32 = value_29 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
    mhx_call_registers returned_30;
    environment->call(memory->context, target_30, 0x088d1410u, sp, arguments_30, &returned_30);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_30.v0;
}

uint32_t mhx_088eaefc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (168u), 4u);
    uint32_t value_3 = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = value_3 + (18948u);
    if (take_branch_4) {
        uint32_t value_11 = 0u | 0x3u;
        memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, 0u & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
        uint32_t value_14 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_15 = value_14 << 3u;
        uint32_t value_16 = value_15 + value_6;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = in->base.registers.a0 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t value_30 = value_21 | 0u;
            uint32_t target_30 = value_30;
            uint32_t value_32 = value_19 | 0u;
            const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
            mhx_call_registers returned_30;
            environment->call(memory->context, target_30, 0x088eaf7cu, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_30.v0;
        }
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t value_30 = value_27 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_29 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088eaf7cu, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a0 + (172u), 4u);
    uint32_t value_8 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_8 = value_7 == value_8;
    if (take_branch_8) {
        uint32_t value_10 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_15 = value_10 << 3u;
        uint32_t value_16 = value_15 + value_6;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = in->base.registers.a0 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t value_30 = value_21 | 0u;
            uint32_t target_30 = value_30;
            uint32_t value_32 = value_19 | 0u;
            const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
            mhx_call_registers returned_30;
            environment->call(memory->context, target_30, 0x088eaf7cu, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_30.v0;
        }
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t value_30 = value_27 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_29 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088eaf7cu, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_11 = 0u | 0x3u;
    memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
    uint32_t value_14 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_15 = value_14 << 3u;
    uint32_t value_16 = value_15 + value_6;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = in->base.registers.a0 + value_17;
    int take_branch_19 = value_18 == 0u;
    uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
    if (take_branch_19) {
        uint32_t value_30 = value_21 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_19 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088eaf7cu, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_22 = value_19 + value_21;
    uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
    uint32_t value_24 = value_18 << 3u;
    uint32_t value_25 = value_23 + value_24;
    uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
    uint32_t value_29 = value_19 + value_26;
    uint32_t value_30 = value_27 | 0u;
    uint32_t target_30 = value_30;
    uint32_t value_32 = value_29 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
    mhx_call_registers returned_30;
    environment->call(memory->context, target_30, 0x088eaf7cu, sp, arguments_30, &returned_30);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_30.v0;
}

uint32_t mhx_088eb8bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (168u), 4u);
    uint32_t value_3 = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = value_3 + (19148u);
    if (take_branch_4) {
        uint32_t value_11 = 0u | 0x3u;
        memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, 0u & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
        uint32_t value_14 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_15 = value_14 << 3u;
        uint32_t value_16 = value_15 + value_6;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = in->base.registers.a0 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t value_30 = value_21 | 0u;
            uint32_t target_30 = value_30;
            uint32_t value_32 = value_19 | 0u;
            const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
            mhx_call_registers returned_30;
            environment->call(memory->context, target_30, 0x088eb93cu, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_30.v0;
        }
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t value_30 = value_27 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_29 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088eb93cu, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a0 + (172u), 4u);
    uint32_t value_8 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_8 = value_7 == value_8;
    if (take_branch_8) {
        uint32_t value_10 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_15 = value_10 << 3u;
        uint32_t value_16 = value_15 + value_6;
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = in->base.registers.a0 + value_17;
        int take_branch_19 = value_18 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
        if (take_branch_19) {
            uint32_t value_30 = value_21 | 0u;
            uint32_t target_30 = value_30;
            uint32_t value_32 = value_19 | 0u;
            const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
            mhx_call_registers returned_30;
            environment->call(memory->context, target_30, 0x088eb93cu, sp, arguments_30, &returned_30);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_30.v0;
        }
        uint32_t value_22 = value_19 + value_21;
        uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
        uint32_t value_24 = value_18 << 3u;
        uint32_t value_25 = value_23 + value_24;
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t value_29 = value_19 + value_26;
        uint32_t value_30 = value_27 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_29 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088eb93cu, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_11 = 0u | 0x3u;
    memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
    uint32_t value_14 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_15 = value_14 << 3u;
    uint32_t value_16 = value_15 + value_6;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = ((memory->read(memory->context, value_16 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = in->base.registers.a0 + value_17;
    int take_branch_19 = value_18 == 0u;
    uint32_t value_21 = memory->read(memory->context, value_16 + (4u), 4u);
    if (take_branch_19) {
        uint32_t value_30 = value_21 | 0u;
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_19 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_30, value_19, value_16 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x088eb93cu, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_30.v0;
    }
    uint32_t value_22 = value_19 + value_21;
    uint32_t value_23 = memory->read(memory->context, value_22 + (0u), 4u);
    uint32_t value_24 = value_18 << 3u;
    uint32_t value_25 = value_23 + value_24;
    uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
    uint32_t value_29 = value_19 + value_26;
    uint32_t value_30 = value_27 | 0u;
    uint32_t target_30 = value_30;
    uint32_t value_32 = value_29 | 0u;
    const uint32_t arguments_30[4] = { value_32, value_30, value_29, value_16 };
    mhx_call_registers returned_30;
    environment->call(memory->context, target_30, 0x088eb93cu, sp, arguments_30, &returned_30);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_30.v0;
}

uint32_t mhx_088349a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 0x10u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x12u, 2u, 0u & 0xffffu);
    uint32_t value_4 = 0x08830000u;
    memory->write(memory->context, sp + 0x18u, 2u, 0u & 0xffffu);
    uint32_t value_6 = value_4 + (20480u);
    uint32_t value_7 = (memory->read(memory->context, in->base.registers.a0 + (9u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x14u, 4u, value_6);
    uint32_t value_9 = 0x08830000u;
    memory->write(memory->context, sp + 0x1au, 2u, 0u & 0xffffu);
    uint32_t value_11 = value_9 + (21300u);
    uint32_t value_12 = value_7 << 3u;
    memory->write(memory->context, sp + 0x1cu, 4u, value_11);
    uint32_t value_14 = sp + value_12;
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (16u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = ((memory->read(memory->context, value_14 + (18u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = in->base.registers.a0 + value_15;
    memory->write(memory->context, sp + 32u, 4u, in->base.ra);
    int take_branch_18 = value_16 == 0u;
    uint32_t value_20 = memory->read(memory->context, value_14 + (20u), 4u);
    if (take_branch_18) {
        uint32_t value_29 = value_20 | 0u;
        uint32_t target_29 = value_29;
        uint32_t value_31 = value_17 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_17, value_14 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x08834a20u, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 32u, 4u);
        return returned_29.v0;
    }
    uint32_t value_21 = value_17 + value_20;
    uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
    uint32_t value_23 = value_16 << 3u;
    uint32_t value_24 = value_22 + value_23;
    uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
    uint32_t value_28 = value_17 + value_25;
    uint32_t value_29 = value_26 | 0u;
    uint32_t target_29 = value_29;
    uint32_t value_31 = value_28 | 0u;
    const uint32_t arguments_29[4] = { value_31, value_29, value_28, value_14 };
    mhx_call_registers returned_29;
    environment->call(memory->context, target_29, 0x08834a20u, sp, arguments_29, &returned_29);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return returned_29.v0;
}

uint32_t mhx_0883b144(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = ((memory->read(memory->context, in->base.base.registers.a0 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_3 = value_2 & 0x2u;
    uint32_t value_4 = (memory->read(memory->context, in->base.base.registers.a0 + (859u), 1u) & 0xffu);
    uint32_t value_5 = value_3 >> 1u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x27u, 1u, value_5 & 0xffu);
    uint32_t value_7 = 0u;
    uint32_t value_8 = value_4 << 3u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x44u, 4u, value_7);
    uint32_t value_10 = 0x089b0000u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x48u, 4u, value_7);
    uint32_t value_12 = value_10 - 1408u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x54u, 4u, value_7);
    uint32_t value_14 = value_8 + value_12;
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = ((memory->read(memory->context, value_14 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = in->base.base.registers.a0 + value_15;
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_18 = value_16 == 0u;
    uint32_t value_20 = memory->read(memory->context, value_14 + (4u), 4u);
    if (take_branch_18) {
        uint32_t value_29 = value_20 | 0u;
        uint32_t target_29 = value_29;
        uint32_t value_31 = value_17 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_17, value_14 };
        mhx_call_registers returned_29;
        const mhx_floating_registers floating_in_29 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_7, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_29;
        environment->call(memory->context, target_29, 0x0883b1c0u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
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
    uint32_t value_21 = value_17 + value_20;
    uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
    uint32_t value_23 = value_16 << 3u;
    uint32_t value_24 = value_22 + value_23;
    uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
    uint32_t value_28 = value_17 + value_25;
    uint32_t value_29 = value_26 | 0u;
    uint32_t target_29 = value_29;
    uint32_t value_31 = value_28 | 0u;
    const uint32_t arguments_29[4] = { value_31, value_29, value_28, value_14 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_7, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, target_29, 0x0883b1c0u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    (void)memory->read(memory->context, sp + 16u, 4u);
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

uint32_t mhx_088d1598(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (168u), 4u);
    uint32_t value_3 = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = value_3 + (15324u);
    if (take_branch_4) {
        uint32_t value_11 = 0u | 0x3u;
        memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
        uint32_t value_13 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_14 = value_13 << 3u;
        uint32_t value_15 = value_14 + value_6;
        uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = ((memory->read(memory->context, value_15 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = in->base.registers.a0 + value_16;
        int take_branch_18 = value_17 == 0u;
        uint32_t value_20 = memory->read(memory->context, value_15 + (4u), 4u);
        if (take_branch_18) {
            uint32_t value_29 = value_20 | 0u;
            uint32_t target_29 = value_29;
            uint32_t value_31 = value_18 | 0u;
            const uint32_t arguments_29[4] = { value_31, value_29, value_18, value_15 };
            mhx_call_registers returned_29;
            environment->call(memory->context, target_29, 0x088d1614u, sp, arguments_29, &returned_29);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_29.v0;
        }
        uint32_t value_21 = value_18 + value_20;
        uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
        uint32_t value_23 = value_17 << 3u;
        uint32_t value_24 = value_22 + value_23;
        uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
        uint32_t value_28 = value_18 + value_25;
        uint32_t value_29 = value_26 | 0u;
        uint32_t target_29 = value_29;
        uint32_t value_31 = value_28 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_28, value_15 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x088d1614u, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_29.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a0 + (172u), 4u);
    uint32_t value_8 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_8 = value_7 == value_8;
    if (take_branch_8) {
        uint32_t value_10 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_14 = value_10 << 3u;
        uint32_t value_15 = value_14 + value_6;
        uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = ((memory->read(memory->context, value_15 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = in->base.registers.a0 + value_16;
        int take_branch_18 = value_17 == 0u;
        uint32_t value_20 = memory->read(memory->context, value_15 + (4u), 4u);
        if (take_branch_18) {
            uint32_t value_29 = value_20 | 0u;
            uint32_t target_29 = value_29;
            uint32_t value_31 = value_18 | 0u;
            const uint32_t arguments_29[4] = { value_31, value_29, value_18, value_15 };
            mhx_call_registers returned_29;
            environment->call(memory->context, target_29, 0x088d1614u, sp, arguments_29, &returned_29);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_29.v0;
        }
        uint32_t value_21 = value_18 + value_20;
        uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
        uint32_t value_23 = value_17 << 3u;
        uint32_t value_24 = value_22 + value_23;
        uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
        uint32_t value_28 = value_18 + value_25;
        uint32_t value_29 = value_26 | 0u;
        uint32_t target_29 = value_29;
        uint32_t value_31 = value_28 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_28, value_15 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x088d1614u, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_29.v0;
    }
    uint32_t value_11 = 0u | 0x3u;
    memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
    uint32_t value_13 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_14 = value_13 << 3u;
    uint32_t value_15 = value_14 + value_6;
    uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = ((memory->read(memory->context, value_15 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = in->base.registers.a0 + value_16;
    int take_branch_18 = value_17 == 0u;
    uint32_t value_20 = memory->read(memory->context, value_15 + (4u), 4u);
    if (take_branch_18) {
        uint32_t value_29 = value_20 | 0u;
        uint32_t target_29 = value_29;
        uint32_t value_31 = value_18 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_18, value_15 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x088d1614u, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_29.v0;
    }
    uint32_t value_21 = value_18 + value_20;
    uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
    uint32_t value_23 = value_17 << 3u;
    uint32_t value_24 = value_22 + value_23;
    uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
    uint32_t value_28 = value_18 + value_25;
    uint32_t value_29 = value_26 | 0u;
    uint32_t target_29 = value_29;
    uint32_t value_31 = value_28 | 0u;
    const uint32_t arguments_29[4] = { value_31, value_29, value_28, value_15 };
    mhx_call_registers returned_29;
    environment->call(memory->context, target_29, 0x088d1614u, sp, arguments_29, &returned_29);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_29.v0;
}

uint32_t mhx_088d1670(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (168u), 4u);
    uint32_t value_3 = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = value_3 + (15356u);
    if (take_branch_4) {
        uint32_t value_11 = 0u | 0x3u;
        memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
        uint32_t value_13 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_14 = value_13 << 3u;
        uint32_t value_15 = value_14 + value_6;
        uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = ((memory->read(memory->context, value_15 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = in->base.registers.a0 + value_16;
        int take_branch_18 = value_17 == 0u;
        uint32_t value_20 = memory->read(memory->context, value_15 + (4u), 4u);
        if (take_branch_18) {
            uint32_t value_29 = value_20 | 0u;
            uint32_t target_29 = value_29;
            uint32_t value_31 = value_18 | 0u;
            const uint32_t arguments_29[4] = { value_31, value_29, value_18, value_15 };
            mhx_call_registers returned_29;
            environment->call(memory->context, target_29, 0x088d16ecu, sp, arguments_29, &returned_29);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_29.v0;
        }
        uint32_t value_21 = value_18 + value_20;
        uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
        uint32_t value_23 = value_17 << 3u;
        uint32_t value_24 = value_22 + value_23;
        uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
        uint32_t value_28 = value_18 + value_25;
        uint32_t value_29 = value_26 | 0u;
        uint32_t target_29 = value_29;
        uint32_t value_31 = value_28 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_28, value_15 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x088d16ecu, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_29.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a0 + (172u), 4u);
    uint32_t value_8 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_8 = value_7 == value_8;
    if (take_branch_8) {
        uint32_t value_10 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_14 = value_10 << 3u;
        uint32_t value_15 = value_14 + value_6;
        uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = ((memory->read(memory->context, value_15 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = in->base.registers.a0 + value_16;
        int take_branch_18 = value_17 == 0u;
        uint32_t value_20 = memory->read(memory->context, value_15 + (4u), 4u);
        if (take_branch_18) {
            uint32_t value_29 = value_20 | 0u;
            uint32_t target_29 = value_29;
            uint32_t value_31 = value_18 | 0u;
            const uint32_t arguments_29[4] = { value_31, value_29, value_18, value_15 };
            mhx_call_registers returned_29;
            environment->call(memory->context, target_29, 0x088d16ecu, sp, arguments_29, &returned_29);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_29.v0;
        }
        uint32_t value_21 = value_18 + value_20;
        uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
        uint32_t value_23 = value_17 << 3u;
        uint32_t value_24 = value_22 + value_23;
        uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
        uint32_t value_28 = value_18 + value_25;
        uint32_t value_29 = value_26 | 0u;
        uint32_t target_29 = value_29;
        uint32_t value_31 = value_28 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_28, value_15 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x088d16ecu, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_29.v0;
    }
    uint32_t value_11 = 0u | 0x3u;
    memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
    uint32_t value_13 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_14 = value_13 << 3u;
    uint32_t value_15 = value_14 + value_6;
    uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = ((memory->read(memory->context, value_15 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = in->base.registers.a0 + value_16;
    int take_branch_18 = value_17 == 0u;
    uint32_t value_20 = memory->read(memory->context, value_15 + (4u), 4u);
    if (take_branch_18) {
        uint32_t value_29 = value_20 | 0u;
        uint32_t target_29 = value_29;
        uint32_t value_31 = value_18 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_18, value_15 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x088d16ecu, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_29.v0;
    }
    uint32_t value_21 = value_18 + value_20;
    uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
    uint32_t value_23 = value_17 << 3u;
    uint32_t value_24 = value_22 + value_23;
    uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
    uint32_t value_28 = value_18 + value_25;
    uint32_t value_29 = value_26 | 0u;
    uint32_t target_29 = value_29;
    uint32_t value_31 = value_28 | 0u;
    const uint32_t arguments_29[4] = { value_31, value_29, value_28, value_15 };
    mhx_call_registers returned_29;
    environment->call(memory->context, target_29, 0x088d16ecu, sp, arguments_29, &returned_29);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_29.v0;
}

uint32_t mhx_088eb1d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (168u), 4u);
    uint32_t value_3 = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = value_3 + (19012u);
    if (take_branch_4) {
        uint32_t value_11 = 0u | 0x3u;
        memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
        uint32_t value_13 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_14 = value_13 << 3u;
        uint32_t value_15 = value_14 + value_6;
        uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = ((memory->read(memory->context, value_15 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = in->base.registers.a0 + value_16;
        int take_branch_18 = value_17 == 0u;
        uint32_t value_20 = memory->read(memory->context, value_15 + (4u), 4u);
        if (take_branch_18) {
            uint32_t value_29 = value_20 | 0u;
            uint32_t target_29 = value_29;
            uint32_t value_31 = value_18 | 0u;
            const uint32_t arguments_29[4] = { value_31, value_29, value_18, value_15 };
            mhx_call_registers returned_29;
            environment->call(memory->context, target_29, 0x088eb24cu, sp, arguments_29, &returned_29);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_29.v0;
        }
        uint32_t value_21 = value_18 + value_20;
        uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
        uint32_t value_23 = value_17 << 3u;
        uint32_t value_24 = value_22 + value_23;
        uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
        uint32_t value_28 = value_18 + value_25;
        uint32_t value_29 = value_26 | 0u;
        uint32_t target_29 = value_29;
        uint32_t value_31 = value_28 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_28, value_15 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x088eb24cu, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_29.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a0 + (172u), 4u);
    uint32_t value_8 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_8 = value_7 == value_8;
    if (take_branch_8) {
        uint32_t value_10 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_14 = value_10 << 3u;
        uint32_t value_15 = value_14 + value_6;
        uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = ((memory->read(memory->context, value_15 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = in->base.registers.a0 + value_16;
        int take_branch_18 = value_17 == 0u;
        uint32_t value_20 = memory->read(memory->context, value_15 + (4u), 4u);
        if (take_branch_18) {
            uint32_t value_29 = value_20 | 0u;
            uint32_t target_29 = value_29;
            uint32_t value_31 = value_18 | 0u;
            const uint32_t arguments_29[4] = { value_31, value_29, value_18, value_15 };
            mhx_call_registers returned_29;
            environment->call(memory->context, target_29, 0x088eb24cu, sp, arguments_29, &returned_29);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_29.v0;
        }
        uint32_t value_21 = value_18 + value_20;
        uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
        uint32_t value_23 = value_17 << 3u;
        uint32_t value_24 = value_22 + value_23;
        uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
        uint32_t value_28 = value_18 + value_25;
        uint32_t value_29 = value_26 | 0u;
        uint32_t target_29 = value_29;
        uint32_t value_31 = value_28 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_28, value_15 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x088eb24cu, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_29.v0;
    }
    uint32_t value_11 = 0u | 0x3u;
    memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
    uint32_t value_13 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_14 = value_13 << 3u;
    uint32_t value_15 = value_14 + value_6;
    uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = ((memory->read(memory->context, value_15 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = in->base.registers.a0 + value_16;
    int take_branch_18 = value_17 == 0u;
    uint32_t value_20 = memory->read(memory->context, value_15 + (4u), 4u);
    if (take_branch_18) {
        uint32_t value_29 = value_20 | 0u;
        uint32_t target_29 = value_29;
        uint32_t value_31 = value_18 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_18, value_15 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x088eb24cu, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_29.v0;
    }
    uint32_t value_21 = value_18 + value_20;
    uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
    uint32_t value_23 = value_17 << 3u;
    uint32_t value_24 = value_22 + value_23;
    uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
    uint32_t value_28 = value_18 + value_25;
    uint32_t value_29 = value_26 | 0u;
    uint32_t target_29 = value_29;
    uint32_t value_31 = value_28 | 0u;
    const uint32_t arguments_29[4] = { value_31, value_29, value_28, value_15 };
    mhx_call_registers returned_29;
    environment->call(memory->context, target_29, 0x088eb24cu, sp, arguments_29, &returned_29);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_29.v0;
}

uint32_t mhx_088eb98c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (168u), 4u);
    uint32_t value_3 = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = value_3 + (19180u);
    if (take_branch_4) {
        uint32_t value_11 = 0u | 0x3u;
        memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
        uint32_t value_13 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_14 = value_13 << 3u;
        uint32_t value_15 = value_14 + value_6;
        uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = ((memory->read(memory->context, value_15 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = in->base.registers.a0 + value_16;
        int take_branch_18 = value_17 == 0u;
        uint32_t value_20 = memory->read(memory->context, value_15 + (4u), 4u);
        if (take_branch_18) {
            uint32_t value_29 = value_20 | 0u;
            uint32_t target_29 = value_29;
            uint32_t value_31 = value_18 | 0u;
            const uint32_t arguments_29[4] = { value_31, value_29, value_18, value_15 };
            mhx_call_registers returned_29;
            environment->call(memory->context, target_29, 0x088eba08u, sp, arguments_29, &returned_29);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_29.v0;
        }
        uint32_t value_21 = value_18 + value_20;
        uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
        uint32_t value_23 = value_17 << 3u;
        uint32_t value_24 = value_22 + value_23;
        uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
        uint32_t value_28 = value_18 + value_25;
        uint32_t value_29 = value_26 | 0u;
        uint32_t target_29 = value_29;
        uint32_t value_31 = value_28 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_28, value_15 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x088eba08u, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_29.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a0 + (172u), 4u);
    uint32_t value_8 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_8 = value_7 == value_8;
    if (take_branch_8) {
        uint32_t value_10 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_14 = value_10 << 3u;
        uint32_t value_15 = value_14 + value_6;
        uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = ((memory->read(memory->context, value_15 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = in->base.registers.a0 + value_16;
        int take_branch_18 = value_17 == 0u;
        uint32_t value_20 = memory->read(memory->context, value_15 + (4u), 4u);
        if (take_branch_18) {
            uint32_t value_29 = value_20 | 0u;
            uint32_t target_29 = value_29;
            uint32_t value_31 = value_18 | 0u;
            const uint32_t arguments_29[4] = { value_31, value_29, value_18, value_15 };
            mhx_call_registers returned_29;
            environment->call(memory->context, target_29, 0x088eba08u, sp, arguments_29, &returned_29);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_29.v0;
        }
        uint32_t value_21 = value_18 + value_20;
        uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
        uint32_t value_23 = value_17 << 3u;
        uint32_t value_24 = value_22 + value_23;
        uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
        uint32_t value_28 = value_18 + value_25;
        uint32_t value_29 = value_26 | 0u;
        uint32_t target_29 = value_29;
        uint32_t value_31 = value_28 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_28, value_15 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x088eba08u, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_29.v0;
    }
    uint32_t value_11 = 0u | 0x3u;
    memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
    uint32_t value_13 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_14 = value_13 << 3u;
    uint32_t value_15 = value_14 + value_6;
    uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = ((memory->read(memory->context, value_15 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = in->base.registers.a0 + value_16;
    int take_branch_18 = value_17 == 0u;
    uint32_t value_20 = memory->read(memory->context, value_15 + (4u), 4u);
    if (take_branch_18) {
        uint32_t value_29 = value_20 | 0u;
        uint32_t target_29 = value_29;
        uint32_t value_31 = value_18 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_18, value_15 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x088eba08u, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_29.v0;
    }
    uint32_t value_21 = value_18 + value_20;
    uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
    uint32_t value_23 = value_17 << 3u;
    uint32_t value_24 = value_22 + value_23;
    uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
    uint32_t value_28 = value_18 + value_25;
    uint32_t value_29 = value_26 | 0u;
    uint32_t target_29 = value_29;
    uint32_t value_31 = value_28 | 0u;
    const uint32_t arguments_29[4] = { value_31, value_29, value_28, value_15 };
    mhx_call_registers returned_29;
    environment->call(memory->context, target_29, 0x088eba08u, sp, arguments_29, &returned_29);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_29.v0;
}

uint32_t mhx_088ebb9c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (168u), 4u);
    uint32_t value_3 = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = value_3 + (19260u);
    if (take_branch_4) {
        uint32_t value_11 = 0u | 0x3u;
        memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
        uint32_t value_13 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_14 = value_13 << 3u;
        uint32_t value_15 = value_14 + value_6;
        uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = ((memory->read(memory->context, value_15 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = in->base.registers.a0 + value_16;
        int take_branch_18 = value_17 == 0u;
        uint32_t value_20 = memory->read(memory->context, value_15 + (4u), 4u);
        if (take_branch_18) {
            uint32_t value_29 = value_20 | 0u;
            uint32_t target_29 = value_29;
            uint32_t value_31 = value_18 | 0u;
            const uint32_t arguments_29[4] = { value_31, value_29, value_18, value_15 };
            mhx_call_registers returned_29;
            environment->call(memory->context, target_29, 0x088ebc18u, sp, arguments_29, &returned_29);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_29.v0;
        }
        uint32_t value_21 = value_18 + value_20;
        uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
        uint32_t value_23 = value_17 << 3u;
        uint32_t value_24 = value_22 + value_23;
        uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
        uint32_t value_28 = value_18 + value_25;
        uint32_t value_29 = value_26 | 0u;
        uint32_t target_29 = value_29;
        uint32_t value_31 = value_28 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_28, value_15 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x088ebc18u, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_29.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a0 + (172u), 4u);
    uint32_t value_8 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_8 = value_7 == value_8;
    if (take_branch_8) {
        uint32_t value_10 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_14 = value_10 << 3u;
        uint32_t value_15 = value_14 + value_6;
        uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = ((memory->read(memory->context, value_15 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = in->base.registers.a0 + value_16;
        int take_branch_18 = value_17 == 0u;
        uint32_t value_20 = memory->read(memory->context, value_15 + (4u), 4u);
        if (take_branch_18) {
            uint32_t value_29 = value_20 | 0u;
            uint32_t target_29 = value_29;
            uint32_t value_31 = value_18 | 0u;
            const uint32_t arguments_29[4] = { value_31, value_29, value_18, value_15 };
            mhx_call_registers returned_29;
            environment->call(memory->context, target_29, 0x088ebc18u, sp, arguments_29, &returned_29);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_29.v0;
        }
        uint32_t value_21 = value_18 + value_20;
        uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
        uint32_t value_23 = value_17 << 3u;
        uint32_t value_24 = value_22 + value_23;
        uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
        uint32_t value_28 = value_18 + value_25;
        uint32_t value_29 = value_26 | 0u;
        uint32_t target_29 = value_29;
        uint32_t value_31 = value_28 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_28, value_15 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x088ebc18u, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_29.v0;
    }
    uint32_t value_11 = 0u | 0x3u;
    memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_11 & 0xffu);
    uint32_t value_13 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_14 = value_13 << 3u;
    uint32_t value_15 = value_14 + value_6;
    uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = ((memory->read(memory->context, value_15 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = in->base.registers.a0 + value_16;
    int take_branch_18 = value_17 == 0u;
    uint32_t value_20 = memory->read(memory->context, value_15 + (4u), 4u);
    if (take_branch_18) {
        uint32_t value_29 = value_20 | 0u;
        uint32_t target_29 = value_29;
        uint32_t value_31 = value_18 | 0u;
        const uint32_t arguments_29[4] = { value_31, value_29, value_18, value_15 };
        mhx_call_registers returned_29;
        environment->call(memory->context, target_29, 0x088ebc18u, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_29.v0;
    }
    uint32_t value_21 = value_18 + value_20;
    uint32_t value_22 = memory->read(memory->context, value_21 + (0u), 4u);
    uint32_t value_23 = value_17 << 3u;
    uint32_t value_24 = value_22 + value_23;
    uint32_t value_25 = ((memory->read(memory->context, value_24 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_26 = memory->read(memory->context, value_24 + (4u), 4u);
    uint32_t value_28 = value_18 + value_25;
    uint32_t value_29 = value_26 | 0u;
    uint32_t target_29 = value_29;
    uint32_t value_31 = value_28 | 0u;
    const uint32_t arguments_29[4] = { value_31, value_29, value_28, value_15 };
    mhx_call_registers returned_29;
    environment->call(memory->context, target_29, 0x088ebc18u, sp, arguments_29, &returned_29);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_29.v0;
}

uint32_t mhx_088605e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (128u), 4u);
    uint32_t value_3 = 0x089b0000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = value_3 + (4432u);
    if (take_branch_4) {
        uint32_t value_12 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_13 = value_12 << 3u;
        uint32_t value_14 = value_13 + value_6;
        uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_16 = ((memory->read(memory->context, value_14 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = in->base.registers.a0 + value_15;
        int take_branch_17 = value_16 == 0u;
        uint32_t value_19 = memory->read(memory->context, value_14 + (4u), 4u);
        if (take_branch_17) {
            uint32_t value_28 = value_19 | 0u;
            uint32_t target_28 = value_28;
            uint32_t value_30 = value_17 | 0u;
            const uint32_t arguments_28[4] = { value_30, value_28, value_17, value_14 };
            mhx_call_registers returned_28;
            environment->call(memory->context, target_28, 0x08860658u, sp, arguments_28, &returned_28);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_28.v0;
        }
        uint32_t value_20 = value_17 + value_19;
        uint32_t value_21 = memory->read(memory->context, value_20 + (0u), 4u);
        uint32_t value_22 = value_16 << 3u;
        uint32_t value_23 = value_21 + value_22;
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t value_27 = value_17 + value_24;
        uint32_t value_28 = value_25 | 0u;
        uint32_t target_28 = value_28;
        uint32_t value_30 = value_27 | 0u;
        const uint32_t arguments_28[4] = { value_30, value_28, value_27, value_14 };
        mhx_call_registers returned_28;
        environment->call(memory->context, target_28, 0x08860658u, sp, arguments_28, &returned_28);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_28.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a0 + (132u), 4u);
    uint32_t value_8 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_8 = value_7 == value_8;
    uint32_t value_10 = 0u | 0x3u;
    if (take_branch_8) {
        uint32_t value_12 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_13 = value_12 << 3u;
        uint32_t value_14 = value_13 + value_6;
        uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_16 = ((memory->read(memory->context, value_14 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = in->base.registers.a0 + value_15;
        int take_branch_17 = value_16 == 0u;
        uint32_t value_19 = memory->read(memory->context, value_14 + (4u), 4u);
        if (take_branch_17) {
            uint32_t value_28 = value_19 | 0u;
            uint32_t target_28 = value_28;
            uint32_t value_30 = value_17 | 0u;
            const uint32_t arguments_28[4] = { value_30, value_28, value_17, value_14 };
            mhx_call_registers returned_28;
            environment->call(memory->context, target_28, 0x08860658u, sp, arguments_28, &returned_28);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_28.v0;
        }
        uint32_t value_20 = value_17 + value_19;
        uint32_t value_21 = memory->read(memory->context, value_20 + (0u), 4u);
        uint32_t value_22 = value_16 << 3u;
        uint32_t value_23 = value_21 + value_22;
        uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
        uint32_t value_27 = value_17 + value_24;
        uint32_t value_28 = value_25 | 0u;
        uint32_t target_28 = value_28;
        uint32_t value_30 = value_27 | 0u;
        const uint32_t arguments_28[4] = { value_30, value_28, value_27, value_14 };
        mhx_call_registers returned_28;
        environment->call(memory->context, target_28, 0x08860658u, sp, arguments_28, &returned_28);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_28.v0;
    }
    memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_10 & 0xffu);
    uint32_t value_12 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_13 = value_12 << 3u;
    uint32_t value_14 = value_13 + value_6;
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = ((memory->read(memory->context, value_14 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = in->base.registers.a0 + value_15;
    int take_branch_17 = value_16 == 0u;
    uint32_t value_19 = memory->read(memory->context, value_14 + (4u), 4u);
    if (take_branch_17) {
        uint32_t value_28 = value_19 | 0u;
        uint32_t target_28 = value_28;
        uint32_t value_30 = value_17 | 0u;
        const uint32_t arguments_28[4] = { value_30, value_28, value_17, value_14 };
        mhx_call_registers returned_28;
        environment->call(memory->context, target_28, 0x08860658u, sp, arguments_28, &returned_28);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_28.v0;
    }
    uint32_t value_20 = value_17 + value_19;
    uint32_t value_21 = memory->read(memory->context, value_20 + (0u), 4u);
    uint32_t value_22 = value_16 << 3u;
    uint32_t value_23 = value_21 + value_22;
    uint32_t value_24 = ((memory->read(memory->context, value_23 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_25 = memory->read(memory->context, value_23 + (4u), 4u);
    uint32_t value_27 = value_17 + value_24;
    uint32_t value_28 = value_25 | 0u;
    uint32_t target_28 = value_28;
    uint32_t value_30 = value_27 | 0u;
    const uint32_t arguments_28[4] = { value_30, value_28, value_27, value_14 };
    mhx_call_registers returned_28;
    environment->call(memory->context, target_28, 0x08860658u, sp, arguments_28, &returned_28);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_28.v0;
}

uint32_t mhx_0894eef8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (107u), 1u) & 0xffu);
    uint32_t value_3 = 0x089c0000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = value_3 - 15368u;
    if (take_branch_4) {
        uint32_t value_11 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_12 = value_11 << 3u;
        uint32_t value_13 = value_12 + value_6;
        uint32_t value_14 = ((memory->read(memory->context, value_13 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_15 = ((memory->read(memory->context, value_13 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_16 = in->base.registers.a0 + value_14;
        int take_branch_16 = value_15 == 0u;
        uint32_t value_18 = memory->read(memory->context, value_13 + (4u), 4u);
        if (take_branch_16) {
            uint32_t value_27 = value_18 | 0u;
            uint32_t target_27 = value_27;
            uint32_t value_29 = value_16 | 0u;
            const uint32_t arguments_27[4] = { value_29, value_27, value_16, value_13 };
            mhx_call_registers returned_27;
            environment->call(memory->context, target_27, 0x0894ef6cu, sp, arguments_27, &returned_27);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_27.v0;
        }
        uint32_t value_19 = value_16 + value_18;
        uint32_t value_20 = memory->read(memory->context, value_19 + (0u), 4u);
        uint32_t value_21 = value_15 << 3u;
        uint32_t value_22 = value_20 + value_21;
        uint32_t value_23 = ((memory->read(memory->context, value_22 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_24 = memory->read(memory->context, value_22 + (4u), 4u);
        uint32_t value_26 = value_16 + value_23;
        uint32_t value_27 = value_24 | 0u;
        uint32_t target_27 = value_27;
        uint32_t value_29 = value_26 | 0u;
        const uint32_t arguments_27[4] = { value_29, value_27, value_26, value_13 };
        mhx_call_registers returned_27;
        environment->call(memory->context, target_27, 0x0894ef6cu, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_27.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a0 + (112u), 4u);
    int take_branch_7 = value_7 == 0u;
    uint32_t value_9 = 0u | 0x3u;
    if (take_branch_7) {
        uint32_t value_11 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
        uint32_t value_12 = value_11 << 3u;
        uint32_t value_13 = value_12 + value_6;
        uint32_t value_14 = ((memory->read(memory->context, value_13 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_15 = ((memory->read(memory->context, value_13 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_16 = in->base.registers.a0 + value_14;
        int take_branch_16 = value_15 == 0u;
        uint32_t value_18 = memory->read(memory->context, value_13 + (4u), 4u);
        if (take_branch_16) {
            uint32_t value_27 = value_18 | 0u;
            uint32_t target_27 = value_27;
            uint32_t value_29 = value_16 | 0u;
            const uint32_t arguments_27[4] = { value_29, value_27, value_16, value_13 };
            mhx_call_registers returned_27;
            environment->call(memory->context, target_27, 0x0894ef6cu, sp, arguments_27, &returned_27);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_27.v0;
        }
        uint32_t value_19 = value_16 + value_18;
        uint32_t value_20 = memory->read(memory->context, value_19 + (0u), 4u);
        uint32_t value_21 = value_15 << 3u;
        uint32_t value_22 = value_20 + value_21;
        uint32_t value_23 = ((memory->read(memory->context, value_22 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_24 = memory->read(memory->context, value_22 + (4u), 4u);
        uint32_t value_26 = value_16 + value_23;
        uint32_t value_27 = value_24 | 0u;
        uint32_t target_27 = value_27;
        uint32_t value_29 = value_26 | 0u;
        const uint32_t arguments_27[4] = { value_29, value_27, value_26, value_13 };
        mhx_call_registers returned_27;
        environment->call(memory->context, target_27, 0x0894ef6cu, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_27.v0;
    }
    memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_9 & 0xffu);
    uint32_t value_11 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_12 = value_11 << 3u;
    uint32_t value_13 = value_12 + value_6;
    uint32_t value_14 = ((memory->read(memory->context, value_13 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = ((memory->read(memory->context, value_13 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = in->base.registers.a0 + value_14;
    int take_branch_16 = value_15 == 0u;
    uint32_t value_18 = memory->read(memory->context, value_13 + (4u), 4u);
    if (take_branch_16) {
        uint32_t value_27 = value_18 | 0u;
        uint32_t target_27 = value_27;
        uint32_t value_29 = value_16 | 0u;
        const uint32_t arguments_27[4] = { value_29, value_27, value_16, value_13 };
        mhx_call_registers returned_27;
        environment->call(memory->context, target_27, 0x0894ef6cu, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_27.v0;
    }
    uint32_t value_19 = value_16 + value_18;
    uint32_t value_20 = memory->read(memory->context, value_19 + (0u), 4u);
    uint32_t value_21 = value_15 << 3u;
    uint32_t value_22 = value_20 + value_21;
    uint32_t value_23 = ((memory->read(memory->context, value_22 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_24 = memory->read(memory->context, value_22 + (4u), 4u);
    uint32_t value_26 = value_16 + value_23;
    uint32_t value_27 = value_24 | 0u;
    uint32_t target_27 = value_27;
    uint32_t value_29 = value_26 | 0u;
    const uint32_t arguments_27[4] = { value_29, value_27, value_26, value_13 };
    mhx_call_registers returned_27;
    environment->call(memory->context, target_27, 0x0894ef6cu, sp, arguments_27, &returned_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_27.v0;
}

uint32_t mhx_088861fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (8104u);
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
        environment->call(memory->context, target_23, 0x08886260u, sp, arguments_23, &returned_23);
        uint32_t value_26 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_3 + 0x62u, 2u, value_26 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_23.v0;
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
    environment->call(memory->context, target_23, 0x08886260u, sp, arguments_23, &returned_23);
    uint32_t value_26 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_26 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_23.v0;
}

uint32_t mhx_08886b20(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (36u), 1u) & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 + (8292u);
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
        environment->call(memory->context, target_23, 0x08886b84u, sp, arguments_23, &returned_23);
        uint32_t value_26 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_3 + 0x62u, 2u, value_26 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_23.v0;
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
    environment->call(memory->context, target_23, 0x08886b84u, sp, arguments_23, &returned_23);
    uint32_t value_26 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_26 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_23.v0;
}

uint32_t mhx_089452c0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    uint32_t value_5 = 0x089c0000u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - 17256u;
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
        environment->call(memory->context, target_23, 0x08945324u, sp, arguments_23, &returned_23);
        uint32_t value_26 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_26 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_23.v0;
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
    environment->call(memory->context, target_23, 0x08945324u, sp, arguments_23, &returned_23);
    uint32_t value_26 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_26 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_23.v0;
}

uint32_t mhx_08845da4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (107u), 1u) & 0xffu);
    uint32_t value_3 = 0u | 0x1u;
    memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_3 & 0xffu);
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_2 << 3u;
    uint32_t value_7 = value_5 - 440u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = ((memory->read(memory->context, value_8 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = in->base.registers.a0 + value_9;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_12 = value_10 == 0u;
    uint32_t value_14 = memory->read(memory->context, value_8 + (4u), 4u);
    if (take_branch_12) {
        uint32_t value_23 = value_14 | 0u;
        uint32_t target_23 = value_23;
        uint32_t value_25 = value_11 | 0u;
        const uint32_t arguments_23[4] = { value_25, value_23, value_11, value_8 };
        mhx_call_registers returned_23;
        environment->call(memory->context, target_23, 0x08845e08u, sp, arguments_23, &returned_23);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_23.v0;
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
    const uint32_t arguments_23[4] = { value_25, value_23, value_22, value_8 };
    mhx_call_registers returned_23;
    environment->call(memory->context, target_23, 0x08845e08u, sp, arguments_23, &returned_23);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_23.v0;
}

uint32_t mhx_0880a988(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 23136u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x0880a9e4u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x0880a9e4u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08819148(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 22268u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x088191a4u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x088191a4u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08819b14(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 22180u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08819b70u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08819b70u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08819c6c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 22148u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08819cc8u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08819cc8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08819d8c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 22116u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08819de8u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08819de8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08820118(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (0u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 19200u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08820174u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08820174u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08822000(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (0u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 18772u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x0882205cu, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x0882205cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0882787c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (0u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 15636u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x088278d8u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x088278d8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0882f460(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (0u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 9600u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x0882f4bcu, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x0882f4bcu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08838334(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 3416u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08838390u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08838390u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088388d8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (38u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 3208u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08838934u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08838934u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08838c6c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 3168u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08838cc8u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08838cc8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08838e14(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 3144u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08838e70u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08838e70u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0883a774(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 1784u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x0883a7d0u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x0883a7d0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0883aaa4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (38u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 1568u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x0883ab00u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x0883ab00u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0883ab0c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (38u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 1528u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x0883ab68u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x0883ab68u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0883ab74(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (38u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 1456u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x0883abd0u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x0883abd0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0883c1f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 1276u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x0883c24cu, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x0883c24cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0883c398(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 1252u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x0883c3f4u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x0883c3f4u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08842494(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 1112u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x088424f0u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x088424f0u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08842d50(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 940u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08842dacu, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08842dacu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0884328c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 888u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x088432e8u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x088432e8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08843c20(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 780u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08843c7cu, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08843c7cu, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08843fb4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 728u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08844010u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08844010u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08844614(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 680u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08844670u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08844670u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088447c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 632u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08844820u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08844820u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08844ff8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 584u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08845054u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08845054u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088453f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 536u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08845454u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08845454u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08845b4c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 488u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08845ba8u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08845ba8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08846018(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 416u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08846074u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08846074u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08846afc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 308u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08846b58u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08846b58u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08847028(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0x089b0000u;
    uint32_t value_4 = value_2 << 3u;
    uint32_t value_5 = value_3 - 256u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = ((memory->read(memory->context, value_6 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_8 = ((memory->read(memory->context, value_6 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = in->base.registers.a0 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_10 = value_8 == 0u;
    uint32_t value_12 = memory->read(memory->context, value_6 + (4u), 4u);
    if (take_branch_10) {
        uint32_t value_21 = value_12 | 0u;
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_9 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_21, value_9, value_6 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x08847084u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_21.v0;
    }
    uint32_t value_13 = value_9 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    uint32_t value_15 = value_8 << 3u;
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t value_20 = value_9 + value_17;
    uint32_t value_21 = value_18 | 0u;
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_20 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_21, value_20, value_6 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x08847084u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_21.v0;
}
